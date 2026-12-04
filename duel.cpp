#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include "duel.h"
using namespace std;

bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive) {
  return (A_alive && B_alive) || (A_alive && C_alive) || (B_alive &&C_alive);
}

void Aaron_shoots1(bool& B_alive, bool& C_alive) {
  if (C_alive) {
    cout << "Aaron is shooting at Charlie\n";
    if (rand() / (RAND_MAX + 1.0) < AARON_ACCURACY)
      C_alive = false;
  } else if (B_alive) {
    cout << "Aaron is shooting at Bob\n";
    if (rand() / (RAND_MAX + 1.0) < AARON_ACCURACY)
      B_alive = false;
  }
}

void Bob_shoots(bool& A_alive, bool& C_alive) {
  if (C_alive) {
    cout << "Bob is shooting at Charlie\n";
    if (rand() / (RAND_MAX + 1.0) < BOB_ACCURACY)
      C_alive = false;
  } else if (A_alive) {
    cout << "Bob is shooting at Aaron\n";
    if (rand() / (RAND_MAX + 1.0) < BOB_ACCURACY)
      A_alive = false;
  }
}

void Charlie_shoots(bool& A_alive, bool& B_alive) {
  if (B_alive) {
    cout << "Charlie is shooting at Bob\n";
    if (rand() / (RAND_MAX + 1.0) < CHARLIE_ACCURACY)
      B_alive = false;
  } else if (A_alive) {
    cout << "Charlie is shooting at Aaron\n";
    if (rand() / (RAND_MAX + 1.0) < CHARLIE_ACCURACY)
      A_alive = false;
  }
}

void Aaron_shoots2(bool& B_alive, bool& C_alive) {
  if (B_alive && C_alive)
    cout << "Aaron intentionally misses his first shot\n";
  else
    Aaron_shoots1(B_alive, C_alive);
}




/*tests*/

void test_at_least_two_alive(void) {
  
}

void test_Aaron_shoots1(void) {
  
}

void test_Bob_shoots(void) {
  
}

void test_Charlie_shoots(void){
  
}

void test_Aaron_shoots2(void) {
  
}
