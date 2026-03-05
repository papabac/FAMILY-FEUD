/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file is responsible for all of the functions relating to the points in the project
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


/*
This function generates points in each index of the points array. All 4 points add up to 100
In this function, it loops through the points array and provides points for each index of the
function. 

@param nPoints[4] - stores the points for each index (0-3) 

*/

void generatePoints(int nPoints[4]){
	
	int nSum, i;
	nSum = 0;
	
	for (i = 0; i < 3; i++){
		nPoints[i] = rand() % ((100 - nSum) + 1); //100-sum is implemented so that points will be randomized with each Answer but makes sure that it is added up to 100
		nSum += nPoints[i]; //sum of each points to prevent randomization exceeding over or under 100
	}
	nPoints[i] = 100 - nSum; //the last index and points value is whats left to add all the points up to 100

}

/*
This function gets the top Answer through checking which points among the array is the highest then 
returns the top points 

@param nPoints[4] - stores the points for each index (0-3) 

returns the top answer value
*/

int getTopAnswer(int nPoints[4]){
	
	int i, j, nTop;
	nTop = 0;
	
	for (i = 3; i>= 0; i--){
		if (nPoints[i] >= nTop){//loops through array and checks if that value is greater than the current top until loop ends
			nTop = nPoints[i];
		}
		
	}
	return nTop;	
}


/*

This function prints all 4 points of the 4 Answers, parameters needed are the nAnswers and points array where values are stored

@param nAnswers[4] is the list of array to determine if the answer repeats
@param nPoints[4] - stores the points for each index (0-3) 

*/

void printPoints(int nPoints[4], int nAnswer[4])
{
	printf("\n%25d = %d points\n%25d = %d points\n%25d = %d points\n%25d = %d points\n", nAnswer[0], nPoints[0], nAnswer[1], nPoints[1], nAnswer[2], nPoints[2], nAnswer[3], nPoints[3]);
	
}

/*
This function prints the points of each player 

Precondition: nNumOfPlayers is either 1 or 2

@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nAnswers[4] is the list of array to determine if the answer repeats
@param nPoints[4] - stores the points for each index (0-3) 
@param nNumOfPlayers is the number of players in the round.

*/

void printPlayerPoints(int nPlayer1Answer, int nPlayer2Answer, int nAnswer[4], int nPoints[4], int nNumOfPlayers){
	
	int i;
	
	if (nNumOfPlayers == 1){ //if 1 player mode, it only shows player 1's score
		for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswer[i]) /*first checks what answer player chose and with whatever answer that is, is associated with 
		how many points the answer got which is the player's points*/
			printf("\nPlayer 1, your Points for the round: %d\n", nPoints[i]);	
		}
	}
		
	if (nNumOfPlayers == 2){ //if 2 player mode, it shows player 1's and player 2's score
		for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswer[i]) 
			printf("\nPlayer 1, your Points for the round: %d\n", nPoints[i]);	
		}
		
		for (i = 0; i <= 3; i++){
		if (nPlayer2Answer == nAnswer[i])
			printf("\nPlayer 2, your Points for the round: %d\n", nPoints[i]);	
	}
	
	}
}
/*
This function prints if the player got the top Answer 

@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nAnswer[4] is the list of array to determine if the answer repeats
@param nPoints[4] - stores the points for each index (0-3) 

*/

void printIfTopAnswer(int nPlayer1Answer, int nPlayer2Answer, int nAnswer[4], int nPoints[4]){
	
	int i, nStopper;
	nStopper = 0; // variable to stop printing two strings saying each player got the top answer
	
	for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswer[i]){/*first checks what answer player chose and with whatever answer that is, is associated with 
		how many points the answer got which is the player's points*/
			if (nPoints[i] == getTopAnswer(nPoints)){//If the points the player got is equal to the top answer gotten from the function, it prints player got top answer
				printf("\nCongrats! You got the top answer player 1!\n");
				nStopper = 1;
			}
		}	
	}
	if (nStopper != 1){

		for (i = 0; i <= 3; i++){
			if (nPlayer2Answer == nAnswer[i]){
				if (nPoints[i] == getTopAnswer(nPoints)){
					printf("\nCongrats! You got the top answer player 2!\n");
				}
			}	
		}
	}
	
}
/*
This function determines the round winner

Precondition: nNumOfPlayers is either 1 or 2
Precondition: nEndgame is either 0 or 1 (1 being continue game and 0 being end game

@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nAnswers[4] is the list of array to determine if the answer repeats
@param points[4] - stores the points for each index (0-3) 
@param nNumOfPlayers is the number of players in the round.
@param nEndgame is a parameter to stop the round from displaying a winner and ends the round when one of the players wants to end the game.

returns returns 1 to signify player 1 won the round or 
		returns 2 to signify player 2 won the round
*/

int RoundWinner(int nPlayer1Answer, int nPlayer2Answer, int nAnswer[4], int nPoints[4], int nNumOfPlayers, int nEndgame){
	int i, nPlayer1Points, nPlayer2Points;

	for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswer[i])/*first checks what answer player chose and with whatever answer that is, is associated with 
		how many points the answer got which is the player's points*/
		nPlayer1Points = nPoints[i];	
	}
	
	for (i = 0; i <= 3; i++){
		if (nPlayer2Answer == nAnswer[i])
		nPlayer2Points = nPoints[i];	
	}
		
	if (nNumOfPlayers == 2 && nEndgame != 0){ /*if it is 2 player mode and game was not ended, it checks who got the higher points and won the round*/
		if(nPlayer1Points >nPlayer2Points)
		printf("\nPlayer 1 wins!\n");
		
		if(nPlayer1Points < nPlayer2Points)
		printf("\nPlayer 2 wins!\n");
		
		if(nPlayer1Points == nPlayer2Points)
		printf("\nTie!\n");
	}	
	
		if (nPlayer1Points >= nPlayer2Points){
			return 1; //returns 1 to signify player 1 won the round
		}
		
		else if (nPlayer2Points >= nPlayer1Points){
			return 2;
		} //returns 2 to signify player 2 won the round
	
}
/*
This function determines the game winner, function applies only for 2 player game mode

Precondition: nNumOfPlayers is either 1 or 2

@param nNumOfPlayers is the number of players in the round.
@param nOverallAnswer1 is the added up points and overall points of player 1
@param nOverallAnswer2 is the added up points and overall points of player 2
*/

void GameWinner(int nOverallAnswer1, int nOverallAnswer2, int nNumOfPlayers){
	if (nNumOfPlayers == 2){
		if (nOverallAnswer1 > nOverallAnswer2){
		
			printf("\n\n%63s\n", "Player 1 wins the game! You will play the jackpot round!");
		}
			
		else if (nOverallAnswer2 > nOverallAnswer1){
			printf("\n\n%63s\n", "Player 2 wins the game! You will play the jackpot round!");	
		}
			
		else if (nOverallAnswer2 == nOverallAnswer1){
			printf("\n\n%63s\n", "Player 2 wins the game! You will play the jackpot round!");
			
		}

	}
}

/*

This function adds all the points up each round and saves it in the overall variable to later determine who won the game

Precondition: nNumOfPlayers is either 1 or 2

@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nOverallAnswer1 is the added up points and overall points of player 1
@param nOverallAnswer2 is the added up points and overall points of player 2
@param nAnswers[4] is the list of array to determine if the answer repeats
@param points[4] - stores the points for each index (0-3) 
@param nNumOfPlayers is the number of players in the round.

*/

void addPoints(int nPlayer1Answer, int nPlayer2Answer, int *nOverallAnswer1, int *nOverallAnswer2, int nAnswers[4], int nPoints[4], int nNumOfPlayers){
	
	int nPlayer1Points, nPlayer2Points, i;
	nPlayer1Points = 0; nPlayer2Points = 0;
	
if (nNumOfPlayers == 1){
	
	for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswers[i]){/*first checks what answer player chose and with whatever answer that is, is associated with 
		how many points the answer got which is the player's points*/
			nPlayer1Points = nPoints[i];
		}			
	}
}
if (nNumOfPlayers == 2){
	
	for (i = 0; i <= 3; i++){
		if (nPlayer1Answer == nAnswers[i]){
			nPlayer1Points = nPoints[i];//stores player 1's points
		}			
	}

	for (i = 0; i <= 3; i++){
		if (nPlayer2Answer == nAnswers[i]){
			nPlayer2Points = nPoints[i]; //stores player 2's points
		}			
	}
}
	*nOverallAnswer1 += nPlayer1Points; //points gotten is then added to the overall points of each player as each round goes on 
	*nOverallAnswer2 += nPlayer2Points;
	
}



	

