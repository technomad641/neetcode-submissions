#!/usr/bin/env python3
"""Rebuild the solutions index in README.md.

NeetCode's GitHub Sync stores every attempt as submission-N.<ext>. This script
finds the newest submission for each problem and writes a table of links
between the INDEX markers in README.md. Run it from the repo root:

    python3 scripts/build_index.py
"""
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
README = ROOT / "README.md"
START, END = "<!-- INDEX:START -->", "<!-- INDEX:END -->"
LANGS = {".cpp": "C++", ".py": "Python", ".java": "Java", ".js": "JavaScript",
         ".ts": "TypeScript", ".go": "Go", ".rs": "Rust", ".cs": "C#",
         ".kt": "Kotlin", ".swift": "Swift", ".sql": "SQL"}
SUB = re.compile(r"submission-(\d+)\.(\w+)$")


ROMAN = {"ii", "iii", "iv", "v", "vi"}


def word(w: str) -> str:
    if w in ROMAN:
        return w.upper()
    if w[:1].isdigit():  # "4sum" -> "4Sum"
        head = len(w) - len(w.lstrip("0123456789"))
        return w[:head] + w[head:].capitalize()
    return w.capitalize()


def title(slug: str) -> str:
    return " ".join(word(w) for w in slug.split("-"))


def link(path: Path) -> str:
    return str(path.relative_to(ROOT)).replace(" ", "%20").replace("&", "%26")


def build() -> str:
    sections = []
    total = 0
    for topic in sorted(p for p in ROOT.iterdir() if p.is_dir() and not p.name.startswith(".")):
        rows = []
        for problem in sorted(p for p in topic.iterdir() if p.is_dir()):
            subs = [(int(m.group(1)), f) for f in problem.iterdir() if (m := SUB.search(f.name))]
            if not subs:
                continue
            _, latest = max(subs)
            lang = LANGS.get(latest.suffix, latest.suffix.lstrip("."))
            rows.append(f"| {title(problem.name)} | [{lang}]({link(latest)}) | {len(subs)} |")
        if rows:
            total += len(rows)
            sections.append(f"### {topic.name} ({len(rows)})\n\n"
                            "| Problem | Latest solution | Versions saved |\n| --- | --- | --- |\n"
                            + "\n".join(rows))
    return f"**{total} problems solved.**\n\n" + "\n\n".join(sections)


def main() -> None:
    text = README.read_text()
    before, rest = text.split(START, 1)
    _, after = rest.split(END, 1)
    README.write_text(f"{before}{START}\n{build()}\n{END}{after}")


if __name__ == "__main__":
    main()
