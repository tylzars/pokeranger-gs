#include "code_02091614.h"

void func_020914b8(DecDigits *a0, int a1);

// Multiplies two digit strings and keeps up to 32 digits, rounded to nearest even.
void MultiplyDigits(DecDigits *res, const DecDigits *a, const DecDigits *b) {
    unsigned char buf[64];
    unsigned int sum = 0;
    int n = a->len + b->len - 1;
    unsigned char *p = buf + n + 1;
    unsigned char *end = p;
    int k;

    res->sign = 0;
    while (n > 0) {
        int i = b->len - 1;
        int j = n - i - 1;
        int cnt;
        const unsigned char *pa, *pb;
        if (j < 0) {
            j = 0;
            i = n - 1;
        }
        pa = &a->text[j];
        pb = &b->text[i];
        cnt = i + 1;
        if (cnt > a->len - j) {
            cnt = a->len - j;
        }
        while (cnt > 0) {
            sum += *pa * *pb;
            pa++;
            pb--;
            cnt--;
        }
        n--;
        *--p = sum % 10;
        sum /= 10;
    }
    res->exp = a->exp + b->exp;
    if (sum != 0) {
        *--p = sum;
        res->exp++;
    }
    for (k = 0; k < 32 && p < end; k++) {
        res->text[k] = *p;
        p++;
    }
    res->len = k;
    if (p >= end) {
        return;
    }
    if (*p < 5) {
        return;
    }
    if (*p == 5) {
        const unsigned char *tail = p + 1;
        while (tail < end) {
            if (*tail != 0) {
                goto up;
            }
            tail++;
        }
        if (!(p[-1] & 1)) {
            return;
        }
    }
up:
    func_020914b8(res, res->len);
}

// Fills a digit string from the characters of s (at most 32, rounded) with the given exponent.
void SetDigitsFromString(DecDigits *d, const char *s, short exp) {
    int i;
    d->exp = exp;
    d->sign = 0;
    for (i = 0; i < 32 && *s != 0; i++) {
        d->text[i] = *s++ - '0';
    }
    d->len = i;
    if (*s == 0) {
        return;
    }
    if (*s < 5) {
        return;
    }
    if (*s <= 5) {
        const char *p = s + 1;
        for (; *p != 0; p++) {
            if (*p != '0') {
                goto up;
            }
        }
        if (!(d->text[i - 1] & 1)) {
            return;
        }
    }
up:
    func_020914b8(d, d->len);
}

void SetDigitsPow2(DecDigits *d, int n) {
    DecDigits b, a;
    switch (n) {
        case -64:
            SetDigitsFromString(d, "542101086242752217003726400434970855712890625", -20);
            return;
        case -53:
            SetDigitsFromString(d, "11102230246251565404236316680908203125", -16);
            return;
        case -32:
            SetDigitsFromString(d, "23283064365386962890625", -10);
            return;
        case -16:
            SetDigitsFromString(d, "152587890625", -5);
            return;
        case -8:
            SetDigitsFromString(d, "390625", -3);
            return;
        case -7:
            SetDigitsFromString(d, "78125", -3);
            return;
        case -6:
            SetDigitsFromString(d, "15625", -2);
            return;
        case -5:
            SetDigitsFromString(d, "3125", -2);
            return;
        case -4:
            SetDigitsFromString(d, "625", -2);
            return;
        case -3:
            SetDigitsFromString(d, "125", -1);
            return;
        case -2:
            SetDigitsFromString(d, "25", -1);
            return;
        case -1:
            SetDigitsFromString(d, "5", -1);
            return;
        case 0:
            SetDigitsFromString(d, "1", 0);
            return;
        case 1:
            SetDigitsFromString(d, "2", 0);
            return;
        case 2:
            SetDigitsFromString(d, "4", 0);
            return;
        case 3:
            SetDigitsFromString(d, "8", 0);
            return;
        case 4:
            SetDigitsFromString(d, "16", 1);
            return;
        case 5:
            SetDigitsFromString(d, "32", 1);
            return;
        case 6:
            SetDigitsFromString(d, "64", 1);
            return;
        case 7:
            SetDigitsFromString(d, "128", 2);
            return;
        case 8:
            SetDigitsFromString(d, "256", 2);
            return;
    }
    SetDigitsPow2(&b, (n + (int) ((n & 0x80000000) >> 31)) >> 1);
    MultiplyDigits(d, &b, &b);
    if (n & 1) {
        a = *d;
        if (n > 0) {
            SetDigitsFromString(&b, "2", 0);
        } else {
            SetDigitsFromString(&b, "5", -1);
        }
        MultiplyDigits(d, &a, &b);
    }
}
