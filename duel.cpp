#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include "duel.h"
using namespace std;

// Print individual shots during testing only
bool show_shots = true;

bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive) {
  return (A_alive && B_alive) || (A_alive && C_alive) || (B_alive &&C_alive);
}

void Aaron_shoots1(bool& B_alive, bool& C_alive) {
  if (C_alive) {
    if (show_shots) cout << "Aaron is shooting at Charlie\n";
    if (rand() / (RAND_MAX + 1.0) < AARON_ACCURACY) {
      C_alive = false;
      if (show_shots) cout << "Charlie is dead.\n";
    } else {
      if (show_shots) cout << "Aaron misses.\n";
    }
  } else if (B_alive) {
    if (show_shots) cout << "Aaron is shooting at Bob\n";
    if (rand() / (RAND_MAX + 1.0) < AARON_ACCURACY) {
      B_alive = false;
      if (show_shots) cout << "Bob is dead.\n";
    } else {
      if (show_shots) cout << "Aaron misses.\n";
    }
  }
}

void Bob_shoots(bool& A_alive, bool& C_alive) {
  if (C_alive) {
    if (show_shots) cout << "Bob is shooting at Charlie\n";
    if (rand() / (RAND_MAX + 1.0) < BOB_ACCURACY) {
      C_alive = false;
      if (show_shots) cout << "Charlie is dead.\n";
    } else {
      if (show_shots) cout << "Bob misses.\n";
    }
  } else if (A_alive) {
    if (show_shots) cout << "Bob is shooting at Aaron\n";
    if (rand() / (RAND_MAX + 1.0) < BOB_ACCURACY) {
      A_alive = false;
      if (show_shots) cout << "Aaron is dead.\n";
    } else {
      if (show_shots) cout << "Bob misses.\n";
    }
  }
}

void Charlie_shoots(bool& A_alive, bool& B_alive) {
  if (B_alive) {
    if (show_shots) cout << "Charlie is shooting at Bob\n";
    if (rand() / (RAND_MAX + 1.0) < CHARLIE_ACCURACY) {
      B_alive = false;
      if (show_shots) cout << "Bob is dead.\n";
    } else {
      if (show_shots) cout << "Charlie misses.\n";
    }
  } else if (A_alive) {
    if (show_shots) cout << "Charlie is shooting at Aaron\n";
    if (rand() / (RAND_MAX + 1.0) < CHARLIE_ACCURACY) {
      A_alive = false;
      if (show_shots) cout << "Aaron is dead.\n";
    } else {
      if (show_shots) cout << "Charlie misses.\n";
    }
  }
}

/* strat2 */
void Aaron_shoots2(bool& B_alive, bool& C_alive) {
  if (B_alive && C_alive) {
    if (show_shots) cout << "Aaron intentionally misses his first shot\n";
    if (show_shots) cout << "Both Bob and Charlie are alive.\n";
  } else {
    Aaron_shoots1(B_alive, C_alive);
  }
}




/*tests*/
/* I will update and complete the rest of the test cases */ 
void test_at_least_two_alive(void) {

  cout << "Case 1: Aaron alive, Bob alive, Charlie alive\n";
  assert(true == at_least_two_alive(true, true, true));
  cout << "Case passed ...\n";
  cout << "Case 2: Aaron dead, Bob alive, Charlie alive\n";
  assert(true == at_least_two_alive(false, true, true));
  cout << "Case passed ...\n";
  cout << "Case 3: Aaron alive, Bob dead, Charlie alive\n";
  assert(true == at_least_two_alive(true, false, true));
  cout << "Case passed ...\n";
  cout << "Case 4: Aaron alive, Bob alive, Charlie dead\n";
  assert(true == at_least_two_alive(true, true, false));
  cout << "Case passed ...\n";
  cout << "Case 5: Aaron dead, Bob dead, Charlie alive\n";
  assert(false == at_least_two_alive(false, false, true));
  cout << "Case passed ...\n";
  cout << "Case 6: Aaron dead, Bob alive, Charlie dead\n";
  assert(false == at_least_two_alive(false, true, false));
  cout << "Case passed ...\n";
  cout << "Case 7: Aaron alive, Bob dead, Charlie dead\n";
  assert(false == at_least_two_alive(true, false, false));
  cout << "Case passed ...\n";
  cout << "Case 8: Aaron dead, Bob dead, Charlie dead\n";
  assert(false == at_least_two_alive(false, false, false));
  cout << "Case passed ...\n";
}

void test_Aaron_shoots1(void) {
  cout << "Unit Testing 2: Function Aaron_shoots1(Bob_alive, Charlie_alive)\n";
  bool bob;
  bool charlie;

  cout << "Case 1: Bob alive, Charlie alive\n";
  bob = true; charlie = true;
  Aaron_shoots1(bob, charlie);
  assert(bob);
  cout << "Case passed ...\n";

  cout << "Case 2: Bob dead, Charlie alive\n";
  bob = false; charlie = true;
  Aaron_shoots1(bob, charlie);
  assert(!bob);
  cout << "Case passed ...\n";

  cout << "Case 3: Bob alive, Charlie dead\n";
  bob = true; charlie = false;
  Aaron_shoots1(bob, charlie);
  assert(!charlie);
  cout << "Case passed ...\n";
}

void test_Bob_shoots(void) {
  cout << "Unit Testing 3: Function Bob_shoots(Aaron_alive, Charlie_alive)\n";
  bool aaron;
  bool charlie;

  cout << "Case 1: Aaron alive, Charlie alive\n";
  aaron = true; charlie = true;
  Bob_shoots(aaron, charlie);
  assert(aaron);
  cout << "Case passed ...\n";

  cout << "Case 2: Aaron dead, Charlie alive\n";
  aaron = false; charlie = true;
  Bob_shoots(aaron, charlie);
  assert(!aaron);
  cout << "Case passed ...\n";

  cout << "Case 3: Aaron alive, Charlie dead\n";
  aaron = true; charlie = false;
  Bob_shoots(aaron, charlie);
  assert(!charlie);
  cout << "Case passed ...\n";
}

void test_Charlie_shoots(void){
  cout << "Unit Testing 4: Function Charlie_shoots(Aaron_alive, Bob_alive)\n";
  bool aaron;
  bool bob;

  cout << "Case 1: Aaron alive, Bob alive\n";
  aaron = true; bob = true;
  Charlie_shoots(aaron, bob);
  assert(aaron && !bob);
  cout << "Case passed ...\n";

  cout << "Case 2: Aaron dead, Bob alive\n";
  aaron = false; bob = true;
  Charlie_shoots(aaron, bob);
  assert(!aaron && !bob);
  cout << "Case passed ...\n";

  cout << "Case 3: Aaron alive, Bob dead\n";
  aaron = true; bob = false;
  Charlie_shoots(aaron, bob);
  assert(!aaron && !bob);
  cout << "Case passed ...\n";
}

void test_Aaron_shoots2(void) {
  cout << "Unit Testing 5: Function Aaron_shoots2(Bob_alive, Charlie_alive)\n";
  bool bob;
  bool charlie;

  cout << "Case 1: Bob alive, Charlie alive\n";
  bob = true; charlie = true;
  Aaron_shoots2(bob, charlie);
  assert(bob && charlie);
  cout << "Case passed ...\n";

  cout << "Case 2: Bob dead, Charlie alive\n";
  bob = false; charlie = true;
  Aaron_shoots2(bob, charlie);
  assert(!bob);
  cout << "Case passed ...\n";

  cout << "Case 3: Bob alive, Charlie dead\n";
  bob = true; charlie = false;
  Aaron_shoots2(bob, charlie);
  assert(!charlie);
  cout << "Case passed ...\n";
}
