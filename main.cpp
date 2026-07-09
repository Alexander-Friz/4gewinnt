#include <iostream>

/**
 * @brief initialize the game board
 * @param board 2D array representing the game board
 * @return void
 */
void initializeBoard(int board[6][7]){
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            board[i][j] = 0;
        }
    };
};

/**
 * @brief linewise output of the game board
 * @param board 2D array representing the game board
 * @return void
 */
void printBoard(int board[6][7]){
    for (int i = 0; i<6; i++)
    {
        for (int j = 0; j<7; j++)
        {
            std::cout << board[i][j] << " ";

        }
        std::cout << std::endl;

    }
};

/**
 * @brief select column
 * @param 
 * @return void
 */
int selectColumn(){
    int column;
    std::cout << "Select a column (0-6)!" << std::endl;

    std::cin >> column;
    std::cout << "You selected column: " << column << std::endl;
    return column;
}

 /**
 * @brief check the validity of the selected column
 * @param column the column number to check
 * @return bool
 */

/**
 * @brief check if win condition is met
 * @param board 2D array representing the game board
 * @return int
 */

int checkWin(int board[6][7]){
    // find place in field that is not empty and check if player 1 or 2
    for (int i = 0; i<6; i++)
    {
        for (int j = 0; j<7; j++)
        {
            if (board[i][j] != 0)
            {
                int stone = board[i][j];
                // check win condition

                //check horizontal
                if (j <= 3 && board[i][j+1] == stone && board[i][j+2] == stone && board[i][j+3] == stone)
                {
                    return stone;
                }
                



            }
        }
    }
    return 0;
}

/**
 * @brief main function
 * @param 
 * @return void
 */




int main(){
    int board[6][7];
    initializeBoard(board);
    printBoard(board);

    return 0;
};

