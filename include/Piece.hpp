#pragma once
#include <SFML/Graphics.hpp> 

class Piece {
    
private:
    static const int SIZE = 4;
    int shape[SIZE][SIZE];
    int x, y;
    int colorID;
    sf::Color pieceColor;

    sf::Texture* texture;

public:
    Piece(int type, sf::Texture* tex);
    void draw(sf::RenderWindow& window);
};