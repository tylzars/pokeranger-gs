#include "code_02091508.h"

void func_020914b8(DecDigits *a0, int a1);
int GetRoundDirection(const DecDigits *d, int n);

// Rounds the digit string to n digits (n must be below the current length).
void RoundDigits(DecDigits *d, int n) {
    if (n <= 0) {
        return;
    }
    if (n >= d->len) {
        return;
    }
    {
        int r = GetRoundDirection(d, n);
        d->len = n;
        if (r < 0) {
            return;
        }
        func_020914b8(d, n);
    }
}
