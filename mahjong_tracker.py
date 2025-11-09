#!/usr/bin/env python3
"""
Hong Kong Mahjong Tracker
Tracks remaining tiles in a Mahjong game
"""

import sys
from typing import Dict, List

class MahjongTracker:
    def __init__(self):
        """Initialize the tracker with all tiles at count 4 (except bonus tiles at 1)"""
        # Suited tiles (1-9 for each suit, 4 of each)
        self.bamboo = [4] * 9      # Bamboo 1-9
        self.characters = [4] * 9   # Characters 1-9
        self.dots = [4] * 9         # Dots/Circles 1-9

        # Honor tiles (4 of each)
        self.winds = {
            'East': 4,
            'South': 4,
            'West': 4,
            'North': 4
        }

        self.dragons = {
            'Red': 4,
            'Green': 4,
            'White': 4
        }

        # Bonus tiles (1 of each) - not critical for winning
        self.flowers = 4  # Plum, Orchid, Chrysanthemum, Bamboo
        self.seasons = 4  # Spring, Summer, Autumn, Winter

        # ANSI color codes
        self.RESET = '\033[0m'
        self.BOLD = '\033[1m'
        self.DIM = '\033[2m'
        self.RED = '\033[91m'
        self.GREEN = '\033[92m'
        self.YELLOW = '\033[93m'
        self.BLUE = '\033[94m'
        self.MAGENTA = '\033[95m'
        self.CYAN = '\033[96m'
        self.GRAY = '\033[90m'

    def format_tile(self, name: str, count: int, number_color: str = '') -> str:
        """Format a single tile with dimming if count is 0"""
        if count == 0:
            return f"{self.DIM}{name} {count}{self.RESET}"
        elif number_color:
            return f"{name} {number_color}{count}{self.RESET}"
        else:
            return f"{name} {count}"

    def display(self):
        """Display all remaining tiles in a formatted view"""
        print(f"\n{self.BOLD}=== Hong Kong Mahjong Tracker ==={self.RESET}\n")

        # Bamboo tiles
        bamboo_display = []
        for i, count in enumerate(self.bamboo, 1):
            tile = self.format_tile(f"B{i}", count, self.GREEN)
            bamboo_display.append(tile)
        print(f"{self.CYAN}Bamboo:     {self.RESET}" + " | ".join(bamboo_display))

        # Character tiles
        char_display = []
        for i, count in enumerate(self.characters, 1):
            tile = self.format_tile(f"C{i}", count, self.RED)
            char_display.append(tile)
        print(f"{self.CYAN}Characters: {self.RESET}" + " | ".join(char_display))

        # Dot tiles
        dot_display = []
        for i, count in enumerate(self.dots, 1):
            tile = self.format_tile(f"D{i}", count, self.BLUE)
            dot_display.append(tile)
        print(f"{self.CYAN}Dots:       {self.RESET}" + " | ".join(dot_display))

        print()  # Blank line separator

        # Wind tiles
        wind_display = []
        for name, count in self.winds.items():
            tile = self.format_tile(name, count, self.YELLOW)
            wind_display.append(tile)
        print(f"{self.CYAN}Winds:      {self.RESET}" + " | ".join(wind_display))

        # Dragon tiles
        dragon_display = []
        for name, count in self.dragons.items():
            tile = self.format_tile(name, count, self.MAGENTA)
            dragon_display.append(tile)
        print(f"{self.CYAN}Dragons:    {self.RESET}" + " | ".join(dragon_display))

        print()  # Blank line separator

        # Bonus tiles (grouped together)
        bonus_parts = []
        flowers_tile = self.format_tile("Flowers", self.flowers)
        seasons_tile = self.format_tile("Seasons", self.seasons)
        bonus_parts.extend([flowers_tile, seasons_tile])
        print(f"{self.CYAN}Bonus:      {self.RESET}" + " | ".join(bonus_parts))

        print()  # End with blank line

    def mark_used(self, tile_type: str, value):
        """Mark a tile as used (decrement count)"""
        tile_type = tile_type.lower()

        if tile_type in ['b', 'bamboo']:
            idx = int(value) - 1
            if 0 <= idx < 9 and self.bamboo[idx] > 0:
                self.bamboo[idx] -= 1
                return True
        elif tile_type in ['c', 'char', 'character', 'characters']:
            idx = int(value) - 1
            if 0 <= idx < 9 and self.characters[idx] > 0:
                self.characters[idx] -= 1
                return True
        elif tile_type in ['d', 'dot', 'dots']:
            idx = int(value) - 1
            if 0 <= idx < 9 and self.dots[idx] > 0:
                self.dots[idx] -= 1
                return True
        elif tile_type in ['w', 'wind']:
            value = value.capitalize()
            if value in self.winds and self.winds[value] > 0:
                self.winds[value] -= 1
                return True
        elif tile_type in ['dr', 'dragon']:
            value = value.capitalize()
            if value in self.dragons and self.dragons[value] > 0:
                self.dragons[value] -= 1
                return True
        elif tile_type in ['f', 'flower', 'flowers']:
            if self.flowers > 0:
                self.flowers -= 1
                return True
        elif tile_type in ['s', 'season', 'seasons']:
            if self.seasons > 0:
                self.seasons -= 1
                return True

        return False

    def reset(self):
        """Reset all tiles to initial state"""
        self.__init__()

    def interactive_mode(self):
        """Run interactive mode for tracking tiles"""
        print(f"{self.BOLD}Hong Kong Mahjong Tracker - Interactive Mode{self.RESET}")
        print("Commands:")
        print("  use <type> <value>  - Mark tile as used (e.g., 'use b 3', 'use wind east')")
        print("  show                - Display current state")
        print("  reset               - Reset all tiles")
        print("  help                - Show this help")
        print("  quit/exit           - Exit the program")
        print("\nTile types: b/bamboo, c/char, d/dot, w/wind, dr/dragon, f/flower, s/season")
        print()

        self.display()

        while True:
            try:
                command = input(f"{self.GREEN}> {self.RESET}").strip()

                if not command:
                    continue

                parts = command.lower().split()
                cmd = parts[0]

                if cmd in ['quit', 'exit', 'q']:
                    print("Goodbye!")
                    break
                elif cmd == 'show':
                    self.display()
                elif cmd == 'reset':
                    self.reset()
                    print("Tracker reset!")
                    self.display()
                elif cmd == 'help':
                    print("\nCommands:")
                    print("  use <type> <value>  - Mark tile as used")
                    print("  show                - Display current state")
                    print("  reset               - Reset all tiles")
                    print("  quit/exit           - Exit the program\n")
                elif cmd == 'use':
                    if len(parts) < 3:
                        print(f"{self.RED}Usage: use <type> <value>{self.RESET}")
                        continue

                    tile_type = parts[1]
                    value = parts[2]

                    if self.mark_used(tile_type, value):
                        print(f"{self.GREEN}✓ Marked {tile_type} {value} as used{self.RESET}")
                        self.display()
                    else:
                        print(f"{self.RED}✗ Invalid tile or no more available{self.RESET}")
                else:
                    print(f"{self.RED}Unknown command. Type 'help' for commands.{self.RESET}")

            except KeyboardInterrupt:
                print("\nGoodbye!")
                break
            except Exception as e:
                print(f"{self.RED}Error: {e}{self.RESET}")


def main():
    tracker = MahjongTracker()

    if len(sys.argv) > 1 and sys.argv[1] == '--demo':
        # Demo mode - show some tiles as used
        print("Demo mode: Simulating a game in progress...\n")

        # Mark some tiles as used
        tracker.mark_used('b', '1')
        tracker.mark_used('b', '1')
        tracker.mark_used('b', '9')
        tracker.mark_used('b', '9')
        tracker.mark_used('b', '9')
        tracker.mark_used('b', '9')  # All B9 used

        tracker.mark_used('c', '5')
        tracker.mark_used('d', '3')
        tracker.mark_used('d', '3')
        tracker.mark_used('d', '3')

        tracker.mark_used('wind', 'east')
        tracker.mark_used('wind', 'east')
        tracker.mark_used('wind', 'north')

        tracker.mark_used('dragon', 'red')
        tracker.mark_used('dragon', 'white')
        tracker.mark_used('dragon', 'white')
        tracker.mark_used('dragon', 'white')
        tracker.mark_used('dragon', 'white')  # All white dragons used

        tracker.mark_used('flower', '1')
        tracker.mark_used('season', '1')

        tracker.display()
    else:
        # Interactive mode
        tracker.interactive_mode()


if __name__ == "__main__":
    main()
