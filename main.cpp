#include <cstdio>
#include <iostream>
#include "pf_stockfish.h"
using namespace std;

int main() {
    if (!stockfish_init()) {
        cout<<"Stockfish failed to start.\n";
        return 0;
    }

    const char* fen = "rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1";

    char move[32];
    if (stockfish_bestmove(fen, 200, move)) {
        printf("Computer move: %s\n", move);
        int sri, sci,dri, dci; char PawnPromoteTo;
        bestmove_parser(move,sri, sci,dri, dci, PawnPromoteTo);
        cout<<sri<<" "<<sci<<" "<<dri<<" "<<dci<<" "<<PawnPromoteTo;
    } else {
        printf("No move received.\n");
    }

    stockfish_quit();
    return 0;
}
