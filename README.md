# tictactoe-rl

A tic-tac-toe reinforcement learning project written in C++20, rendered with SDL3.
The agent is implemented from scratch, without any AI libraries.

## Status

Early development. The application currently opens an empty SDL3 window.

Planned:

- Game logic and tests
- Playable board
- Q-learning agent with self-play training
- Visualization of learned Q-values

## Requirements

- CMake 3.21 or newer
- Ninja
- A C++20 compiler (tested with MSYS2 UCRT64 GCC)
- Git

SDL3 is used from the system if installed. Otherwise it is downloaded and built
automatically on the first configure.

## Build

```bash
cmake --preset debug
cmake --build --preset debug
./build/debug/bin/tictactoe.exe
```

Use the `release` preset for an optimized build.

To ignore an installed SDL3 and build it from source:

```bash
cmake --preset debug -DTTT_FETCH_SDL3=ON
```