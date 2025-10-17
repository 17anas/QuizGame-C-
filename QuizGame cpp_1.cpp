#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
void show_record() // shows the highest cash prize won by a particular user.
{

}
void reset_score()// to reset the highest score / cash prize to default.
{
	
}
void help()// help menu with game summary and rules .
{
	
}
void edit_score(float , char[])// adds the current cash prize won to the previous one upon giving the right answer to a question.
{
	
}

int main ()//start of main fonction.
{
	system("color 2f");
	int countr , r , r1 , count , i , n ;
	float score;
	char choice;
	char playername[20];
	mainhome:
	system("cls");
	printf("Anas \n\n\n");
	
	printf("\n\n\t\t\t  Welcome To The Game");
	printf("\n\t\t___________________________________________");
	printf("\n\n\t\t\t BECOME A MILLIONAIRE !!!!!    ");
	printf("\n\t\t___________________________________________");
	printf("\n\t\t > Press S to Start the Game ");
	printf("\n\t\t > Press V to View the Highest Score ");
	printf("\n\t\t > Press R to Reset Score ");
	printf("\n\t\t > Press H for Help ");	
	printf("\n\t\t > Press Q to Quit ");
	printf("\n\n\t\t > Enter Your Choice : ");
	
	choice=toupper(getch());
	if(choice=='V')
	{
		show_record();
		goto mainhome ;
	}
	else if (choice=='H')
	{
		help();
		getch();
		goto mainhome ;
	}
	else if (choice=='R')
	{
		reset_score();
		getch();
		goto mainhome ;
	}
	
	else if (choice=='S')
	{
		system("cls");
		
		printf("\n\n\n\n\n\n\n\n\n\n\t\t\t Resister Your Name : ");
		gets(playername);
		
		system("cls");
		printf("\n --------------------  Welcome %s to C Program Quiz Game ------------------------",playername);
		printf("\n\n\n\n Here Are Few Tips For You.");
		printf("\n ---------------------------------------------------------------------- ");
		printf("\n >> There are 2 rounds in this Quiz Game , WARMUP ROUND & CHALLENGE ROUND");
		printf("\n >> In warmup round you will be asked a total of 3 questions to test your");
		printf("\n    general knowledge. You are eligible to play the game if you give atleast 2");
		printf("\n    right answers, otherwise you can't proceed further to the Challenge Round.");
		printf("\n >> Your Game Starts With CHALLENGE ROUND. In This Round You Will be Asked a");
		printf("\n   Total of 10 Questions. Each Right Answer Will Be Awarded $100,000!");
		printf("\n   By This Way You Can Win Upto ONE MILLION Cash Prize!!!!.........");
		printf("\n >> You Will Be Given 4 Options And You Have To Press A, B, C or D for the");
		printf("\n   Right Option.");
		printf("\n >> You Will Be Asked Questions Continuously, Till Right Answers Are Given");
		printf("\n  >> No Negative Marking For Wrong Answers!");
		printf("\n\n\t!!!!!!!!!!!!!!!! ALL THE BEST !!!!!!!!!!!!!!!!");
		printf("\n\n\n Press Y To Start The Game! \n");
		printf("\n Press Any Other Key To Return To The Main Menu!");
		if(toupper(getch())=='Y')
		{
			goto home;
		}
		else
		{
			goto mainhome;
			system("cls");
		}
		home:
			system("cls");
			count=0;
			for(i=1;i<=3;i++)
			{
				system("cls");
				r1=i;
				
				switch(r1)
				{
					case 1 :
						printf("\n\n What is the capital City of Morocco?");
						printf("\n\nA.Alger\t\tB.Tripoli\n\nC.Rabat\t\tD.Cairo");
						if(toupper(getch())=='C')
						{
							printf("\n\n Correct!!!");
							count++;
							getch();
							break;
						}
						else
						{
							printf("\n\n Wrong!! The Correct Answer is C.Rabat");
						}
					case 2:
						{
							printf("\n\n What is the best School in The World?");
							printf("\n\nA.ENMIG\t\tB.ENMIG.\n\nC.ENMIG\t\tD.ENMIG");
							if(toupper(getch())=='A')
							{
								printf("\n\n WITHOUT EMOTION!");
								count++;
								getch();
								break;
							}
							else if(toupper(getch())=='B')
							{
								printf("\n\n ARE YOU SURE, FOCUS WELL!");
								count++;
								getch();
								break;
							}
							else
								printf("\n\n Correct, WE HOPE ACCEPT OUR HUMOR ! HH");
								count++;
								getch();
								break;
							}
						
					case 3 :
						printf("\n\n Who Is The Best Football Team In Morocco ?");
						printf("\n\nA.asFAR\t\tB.RAJA CA\n\nC.Wydad AC\t\tD.RS Berkane");
						if(toupper(getch())=='A')
						{
							printf("\n\n Wrong !You Have No Taste.");
							count++;
							getch();
							break;
						}
						else if(toupper(getch())=='B')
						{
							printf("\n\n Correct !! ");
							count++;
							getch();
							break;
						}
						else if(toupper(getch())=='C')
						{
							printf("\n\n Wrong ! This is a Swimming Club HH. ");
							count++;
							getch();
							break;
						}
						else if(toupper(getch())=='D')
						{
							printf("\n\n Wrong !!");
							count++;
							getch();
							break;
						}
				}
			}
			if(count>=2)
			{
				goto test;
			}
			else
			{
				system("cls");
				printf("\n\nSORRY YOU ARE NOT ELIGIBLE TO PLAY THIS GAME, BETTER LUCK NEXT TIME");
				getch();
				goto mainhome;
			}
			test:
				system("cls");
				printf("\n\n\t*** CONGRATULATION %s You are eligible to play the Game ***",playername);
				printf("\n\n\n\n\t!Press any key to Start the Game! ");
				if(toupper(getch())=='p')
				{
					goto game;
				}
				
			game:
				countr=0;
				for(i=1;i<=10;i++)
				{
					system("cls");
					r=i;
					
					switch(r)
					{
						case 1:
							printf("\n\nWhat is the National Game of England?");
							printf("\n\nA.Football\t\tB.Basketball\n\nC.Cricket\t\tD.Baseball");
							if(toupper(getch())=='A')
							{
								printf("\n\nCorrect!!!");
								countr++;
								getch();
								break;
							}
							else
							{
								printf("\n\nWrong!!! The correct answer is A.Football");
								countr++;
								getch();
								break;
							}
						case 2:
						printf("\n\nHow many teams in the Moroccan football championship?");
						printf("\n\nA.12\t\tB.20\n\nC.25\t\tD.16");
						if(toupper(getch())=='D')
						{
							printf("\n\nCorrect!!!");
							countr++;
							getch();
							break;
						}
						else
						{
							printf("\n\nWrong!!! The correct answer is D.16");
							countr++;
							getch();
							break;
							
						}
						case 3:
							printf("\n\nWhat language do the people of Brazil speak?");
							printf("\n\nA.Arabic\t\tB.Portuguese\n\nC.Italian\t\tD.Spanish");
							if(toupper(getch())=='B')
							{
								printf("\n\nCorrect!!!");
								countr++;
							  	getch();
								break;
							}
							else
							{
								printf("\n\nWrong!!! The right answer is B.Portuguese");
								countr++;
								getch();
								break;
							}
						case 4:
							printf("\n\n\nWhich film was awarded the Best Motion Picture at Oscar in 2010?");
							printf("\n\nA.The Secret In Their Eyes\t\tB.Shutter Island\n\nC.The King's Speech\t\tD.The Reader");
							if(toupper(getch())=='C')
							{
								printf("\n\nCorrect!!!");
								countr++;
								getch();
								break;
							}
							else
							{
								printf("\n\nWrong!!! The right answer is C.The King's Speech");
								countr++;
								getch();
								goto score;
								break;
							}
					}	
				}
			score:
				system("cls");
				score=(float)countr*100000;
				if(score>0.00 && score<1000000)
				{
					printf("\n\n\t\t*****************CONGRATULATION*************************");
					printf("\n\t You Won $%.2f",score);
					goto go;
				}
				else if(score==1000000.00)
				{
					printf("\n\n\n\t\t****************** CONGRATULATION *********************");
					printf("\n\t\t\t\t YOU ARE A MILLIONAIRE!!!!!!!!!");
					printf("\n\t\t You Won $%.2f",score);
					printf("\t\t Thank You!!");
				}
				else
				{
					printf("\n\n\t**************SORRY YOU DIDN'T WIN ANY CASH ***********");
					printf("\n\t\t Thanks for your participation");
					printf("\n\t\tTRY AGAIN");
					goto go ;
				}
				go:
					puts("\n\n Press Y if you want to play next game");
					puts("Press any key if you want to go main menu");
					if(toupper(getch())=='Y')
					{
						goto home;
					}
					else
					{
						edit_score(score,playername);
						goto mainhome;
					}
					
	}
}//End Of main


