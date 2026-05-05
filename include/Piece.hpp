#pragma once
#include <SFML/Graphics.hpp> 

class Piece {
    
private:
    static const int SIZE = 4;
    int shape[SIZE][SIZE];
    int x, y;
    int colorID;
    sf::Color pieceColor;

public:
    Piece(int type);
    void draw(sf::RenderWindow& window);
};