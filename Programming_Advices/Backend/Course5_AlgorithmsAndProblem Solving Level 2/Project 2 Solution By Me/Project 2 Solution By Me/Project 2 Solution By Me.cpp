#include <iostream>
#include <cstdlib>    // Include cstdlib for system functions like clearing the screen.
#include <ctime>      // Include ctime for random number seeding.

using namespace std;

enum enQuestionLevel { Easy = 1, Med = 2, Hard = 3, Mix = 4 };
enum enQuestionType { Add = 1, Sub = 2, Mul = 3, Div = 4, mix = 5 };

struct stQuizz
{
    short RoundNumber = 1;
    enQuestionLevel ChoiceLevel;
    enQuestionType ChoiceType;
    int PlayerAnswer = 0;
};

struct stGameResults
{
    int QuestionsNumber = 0;
    enQuestionLevel QuestionLevel;
    enQuestionType QuestionType;
    short RightAnswers = 0;
    short WrongAnswers = 0;
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

short HowManyQuestions()
{
    short Questions = 0;
    
    cout << "How Many Questions Do You Want To Answer:";
    cin >> Questions;
    
    return Questions;
}

enQuestionLevel ChoiceLevel()
{
    short Level = 1;

    do
    {
        cout << "Enter question level : [1] Esay / [2] Mid / [3] Hard / [4] Mix:";
        cin >> Level;
    } while (Level < 1 || Level > 4);
    return (enQuestionLevel) Level;
}

enQuestionType ChoiceOpType()
{
    short opType = 0;
    do
    {
        cout << "Enter questions type : [1] Add / [2] Sub / [3] Mul / [4] Div / [5] Mix:";
        cin >> opType;
    } while (opType < 1 || opType > 5);
    return (enQuestionType)opType;
}

char GetPrintOpType(stQuizz OpType)
{
    switch (OpType.ChoiceType)
    {
    case enQuestionType::Add:
        return '+';
    case enQuestionType::Sub:
        return '-';
    case enQuestionType::Mul:
        return '*';
    case enQuestionType::Div:
        return '/';
    }
}

enQuestionType GetRandomOperationType()
{
    return (enQuestionType)RandomNumber(1, 4);
}

int PlayerAnswer()
{
    int Answer = 0;
    cin >> Answer;
    return Answer;
}

string ChoiceLevelName(enQuestionLevel Level)
{
    string arrChoiceLevel[4] = {"Easy", "Med", "Hard" ,"Mix"};
    return arrChoiceLevel[Level - 1];
}

string ChoiceOpTypeName(enQuestionType opType)
{
    string arrChoiceOpType[5] = { "Add","Sub","Mul","Div","Mix" };
    return arrChoiceOpType[opType - 1];
}

int GenerateQuestionNumber(stQuizz LevelChoice)
{
    enQuestionLevel level = LevelChoice.ChoiceLevel;

    if (level == enQuestionLevel::Mix)
        level = (enQuestionLevel)RandomNumber(1, 3); 

    switch (level)
    {
    case enQuestionLevel::Easy:
        return RandomNumber(1, 10);
    case enQuestionLevel::Med:
        return RandomNumber(10, 50);
    case enQuestionLevel::Hard:
        return RandomNumber(50, 100);
    default:
        return RandomNumber(1, 10); 
    }
}

int GenerateQuestionOpType(int Num1,int Num2,stQuizz& OpTypeChoice)
{
    enQuestionType opType = OpTypeChoice.ChoiceType;

    if (opType == enQuestionType::mix)
        opType = GetRandomOperationType();
    
    OpTypeChoice.ChoiceType = opType;

    switch (opType)
    {
    case enQuestionType::Add: return Num1 + Num2;
              
    case enQuestionType::Sub: return Num1 - Num2;
                    
    case enQuestionType::Mul: return Num1 * Num2;
          
    case enQuestionType::Div:
    
       if (Num2 != 0)
       return Num1 / Num2;
              
    }
}

stGameResults playMathGame(int HowManyRounds)
{
    stQuizz QuizzInfo;
    stGameResults GameResults;

    short RightAnswer = 0, WrongAnswer = 0;

    QuizzInfo.ChoiceLevel = ChoiceLevel();
    QuizzInfo.ChoiceType = ChoiceOpType();

    GameResults.QuestionsNumber = HowManyRounds;
    GameResults.QuestionLevel = QuizzInfo.ChoiceLevel;
    GameResults.QuestionType = QuizzInfo.ChoiceType;

    for (int round = 1; round <= HowManyRounds; round++)
    {
        cout << "\n\nQuestion [" << round << "/" << HowManyRounds << "]\n\n";
        int Number1 = GenerateQuestionNumber(QuizzInfo);
        int Number2 = GenerateQuestionNumber(QuizzInfo);
        int CorectAnswer = GenerateQuestionOpType(Number1, Number2, QuizzInfo);
        cout << Number1 << endl;
        cout << Number2 << " " << GetPrintOpType(QuizzInfo) << endl;
        cout << "______________\n";
        QuizzInfo.PlayerAnswer = PlayerAnswer();

        if (QuizzInfo.PlayerAnswer == CorectAnswer)
        {
            cout << "Right Answer :-)\n";
            system("color 2F");
            GameResults.RightAnswers++;
        }    
        else
        {
            cout << "\aWrong Answer :-(\n";
            cout << "The Right Answer Is = " << CorectAnswer << "\n";
            system("color 4F");
            GameResults.WrongAnswers++;
        }

    }
    return GameResults;
}

void ShowPass_FailResults(stGameResults GameResults)
{
    if (GameResults.RightAnswers > GameResults.WrongAnswers)
    {
        cout << "\n______________________________________________\n\n";
        system("color 2F");
        cout << "\t FINAL RESULT IS PASS :-) \n";
        cout << "\n______________________________________________\n\n";
    }
    else
    {
        cout << "\n______________________________________________\n\n";
        system("color 4F");
        cout << "\t FINAL RESULT IS Fail :-( \n";
        cout << "\n______________________________________________\n\n";
    }
}

void ShowGameResults(stGameResults GameResults)
{
    cout << "Number of questions : " << GameResults.QuestionsNumber << endl;
    cout << "Questions Level     : " << ChoiceLevelName(GameResults.QuestionLevel) << endl;
    cout << "Operation Type      : " << ChoiceOpTypeName(GameResults.QuestionType) << endl;
    cout << "Number of right answers : " << GameResults.RightAnswers << endl;
    cout << "Number of wrong answers : " << GameResults.WrongAnswers << endl;
    cout << "_____________________________________________\n\n";
}

void ResetScreen()
{
    system("cls");
    system("color 0F");
}

void StartGame()
{
    char Again = 'Y';

    do
    {
        ResetScreen();
        stGameResults GameResults = playMathGame(HowManyQuestions());
        ShowPass_FailResults(GameResults);
        ShowGameResults(GameResults);
        cout << "Do You Want To Play Again : [Y / N] ?";
        cin >> Again;
    } while (Again == 'Y' || Again == 'y');
}

int main()
{
    srand((unsigned)time(NULL));

    StartGame();
    
    return 0;
}