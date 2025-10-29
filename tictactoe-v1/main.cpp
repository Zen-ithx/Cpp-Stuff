#include <iostream>
#include <random>

using namespace std;




void printBoard(char board[3][3]){

    for (int i = 0 ; i < 3; i ++ ){

        cout << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << "\n";

        if (i < 2){
            
            cout << "---+---+---\n";
        }
    }


}

inline bool three(char a, char b, char c) {
    return a == b && b == c && (a == 'X' || a == 'O');
}


char getWinner(const char board[3][3]) {
    // rows
    for (int r = 0; r < 3; ++r)
        if (three(board[r][0], board[r][1], board[r][2])) return board[r][0];
    // columns
    for (int c = 0; c < 3; ++c)
        if (three(board[0][c], board[1][c], board[2][c])) return board[0][c];
    // diagonals
    if (three(board[0][0], board[1][1], board[2][2])) return board[0][0];
    if (three(board[0][2], board[1][1], board[2][0])) return board[0][2];
    return '\0';
}

bool boardFull(const char b[3][3]) {
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c)
            if (b[r][c] != 'X' && b[r][c] != 'O') return false;
    return true;
}

bool placeX(char board[3][3], char play ){

    for (int i = 0 ; i < 3 ; i++){

        for (int j = 0 ; j < 3 ; j++){
            
            if (board[i][j] == play){
                board[i][j] = 'X';

                return true; //found the point

            };

            
        };
        
    };

    return false; //invallid

}


bool placeO(char board[3][3], char play){


    for (int i = 0 ; i < 3 ; i++){

        for (int j = 0 ; j < 3 ; j++){
            
            if (board[i][j] == play){
                board[i][j] = 'O';

                return true; //found the point

            };

            
        };
        
    };

    return false; //invallid


}


int main(){

    char tictacboard[3][3] = {
        {'1','2','3'},
        {'4','5','6'},
        {'7','8','9'}
    };

    bool endcond = false;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<uint8_t> coin(0,1);

    int turn = coin(gen);
    turn = 1;

    while (endcond == false){

        cout << "The current board is  \n";
        cout << turn << "\n";
        printBoard(tictacboard);


        if (turn == 1){  // X player turn
            int position = -1 ;
           
            bool correct = false;

            while(correct == false){


                cout << "X player : Input a position(1-9) to play: ";
                cin >> position;
                position = position + '0';

                if (placeX(tictacboard , position) == false){

                    cout << "That position ain't valid, chief \n";

                
                }else{
                    correct = true;
                }

            }

            printBoard(tictacboard);
            
            char w = getWinner(tictacboard);
            if (w == 'X' || w == 'O') {
                cout << w << " wins!\n";
                endcond = true;
                break;
            }
            if (boardFull(tictacboard)) {
                cout << "It's a draw!\n";
                endcond = true;
                break;
            }
            turn = 0;


        } 

        if (turn == 0){  // O player turn
            int position = -1 ;
           
            bool correct = false;

            while(correct == false){


                cout << "O player : Input a position(1-9) to play: ";
                cin >> position;
                position = position + '0';

                if (placeO(tictacboard , position) == false){

                    cout << "That position ain't valid, chief \n";

                
                }else{
                    correct = true;
                }

            }

            printBoard(tictacboard);
            
            char w = getWinner(tictacboard);
            if (w == 'X' || w == 'O') {
                cout << w << " wins!\n";
                endcond = true;
                break;
            }
            if (boardFull(tictacboard)) {
                cout << "It's a draw!\n";
                endcond = true;
                break;
            }
            
            turn = 1;






        } 

    }

}