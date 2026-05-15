# CMSC 202 Final Syntax Projects

These projects are built for someone who already knows how to program and wants to learn C++ exam syntax by researching and filling in missing pieces.

Do not paste solutions from an AI tool into these files. The point is to use the comments as prompts, look up the C++ syntax, write it yourself, compile, debug, and keep an error log.

## Project 1: Kingdom Feed

Path: `project1_kingdom_feed`

This is the big integrative project. It forces:

- `.h` / `.cpp` separation
- header guards
- Makefiles
- classes and constructors
- inheritance
- polymorphism
- abstract classes and pure virtual functions
- virtual destructors
- dynamic memory
- Rule of Three
- linked lists
- templates
- queues/stacks
- STL containers
- iterators and reverse iterators
- operator overloading
- friend functions
- file I/O
- exceptions
- namespaces
- `auto`
- `nullptr`
- debugging with `-g`

## Project 2: Syntax Sprints

Path: `project2_syntax_sprints`

This is a smaller drill set for topics that are easy to miss on paper exams:

- function templates
- class templates
- recursion tracing
- exception tracing
- 2D arrays
- pointer/reference syntax
- `grep`, redirection, compile flags, gdb vocabulary

## Recommended Workflow

1. Open one TODO at a time.
2. Before searching, write what you think the syntax should look like in a scratch note.
3. Search the exact C++ syntax.
4. Write it by hand.
5. Run `make`.
6. When it fails, fix the first compiler error only.
7. Run `make debug` or `make valgrind` when relevant.
8. Update `error_log.md`.

## Final Exam Mindset

The goal is not just "make it work." The goal is to be able to answer:

- Why does this belong in the header?
- Who owns this pointer?
- What happens when this object is copied?
- Which function is called at runtime?
- What gets deleted, and when?
- What does the compiler do at `-c` vs link time?
- What would happen if an exception is not caught?

