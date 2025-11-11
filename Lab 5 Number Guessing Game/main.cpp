
/*******************************
Nikolas Praseutsinh
Computer Science Fall 2025
Due: Nov, 11, 2025
Lab 5: Number Guessing Game
Write a number-guessing game
*********************************/

#include <iostream>
#include <cstdlib> 
#include <ctime> 

int main() {
	srand(time(0));

	int guess;
	int current_guesses = 1;
	int max_guesses = 20;
	bool active = true;
	int wins = 0;
	int losses = 0;
	int number_to_guess = rand() % 101;

	while (current_guesses <= max_guesses && active == true) {
		std::cout << "Enter a number between 0 and 100: ";
		std::cin >> guess;
		if (guess == number_to_guess) {
			int winMsg = rand() % 10;

			switch (winMsg) {
			case 0: std::cout << "Congrats!" << std::endl; break;
			case 1: std::cout << "You did it!" << std::endl; break;
			case 2: std::cout << "Awesome! You got it right!" << std::endl; break;
			case 3: std::cout << "Fantastic!" << std::endl; break;
			case 4: std::cout << "Brilliant!" << std::endl; break;
			case 5: std::cout << "You've nailed it!" << std::endl; break;
			case 6: std::cout << "Excellent work!" << std::endl; break;
			case 7: std::cout << "Amazing Guess!" << std::endl; break;
			case 8: std::cout << "Spot on!" << std::endl; break;
			case 9: std::cout << "Bullseye!" << std::endl; break;
			default: break;
			}
			wins++;
			active = false;
		}
		else if (current_guesses != 20) {
			current_guesses++;
		}else{
			int loseMsg = rand() % 10;

			switch (loseMsg) {
			case 0: std::cout << "So close!" << std::endl; break;
			case 1: std::cout << "Nice try!" << std::endl; break;
			case 2: std::cout << "At least you tried!" << std::endl; break;
			case 3: std::cout << "Great effort!" << std::endl; break;
			case 4: std::cout << "Wrong guess!" << std::endl; break;
			case 5: std::cout << "Missed it!" << std::endl; break;
			case 6: std::cout << "You've lost" << std::endl; break;
			case 7: std::cout << "Maybe next time." << std::endl; break;
			case 8: std::cout << "Try again!" << std::endl; break;
			case 9: std::cout << "You win! . . . I'm kidding!" << std::endl; break;
			default: break;
			}
			std::cout << "The number was " << number_to_guess << std::endl;
			losses++;
			active = false;
		}
		if(active == false){
			char play_again;
			int againMsg = std::rand() % 10;

			switch (againMsg) {
			case 0: std::cout << "Play again? (y/n): "; break;
			case 1: std::cout << "Another one? (y/n): "; break;
			case 2: std::cout << "Want to try me again? (y/n): "; break;
			case 3: std::cout << "Go for one more? (y/n): "; break;
			case 4: std::cout << "Rematch? (y/n): "; break;
			case 5: std::cout << "Redo? (y/n): "; break;
			case 6: std::cout << "Please try again! (y/n): "; break;
			case 7: std::cout << "Up to lose? (y/n): "; break;
			case 8: std::cout << "Run it back? (y/n): "; break;
			case 9: std::cout << "Keep playing? (y/n): "; break;
			}
			std::cin >> play_again;
			if(play_again == 'y'){
				active = true;
				current_guesses = 1;
				number_to_guess = rand() % 101;
			}else if (play_again == 'n'){
				std::cout << "Thanks for playing! You won " << wins << " times and lost " << losses << " times." << std::endl;
			}
		}
	}
}