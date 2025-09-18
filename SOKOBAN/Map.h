#pragma once
#include <vector>
#include <string>
#include <SFML/Graphics.hpp>
#include "Wall.h"
#include "Player.h"

class Map {
private:
    std::vector<Wall> walls;
    Player* player;
    int tileSize;
    sf::Texture wallTexture;
    sf::Texture playerTexture;
public:
    Map(const std::string& filename, int tileSize = 32);
    ~Map();

    void draw(sf::RenderWindow& window);
    Player* getPlayer();
};