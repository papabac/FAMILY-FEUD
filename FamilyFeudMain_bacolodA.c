/************************************************************************************************
This is to certify that this project is my own work, based on my personal efforts 
in studying and applying the concepts learned. I have constructed the functions 
and their respective algorithms and corresponding code by myself. The program was run, 
tested, and debugged by my own efforts. I further certify that I have not copied in part 
or whole or otherwise plagiarized the work of other students and/or persons.


Bacolod, Adrian Patrick A., DLSU ID# 12410640
*************************************************************************************************/

/*
Description: This file runs the entire game. It runs the menu of the game.
Programmed by: Bacolod, Adrian S21B
Last modified: November 24, 2024
Version: 1
*/

#include <stdio.h>
#include <stdlib.h>


/*
In this main function, it will loop and run the 3 options in the main menu and exit program if option 3 is chosen. 
*/
 int main() {	

	char cOption; //variable for option selected
	char cBackToMenu; //variable to bring back to menu after selecting how to play
	char cPlayermode; // variable to determine playermode
	int nAftergame; //variable to loop back to main menu after the rounds are played
	
do {

		Mainmenu(); // main menu display
			scanf(" %s", &cOption); //scans if option 1, 2 or 3
	
		while (cOption != '1' && cOption != '2' && cOption != '3'){ // this while loop is the input validation if 1, 2 or 3 is not selected, it will loop until input option is valid.
			if (cOption != '1' && cOption != '2' && cOption != '3'){
				printf("Pick an appropriate option: ");
				scanf(" %s", &cOption);
			}
		}
		
			if(cOption == '1'){ // how to play option
				Howtoplay(); // How to play display
				printf("\nPress 5 to return back to main menu: ");
				scanf(" %s", &cBackToMenu); // goes to main menu display if 5 is selected
					while (cBackToMenu != '5'){ // this while loop is the input validation if 5 is not selected, it will loop until input option is valid.
						printf("Pick an appropriate option: ");
						scanf(" %s", &cBackToMenu);
						}
						
			}
			
			else if(cOption == '2'){ // play game option
				Mode(); // function to choose if 1 or 2 players
				scanf(" %s", &cPlayermode);
				
				while (cPlayermode != '1' && cPlayermode != '2') {// this while loop is the input validation if 1 or 2 is not selected, it will loop until input option is valid.
						printf("Pick an appropriate option: "); 
						scanf(" %s", &cPlayermode);
				}
						
					if (cPlayermode == '1'){	// 1 player game option
						StartGame(1); //Implement the rounds and game for 1 player
						nAftergame = 1; // variable to bring program back to main menu						
					}
						
					if (cPlayermode == '2'){ // 2 player game option
						StartGame(2); //Implement the rounds and game for 2 player
						nAftergame = 1; // variable to bring program back to main menu
												
					}
						
			}
			else if(cOption == '3'){ // game end option
				printf("\nThanks for playing!");
				
			}
	}while (cBackToMenu == '5' && cOption != '3' || nAftergame == 1); //when back to menu is selected, it loops back to the main menu
	//if option 3 is selected, program ends, aftergame is implemented after the rounds to loop back to main menu
	

	 
} 

