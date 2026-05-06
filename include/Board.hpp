#pragma once
#include <SFML/Graphics.hpp> 
#include "Piece.hpp"

class Board {
private:
    static const int ROWS = 20;
    static const int COLS = 10;
    int grid[ROWS][COLS];
    sf::Texture boardTexture;
    sf::Sprite boardSprite;

public:
    Board();
    void draw(sf::RenderWindow& window);
    bool isMoveValid(const Piece& p);
    void addPiece(const Piece& p);
};