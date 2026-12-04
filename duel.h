#ifndef DUEL_H
#define DUEL_H

const int NUM_DUELS= 10000;
const double AARON_ACCURACY = 1.0/3.0;
const double BOB_ACCURACY = 0.5;
const double CHARLIE_ACCURACY = 1.0;

extern bool show_shots;

bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive);
void Aaron_shoots1(bool& B_alive, bool& C_alive);
void Bob_shoots(bool& A_alive, bool& C_alive);
void Charlie_shoots(bool& A_alive, bool& B_alive);
void Aaron_shoots2(bool& B_alive, bool& C_alive);

void test_at_least_two_alive(void);
void test_Aaron_shoots1(void);
void test_Bob_shoots(void);
void test_Charlie_shoots(void);
void test_Aaron_shoots2(void);

#endif
