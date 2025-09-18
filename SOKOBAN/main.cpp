#include <SFML/Graphics.hpp>
#include "Map.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Sokoban");

    Map map("map1.txt", 32);
    Player* player = map.getPlayer();

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Up) player->move(0, -1);
                if (event.key.code == sf::Keyboard::Down) player->move(0, 1);
                if (event.key.code == sf::Keyboard::Left) player->move(-1, 0);
                if (event.key.code == sf::Keyboard::Right) player->move(1, 0);
            }
        }

        window.clear();
        map.draw(window);
        window.display();
    }

    return 0;
}