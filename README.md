# IVCC Search Engine Project

This is my project for my intro C++ data structures class. We had to build an in-memory search engine.

## What it does

You can add documents and then search for them. It uses an inverted index (I think that's what it's called) to store words and which documents contain them.

## How to build

Just run `make` in the terminal. Then run `./search_engine`

## How to use

- `add` - add a new document
- `search` - search for documents containing your query words (all words must match)
- `list` - show all documents
- `quit` or `q` - exit the program

## Notes

This was kind of hard to figure out at first but I think it works now. The search finds documents that contain all the words in your query. It's case-insensitive which is nice.

The search is pretty basic - it just finds docs with all the words. Maybe I'll improve it later but it works for the assignment.

Let me know if you find any bugs!

