#pragma once
#include <iostream>
using namespace std;

inline void Error(string src, int number){
    int localError;

    if(src == "Piece")
        localError = 0;
    else if(src == "Game")
        localError = 1;
    else if(src == "main")
        localError = 2;
    else if(src == "Board")
        localError = 3;

    switch (localError)
    {
    case 0:
        if(number == 0)
            cout << endl << "Peça inexistente." << endl;
        else
            cout << endl << "0X - Erro na formatação do número do erro;" << endl;
        break;
    
    default:
        cout << endl << "XX - Erro na formatação do local de erro." << endl;
        break;
    }
}