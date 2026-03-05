/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file is responsible for the game proper 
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

Input Validation

C library - strtol() function. (n.d.). https://www.tutorialspoint.com/c_standard_library/c_function_strtol.htm
C library - atoi() function. (n.d.). https://www.tutorialspoint.com/c_standard_library/c_function_atoi.htm
Parsing of Integers (The GNU C Library). (n.d.). https://www.gnu.org/software/libc/manual/html_node/Parsing-of-Integers.html#:~:text=The%20atoi%20function%20is%20also%20considered%20obsolete%3B%20use%20strtol%20instead.&text=const%20char%20*%20string%20


Others:

Global pointer to local pointer array. (n.d.). Stack Overflow. https://stackoverflow.com/questions/41421168/global-pointer-to-local-pointer-array
Goyal, S. (2024, September 13). Constant In C | Types, Syntax, Uses (Explained With Examples). https://unstop.com/blog/constant-in-c#:~:text=The%20rules%20for%20defining%20constants,int%2C%20const%20float%2C%20etc.

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

/*This function implements the entire game. It makes sure that the questions asked in 1 game are unique, and then implements the main rounds and jackpot rounds. 
Game starts depending on number of players chosen by the user

@param nNumOfPlayers is either 1 or 2, a parameter to determine how many players playing in the round
*/

	StartGame (int nNumOfPlayers) { 
	
	srand(time(NULL)); // seed randomizer, makes sure that randomness applies each time
	int nEndgame = 1; //variable to stop functions when players decide to end during a round
	int nGameQuestions [10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1}; //This function is where the questions are stored, each elements inside the array is -1 because i is initially set to 0
	
	/*This function makes sure that questions wont repeat in the game, it populates and randomizes the questions for the main and jackpot round, it needs the 
	question array parameter to perform
	Note: Before the game starts, randomized questions are already set in each index of the array
	
	@param nGameQuestions is the array where the numbers are stored and a list to pick from to determine what question will be displayed each round

	*/
	
	PopulateMainAndJackpot(nGameQuestions); 
	
	/*This function displays and asks the 5 questions in the main round, displays answers, asks for answer, determines points and determines round and game winner, 
	needs number of players, question array and variable to determine if game is ended
	
	Precondition: nEndgame is either 1 or 0 with 1 continuing the game and 0 ending the game
	
	@param nNumOfPlayers is either 1 or 2, a parameter to determine how many players playing in the round
	@param nGameQuestions is the array where the numbers are stored and a list to pick from to determine what question will be displayed each round
	@param nEndgame is to stop functions when players decide to end during a round
	*/

	MainRound(nNumOfPlayers,nGameQuestions, &nEndgame); 
	
	/*This function displays and asks the 5 questions in the jackpot round, displays answers, asks for answer, determines points of player and sees if player got more 
	than 150 points. If end game was selected in the main round, the jackpot round function does not implement. It will need the question array and number of players is set to 1.
	
	@param nGameQuestions is the array where the numbers are stored and a list to pick from to determine what question will be displayed each round
	@param nNumOfPlayers set to 1, since jackpot round needs only one player 
	
	*/
	
	if (nEndgame != 0) JackpotRound(1, nGameQuestions); 
	
	//Game finished
}

/*This function will run the main round whether player 1 or player 2 is selected. This function loops the entire round 5 times where it asks a question,
displays and creates the answers per question, checks if player 1 or player 2 and gets their input, processes their answer and points and if
player 1 or player 2 goes first and determines the winner of the game 

Precondition: nEndgame is either 1 or 0 with 1 continuing the game and 0 ending the game

@param nNumOfPlayers is either 1 or 2, a parameter to determine how many players playing in the round
@param nQuestions is the array where the numbers for the quesrions are stored and a list to pick from to determine what question will be displayed each round
@param nEndgame is a parameter to stop the round from displaying a winner and ends the round when one of the players wants to end the game.

*/

MainRound(int nNumOfPlayers, int nQuestions [10], int *nEndgame){ 
	
	int i=0; //set as 0 to loop through the question array starting from 1
	int nAnswers[4]; //4 randomized answers stored in this array each round
	int nPoints[4]; //4 randomized points stored in this array (points are all added up to 100)
	int nPlayer1Answer, nPlayer2Answer; //selected answer of player 1 or player 2
	int nOverallAnswer1, nOverallAnswer2; //Added up points and overall points of player 1 and 2
	nOverallAnswer1 = 0; nOverallAnswer2 = 0;
	int nFirstAnswer = 1; //This variable determines which player should go first next round depending on which player won the last round
	
	
	printf("\n--- %d PLAYER GAME MODE ---\n", nNumOfPlayers); //prints whether player 1 or player 2
	
	do{
		//Function that gets a question from the array and displays the question
		
		AskQuestion(nQuestions[i], i); 
		
		/*Function first gets the index or question then gets the randomized range of values for the question
		+1 was done to the Questions array to associate one-to-one with the answer range values*/
		
		CreatePossibleAnswers(nQuestions[i]+1, nAnswers); 
		
		// This function prints the 4 answer options
		
		printAnswers(nQuestions[i]+1, nAnswers); 
		
		//This function determines whether game mode is 1 player or 2 players and also determines which player goes first
		
		AskAnswer1or2Player(&nPlayer1Answer, &nPlayer2Answer, nAnswers, nFirstAnswer, nNumOfPlayers); 
		
		/*This function creates points, match the point for the answer, check if top answer
		process the answer returns either 1 or 2 which represent which player won the round and answers first next round*/
		
		nFirstAnswer = ProcessTheAnswer(nPlayer1Answer, nPlayer2Answer, nAnswers, nPoints, nNumOfPlayers, *nEndgame); 
		
		// This function adds up the points and gets the overall of each player stored in the overall 
		
		addPoints(nPlayer1Answer, nPlayer2Answer, &nOverallAnswer1, &nOverallAnswer2, nAnswers, nPoints, nNumOfPlayers); 
		
		printf("\n\n%42s %d\n","Player 1 overall points:", nOverallAnswer1); //Prints player 1's overall, "%42s" is implemented to centralize the string.
		
		/*Prints overall of second player only if it is a 2 player gamemode, "%42s" is implemented to centralize the string. 
		"%42s" is implemented to centralize the string.*/
		
		if (nNumOfPlayers==2) printf("\n%42s %d\n","Player 2 overall points:", nOverallAnswer2); 
		i++; 
		
	}while(nPlayer1Answer !=0 && nPlayer2Answer != 0 && i<5); //Loops for 5 rounds, if any of the players choose 0, it ends the round 
	if (nPlayer1Answer == 0 || nPlayer2Answer == 0) *nEndgame = 0; //This condition makes end game turn to 0 if any of the players choose 0 to not implement the jackpot round
	if (nEndgame != 0){ 
		if (i == 5) GameWinner(nOverallAnswer1, nOverallAnswer2, nNumOfPlayers); //If players don't end the game and 5 rounds have been played, a winner for the main round and jackpot round player is determined
	}
} 

/*

This function displays and asks the 5 questions in the jackpot round, displays answers, asks for answer, determines points of player and sees if player got more 
than 150 points. If end game was selected in the main round, the jackpot round function does not implement. It will need the question array and number of players is set to 1.

@param nNumOfPlayers set to 1, since jackpot round needs only one player 
@param nQuestions is the array where the numbers for the quesrions are stored and a list to pick from to determine what question will be displayed each round

Number of players and the question list are the parameters needed to run the function
since questions should not be repeated. Number of players parameter will always be set to 1 since 1 player is only playing.

*/

JackpotRound(int nNumOfPlayers, int Questions [10]){ 

	int i=5; //i starts at 5 since in the questions array, 0-4 is already occupied with asked questions that we don't want to repeat. 
	int nAnswers[4]; //4 randomized answers stored in this array each round
	int nPoints[4]; //4 randomized points stored in this array (points are all added up to 100)
	int nPlayer1Answer; //selected answer of player 1 
	int nOverallAnswer1, nOverallAnswer2; //Added up points and overall points of player 1 and 2
	nOverallAnswer1 = 0; nOverallAnswer2 = 0; nPlayer1Answer = 0;
	int nJackpot = 1; //variable to determine that program is in the jackpot round

	printf("\n--- JACKPOT ROUND ---\n");
	 do{
	 	
	 	/*Function that gets a question from the array and displays the question, - 5 is done to i so that when it enters 
        the function, the question counter can go back to 1*/
        
        AskQuestion(Questions[i], i - 5); 
        
        /*Function first gets the index or question then gets the randomized range of values for the question,
		+1 was done to the Questions array to associate one-to-one with the answer range values*/
		
        CreatePossibleAnswers(Questions[i] + 1, nAnswers); 
		
        printAnswers(Questions[i]+1, nAnswers); // This function prints the 4 answer options
        nPlayer1Answer = AskAnswer(nAnswers, 1, nJackpot); //This function gets the input of the player and returns the value and stores it onto the variable
        ProcessTheAnswer(nPlayer1Answer, 0, nAnswers, nPoints, 1); /*This function creates points, match the point for the answer, check if top answer*/
		addPoints(nPlayer1Answer, 0, &nOverallAnswer1, &nOverallAnswer2 , nAnswers, nPoints, 1); // This function adds up the points and gets the overall of each player stored in the overall variables
		printf("\n\n%42s %d\n","Player 1 overall points:", nOverallAnswer1); //Prints player 1's overall, "%42s" is implemented to centralize the string.
        
        i++;
    }while (nPlayer1Answer != 0 && i <= 9); //Loops for 5 rounds, if player chooses 0, it ends the round 
    
    //checks if player got more than 150 points and wins or loses the jackpot round 
	if (nOverallAnswer1 >= 150 && nPlayer1Answer != 0)
	printf("\nCongrats! You win the jackpot round!\n");

	else if (nOverallAnswer1 < 150 && nPlayer1Answer != 0)
	printf("\nSorry! You lost the jackpot round!\n");
}	

/*

This function gets the question index, provides the question counter or number and then prints the question

@param nQuestionCounter is a parameter to determine what the question number is already in the round
@param nQuestionID is the index given where it stores a certain question in the questions array


*/

AskQuestion(int nQuestionID, int nQuestionCounter){ // Parameters are the question index to determine what question to display and the question number
	printf("\nQUESTION # %d\n", nQuestionCounter + 1);  //Question counter is added with plus 1 to display numbers 1-5 instead of 0-4 since i starts at 0
	printf("We surveyed 100 people and asked:\n");
	printQuestion(nQuestionID); //Prints the question depending on the set index
}

/*

This function checks if input is for player 1 or player 2 and which player goes first 

@param nFirstAnswer value is 1 or 2, it determines which player is asked first next round after who won last round
@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nAnswers is the list of array to determine if the answer repeats
@param nNumOfPlayers is the number of players in the round.

*/

AskAnswer1or2Player(int *nPlayer1Answer, int *nPlayer2Answer, int nAnswers[4], int nFirstAnswer, int nNumOfPlayers){

	if (nNumOfPlayers == 1){ //if 1 player, it asks only for player 1's answer
	*nPlayer1Answer = AskAnswer(nAnswers, 1, 0);
}

	if (nNumOfPlayers == 2){ //if 2 player, it checks first who answers first based on last round, then it asks for their input
		
		if (nFirstAnswer == 1){ //Player 1 goes first 
			
			*nPlayer1Answer = AskAnswer(nAnswers, nFirstAnswer, 0); //AskAnswer function is called to retrieve the player's answer
		
			do{
				*nPlayer2Answer = AskAnswer(nAnswers, 2, 0);
			
			}while ((*nPlayer1Answer == *nPlayer2Answer) && (*nPlayer1Answer != 0 && *nPlayer2Answer != 0)); //This makes sure that player 1 and player 2 answers are not the same except when they want to end the game
			
		}
		if (nFirstAnswer == 2){ //Player 2 goes first due to winning last round 
			*nPlayer2Answer = AskAnswer(nAnswers,nFirstAnswer, 0);
		
			do{
				*nPlayer1Answer = AskAnswer(nAnswers,1, 0);
				
			}while ((*nPlayer1Answer == *nPlayer2Answer) && (*nPlayer1Answer != 0 && *nPlayer2Answer != 0));
	
		}
	}
	
}

/*
This function asks for the input of any player at any round, it is also an input checker where it checks
if input of the player is valid, it returns the answer of a player

@param nAnswer[4] - to check if input is within the choices
@param nFirstAnswer - to check and display if player 1 or 2 goes first
@param IfJackpot - to check if input display is for main round (0) or for jackpot round (1)

returns the answer of the player's input
*/

int AskAnswer(int nAnswer[4], int nFirstAnswer, int nIfJackpot){ 
	char cStoreStringAnswer [10]=""; //variable for getting the string input of the player (limited to 10 characters)
	char *cIntegerDetector; //a pointer to point out the characters in the players input (will be used for input validation)
	int nConvertedAnsOfPlayer; //player's answer stored here 
	do{
	
		if(nIfJackpot ==1){ //If jackpot round
			printf("\n");
			printf("Main round winner, choose your answer (Press \"0\" to end game): ");
			
				scanf("%s", &cStoreStringAnswer); //scans inputted string and stores in the string array	
				
				/*strtol or string to long converts string into a long integer by using the intergerdetector pointer to
				go through the string array and checks if it is an integer, 10 is the base of the value 
				10 - decimal 2 - binary 16 - hexadecimal */
				
				nConvertedAnsOfPlayer = strtol(cStoreStringAnswer, &cIntegerDetector, 10); 
				
				/*If there is a character in the string, then it is not equal to "'\000'"
				therefore not a valid integer input. 
				'\000' is a null character at the end of the string if the entire string or input are integers.
				The pointer points to  \000 if there is no character to be seen, hence if the pointer is equal to 
				\000, it means that the input is all integers*/
			
				if (*cIntegerDetector != '\000') 
					printf("Not a valid integer input!\n");	
		}
		
		else if(nIfJackpot !=1 ){//If main round
		
			printf("\n");
			printf("Player %d, choose your answer (Press \"0\" to end game): ", nFirstAnswer);
			
				scanf("%s", &cStoreStringAnswer);		
				nConvertedAnsOfPlayer = strtol(cStoreStringAnswer, &cIntegerDetector, 10); 
			
				if (*cIntegerDetector != '\000')
					printf("Not a valid integer input!\n");	
		}
	// this while loop will keep asking for input if input of player is not an integer or if it is not one of the options to choose from, if 0 is selected, it will end loop and game
	}while ((*cIntegerDetector != '\000') || ( nConvertedAnsOfPlayer != 0 && nConvertedAnsOfPlayer != nAnswer[0] && nConvertedAnsOfPlayer != nAnswer[1] && nConvertedAnsOfPlayer != nAnswer[2] && nConvertedAnsOfPlayer != nAnswer[3]));
	
	return nConvertedAnsOfPlayer; 
	
	
}

/*
This function processes the answer given by the player, it generates points per answer, prints the points of each answer and points of players,
determines if players got the top answer and returns a round winner

@param nPlayer1Answer is the answer of the FIRST PLAYER (THERE'S ALWAYS A FIRST PLAYER)
@param nPlayer2Answer is the answer of the SECOND PLAYER if number of players are 2, THIS IS ONLY USED IF nNumOfPlayers IS 2.
@param nAnswers[4] is the list of array to determine if the answer repeats
@param points[4] - stores the points for each index (0-3) 
@param nNumOfPlayers is the number of players in the round.
@param nEndgame is a parameter to stop the round from displaying a winner and ends the round when one of the players wants to end the game.

returns either 1 which means player 1 won the round or 2 which means player 2 won the round
*/

int ProcessTheAnswer(int nPlayer1Answer, int nPlayer2Answer, int nAnswers[4], int nPoints[4], int nNumOfPlayers, int nEndgame){
	
	generatePoints(nPoints); //generates the points first within each index of the points array
	printPoints(nPoints, nAnswers); //This function prints the points within each answer
	printPlayerPoints(nPlayer1Answer, nPlayer2Answer, nAnswers, nPoints, nNumOfPlayers); //This Function shows how many points you got for the round
	getTopAnswer(nPoints); // Gets the top answer within the point index with the top answer as the return value
	printf("\nTop Answer points is: %d\n", getTopAnswer(nPoints)); // prints top answer and its points
	printIfTopAnswer(nPlayer1Answer, nPlayer2Answer, nAnswers, nPoints); //Prints if you got the top answer
	
	return RoundWinner(nPlayer1Answer, nPlayer2Answer, nAnswers, nPoints, nEndgame); // decides who won the round

}







