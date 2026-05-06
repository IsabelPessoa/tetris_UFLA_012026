#include "Board.hpp"

bool Board::isMoveValid(const Piece& p) {
    int px = p.getX(); 
    int py = p.getY();
    const int (&shape)[4][4] = p.getShape(); 

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (shape[i][j] != 0) {
                int targetX = px + j;
                int targetY = py + i;

                if (targetX < 0 || targetX >= COLS || targetY >= ROWS) {
                    return false;
                }

                if (targetY >= 0 && grid[targetY][targetX] != 0) {
                    return false;
                }
            }
        }
    }
    return true;
}