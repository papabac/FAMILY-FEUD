/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file is responsible for all of the functions relating to the questions in the project
Programmed by: Bacolod, Adrian S21B
Last modified: November 24, 2024
Version: 1
Acknowledgements: 

Arrays:

W3Schools.com. (n.d.). https://www.w3schools.com/c/c_arrays.php
Array in C Not Holding its value. (n.d.). Stack Overflow. https://stackoverflow.com/questions/64488682/array-in-c-not-holding-its-value
GeeksforGeeks. (2024, October 11). Pass array to functions in C. GeeksforGeeks. https://www.geeksforgeeks.org/how-arrays-are-passed-to-functions-in-cc/
GeeksforGeeks. (2024a, June 28). Return an Array in C. GeeksforGeeks. https://www.geeksforgeeks.org/return-an-array-in-c/
How to convert a string to character array in c (or) how to extract a single char form string? (n.d.). Stack Overflow. https://stackoverflow.com/questions/867979/how-to-convert-a-string-to-character-array-in-c-or-how-to-extract-a-single-cha

Others:

Global pointer to local pointer array. (n.d.). Stack Overflow. https://stackoverflow.com/questions/41421168/global-pointer-to-local-pointer-array
Goyal, S. (2024, September 13). Constant In C | Types, Syntax, Uses (Explained With Examples). https://unstop.com/blog/constant-in-c#:~:text=The%20rules%20for%20defining%20constants,int%2C%20const%20float%2C%20etc.

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>



/*
This function returns a string or question depending on the index set. It sets an index in the QuestionList, each line or each string 
represents a valiue (0-9) if the index meets any of the indices, it will return that specific question. 

Precondition: nIndex is from 0-9 

@param nIndex is the set number to get a question from the list associated with that number

returns a string or question depending on the index set.
*/


const char * ReturnAQuestion(int nIndex){ 
	const char * cQuestionList [10]={ /*This is an array of questions, basically a question list*/
	
	"How many hours of sleep does each student in DLSU get each day?",
	"How much is a student's allowance in a week in DLSU?",
	"What is the perfect age to get married?",
	"How many hours does each student use their phones everyday on average?",
	"How many children would a couple usually like to have in a family?",
	"At what age do people usually get their first job?",
	"How much do students usually have to pay to commute to DLSU?",
	"How many minutes does it take for people to finish eating their food?",
	"How many days do people usually stay on vacation?",
	"How many hours on average does it usually take to finish doing your homework for the day?"
	};
	return cQuestionList [nIndex]; /* depending on what index chosen (0-9), that will be the question given to you
	
	For example: if index is 0, it will return  "How many hours of sleep does each student in DLSU get each day?"*/
}


/*
This function prints a question

Precondition: nIndex is from 0-9 

@param nIndex is the set number to get a question from the list associated with that number

*/


void printQuestion(int nIndex) //index parameter
{
	//cSetIndex is a constant string variable that will print whatever the returned question is
	
	const char * cSetIndex = ReturnAQuestion(nIndex); // depending on what index chosen (0-9) for cSetIndex, that will be the question given to you
	printf("%s\n",cSetIndex);
}

/*
This function will produce a random index to determine the number index which will direct to which question in the question list
*/

int RandomOperandsAndOperators(){
	
	//a b c d are random operands, 4 operands to make 3 operators
	int a, b, c, d;
	int nIndex;
	int x = rand() % 10 + 1; //x is randomized to determine what random expression will be implemented from 1-10
	
	a = rand() % 10; //each operand is randomized from 0-9
	b = rand() % 10;
	c = rand() % 10;
	d = rand() % 10;
	
	//b and c are 0 for error checking (when divided by 0, it produces invalid operation)
	while (b == 0){
		b = rand() % 10;	
	}
	while (c == 0){
		c = rand() % 10;	
	}
	
	switch (x){ //to determine what random expression will be implemented from 1-10
		case 1 : 
		case 2 : 
		case 3 : nIndex = abs((a / b + c * d) % 10); break;
		case 4 : 
		case 5 : 
		case 6 : 
		case 7 : nIndex = abs((a * b / c - d) % 10); break;
		case 8 : 
		case 9 : 
		case 10: nIndex = abs((a * b % c + d) % 10); break;
	
	}
	
	return nIndex; //after performing the random operators with the random operands, it returns an index for the question 

}

/*
This function makes sure that the question number does not repeat again for the round. It stores the question number or index
in the array. It also checks to make sure the number or index is not same with any number in the array.

@param nListQuestions is the array where the numbers for the quesrions are stored and a list to pick from to determine what question will be 
displayed each round
*/

void PopulateMainAndJackpot(int nListQuestions[10]){ 
	
	int x, nValueSet; 
	for(x=0 ; x<10 ; x++){ //loops through the array 10 times
		do{ 
			nValueSet = RandomOperandsAndOperators(); //nValueSet is the number generated from the randomizer (random expression requirement)
						
		}while(CheckIfExisting(nValueSet, nListQuestions)); //checks if number that points to a question in the question list is in the array
		
		nListQuestions[x]=nValueSet; //if index is unique from the array, it stores it in the array and saves index for it
	}
}

/*
This function makes sure that the question number does not repeat again for the round. 
It also checks to make sure the number or index is not same with any number in the array. 

Precondition: nIndex is from 0-9 

@param nQuestionsForTheRound is the array where the numbers for the questions are stored and a list to pick from to determine what question will be 
displayed each round
@param nIndex is the set number to get a question from the list associated with that number

returns 1 if there is a same number in the array and returns 0 if index produced is unique from the array
*/

int CheckIfExisting(int nIndex, int nQuestionsForTheRound[10]){
	
	int i;
	
	for(i = 0; i<= 9; i++){ //loops through 10 items in the array (0-9)
	
		if (nIndex == nQuestionsForTheRound[i]) /*Checks if randomized index is within the array, if within the loop through the array, it returns 1, 
		it means theres a same number in the index of that array and need to randomize again*/
		return 1;
	}
	
	return 0; //If no similar number, it returns 0 to break loop in PopulateMainAndJackpot() which then stores the number in the array
	
}
