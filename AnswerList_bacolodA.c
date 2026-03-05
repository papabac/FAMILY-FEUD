/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file is responsible for all of the functions relating to the Answers in the project
Programmed by: Bacolod, Adrian S21B
Last modified: November 24, 2024
Version: 1
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
This function generates 4 answer options in one question within a range of values depending on what question index or parameter is set.
It stores the randomized range values Answer into an array with 4 slots (0-3).

Precondition: nQuestionNumber is from 1-10

@param nQuestionNumber determines what question is given to know what range of answer options to be set
@param Answer[4] array that stores the answer options 

For example: "How many hours of sleep does each student in DLSU get each day?" is set as 0 in the index but is the first question
ranges 1-10 will be applied for that question

1, 4, 9 ranges from 1-10
2 ranges from 500-2500 with +500 increment
3 ranges from 25-35
5, 10 ranges from 1-5
6 ranges from 15-25
7 ranges from 50-250 with + 50 increment
8 ranges from 10 - 60 with + 10 increment
*/

void CreatePossibleAnswers (int nQuestionNumber, int nAnswer[4] ){ //parameters are index set for question and array where Answers will be stored
	
	if (nQuestionNumber == 1 || nQuestionNumber == 4 || nQuestionNumber == 9){ 
		do
		{
			nAnswer[0] = rand() % 10 +1; //each array index from 0-3 contains an Answer stored and are given a randomized value within the set range
			nAnswer[1] = rand() % 10 +1;
		} while (nAnswer[0] == nAnswer[1]); //these while statements make sure that Answers are not repeated within the options
			
		do
		{
			nAnswer[2] = rand() % 10 +1;
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = rand() % 10 +1;
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);	
			
				
			
	}
	if (nQuestionNumber == 2){
	 	do
		{
			nAnswer[0] = (rand() % 5 + 1) * 500; 
			nAnswer[1] = (rand() % 5 + 1) * 500;
		} while (nAnswer[0] == nAnswer[1]);
			
		do
		{
			nAnswer[2] = (rand() % 5 + 1) * 500;
				
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 5 + 1) * 500;
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
			
				
	}
	if (nQuestionNumber == 3){
		do
		{
			nAnswer[0] = (rand() % 10 + 1) + 25;
			nAnswer[1] = (rand() % 10 + 1) + 25;
		} while (nAnswer[0] == nAnswer[1]);
			
		do
		{
			nAnswer[2] = (rand() % 10 + 1) + 25;
				
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 10 + 1) + 25;
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
			
				
	}
	if (nQuestionNumber == 5 || nQuestionNumber == 10){
		do
		{
			nAnswer[0] = (rand() % 5 + 1);
			nAnswer[1] = (rand() % 5 + 1);
				
		} while (nAnswer[0] == nAnswer[1]);
			
		do
		{
			
			nAnswer[2] = (rand() % 5 + 1);
				
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 5 + 1);
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
			
				
	}
	
	if (nQuestionNumber == 6){
		do
		{
			nAnswer[0] = (rand() % 10 + 1) + 15;
			nAnswer[1] = (rand() % 10 + 1) + 15;
		} while (nAnswer[0] == nAnswer[1]);
		
		do
		{
			nAnswer[2] = (rand() % 10 + 1) + 15;
			
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 10 + 1) + 15;
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
			
				
	}
	if (nQuestionNumber == 7){
		do
		{
			nAnswer[0] = (rand() % 5 + 1) * 50;
			nAnswer[1] = (rand() % 5 + 1) * 50;
		} while (nAnswer[0] == nAnswer[1]);
			
		do
		{
			nAnswer[2] = (rand() % 5 + 1) * 50;
				
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 5 + 1) * 50;
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
			
				
	}
	if (nQuestionNumber == 8){
		
		do
		{
			nAnswer[0] = (rand() % 6 + 1) * 10;
			nAnswer[1] = (rand() % 6 + 1) * 10;
		} while (nAnswer[0] == nAnswer[1]);
			
		do
		{
			nAnswer[2] = (rand() % 6 + 1) * 10;
				
		} while (nAnswer[2] == nAnswer[1] || nAnswer[2] == nAnswer[0]);
			
		do
		{
			nAnswer[3] = (rand() % 6 + 1) * 10;
			
		} while (nAnswer[3] == nAnswer[0] || nAnswer[3] == nAnswer[1] || nAnswer[3] == nAnswer[2]);
				
	}

}

/*
This function This function prints the 4 Answers

Precondition: nQuestionNumber is from 1-10

@param nQuestionNumber gives an index that determines what question is given to know what range of answer options to be set
@param nOptions[4] array that stored the answer options
*/

void printAnswers(int nQuestionNumber, int nOptions[4]){


	printf("\n%30d\n\n%30d\n\n%30d\n\n%30d\n", nOptions[0], nOptions[1], nOptions[2], nOptions[3]); //%30d is there to centralize the options
	
}





