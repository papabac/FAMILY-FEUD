/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file is responsible for all menu displays 
Programmed by: Bacolod, Adrian S21B
Last modified: November 24, 2024
Version: 1
Acknowledgements: ‹list of sites or borrowed libraries and sources›]
*/

#include <stdio.h>
#include <stdlib.h>

/*
This function serves as the main menu of the entire game 
*/

void Mainmenu(){
		
	printf("\n******************************************\n");
	printf("\n       WELCOME TO FAMILY FEUD!\n");
	printf("\n         --- MAIN MENU ---\n");
	printf("\n           1] How to play\n");
	printf("           2] Play game\n");
	printf("           3] Quit\n");
	printf("\n******************************************\n");
	printf("\nSelect an option (1, 2, 3): ");
	
}

/*
This function prints the how to play 
*/

void Howtoplay(){
	
	printf("                                     --- HOW TO PLAY ---\n");
	printf("\n1. The game consists of 5 questions in the main round.\n");
	printf("2. Players take turns anwering each question. The winner of last round will go first in choosing their answer next round.\n");
	printf("3. Each question has 4 possible answers, and each answer has points associated with it.\n");
	printf("4. The player with the highest score after 5 questions will move to the jackpot round.\n");
	printf("5. In the jackpot round, the winner will answer 5 random questions and must score 150 points or more to win the jackpot.\n");
}

/*
This function prints the player mode design 
*/

void Mode(){
	
	printf("\n--- CHOOSE YOUR PREFERRED MODE TO BEGIN THE GAME ---\n");
	printf("\n1] One Player\n");
	printf("2] Two Players\n");
	printf("\nSelect an option (1, 2): ");
}

	
	
