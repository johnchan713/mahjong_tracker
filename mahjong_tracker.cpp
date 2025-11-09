/*
 * Hong Kong Mahjong Tracker
 * Tracks remaining tiles in a Mahjong game
 * Compile: g++ -std=c++17 -o mahjong_tracker mahjong_tracker.cpp
 * Run: ./mahjong_tracker
 */

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <sstream>
#include <algorithm>
#include <iomanip>

// ANSI color codes
namespace Color {
    const std::string RESET = "\033[0m";
    const std::string BOLD = "\033[1m";
    const std::string DIM = "\033[2m";
    const std::string RED = "\033[91m";
    const std::string GREEN = "\033[92m";
    const std::string YELLOW = "\033[93m";
    const std::string BLUE = "\033[94m";
    const std::string MAGENTA = "\033[95m";
    const std::string CYAN = "\033[96m";
    const std::string GRAY = "\033[90m";
}

class MahjongTracker {
private:
    // Suited tiles (1-9 for each suit, 4 of each)
    std::vector<int> bamboo;      // Bamboo 1-9
    std::vector<int> characters;  // Characters 1-9
    std::vector<int> dots;        // Dots/Circles 1-9

    // Honor tiles (4 of each)
    std::map<std::string, int> winds;
    std::map<std::string, int> dragons;

    // Bonus tiles (grouped)
    int flowers;
    int seasons;

public:
    MahjongTracker() {
        // Initialize suited tiles (4 of each, 1-9)
        bamboo = std::vector<int>(9, 4);
        characters = std::vector<int>(9, 4);
        dots = std::vector<int>(9, 4);

        // Initialize winds (4 of each)
        winds["East"] = 4;
        winds["South"] = 4;
        winds["West"] = 4;
        winds["North"] = 4;

        // Initialize dragons (4 of each)
        dragons["Red"] = 4;
        dragons["Green"] = 4;
        dragons["White"] = 4;

        // Initialize bonus tiles
        flowers = 4;
        seasons = 4;
    }

    std::string formatTile(const std::string& name, int count, const std::string& numberColor = "") {
        std::ostringstream oss;
        if (count == 0) {
            oss << Color::DIM << name << " " << count << Color::RESET;
        } else if (!numberColor.empty()) {
            oss << name << " " << numberColor << count << Color::RESET;
        } else {
            oss << name << " " << count;
        }
        return oss.str();
    }

    void display() {
        std::cout << "\n" << Color::BOLD << "=== Hong Kong Mahjong Tracker ===" << Color::RESET << "\n\n";

        // Bamboo tiles
        std::cout << Color::CYAN << "Bamboo:     " << Color::RESET;
        for (size_t i = 0; i < bamboo.size(); ++i) {
            if (i > 0) std::cout << " | ";
            std::cout << formatTile("B" + std::to_string(i + 1), bamboo[i], Color::GREEN);
        }
        std::cout << "\n";

        // Character tiles
        std::cout << Color::CYAN << "Characters: " << Color::RESET;
        for (size_t i = 0; i < characters.size(); ++i) {
            if (i > 0) std::cout << " | ";
            std::cout << formatTile("C" + std::to_string(i + 1), characters[i], Color::RED);
        }
        std::cout << "\n";

        // Dot tiles
        std::cout << Color::CYAN << "Dots:       " << Color::RESET;
        for (size_t i = 0; i < dots.size(); ++i) {
            if (i > 0) std::cout << " | ";
            std::cout << formatTile("D" + std::to_string(i + 1), dots[i], Color::BLUE);
        }
        std::cout << "\n\n";

        // Wind tiles
        std::cout << Color::CYAN << "Winds:      " << Color::RESET;
        bool first = true;
        for (const auto& [name, count] : winds) {
            if (!first) std::cout << " | ";
            std::cout << formatTile(name, count, Color::YELLOW);
            first = false;
        }
        std::cout << "\n";

        // Dragon tiles
        std::cout << Color::CYAN << "Dragons:    " << Color::RESET;
        first = true;
        for (const auto& [name, count] : dragons) {
            if (!first) std::cout << " | ";
            std::cout << formatTile(name, count, Color::MAGENTA);
            first = false;
        }
        std::cout << "\n\n";

        // Bonus tiles
        std::cout << Color::CYAN << "Bonus:      " << Color::RESET;
        std::cout << formatTile("Flowers", flowers) << " | ";
        std::cout << formatTile("Seasons", seasons);
        std::cout << "\n\n";
    }

    bool markUsed(const std::string& tileType, const std::string& value) {
        std::string type = tileType;
        std::transform(type.begin(), type.end(), type.begin(), ::tolower);

        // Bamboo tiles
        if (type == "b" || type == "bamboo") {
            int idx = std::stoi(value) - 1;
            if (idx >= 0 && idx < 9 && bamboo[idx] > 0) {
                bamboo[idx]--;
                return true;
            }
        }
        // Character tiles
        else if (type == "c" || type == "char" || type == "character" || type == "characters") {
            int idx = std::stoi(value) - 1;
            if (idx >= 0 && idx < 9 && characters[idx] > 0) {
                characters[idx]--;
                return true;
            }
        }
        // Dot tiles
        else if (type == "d" || type == "dot" || type == "dots") {
            int idx = std::stoi(value) - 1;
            if (idx >= 0 && idx < 9 && dots[idx] > 0) {
                dots[idx]--;
                return true;
            }
        }
        // Wind tiles
        else if (type == "w" || type == "wind") {
            std::string windName = value;
            windName[0] = std::toupper(windName[0]);
            if (winds.count(windName) && winds[windName] > 0) {
                winds[windName]--;
                return true;
            }
        }
        // Dragon tiles
        else if (type == "dr" || type == "dragon") {
            std::string dragonName = value;
            dragonName[0] = std::toupper(dragonName[0]);
            if (dragons.count(dragonName) && dragons[dragonName] > 0) {
                dragons[dragonName]--;
                return true;
            }
        }
        // Flower tiles
        else if (type == "f" || type == "flower" || type == "flowers") {
            if (flowers > 0) {
                flowers--;
                return true;
            }
        }
        // Season tiles
        else if (type == "s" || type == "season" || type == "seasons") {
            if (seasons > 0) {
                seasons--;
                return true;
            }
        }

        return false;
    }

    void reset() {
        *this = MahjongTracker();
    }

    void interactiveMode() {
        std::cout << Color::BOLD << "Hong Kong Mahjong Tracker - Interactive Mode" << Color::RESET << "\n";
        std::cout << "Commands:\n";
        std::cout << "  use <type> <value>  - Mark tile as used (e.g., 'use b 3', 'use wind east')\n";
        std::cout << "  show                - Display current state\n";
        std::cout << "  reset               - Reset all tiles\n";
        std::cout << "  help                - Show this help\n";
        std::cout << "  quit/exit           - Exit the program\n";
        std::cout << "\nTile types: b/bamboo, c/char, d/dot, w/wind, dr/dragon, f/flower, s/season\n\n";

        display();

        std::string line;
        while (true) {
            std::cout << Color::GREEN << "> " << Color::RESET;
            if (!std::getline(std::cin, line)) {
                break;
            }

            if (line.empty()) {
                continue;
            }

            std::istringstream iss(line);
            std::string cmd;
            iss >> cmd;

            // Convert to lowercase
            std::transform(cmd.begin(), cmd.end(), cmd.begin(), ::tolower);

            if (cmd == "quit" || cmd == "exit" || cmd == "q") {
                std::cout << "Goodbye!\n";
                break;
            }
            else if (cmd == "show") {
                display();
            }
            else if (cmd == "reset") {
                reset();
                std::cout << "Tracker reset!\n";
                display();
            }
            else if (cmd == "help") {
                std::cout << "\nCommands:\n";
                std::cout << "  use <type> <value>  - Mark tile as used\n";
                std::cout << "  show                - Display current state\n";
                std::cout << "  reset               - Reset all tiles\n";
                std::cout << "  quit/exit           - Exit the program\n\n";
            }
            else if (cmd == "use") {
                std::string tileType, value;
                iss >> tileType >> value;

                if (tileType.empty() || value.empty()) {
                    std::cout << Color::RED << "Usage: use <type> <value>" << Color::RESET << "\n";
                    continue;
                }

                if (markUsed(tileType, value)) {
                    std::cout << Color::GREEN << "✓ Marked " << tileType << " " << value << " as used" << Color::RESET << "\n";
                    display();
                } else {
                    std::cout << Color::RED << "✗ Invalid tile or no more available" << Color::RESET << "\n";
                }
            }
            else {
                std::cout << Color::RED << "Unknown command. Type 'help' for commands." << Color::RESET << "\n";
            }
        }
    }

    void demoMode() {
        std::cout << "Demo mode: Simulating a game in progress...\n\n";

        // Mark some tiles as used
        markUsed("b", "1");
        markUsed("b", "1");
        markUsed("b", "9");
        markUsed("b", "9");
        markUsed("b", "9");
        markUsed("b", "9");  // All B9 used

        markUsed("c", "5");
        markUsed("d", "3");
        markUsed("d", "3");
        markUsed("d", "3");

        markUsed("wind", "east");
        markUsed("wind", "east");
        markUsed("wind", "north");

        markUsed("dragon", "red");
        markUsed("dragon", "white");
        markUsed("dragon", "white");
        markUsed("dragon", "white");
        markUsed("dragon", "white");  // All white dragons used

        markUsed("flower", "1");
        markUsed("season", "1");

        display();
    }
};

int main(int argc, char* argv[]) {
    MahjongTracker tracker;

    if (argc > 1 && std::string(argv[1]) == "--demo") {
        tracker.demoMode();
    } else {
        tracker.interactiveMode();
    }

    return 0;
}
