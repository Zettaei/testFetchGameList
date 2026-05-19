#include "crow_all.hpp"
#include <vector>
#include <string>

struct Game {
    std::string title;
    std::string developer;
    int releaseYear;
    std::string genre;
    double rating;
};

// Mockup game list
std::vector<Game> games = {
    {"The Legend of Zelda: Breath of the Wild", "Nintendo", 2017, "Action-Adventure", 9.6},
    {"Elden Ring", "FromSoftware", 2022, "Action RPG", 9.3},
    {"The Witcher 3: Wild Hunt", "CD Projekt Red", 2015, "Action RPG", 9.2},
    {"Hades", "Supergiant Games", 2020, "Roguelike", 9.4},
    {"Celeste", "Maddy Makes Games", 2018, "Platformer", 8.9},
    {"Hollow Knight", "Team Cherry", 2017, "Metroidvania", 9.1},
    {"Stardew Valley", "ConcernedApe", 2016, "Simulation", 9.0},
    {"Portal 2", "Valve", 2011, "Puzzle-Platformer", 9.3},
};

std::string generateHtml() {
    std::string html = R"(
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Game List</title>
    <script src="https://cdn.tailwindcss.com"></script>
    <style>
        @media (prefers-color-scheme: dark) {
            body { @apply bg-gray-900 text-white; }
        }
    </style>
</head>
<body class="bg-gradient-to-br from-gray-900 to-black text-white">
    <div class="min-h-screen p-8">
        <div class="max-w-6xl mx-auto">
            <h1 class="text-5xl font-bold mb-4 text-center bg-gradient-to-r from-blue-400 to-purple-600 bg-clip-text text-transparent">
                Game Library
            </h1>
            <p class="text-center text-gray-400 mb-12">A collection of amazing games</p>
            
            <div class="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-3 gap-6">
)";

    for (const auto& game : games) {
        html += R"(
                <div class="bg-gray-800 rounded-lg shadow-xl hover:shadow-2xl transition-shadow duration-300 overflow-hidden border border-gray-700 hover:border-purple-500">
                    <div class="bg-gradient-to-r from-blue-600 to-purple-600 h-24"></div>
                    <div class="p-6">
                        <h2 class="text-xl font-bold mb-2">)" + game.title + R"(</h2>
                        <p class="text-gray-400 text-sm mb-3">)" + game.developer + R"(</p>
                        <div class="flex justify-between items-center mb-3">
                            <span class="text-purple-400 font-semibold">)" + game.genre + R"(</span>
                            <span class="text-yellow-400 font-bold">★ )" + std::to_string(game.rating).substr(0, 3) + R"(</span>
                        </div>
                        <p class="text-gray-500 text-sm">Released: )" + std::to_string(game.releaseYear) + R"(</p>
                    </div>
                </div>
)";
    }

    html += R"(
            </div>
        </div>
    </div>
</body>
</html>
)";
    return html;
}

int main() {
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")
    ([]() {
        return crow::response(generateHtml());
    });

    app.port(8080).multithreaded().run();
    return 0;
}
