/*************************************************
- Kyle Napier                                     /
- Computer Science FA25                           /
- 11-11-2025                                      /
- Lab 5 Number Guessing Game                      /
- Write a number-guessing game in which the       /
computer selects a random number in the range     /
of 0 to 100, and users get a maximum of 20        /
attempts to guess it.                             /
**************************************************/

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

void displayWelcomeMessage(int min, int max);
int getRandNum(int min, int max);
int getUserGuess(int attemptNumber);
bool checkGuess(int userGuess_, int randomNumber_, int num_of_guess);

int main()
{
	std::srand(static_cast<unsigned int>(time(0)));

	int min = 1;
	int max = 100;
	int maxGuess = 20;
	char playAgain = 'n';
	int wins = 0;
	int losses = 0;

	do
	{
		bool won = false;
		int randInt = std::rand() % 10 + 1;
		int RandomNumber = getRandNum(min, max);

		displayWelcomeMessage(min, max);

		int userGuess = 0;
		int attempts = 0;

		while (attempts < maxGuess)
		{
			userGuess = getUserGuess(attempts + 1);


			if (checkGuess(userGuess, RandomNumber, attempts + 1))
			{
				won = true;
				break;
			}
			
			attempts = attempts + 1;

			if (attempts >= maxGuess)
				std::cout << "The random number was: " << RandomNumber << std::endl;
			else
				std::cout << "Try again." << std::endl;

		}

		if (won)
			++wins;
		else
			++losses;

		if (won)
			switch (randInt)
			{
			case 1:
				std::cout << "Congradulations! You have guessed the number!" << std::endl;
				break;
			case 2:
				std::cout << "Well done! You found the number" << std::endl;
				break;
			case 3:
				std::cout << "Great job! You guessed it right" << std::endl;
				break;
			case 4:
				std::cout << "Fantastic! You nailed the number!" << std::endl;
				break;
			case 5:
				std::cout << "Awesome! You got the correct number" << std::endl;
				break;
			case 6:
				std::cout << "You did it! You guessed the number!" << std::endl;
				break;
			case 7:
				std::cout << "Good work! Number has been found" << std::endl;
				break;
			case 8:
				std::cout << "Nice one! Number found!" << std::endl;
				break;
			case 9:
				std::cout << "That was too easy for you!" << std::endl;
				break;
			case 10:
				std::cout << "How did you know!? You found the number!" << std::endl;
				break;
			}
		else
			switch (randInt)
			{
			case 1:
				std::cout << "You lost this time." << std::endl;
				break;
			case 2:
				std::cout << "Sorry but you did not guess the correct number." << std::endl;
				break;
			case 3:
				std::cout << "Didn't quite get there, you lost." << std::endl;
				break;
			case 4:
				std::cout << "Wrong, you have lost." << std::endl;
				break;
			case 5:
				std::cout << "You came up short, you lost." << std::endl;
				break;
			case 6:
				std::cout << "Defeat has been declared, you lost." << std::endl;
				break;
			case 7:
				std::cout << "The crown wasnt yours today, you lost." << std::endl;
				break;
			case 8:
				std::cout << "You have taken the L, you lost." << std::endl;
				break;
			case 9:
				std::cout << "You've been bested, you lost." << std::endl;
				break;
			case 10:
				std::cout << "Game over, you lost." << std::endl;
				break;
			}

		std::cout << "Play again? (y/n): ";
		std::cin >> playAgain;

	} while (playAgain == 'y' || playAgain == 'Y');

	if (playAgain == 'n' || playAgain == 'N')
	{
		std::cout << "\nGame summary:\n";
		std::cout << "Wins: " << wins << std::endl;
		std::cout << "Losses: " << losses << std::endl;
	}

	return 0;
}

void displayWelcomeMessage(int min, int max)
{
	std::cout << "Welcome to the number guessing game!" << std::endl;
	std::cout << "You have 20 guesses to guess the number from " << min << " to " << max << std::endl;
}

int getRandNum(int min, int max)
{
	return rand() % (max - min + 1) + min;
}


int getUserGuess(int attemptNumber)
{
	int guess = 0;
	std::string ordinal;

	switch (attemptNumber)
	{
	case 1:
		ordinal = "first";
		break;
	case 2:
		ordinal = "second";
		break;
	case 3:
		ordinal = "third";
		break;
	case 4:
		ordinal = "fourth";
		break;
	case 5:
		ordinal = "fith";
		break;
	case 6:
		ordinal = "sixth";
		break;
	case 7:
		ordinal = "seventh";
		break;
	case 8:
		ordinal = "eighth";
		break;
	case 9:
		ordinal = "ninth";
		break;
	case 10:
		ordinal = "tenth";
		break;
	case 11:
		ordinal = "eleventh";
		break;
	case 12:
		ordinal = "twelfth";
		break;
	case 13:
		ordinal = "thirteenth";
		break;
	case 14:
		ordinal = "fourteenth";
		break;
	case 15:
		ordinal = "fifteenth";
		break;
	case 16:
		ordinal = "sixteenth";
		break;
	case 17:
		ordinal = "seventeenth";
		break;
	case 18:
		ordinal = "eighteenth";
		break;
	case 19:
		ordinal = "nineteenth";
		break;
	case 20:
		ordinal = "twentieth (last)";
		break;
	}
	std::cout << "Enter your " << ordinal << " guess: ";
	std::cin >> guess;
	return guess;
}

bool checkGuess(int userGuess_, int randomNumber_, int num_of_guess)
{
	if (userGuess_ == randomNumber_)
	{
		std::cout << "You have guessed the correct number: " << randomNumber_ << std::endl;
		return true;
	}
	std::cout << "Incorrect guess" << std::endl;
	return false;
}
