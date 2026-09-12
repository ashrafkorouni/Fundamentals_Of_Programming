#pragma once
#include "MathFunctions.h";

namespace DataStructure
{
	struct stQuestion
	{
		int Number1 = 0;
		int Number2 = 0;
		enOpType OpType;
		int PlayerAnswer = 0;
		int CorrectAnswer = 0;
		bool AnswerResult = false;
	};
	struct stQuizz
	{
		stQuestion QuestionList[100];
		short NumbersOfQuestions = 0;
		enOpType OperationType;
		short NumberOfRightAnswers = 0;
		short NumberOfWrongAnswers = 0;
		bool IsPass = false;
	};
}