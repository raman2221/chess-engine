#include <iostream>
#include "board.h"
using namespace std;

int main() {
    //Create an object of the board class in the board.h file
    //We then call the functions that display that the board
    Board myBoard;
    myBoard.init();
    myBoard.printBoard();
    return 0;

}
