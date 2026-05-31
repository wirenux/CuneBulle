# CuneBulle

A terminal bubble sort visualizer written in C.

Sorts an array and animates each swap in real-time directly in your terminal using ANSI escape codes - no curses, no dependencies.

## Demo

Each row represents an element of the array, drawn as a bar of `#` characters proportional to its value.  
During sorting:
- 🔴 **Red** - the element currently being moved
- 🟡 **Yellow** - its left neighbor
- ⚪ **White** - all other elements

The screen updates in-place on every swap, giving a smooth animation effect.

## How it works

CuneBulle implements the [bubble sort](https://en.wikipedia.org/wiki/Bubble_sort) algorithm with an optimisation: it tracks the last index where a swap occurred (`newn`), so subsequent passes only go up to that point instead of the full array length. This avoids redundant comparisons on the already-sorted tail.

```
while there are unsorted elements:
    for each adjacent pair:
        if left > right -> swap, record position
    shrink the unsorted range to the last swap position
```

After each swap, `print_line()` clears and redraws the entire array using ANSI cursor control:
- `\033[H` — move cursor to top-left
- `\033[K` — clear the current line
- `\033[2J` — clear the whole screen (once, at start)

The delay between frames is `100ms` for small arrays (<=15 elements) and `10ms` for larger ones, so the animation stays watchable at any size.

## Build & run

```sh
make run
```

No external dependencies. Any C99-compatible compiler works (`gcc`, `clang`).

## Customise

To try a different array, edit the `arr[]` declaration in `main()`:

```c
// Current default
int arr[] = {5, 6, 9, 10, 1, 3, 2, 4, 8, 7};

// Larger example (uncomment in source)
// int arr[] = {25, 4, 12, 30, 8, 1, 19, 7, 28, 3, 15, 22, 6, 29, 2, 11, 20, 5, 27, 9, 14, 24, 10, 18, 13, 26, 17, 21, 16, 23};
```

The rest adapts automatically - frame delay, bar widths, and pass count all scale with the array size.

## License

[LICENSE](./LICENSE)
