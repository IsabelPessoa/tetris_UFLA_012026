#include <SFML/Graphics.hpp>
#include <vector>
#include <string>
#include "Piece.hpp"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Tetris UFLA");
    window.setFramerateLimit(60);

    std::vector<sf::Texture> textures(7);
    std::vector<std::string> filenames = {
        "assets/blue_piece.png", "assets/cyan_piece.png", "assets/green_piece.png",
        "assets/orange_piece.png", "assets/purple_piece.png", "assets/red_piece.png",
        "assets/yellow_piece.png"
    };

    for (int i = 0; i < 7; ++i) {
        if (!textures[i].loadFromFile(filenames[i])) {
            return -1; 
        }
    }

    Piece p1(1, &textures[0]);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::Black);
        
        p1.draw(window);
        
        window.display();
    }

    return 0;
}