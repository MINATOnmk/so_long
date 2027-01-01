# so_long

A small 2D game in C with MiniLibX, themed around Naruto and Gaara (42 / 1337 project). Collect all the ramen, then reach the exit.

## Controls

| Key | Action |
|---|---|
| `W` `A` `S` `D` | move |
| `ESC` or window close | quit |

The move count is tracked as you play.

## Build and run

Requires macOS with MiniLibX installed. Run from the repository root so the textures are found.

```bash
make
./so_long old_one/test.ber

make bonus             # version with an enemy and animations
./so_long_bonus xpm/test.ber
```

## Map format

A `.ber` text file:

| Char | Meaning |
|---|---|
| `1` | wall |
| `0` | floor |
| `P` | player start |
| `C` | collectible |
| `E` | exit |
| `X` | enemy (bonus only) |

The map must be rectangular, surrounded by walls, have one player, one exit and at least one collectible, and every collectible and the exit must be reachable (checked with flood fill). Maximum size: 40 x 22.
