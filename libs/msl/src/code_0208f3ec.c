#include "code_0208f3ec.h"

/* round a DecDigits digit string to n digits (half to even) */
void RoundDigitText(DecDigits *d, int n) {
    char *t;
    int len;
    char *p;
    int carry;
    int c;
    if (n < 0) {
    zero:
        d->exp = 0;
        d->len = 1;
        d->text[0] = '0';
        return;
    }
    len = d->len;
    if (n >= len) {
        return;
    }
    t = d->text;
    p = t + n + 1;
    c = (char) (*--p - '0');
    if (c == 5) {
        char *tail = t + len;
        do {
            tail--;
        } while (tail > p && *tail == '0');
        if (tail == p) {
            carry = p[-1] & 1;
        } else {
            carry = 1;
        }
    } else {
        carry = c > 5;
    }
    while (n != 0) {
        c = (char) (*--p - '0' + carry);
        carry = c > 9;
        if (carry != 0 || c == 0) {
            n--;
        } else {
            *p = c + '0';
            break;
        }
    }
    if (carry) {
        d->exp++;
        d->len = 1;
        d->text[0] = '1';
        return;
    }
    if (n == 0) {
        goto zero;
    }
    d->len = n;
}
