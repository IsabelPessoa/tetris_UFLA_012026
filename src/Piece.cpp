#include <iostream>
#include "Piece.hpp"
#include "Error_mensages.hpp"

Piece::Piece(int type, sf::Texture* tex) : x(3), y(0), colorID(type){

    // Inicialização da matriz em zeros
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            shape[i][j] = 0;
        }
    }

    // Preenchimento de acordo com o tipo da peça
    switch (type) {
        case 1: // Peça Azul (blue_piece.png)
            pieceColor = sf::Color::Blue;
            shape[0][1] = type;
            shape[0][2] = type;
            shape[1][2] = type;
            shape[2][2] = type;
            break;
        case 2: // Peça Ciano (cyan_piece.png)
            pieceColor = sf::Color::Cyan;
            shape[0][1] = type;
            shape[1][1] = type;
            shape[2][1] = type;
            shape[3][1] = type;
            break;
        case 3: // Peça Verde (green_piece.png)
            pieceColor = sf::Color::Green;
            shape[0][1] = type;
            shape[1][1] = type;
            shape[1][2] = type;
            shape[2][2] = type;
            break;
        case 4: // Peça Laranja (orange_piece.png)
            pieceColor = sf::Color(225,165,0);
            shape[0][2] = type;
            shape[0][1] = type;
            shape[1][1] = type;
            shape[2][1] = type;
            break;
        case 5: // Peça Roxa (purple_piece.png)
            pieceColor = sf::Color(255,0,255);
            shape[0][1] = type;
            shape[1][1] = type;
            shape[1][2] = type;
            shape[2][1] = type;
            break;
        case 6: // Peça Vermelha (red_piece.png)
            pieceColor = sf::Color::Red;
            shape[0][2] = type;
            shape[1][1] = type;
            shape[1][2] = type;
            shape[2][1] = type;
            break;
        case 7: // Peça Amarela (yellow_piece.png)
            pieceColor = sf::Color::Yellow;
            shape[1][1] = type;
            shape[1][2] = type;
            shape[2][1] = type;
            shape[2][2] = type;
            break;
        default:
            Error("Piece", 0); // Tipo inválido
    }
}

// Coloração e posicionamento padrão
void Piece::draw(sf::RenderWindow& window){
    sf::RectangleShape block(sf::Vector2f(32.f, 32.f));

    block.setTexture(texture);

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (shape[i][j] != 0) {
                block.setPosition((x + j) * 32.f, (y + i) * 32.f);
                window.draw(block);
            }
        }
    }
}