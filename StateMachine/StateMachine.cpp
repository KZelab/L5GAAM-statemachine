
#include <iostream>


enum class GameState
{
    MENU, //0
    PLAYING, //1
    GAME_OVER //2
};


void showMenu()
{
    std::cout << "We are in the game menu \n press 1 to play \n press 2 to Exit" << std::endl;
}

void playGame()
{
    std::cout << "Playing... \n \n press 2 to Exit" << std::endl;
}

int main()
{
    GameState currentState = GameState::MENU;

    bool running = true;

    int userInput = 0;

    while (running)
    {
        switch (currentState)
        {
        case GameState::MENU:
            showMenu();
            std::cin >> userInput;
            if (userInput == 1)
            {
                currentState = GameState::PLAYING;
                break;
            }
            if (userInput == 2)
            {
                running = false;
                break;
            }
            break;
        case GameState::PLAYING:
            playGame();
            std::cin >> userInput;
            if (userInput == 2)
            {
                running = false;
                break;
            }
            break;

        case GameState::GAME_OVER:
            std::cout << "press 1 to restart or press 2 to exit" << std::endl;
            std::cin >> userInput; 
            if (userInput == 1)
            {
                currentState = GameState::MENU;
                break;
            }
            if (userInput == 2)
            {
                running = false;
                break;
            }
            break;

        }



    }

}
