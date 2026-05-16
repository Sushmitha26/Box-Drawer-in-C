# Rush Project

A series of C programming assignments that draw rectangles in the terminal using character-based graphics.

## Rules
- Only `write` system call is allowed
- No `main.c` submitted
- Invalid size (x <= 0 or y <= 0) prints `Invalid size` to stderr

## Function Prototype
```c
void rush(int x, int y);
```

## Assignments

| Folder | Pattern | Example |
|--------|---------|---------|
| `rush-1-1` | Classic box with `o` corners and `-` `\|` borders | `o---o` |
| `rush-1-2` | C-style box with `/` `\` corners and `*` borders | `/***\` |
| `rush-1-3` | Alphabet box — top corners `A`, sides `B`, bottom corners `C` | `ABBBA` |
| `rush-1-4` | Alphabet box — left corners `A`, right corners `C` | `ABBBC` |
| `rush-1-5` | Alphabet box — diagonal `A`/`C` corners | `ABBBC` |

## Usage
```bash
# Compile with your own main
gcc rush-1-1/rush.c main.c -o test && ./test
```

## Author
Sushmitha Chikkanayakanahalli Gopala
