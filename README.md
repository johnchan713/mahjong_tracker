# Hong Kong Mahjong Tracker

A comprehensive tracker for Hong Kong Mahjong (13 tiles) that helps you track which tiles are still available in the game. Available in both **Python** and **C++** versions.

## Features

- 🎴 **Complete tile tracking**: All 144 tiles (136 main + 8 bonus)
  - **Suited tiles**: Bamboo, Characters, Dots (1-9, 4 of each)
  - **Honor tiles**: Winds (East, South, West, North) and Dragons (Red, Green, White)
  - **Bonus tiles**: Flowers and Seasons (grouped together)
- 🎨 **Color-coded display**: Different colors for different tile types
- 💡 **Dimmed zeros**: Tiles that are all used (count = 0) are visually dimmed
- 🎮 **Interactive mode**: Mark tiles as used in real-time
- 📊 **Clean formatting**: Pipe-separated display for easy reading

## Installation & Usage

### Python Version

**Requirements**: Python 3.6+

```bash
# Run interactive mode
python3 mahjong_tracker.py

# Run demo mode (shows example game state)
python3 mahjong_tracker.py --demo

# Make executable (optional)
chmod +x mahjong_tracker.py
./mahjong_tracker.py
```

### C++ Version

**Requirements**: C++17 compatible compiler (g++, clang++)

```bash
# Compile
g++ -std=c++17 -o mahjong_tracker mahjong_tracker.cpp

# Or use the Makefile
make

# Run interactive mode
./mahjong_tracker

# Run demo mode
./mahjong_tracker --demo

# Clean build files
make clean
```

## Display Format

The tracker displays tiles in the following format:

```
=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 3 | B3 4 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 0
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 3 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 1 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 2 | South 4 | West 4 | North 3
Dragons:    Red 3 | Green 4 | White 0

Bonus:      Flowers 3 | Seasons 3
```

**Note**: In actual terminal output:
- Numbers are colored (green for bamboo, red for characters, blue for dots, etc.)
- Tiles with count 0 are dimmed/grayed out
- Category labels are in cyan

## Interactive Commands

When running in interactive mode, use these commands:

| Command | Description | Example |
|---------|-------------|---------|
| `use <type> <value>` | Mark a tile as used | `use b 3`, `use wind east` |
| `show` | Display current state | `show` |
| `reset` | Reset all tiles to 4 | `reset` |
| `help` | Show help message | `help` |
| `quit` / `exit` | Exit the program | `quit` |

### Tile Type Shortcuts

| Type | Shortcuts | Example Values |
|------|-----------|----------------|
| Bamboo | `b`, `bamboo` | `1`-`9` |
| Characters | `c`, `char`, `character` | `1`-`9` |
| Dots | `d`, `dot`, `dots` | `1`-`9` |
| Winds | `w`, `wind` | `east`, `south`, `west`, `north` |
| Dragons | `dr`, `dragon` | `red`, `green`, `white` |
| Flowers | `f`, `flower`, `flowers` | Any value |
| Seasons | `s`, `season`, `seasons` | Any value |

## Example Session

```bash
$ python3 mahjong_tracker.py

Hong Kong Mahjong Tracker - Interactive Mode
Commands:
  use <type> <value>  - Mark tile as used (e.g., 'use b 3', 'use wind east')
  show                - Display current state
  reset               - Reset all tiles
  help                - Show this help
  quit/exit           - Exit the program

Tile types: b/bamboo, c/char, d/dot, w/wind, dr/dragon, f/flower, s/season

=== Hong Kong Mahjong Tracker ===
[Initial state shown with all tiles at 4]

> use b 3
✓ Marked b 3 as used
[Updated display]

> use wind east
✓ Marked wind east as used
[Updated display]

> use dragon white
✓ Marked dragon white as used
[Updated display]

> show
[Display current state]

> quit
Goodbye!
```

## Hong Kong Mahjong Tiles Reference

### Suited Tiles (108 tiles)
- **Bamboo** (竹/索): 1-9, 4 of each (36 tiles)
- **Characters** (萬): 1-9, 4 of each (36 tiles)
- **Dots** (筒/饼): 1-9, 4 of each (36 tiles)

### Honor Tiles (28 tiles)
- **Winds** (風): East, South, West, North, 4 of each (16 tiles)
- **Dragons** (箭): Red (中), Green (發), White (白), 4 of each (12 tiles)

### Bonus Tiles (8 tiles)
- **Flowers** (花): Plum, Orchid, Chrysanthemum, Bamboo (4 tiles)
- **Seasons** (季): Spring, Summer, Autumn, Winter (4 tiles)

*Note: Bonus tiles are not essential for forming winning combinations in most Hong Kong Mahjong variants*

## Use Cases

1. **During gameplay**: Track which tiles have been discarded or revealed
2. **Probability calculation**: See which tiles are still available to draw
3. **Teaching**: Help new players understand tile distribution
4. **Analysis**: Review what tiles were left after a game

## License

MIT License - Feel free to use and modify!

## Contributing

Suggestions and improvements are welcome! This is a simple tracker that can be extended with:
- Probability calculations
- Game state saving/loading
- Multiple game tracking
- Statistics and analytics