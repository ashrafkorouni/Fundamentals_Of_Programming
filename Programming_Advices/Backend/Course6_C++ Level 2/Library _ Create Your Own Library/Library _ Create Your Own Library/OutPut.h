#pragma once
#include <cstdlib>
#include <iostream>
#include "MathFunctions.h"
#include "InPut.h"
using namespace std;
using namespace MathFunctions;
using namespace InPut;
namespace OutPut
{
	void Myresult(int Result)
	{
		cout << "\nMy Result is = " << Result << endl;
	}

	void PrintNumbers(int Num , string Messege)
	{
		cout << Num << Messege;
	}

	void PrintOpTypeSymbol(string Symbol)
	{
		cout << Symbol ;
	}

	string GetOpTypeSymbol(enOpType OpType)
	{
		switch (OpType)
		{
		case enOpType::Add:
			return "+";
		case enOpType::Sub:
			return "-";
		case enOpType::Mult:
			return "*";
		case enOpType::Div:
			return "/";
		default:
			return "+";
		}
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

	string GetQuestionLevelText(enQuestionLevel QuestionLevel)
	{
		string arrQuestionLevelText[4] = { "Easy","Medium","Hard","Mixed" };
		return arrQuestionLevelText[QuestionLevel - 1];
	}

	void CorrectTheQuestionAnswer(stQuizz& Quizz, short QuestionNumber)
	{
		if (Quizz.QuestionsList[QuestionNumber].PlayerAnswer != Quizz.QuestionsList[QuestionNumber].CorrectAnswer)
		{
			Quizz.QuestionsList[QuestionNumber].AnswerResult = false;
			Quizz.NumberOfWrongAnswers++;

			cout << "\nWrong Answer! :-( \n";
			cout << "The Right Answer is = " << Quizz.QuestionsList[QuestionNumber].CorrectAnswer << endl;
			system("color 4F");
		}
		else
		{
			Quizz.QuestionsList[QuestionNumber].AnswerResult = true;
			Quizz.NumberOfRightAnswers++;

			cout << "\nRight Answer :-) \n";
			system("color 2F");
		}
	}

	void GenerateQuestionsList(stQuizz& Quizz)
	{
		for (short Question = 0; Question < Quizz.NumberOfQuestions; Question++)
		{
			Quizz.QuestionsList[Question] = GenerateQuestion(Quizz.OpType, Quizz.QuestionsLevel);
		}
	}

	void PrintQuestionList(stQuizz& Quizz, short Question)
	{
		cout << "Question [" << Question << "/" << Quizz.NumberOfQuestions << "]\n\n";
		cout << Quizz.QuestionsList[Question].Number1 << endl;
		cout << Quizz.QuestionsList[Question].Number2 << " ";
		cout << GetOpTypeSymbol(Quizz.QuestionsList[Question].OpType) << endl;
		cout << "_____________\n";
	}

	void AskAndCorrectQuestionListAnswers(stQuizz& Quizz)
	{
		for (short Question = 0; Question < Quizz.NumberOfQuestions; Question++)
		{
			PrintQuestionList(Quizz, Question);
			Quizz.QuestionsList[Question].PlayerAnswer = ReadPlayerAnswer();
			CorrectTheQuestionAnswer(Quizz, Question);
		}

		Quizz.IsPass = (Quizz.NumberOfRightAnswers >= Quizz.NumberOfWrongAnswers);
	}

	void PrintFinalResult(stQuizz Quizz)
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
		Quizz.QuestionsLevel = ReadQuestionsLevel();
		Quizz.OpType = ReadOpType();

		GenerateQuestionsList(Quizz);
		AskAndCorrectQuestionListAnswers(Quizz);
		PrintFinalResult(Quizz);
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