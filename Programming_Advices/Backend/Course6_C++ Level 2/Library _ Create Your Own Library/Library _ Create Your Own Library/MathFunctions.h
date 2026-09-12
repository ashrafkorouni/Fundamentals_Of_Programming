#pragma once
#include <cstdlib>
#include <iostream>
#include "InPut.h"


using namespace std;

enum enQuestionsLevel { EasyLevel = 1, MedLevel = 2, HardLevel = 3, Mix = 4 };

enum enOperationType { Add = 1, Sub = 2, Mult = 3, Div = 4 , MixOp = 5};

struct stQuestion
{
	int Number1 = 0;
	int Number2 = 0;
	enQuestionsLevel QuestionLevel;
    enOperationType OpType;
	int PlayerAnswer = 0;
	int CorrectAnswer = 0;
	bool AnswerResult = false;
};

struct stQuizz
{
	stQuestion QuestionsList[100];
	short NumberOfQuestions = 0;
	enQuestionsLevel QuestionsLevel;
    enOperationType OpType;
	short NumberOfRightAnswers = 0;
	short NumberOfWrongAnswers = 0;
	bool IsPass = false;
};


namespace MathFunctions
{
			
	int Sum2Numbers(int Num1, int Num2)
	{
		return Num1 + Num2;
	}

	float Average(float Num1, float Num2, float Num3)
	{
		return (Num1 + Num2 + Num3) / 3;
	}

    int RandomNumber(int From, int To)
    {
        return rand() % (To - From + 1) + From;
    }

    short ReadHowManyQuestions()
    {
        short Questions = 0;

        do
        {
            cout << "How many questions do you want to answer ?";
            cin >> Questions;

        } while (Questions < 1 || Questions > 100);

        return Questions;
    }

    void SetScreenColor(bool Right)
    {
        if (Right == false)
        {
            cout << "\a";
            system("color 4f");//if answer is false light red 
        }
        else
        {
            system("color 2F");//else answer is true light green
        }
    }

    string GetOpTypeSymbol(enOperationType OpType)
    {
        switch (OpType)
        {
        case enOperationType::Add:
            return "+";
        case enOperationType::Sub:
            return "-";
        case enOperationType::Mult:
            return "*";
        case enOperationType::Div:
            return "/";
        default:
            return "Mix";
        }
    }

    string GetQuestionLevelText(enQuestionsLevel QuestionLevel)
    {
        string arrQuestionLevelText[4] = { "Easy","Medium","Hard","Mixed" };
        return arrQuestionLevelText[QuestionLevel - 1];
    }

    enQuestionsLevel ReadQuestionLevel()
    {
        short Level = 0;
        do
        {
            cout << "Please Choice Question Level: [1] Easy / [2] Mid / [3] Hard / [4] Mix ?";
            cin >> Level;
        } while (Level < 1 || Level > 4);

        return (enQuestionsLevel)Level;
    }

    enOperationType ReadOpType()
    {
        short OpType = 0;
        do
        {
            cout << "Please Choice Operation Type: [1] Add / [2] Sub / [3] Mult / [4] Div / [5] Mix ?";
            cin >> OpType;

        } while (OpType < 1 || OpType > 5);

        return (enOperationType)OpType;
    }

    enOperationType GetRandomOpType()
    {
        return (enOperationType)RandomNumber(1, 4);
    }

    struct stQuestion
    {
        int Number1 = 0;
        int Number2 = 0;
        enQuestionsLevel QuestionLevel;
        enOperationType OpeartionType;
        int CorrectAnswer = 0;
        int PlayerAnswer = 0;
        bool AnswerResult = false;
    };

    struct stQuizz
    {
        stQuestion QuestionsList[100];
        short NumberOfQuestions = 0;
        enQuestionsLevel QuestionsLevel;
        enOperationType OpType;
        short NumberOfRightAnswers = 0;
        short NumberOfWrongAnswers = 0;
        bool IsPass = false;
    };

    int PlayerAnswer()
    {
        int Answer = 0;
        cin >> Answer;
        return Answer;
    }

    int SimpleCalculator(int Number1, int Number2, enOperationType OpType)
    {
        switch (OpType)
        {
        case enOperationType::Add:
            return Number1 + Number2;
        case enOperationType::Sub:
            return Number1 - Number2;
        case enOperationType::Mult:
            return Number1 * Number2;
        case enOperationType::Div:
            if (Number2 != 0)
                return Number1 / Number2;
        default:
            return Number1 + Number2;
        }
    }

    stQuestion GenerateQuestion(enQuestionsLevel QuestionLevel, enOperationType OpType)
    {
        stQuestion Question;

        if (QuestionLevel == enQuestionsLevel::Mix)
            QuestionLevel = (enQuestionsLevel)RandomNumber(1, 3);

        if (OpType == enOperationType::MixOp)
            OpType = GetRandomOpType();

        Question.OpeartionType = OpType;

        switch (QuestionLevel)
        {
        case enQuestionsLevel::EasyLevel:
            Question.Number1 = RandomNumber(1, 10);
            Question.Number2 = RandomNumber(1, 10);

            Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, OpType);
            Question.QuestionLevel = QuestionLevel;
            return Question;

        case enQuestionsLevel::MedLevel:
            Question.Number1 = RandomNumber(10, 50);
            Question.Number2 = RandomNumber(10, 50);

            Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, OpType);
            Question.QuestionLevel = QuestionLevel;
            return Question;

        case enQuestionsLevel::HardLevel:
            Question.Number1 = RandomNumber(50, 100);
            Question.Number2 = RandomNumber(50, 100);

            Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, OpType);
            Question.QuestionLevel = QuestionLevel;
            return Question;
        }
        return Question;
    }

    void GenerateQuestionsList(stQuizz& Quizz)
    {
        for (short Question = 0; Question < Quizz.NumberOfQuestions; Question++)
        {
            Quizz.QuestionsList[Question] = GenerateQuestion(Quizz.QuestionsLevel, Quizz.OpType);
        }
    }

    void CorrectTheQuestionAnswer(stQuizz& Quizz, short QuestionNumber)
    {
        if (Quizz.QuestionsList[QuestionNumber].PlayerAnswer != Quizz.QuestionsList[QuestionNumber].CorrectAnswer)
        {
            Quizz.QuestionsList[QuestionNumber].AnswerResult = false;
            Quizz.NumberOfWrongAnswers++;

            cout << "Wrong Answer :-(\n";
            cout << "The Right Result Is = " << Quizz.QuestionsList[QuestionNumber].CorrectAnswer;
            cout << endl;
        }
        else
        {
            Quizz.QuestionsList[QuestionNumber].AnswerResult = true;
            Quizz.NumberOfRightAnswers++;

            cout << "Right Answer :-)\n";
        }
        SetScreenColor(Quizz.QuestionsList[QuestionNumber].AnswerResult);
    }

    void PrintQuestionList(stQuizz& Quizz, short Question)
    {
        cout << "\n\nQuestion [" << Question + 1 << "/" << Quizz.NumberOfQuestions << "]\n";
        cout << Quizz.QuestionsList[Question].Number1 << endl;
        cout << Quizz.QuestionsList[Question].Number2 << " ";
        cout << GetOpTypeSymbol(Quizz.QuestionsList[Question].OpeartionType) << endl;
        cout << "_____________\n";

    }

    void AskAndCorrectQuestionListAnswers(stQuizz& Quizz)
    {
        for (short Qusetion = 0; Qusetion < Quizz.NumberOfQuestions; Qusetion++)
        {
            PrintQuestionList(Quizz, Qusetion);
            Quizz.QuestionsList[Qusetion].PlayerAnswer = PlayerAnswer();
            CorrectTheQuestionAnswer(Quizz, Qusetion);
        }

        Quizz.IsPass = (Quizz.NumberOfRightAnswers >= Quizz.NumberOfWrongAnswers);
    }

    string GetFinalResultText(bool Pass)
    {
        if (Pass == true)
        {
            return "Pass";
        }
        else
        {
            return "Fail";
        }
    }

    void PrintFinalResults(stQuizz Quizz)
    {
        cout << "\n_________________________________\n\n";
        cout << "Final Result Is : " << GetFinalResultText(Quizz.IsPass) << endl;
        cout << "_________________________________\n\n";

        cout << "Number Of Questions : " << Quizz.NumberOfQuestions << endl;
        cout << "Questions Level     : " << GetQuestionLevelText(Quizz.QuestionsLevel) << endl;
        cout << "Operation Type      : " << GetOpTypeSymbol(Quizz.OpType) << endl;
        cout << "Number Of Right Answers : " << Quizz.NumberOfRightAnswers << endl;
        cout << "Number Of Wrong Answers : " << Quizz.NumberOfWrongAnswers << endl;
        cout << "_________________________________\n";
    }

    void PlayMathGame()
    {
        stQuizz Quizz;

        Quizz.NumberOfQuestions = ReadHowManyQuestions();
        Quizz.QuestionsLevel = ReadQuestionLevel();
        Quizz.OpType = ReadOpType();

        GenerateQuestionsList(Quizz);
        AskAndCorrectQuestionListAnswers(Quizz);
        PrintFinalResults(Quizz);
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
            PlayMathGame();

            cout << "Do You Want To Play Again : [Y / N]?";
            cin >> PlayAgain;
        } while (PlayAgain == 'y' || PlayAgain == 'Y');
    }

}