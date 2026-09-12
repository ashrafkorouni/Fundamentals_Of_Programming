#include <iostream>
#include <cstdlib>    // Include cstdlib for system functions like clearing the screen.
#include <ctime>     // Include ctime for random number seeding.
using namespace std;

enum enGameChoce { Stone = 1, Paper = 2, Scissors = 3 };

enum enWinner { Player = 1, Computer = 2, Draw = 3 };

struct stRoundInfo
{
    short RoundNumber = 0;
    enGameChoce PlayerChoice;
    enGameChoce CopmuterChoice;
    enWinner Winner;
    string WinnerName;
};

struct stGameResults
{
    short GameRounds = 0;
    short PlayerWonTimes = 0;
    short ComputerWonTimes = 0;
    short DrawTimes = 0;
    enWinner GameWinner;
    string WinnerName;
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

short ReadHowManyRounds()
{
    short Number = 0;
    do
    {
        cout << "How Many Rounds 1 To 10:";
        cin >> Number;

    } while (Number < 1 || Number > 10);
    return Number;
}

enGameChoce ReadPlayerChoice()
{
    short Choice = 0;
    do
    {
        cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissors? ";
        cin >> Choice;
    } while (Choice < 0 || Choice > 3);

    return enGameChoce(Choice);
}

enGameChoce GetComputerChoice()
{
    return (enGameChoce)RandomNumber(1, 3);
}

enWinner WhoWonTheRound(stRoundInfo RoundInfo)
{
    if (RoundInfo.PlayerChoice == RoundInfo.CopmuterChoice)
        return enWinner::Draw;

    switch (RoundInfo.PlayerChoice)
    {
    case  enGameChoce::Stone:
        if (RoundInfo.CopmuterChoice == enGameChoce::Paper)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoce::Paper:
        if (RoundInfo.CopmuterChoice == enGameChoce::Scissors)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoce::Scissors:
        if (RoundInfo.CopmuterChoice == enGameChoce::Stone)
        {
            return enWinner::Computer;
        }
        break;
    
    }
    return enWinner::Player;
}

void SetWinnerScreenColor(enWinner Winner)
{
    switch (Winner)
    {
    case enWinner::Player:
        system("color 2F"); //Turn Screen To Green.
        break;
    case enWinner::Computer:
        system("color 4F"); //Turn Screen To Red.
        cout << "\a";
        break;
    case enWinner::Draw:
        system("color 6F"); //Turn Screen Yallow.
        break;
    }
}

enWinner WhoWonTheGame(short PlayerWinTimes, short ComputerWinTimes)
{
    if (PlayerWinTimes > ComputerWinTimes)
        return enWinner::Player;
    else if (ComputerWinTimes > PlayerWinTimes)
        return enWinner::Computer;
    else
        return enWinner::Draw;
}

string ChoiceName(enGameChoce Choice)
{
    string arrChoiceName[3] = { "Stone","Paper","Scissors" };
    return arrChoiceName[Choice - 1];
}

string WinnerName(enWinner Winner)
{
    string arrWinnerName[3] = { "Player","Computer","Draw" };
    return arrWinnerName[Winner - 1];
}

stGameResults FillGameResults(int GameRounds, short PlayerWinTimes, short ComputerWinTimes, short DrawTimes)
{
    stGameResults GameResults;

    GameResults.GameRounds = GameRounds;
    GameResults.PlayerWonTimes = PlayerWinTimes;
    GameResults.ComputerWonTimes = ComputerWinTimes;
    GameResults.DrawTimes = DrawTimes;
    GameResults.GameWinner = WhoWonTheGame(PlayerWinTimes, ComputerWinTimes);
    GameResults.WinnerName = WinnerName(GameResults.GameWinner);

    return GameResults;
}

void PrintRoundResults(stRoundInfo RoundInfo)
{

    SetWinnerScreenColor(RoundInfo.Winner);
    cout << "\n____________ Round [" << RoundInfo.RoundNumber << "] ____________\n\n";
    cout << "Player Choice        : " << ChoiceName(RoundInfo.PlayerChoice) << endl;
    cout << "Computer Choice      : " << ChoiceName(RoundInfo.CopmuterChoice) << endl;
    cout << "Round Winner         : [" << RoundInfo.WinnerName << "]\n";
    cout << "___________________________________\n" << endl;
}

stGameResults PlayGame(short HowManyRounds)
{
    stRoundInfo RoundInfo;

    short PlayerWinTimes = 0, ComputerWinTimes = 0, DrawTimes = 0;

    for (short GameRound = 1; GameRound <= HowManyRounds; GameRound++)
    {
        RoundInfo.RoundNumber = GameRound;
        RoundInfo.PlayerChoice = ReadPlayerChoice();
        RoundInfo.CopmuterChoice = GetComputerChoice();
        RoundInfo.Winner = WhoWonTheRound(RoundInfo);
        RoundInfo.WinnerName = WinnerName(RoundInfo.Winner);

        if (RoundInfo.Winner == enWinner::Player)
            PlayerWinTimes++;
        else if (RoundInfo.Winner == enWinner::Computer)
            ComputerWinTimes++;
        else
            DrawTimes++;
       
        PrintRoundResults(RoundInfo);
    }
    return FillGameResults(HowManyRounds, PlayerWinTimes, ComputerWinTimes, DrawTimes);
}

string Tabs(short NumberOfTabs)
{
    string t = "";
    for (int i = 1; i <= NumberOfTabs; i++)
    {
        t = t + "\t";
        cout << t;
    }
    return t;
}

void ShowGameOverScreen()
{
    cout << Tabs(1) << "_______________________________________________________________\n\n";
    cout << Tabs(1) << "                     +++ G a m e  O v e r +++\n";
    cout << Tabs(1) << "_______________________________________________________________\n\n";
}

void ShowGameResults(stGameResults GameResults)
{
    cout << Tabs(1) << "________________________[Game Results]_________________________\n\n";
    cout << Tabs(1) << "Game Rounds          :" << GameResults.GameRounds << endl;
    cout << Tabs(1) << "Player Win Times     :" << GameResults.PlayerWonTimes << endl;
    cout << Tabs(1) << "Computer Win Times   :" << GameResults.ComputerWonTimes << endl;
    cout << Tabs(1) << "Draw Times           :" << GameResults.DrawTimes << endl;
    cout << Tabs(1) << "Final Winner         :" << GameResults.WinnerName << endl << endl;
    cout << Tabs(1) << "_______________________[E N D  G A M E]________________________\n\n";
}

void ResetScreen()
{
    system("cls");
    system("color 0F");
}

void StartGame()
{
    char PlayAgain = 'Y';
    do
    {
        ResetScreen();
        stGameResults GameResults = PlayGame(ReadHowManyRounds());
        ShowGameOverScreen();
        ShowGameResults(GameResults);

        cout << Tabs(1) << "Do you want to play again ? [Y/N]";
        cin >> PlayAgain;
    } while (PlayAgain == 'Y' || PlayAgain == 'y');
}

int main()
{
    srand((unsigned)time(NULL));

    
    StartGame();
    return 0;
}