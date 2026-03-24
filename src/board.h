#include <iostream>
using namespace std;
enum Piece {
    EMPTY, WHITE_PAWN,
    WHITE_BISHOP, WHITE_KNIGHT, WHITE_ROOK, WHITE_QUEEN, WHITE_KING,
    BLACK_PAWN, BLACK_KNIGHT, BLACK_BISHOP, BLACK_ROOK, BLACK_QUEEN, BLACK_KING
};
//We first begin by defining the pieces
//We use enum because it allws us to assign meaningul names to a set of related integer constants

//Next, we define the board structure
//In here we have an array of 64 pieces to represent the 8x8 chessboard
//Now when it comes to the board we need to convert our flat array of 64 slots to a 2D array 
//In order to do that we use a formula index = row * 8 + col
/*Row 7:  a8  b8  c8  d8  e8  f8  g8  h8
Row 6:  a7  b7  c7  d7  e7  f7  g7  h7
Row 5:  a6  b6  c6  d6  e6  f6  g6  h6
Row 4:  a5  b5  c5  d5  e5  f5  g5  h5
Row 3:  a4  b4  c4  d4  e4  f4  g4  h4
Row 2:  a3  b3  c3  d3  e3  f3  g3  h3
Row 1:  a2  b2  c2  d2  e2  f2  g2  h2
Row 0:  a1  b1  c1  d1  e1  f1  g1  h1
        col0 col1 col2 col3 col4 col5 col6 col7*/
//We use this structure to do the math for our board

struct Board {
    Piece board[64];
    bool whiteToMove = true;
    //Castling rights 
    //We set these as true because we then make them false when the king or rook moves
    bool whiteKingside = true;
    bool whiteQueenside = true;
    bool blackKingside = true;
    bool blackQueenside = true;
    
    //We add a en pessant rule for this we set to -1
    //We dont use a boolean because we also need to know the square its used
    int enPassantSquare = -1;

    void init() {
    board[0 * 8 + 0] = WHITE_ROOK; //a1
    board[0 * 8 + 1] = WHITE_KNIGHT; //b1
    board[0 * 8 + 2] = WHITE_BISHOP; //c1
    board[0 * 8 + 3] = WHITE_QUEEN; //d1
    board[0 * 8 + 4] = WHITE_KING; //e1
    board[0 * 8 + 5] = WHITE_BISHOP; //f1
    board[0 * 8 + 6] = WHITE_KNIGHT; //g1
    board[0 * 8 + 7] = WHITE_ROOK; //h1
    /* we use a for loop and we start with
    8 since rank 2 is row 1 so 1 * 8 + 0, then
    we go ahead and assign empty to the rest of the board
    since no pieces are on there so we start with 2 * 8 + 0
    and go till the last square */
    for (int i = 8; i < 16; i++) {
        board[i] = WHITE_PAWN; //a2
    }

    for(int i = 2 * 8 + 0; i < 48; i++) {
        board[i] = EMPTY;//the empty squares from a3 to h6
    }
    //Now we do the black pieces
    board[7 * 8 + 0] = BLACK_ROOK;//a8
    board[7 * 8 + 1] = BLACK_KNIGHT;//b8
    board[7 * 8 + 2] = BLACK_BISHOP;//c8
    board[7 * 8 + 3] = BLACK_QUEEN;//d8
    board[7 * 8 + 4] = BLACK_KING;//e8
    board[7 * 8 + 5] = BLACK_BISHOP;//f8
    board[7 * 8 + 6] = BLACK_KNIGHT;//g8
    board[7 * 8 + 7] = BLACK_ROOK;//h8
    for(int i = 48; i < 56; i++) {
        board[i] = BLACK_PAWN; //pawns for the black
    }
}
char pieceToChar(Piece piece) {
    switch(piece) {
        case EMPTY: return '.';
        case WHITE_ROOK: return 'R';
        case WHITE_KNIGHT: return 'N';
        case WHITE_BISHOP: return 'B';
        case WHITE_QUEEN: return 'Q';
        case WHITE_KING: return 'K';
        case WHITE_PAWN: return 'P';
        
        case BLACK_ROOK: return 'r';
        case BLACK_KNIGHT: return 'n';
        case BLACK_BISHOP: return 'b';
        case BLACK_QUEEN: return 'q';
        case BLACK_KING: return 'k';
        case BLACK_PAWN: return 'p';
        default: return '?';
    }
}

    //Now we need to print out the board and all of the squares
    /*we use board[row*8+col] because essentially what this is
    doing is that we first look at row and col we see that we start at 
    row 7 and col is 0 which is a8 now for the numbers the math comes 
    out to be 56 and that is BLACK_ROOK in our piecetochar function
    because of that the function would like like pieceToChar[56] now 
    this is just for the black rook and so we use a for loop to do this
    for every single piece n the board. the number that we get
    out of the formula gives us the position on the board and 
    becauese of that the number gives us the position on the board
    now we use that number to print out the letter that represents
    that piece on the board */
    //Also know that the number that we get out of the formula is actually a position on the baord
    //the board goes from 0-63 
    void printBoard() {
        for(int row = 7; row >= 0; row--) {
            for(int col = 0; col <= 7; col++) {
               cout << pieceToChar(board[row*8+col]);
                
            }
            cout << endl;
        }
    }
};