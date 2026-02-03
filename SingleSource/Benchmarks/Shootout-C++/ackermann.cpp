// -*- mode: c++ -*-
// $Id$
// http://www.bagley.org/~doug/shootout/

#include <iostream>
#include <stdlib.h>

using namespace std;

int Ack(int M, int N) {
    int stack[100000];
    int top = 0;
    stack[top++] = M;
    while (top > 0) {
        M = stack[--top];
        if (M == 0) {
            N = N + 1;
        } else if (N == 0) {
            stack[top++] = M - 1;
            N = 1;
        } else {
            stack[top++] = M - 1;
            stack[top++] = M;
            N = N - 1;
        }
    }
    return N;
}

int main(int argc, char *argv[]) {
#ifdef SMALL_PROBLEM_SIZE
#define LENGTH 11
#else
#define LENGTH 12
#endif
    int n = ((argc == 2) ? atoi(argv[1]) : LENGTH);

    cout << "Ack(3," << n << "): " << Ack(3, n) << endl;
    return(0);
}
