/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/
#include <time.h>

TestCheckIfExisting(){
	int nReturn; 
	int nNum = 11;
	int nNumArray[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	
	nReturn = CheckIfExisting(nNum, nNumArray);
	
	printf("%d", nReturn);
	
}

TestRandomOperandsAndOperators(){
	
	srand(time(NULL));
	
	int x, y, z;
	x = RandomOperandsAndOperators();
	y = RandomOperandsAndOperators();
	z = RandomOperandsAndOperators();
	
	printf("%d, %d, %d", x, y, z);
}

TestGetTopAnswer(){

	int array1[4]={30, 29, 10, 0};
	int array2[4]={10, 6, 10, 4};
	int array3[4]={2, 100, 20, 40};
	
	int x = getTopAnswer(array1);
	int y = getTopAnswer(array2);
	int z = getTopAnswer(array3);
	
	printf("array 1 highest points: %d\n", x);
	printf("array 2 highest points: %d\n", y);
	printf("array 3 highest points: %d\n", z);


} 

TestCreatePossibleAnswers(){
	
	srand(time(NULL));
	int nIndex = 5;
	int nOptionAnswers[4];
	CreatePossibleAnswers (nIndex, nOptionAnswers);
	
	printf("Question %d generated answers\n", nIndex);
	printf("\nOption 1: %d\n", nOptionAnswers[0]);
	printf("Option 2: %d\n", nOptionAnswers[1]);
	printf("Option 3: %d\n", nOptionAnswers[2]);
	printf("Option 4: %d\n", nOptionAnswers[3]);
}

TestPopulateMainAndJackpot(){
	
	srand(time(NULL));
	
	int nTestArray[10];
	int i;
	
	PopulateMainAndJackpot(nTestArray);
	
	for(i =0; i <= 9; i++)
	printf("%d  ", nTestArray[i]);
}

TestAddPoints(){
	
	int nP1answer = 30;
	int nP2answer = 60;
	int nOverall1 = 0; 
	int nOverall2 = 0;
	int nAnswers[4] = {30, 40, 50, 60};
	int nPoints[4] = {10, 20, 30, 40};
	int nNumOfPlayers = 2;
	int i = 0;
	
	do{
		addPoints(nP1answer, nP2answer, &nOverall1, &nOverall2, nAnswers, nPoints, nNumOfPlayers);
	
		printf("Overall of Player 1: %d\n", nOverall1);
		printf("Overall of Player 2: %d\n", nOverall2);
		i++;
	} while (i <= 2);
	
	

}

TestReturnAQuestion(){ 

char * cStringDisplay;

	cStringDisplay = ReturnAQuestion(1);
	printf("%s\n", cStringDisplay);
	
	cStringDisplay = ReturnAQuestion(2);
	printf("%s\n", cStringDisplay);
	
	cStringDisplay = ReturnAQuestion(3);
	printf("%s\n", cStringDisplay);

}

TestGameWinner(){
	
	int nOverall1 = 213;
	int nOverall2 = 0;

GameWinner(nOverall1, nOverall2, 2);

}

TestGeneratePoints(){
	srand(time(NULL));
	int nTestPoints[4];
	int i;
	
	generatePoints(nTestPoints);
	
	for (i = 0; i <= 3; i++){
		
	printf("%d ", nTestPoints[i]);
	
	}

}

TestAskAnswer1or2Player(){
	int x = 4;
	int y = 3;
	int ArrayTest[4]= {4, 3, 2, 1}; 
	
	printf("TEST ASK ANSWER 1 OR 2 PLAYER choose 1-4\n");
	printf("First Ans: 1, 2 players\n");
	AskAnswer1or2Player(&x, &y, ArrayTest, 1, 2); //first ans then num players
	printf("Current Player 1 nAnswer: %d\n Current Player 2 Answer %d\n", x, y);
	printf("First Ans: 2, 2 players\n");
	AskAnswer1or2Player(&x, &y, ArrayTest, 2, 2);
	printf("\nCurrent Player 1 nAnswer: %d\n Current Player 2 Answer %d\n", x, y);
	printf("First Ans: 1, 1 players\n");
	AskAnswer1or2Player(&x, &y, ArrayTest, 1, 1);
	printf("\nCurrent Player 1 nAnswer: %d Current Player 2 Answer %d\n", x, y);
	printf("First Ans: 2, 1 players\n");
	AskAnswer1or2Player(&x, &y, ArrayTest, 2, 1);
	printf("\nCurrent Player 1 nAnswer: %d Current Player 2 Answer %d\n", x, y); 
}

TestAskAnswer(){
	
	int nArrayTest[4]= {4, 3, 2, 1};
	int nPlayerAnswer;
	
	printf("TEST ASK ANSWER choose 1-4\n");
	
	nPlayerAnswer = AskAnswer(nArrayTest, 1, 1);
	printf("Player Answer: %d", nPlayerAnswer);
	
	nPlayerAnswer = AskAnswer(nArrayTest, 2, 1);
	printf("Player Answer: %d", nPlayerAnswer);
	
	nPlayerAnswer = AskAnswer(nArrayTest, 1, 2);
	printf("Player Answer: %d", nPlayerAnswer);
	
	nPlayerAnswer = AskAnswer(nArrayTest, 2, 2);
	printf("Player Answer: %d", nPlayerAnswer);
	
}



TestAskQuestion(){
	
	int i;

	for (i = 0; i<=2; i++)
	AskQuestion(i, i);
}

TestRoundWinner(){
	
	int nP1answer = 3;
	int nP2answer = 4;
	int nOverall1 = 0; 
	int nOverall2 = 0;
	int nAnswers[4] = {1, 2, 3, 4};
	int nPoints[4] = {50, 20, 10, 0};
	int nNumOfPlayers = 2;
	int i = 0;
	int nWinner, nEndgame;
	
	nWinner = RoundWinner(nP1answer, nP2answer, nAnswers, nPoints, nNumOfPlayers, nEndgame);
	printf("Returns: %d", nWinner);
	
}

TestprintPlayerPoints(){
	
	int nP1answer = 50;
	int nP2answer = 60;
	int nOverall1 = 0; 
	int nOverall2 = 0;
	int nAnswers[4] = {30, 40, 50, 60};
	int nPoints[4] = {10, 20, 30, 40};
	int nNumOfPlayers = 2;
	int i = 0;
	int nWinner, nEndgame;
	
	printPlayerPoints(nP1answer, nP2answer, nAnswers, nPoints, nNumOfPlayers);
	
}
/*

TestCheckIfExisting();
printf("\n");
TestRandomOperandsAndOperators();
printf("\n");
TestGetTopAnswer();
printf("\n");
TestCreatePossibleAnswers();
printf("\n");
TestPopulateMainAndJackpot();
printf("\n");
TestReturnAQuestion();
printf("\n");
TestGameWinner();
printf("\n");
TestGeneratePoints();
printf("\n");
TestAddPoints();
printf("\n");
TestRoundWinner();
printf("\n");
TestprintPlayerPoints();
printf("\n");
TestAskQuestion();
printf("\n");
TestAskAnswer1or2Player();
printf("\n");
TestAskAnswer();

*/

	









