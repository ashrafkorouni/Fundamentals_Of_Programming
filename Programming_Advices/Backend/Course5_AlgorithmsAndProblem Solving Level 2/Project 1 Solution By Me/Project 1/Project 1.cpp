#include <iostream>
#include<string>
using namespace std;

enum enGameOptions { Stone = 1, Paper = 2, Scissors = 3 };

void StartGame();

int ReadNumber(string massage)
{
    int Num;
    do
    {
        cout << massage;
        cin >> Num;

    } while (Num < 0 || Num > 10);

        return Num;
}

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

short PlayerChoice()
{
    short Number = 0;
    do
    {
        cout << "Your Choise: [1] Stone / [2] Paper / [3] Scissors : \n";

        cin >> Number;
    } while (Number < 1 || Number > 3);
    

    return Number;
}

short ComputerChoice()
{
    short Number = 0;
    Number = RandomNumber(1, 3);

    return Number;
}

short GetRoundResult(short playerChoice, short computerChoice)
{
    
    if (playerChoice == computerChoice)
    {
        return 0;
    }
    else if( (playerChoice == enGameOptions::Stone && computerChoice == enGameOptions::Scissors)||
             (playerChoice == enGameOptions::Paper && computerChoice == enGameOptions::Stone)||
             (playerChoice == enGameOptions::Scissors && computerChoice == enGameOptions::Paper))
         {
            
                return 1;
         }
    
    else
    {
        return 2;
    }

    
}

string ChoiceToString(short Choice)
{
    switch (Choice)
    {
    case 1 :
        return "Stone";
    case 2:
        return "Paper";
    case 3:
        return "Scissors";
    default:
        return "Unknown";
    }
}

string ResultToString(short player, short computer)
{
    short result = GetRoundResult(player, computer);

    if (result == 1)
    {
        system("color 2F");
        return "Player\a";
    }
        
    else if (result == 2)
    {
        system("color 4F");
        return "Computer";
    }
    else
    {
        system("color 6F");
        return "No Winner";
    }
}

void PrintChoices(short Round, short player, short computer)
{
    cout << "____________Round [" << Round << "] ____________\n\n";
    cout << "Player Choice    : " << ChoiceToString(player) << endl;
    cout << "Computer Choice  : " << ChoiceToString(computer) << endl;
    cout << "Round Winner     : " << ResultToString(player, computer) << endl;
    cout << "_________________________________________________\n\n";
}

void UpdateScoreboard(short result, int& playerWins, int& computerWins, int& draws)
{
    if (result == 1) {
        playerWins++;
    }
    else if (result == 2) {
        computerWins++;
    }
    else {
        draws++;
    }
}

void FinalWinner(short player, short computer)
{
    if (player > computer)
    {
        cout << "\t\t\tFinal Winner    : Player\n";
    }
    else if (computer > player)
    {
        cout << "\t\t\tFinal Winner    : Computer\n";
    }
    else 
    {
        cout << "\t\t\tFinal Winner    : No Winner\n";
    }
}

void PrintFinalResult(int playerWins, int computerWins, int draws,int round)
{
    cout << "\t\t\t___________________________________________\n\n";
    cout << "\t\t\t             +++  Game Over  +++           \n";
    cout << "\t\t\t___________________________________________\n\n";
    cout << "\t\t\t_______________[Game Results]______________\n";
    cout << "\t\t\tGame Round      : " << round << endl;;
    cout << "\t\t\tPlayer Wins     : " << playerWins << endl;
    cout << "\t\t\tComputer Wins   : " << computerWins << endl;
    cout << "\t\t\tDraws           : " << draws << endl;
    FinalWinner(playerWins, computerWins);
    cout << "\t\t\t____________________________________________\n";
    
}

short GetNumberGame()
{
    int Number = ReadNumber("How many Rounds 1 to 10:");
    cout << Number << endl;
    return Number;
}

void ResetGame()
{
    
    char Answer ;
    cout << "Do you want to play again ? [Y/N] :";
    cin >> Answer;
    if (Answer == 'Y' || Answer == 'y')

    {
        system("cls");
        system("color 0F");
        StartGame();
    }
    else if (Answer == 'N')
    {
        exit(0);
    }
}

void StartGame()
{
    int playerWins = 0, computerWins = 0, draws = 0;
    int Rounds = GetNumberGame();
    for (int round = 1; round <= Rounds; round++)
    {
        short playerChoice = PlayerChoice();
        short computerChoice = ComputerChoice();

        PrintChoices(round, playerChoice, computerChoice);

       
        short result = GetRoundResult(playerChoice, computerChoice);

        UpdateScoreboard(result, playerWins, computerWins, draws);
        
    }
    PrintFinalResult(playerWins, computerWins, draws,Rounds);
    ResetGame();
}

int main()
{
    srand((unsigned)time(NULL));
    
    StartGame();
    return 0;
}