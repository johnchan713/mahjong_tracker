# Example Interactive Session

This demonstrates how the tracker automatically displays the updated table after each tile is entered.

## Session Transcript

```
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

Bamboo:     B1 4 | B2 4 | B3 4 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 4
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 4 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 4

Bonus:      Flowers 4 | Seasons 4

> use b 3
✓ Marked b 3 as used

=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 4 | B3 3 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 4
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 4 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 4

Bonus:      Flowers 4 | Seasons 4

> use b 3
✓ Marked b 3 as used

=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 4 | B3 2 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 4
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 4 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 4

Bonus:      Flowers 4 | Seasons 4

> use wind east
✓ Marked wind east as used

=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 4 | B3 2 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 4
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 3 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 4

Bonus:      Flowers 4 | Seasons 4

> use dragon white
✓ Marked dragon white as used

=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 4 | B3 2 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 4
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 3 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 3

Bonus:      Flowers 4 | Seasons 4

> use b 9
✓ Marked b 9 as used

=== Hong Kong Mahjong Tracker ===

Bamboo:     B1 4 | B2 4 | B3 2 | B4 4 | B5 4 | B6 4 | B7 4 | B8 4 | B9 3
Characters: C1 4 | C2 4 | C3 4 | C4 4 | C5 4 | C6 4 | C7 4 | C8 4 | C9 4
Dots:       D1 4 | D2 4 | D3 4 | D4 4 | D5 4 | D6 4 | D7 4 | D8 4 | D9 4

Winds:      East 3 | South 4 | West 4 | North 4
Dragons:    Red 4 | Green 4 | White 3

Bonus:      Flowers 4 | Seasons 4

> quit
Goodbye!
```

## Key Features Demonstrated

1. **Automatic Table Display**: After every `use` command, the table is automatically displayed with updated counts
2. **Color Coding**: In a real terminal, numbers are colored by type (green for bamboo, red for characters, etc.)
3. **Dimming**: When a tile count reaches 0, it appears dimmed/grayed out
4. **Pipe Separation**: Tiles are separated by pipes (`|`) for easy reading
5. **Immediate Feedback**: You get instant visual confirmation of what's remaining

## Quick Reference

### Most Common Commands
```bash
use b 1         # Use Bamboo 1
use c 5         # Use Character 5
use d 9         # Use Dot 9
use wind east   # Use East wind
use dragon red  # Use Red dragon
show            # Display current state
reset           # Reset all tiles to 4
```

### All Tile Types
- **Bamboo (B)**: `use b 1` through `use b 9`
- **Characters (C)**: `use c 1` through `use c 9`
- **Dots (D)**: `use d 1` through `use d 9`
- **Winds**: `use wind east/south/west/north`
- **Dragons**: `use dragon red/green/white`
- **Bonus**: `use flower 1` or `use season 1`
