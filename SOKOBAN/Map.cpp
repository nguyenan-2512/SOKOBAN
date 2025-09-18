#include "Map.h"
#include <fstream>
#include <iostream>

Map::Map(const std::string& filename, int tileSize) : tileSize(tileSize), player(nullptr) {
    if (!wallTexture.loadFromFile("D:\\PBL2\\SOKOBAN\\SOKOBAN\\images\\wall.png")) {
        std::cerr << "Failed to load wall texture!" << std::endl;
    }
    if (!playerTexture.loadFromFile("D:\\PBL2\\SOKOBAN\\SOKOBAN\\images\\worker.png")) {
        std::cerr << "Failed to load player texture!" << std::endl;
    }

    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Không thể mở file map: " << filename << std::endl;
        return;
    }

    std::string line;
    int y = 0;
    while (std::getline(file, line)) {
        for (int x = 0; x < (int)line.size(); x++) {
            char c = line[x];
            if (c == '#') {
                walls.emplace_back(x, y, tileSize);
                walls.back().setTexture(wallTexture);
            }
            else if (c == '@') {
                player = new Player(x, y, tileSize);
                player->setTexture(playerTexture);
            }
            // Bỏ qua các ký tự khác for now
        }
        y++;
    }
    file.close();
}

Map::~Map() {
    delete player;
}

void Map::draw(sf::RenderWindow& window) {
    for (auto& wall : walls) {
        wall.draw(window);
    }
    if (player) player->draw(window);
}

Player* Map::getPlayer() {
    return player;
}