#include <iostream>
using namespace std;

int main() {
    int energy;
    int choice;
     cout << "=== Island Explorer V0.1 ===\n";
     cout << "Please enter your energy\n (Your energy points are limited,MAX is 100 and min is 10)\n";
     cout << "Energy: ";
    if (!(cin >> energy)) {
        cout << "Invalid input.\n";
        return 0;
    } if (energy > 100) {
		energy = 100;
        cout << "Your energy level is at its MAX,so your energy level is at 100.\n=== Let's start the game. ===\n"; 
	} else if (energy < 10) {
		energy = 10;
     	cout << "Your energy level is at its min,so your energy level is at 10.\n=== Let's start the game. ===\n";
	} else {
    	cout << "=== Let's start the game. ===\n";
    }
     cout << "1. Explore forest (-20)\n2. Find food (-10)\n3. Rest (+20)\n";
    cout << "Choose: ";
    if (!(cin >> choice)) {
        cout << "Invalid input.\n";
        return 0;
    }
    if (choice == 1) {
        if (energy >= 20) {
            energy -= 20;
            cout << "You found a cave!\n";
        } else {
            cout << "Not enough energy.\n";
        }
    } else if (choice == 2) {
        if (energy >= 10) {
            energy -= 10;
            cout << "You found coconuts!\n";
        } else {
            cout << "Not enough energy.\n";
        }
    } else if (choice == 3) {
        energy += 20;
        if (energy > 100) energy = 100;
        cout << "You rested.\n";
    } else {
        cout << "Invalid choice.\n";
    }
    cout << "Energy: " << energy << endl;
    return 0;
}
