# <Your Game Title>

<!--
Program Design (I) — Final Project (Snake) · NCKU CSIE
HOW TO USE THIS TEMPLATE:
  1. Rename this file to README.md and put it at the root of your GitHub repo.
  2. Replace every <...> placeholder with your own content.
  3. Delete the hint lines in (parentheses) and these comment blocks before you submit.
  4. Everything in this file MUST be written in English.
-->

A short one-line tagline for your game. <e.g., "A neon night-market Snake with three boosters and a level mode.">

## Team

I am an introvert student, so I did everything by myself (with  ai's assistance).

| Student ID | Contribution (parts worked on) |
| :--- | :--- |
| F74151584 | Everything |


## Links

- **Playable game (itch.io):** <https://your-game.itch.io/...>
- **5-minute code walkthrough video:** <https://... (unlisted YouTube or Google Drive)>
- **1-minute showcase video:** <https://...>

## About the Game

<One short paragraph: what your game is, and what makes it fun or different.>

## How to Build and Run

- **Language:** C / C++
- **Compiler / tools:** <e.g., gcc / g++, or the engine/library you used such as Raylib or SDL>
- **Platform tested on:** <e.g., Windows 11 / macOS / Linux>

**Build**

```
<e.g., gcc main.c -o snake>        (or your Makefile / build command)
```

**Run**

```
<e.g., ./snake>                    (or snake.exe on Windows)
```

<Any extra setup notes: how to install the library, required files, etc.>

## Controls

- **Move:** W / A / S / D  (up / left / down / right)
- <Other keys: start / pause / restart / quit, etc.>

## Features

### Basic Part

- **Map system:** <briefly describe it — map size input (min 5), the 2D grid, food & obstacles placed with rand(), and your win/lose conditions.>
- **Booster system:** <describe Speed Booster, Size Reducer, and Extra Life — how they appear and what they do.>

### Extra Part

<List what you added beyond the basic game. For each item, say what it is AND which tools / libraries / techniques you used to build it.>

- <Feature 1 — what it is; tools/techniques used>
- <Feature 2 — what it is; tools/techniques used>

## Tools and Libraries Used

- <e.g., Raylib (graphics, sound, input), the C standard library, ...>

## Use of Generative AI  (required)

i use ai to learn raylib and to generate some sample code(commit2 main.c)
生成配色(commit6 color.h)
修正bug
## Notes

<Anything else you want the TAs to know.>

## Problems Encountered

raylib 的原點特別機掰不能改，固定在左上角，我只能把攝像機平移到500,500，然後假裝500,500是raylib 實際的原點，，這樣才能讓原點在中間，這個問題我花了很多時間才解決