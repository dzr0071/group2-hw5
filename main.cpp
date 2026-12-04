#include <iostream>
#include <stdlib.h>
#include <ctime>
#include <iomanip>
#include "duel.h"
using namespace std;

int main() {
  srand(time(0));

cout << "*** Welcome to the Duel Simulator ***\n\n";

test_at_least_two_alive();
cout << "\n";
test_Aaron_shoots1();
cout << "\n";
test_Bob_shoots();
cout << "\n";
test_Charlie_shoots();
cout <<  "\n";
test_Aaron_shoots2();
cout << "\n";

// Don't print every individual shot during the sim
show_shots = false;

int aaron_wins1 = 0;
int aaron_wins2 = 0;

// Run same sim for both Aaron's strategies
for (int strategy = 1; strategy <= 2; strategy++) {
  int aaron_wins = 0;
  int bob_wins = 0;
  int charlie_wins = 0;

cout << "Running strategy " << strategy << " (" << NUM_DUELS << " duels):\n";

for (int i = 0; i < NUM_DUELS; i++) {
  // Everyone alive at start of each duel
  bool aaron = true;
  bool bob = true;
  bool charlie = true;

while (at_least_two_alive(aaron, bob, charlie)) {
  if (aaron) {
    if (strategy == 1) {
      Aaron_shoots1(bob, charlie);
    } else {
      Aaron_shoots2(bob, charlie);
    }
  }

  if (bob && at_least_two_alive(aaron, bob, charlie)) {
    Bob_shoots(aaron, charlie);
  }

  if (bob && at_least_two_alive(aaron, bob, charlie)) {
    Bob_shoots(aaron, bob);
  }

  if (charlie && at_least_two_alive(aaron, bob, charlie)) {
    Charlie_shoots(aaron, bob);
  }
}

// Count last person alive as winner
if (aaron) {
  aaron_wins++;
} else if (bob) {
  bob_wins++;
} else {
  charlie_wins++;
}
}

// Display each player's win count and %
cout << fixed << setprecision(2);
cout << "Aaron won " << aaron_wins << "/" << NUM_DUELS << " duels or  "
  << 100.0 * aaron_wins / NUM_DUELS << "%\n";
  
cout << "Bob won " << bob_wins << "/" << NUM_DUELS << " duels or "
  << 100.0 * bob_wins / NUM_DUELS << "%\n\n";

cout << "Charlie won " << charlie_wins << "/" << NUM_DUELS << " duels or "
  << 100.0 * charlie_wins / NUM_DUELS << %\n\n";

if (strategy == 1) {
  aaron_wins1 = aaron_wins;
} else {
  aaron_wins2 = aaron_wins;
}
}

// Which strategy gave Aaron more wins
if (aaron_wins2 > aaron_wins1) {
  cout << "Strategy 2 is better than strategy 1.\n";
} else if (aaron_wins1 > aaron_wins2) {
  cout << "Strategy 1 is better than strategy 2.\n";
} else {
  cout << "Both strategies are equally successful.\n";
}

return 0;

}


