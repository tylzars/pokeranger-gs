#include "code_02091614.h"

extern char data_020a9ec8[48];
extern char data_020a9f7c[4];
extern char data_020a9f94[4];
extern char data_020a9f84[4];
extern char data_020a9f80[4];
extern char data_020a9f70[4];
extern char data_020a9f20[24];
extern char data_020a9f50[8];
extern char data_020a9f90[4];
extern char data_020a9f68[4];
extern char data_020a9f88[4];
extern char data_020a9f60[8];
extern char data_020a9ef8[40];
extern char data_020a9f74[4];
extern char data_020a9f58[8];
extern char data_020a9f98[4];
extern char data_020a9f48[8];
extern char data_020a9f38[16];
extern char data_020a9f78[4];
extern char data_020a9f8c[4];
extern char data_020a9f6c[4];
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
            SetDigitsFromString(d, data_020a9ec8, -20);
            return;
        case -53:
            SetDigitsFromString(d, data_020a9ef8, -16);
            return;
        case -32:
            SetDigitsFromString(d, data_020a9f20, -10);
            return;
        case -16:
            SetDigitsFromString(d, data_020a9f38, -5);
            return;
        case -8:
            SetDigitsFromString(d, data_020a9f48, -3);
            return;
        case -7:
            SetDigitsFromString(d, data_020a9f50, -3);
            return;
        case -6:
            SetDigitsFromString(d, data_020a9f58, -2);
            return;
        case -5:
            SetDigitsFromString(d, data_020a9f60, -2);
            return;
        case -4:
            SetDigitsFromString(d, data_020a9f68, -2);
            return;
        case -3:
            SetDigitsFromString(d, data_020a9f6c, -1);
            return;
        case -2:
            SetDigitsFromString(d, data_020a9f70, -1);
            return;
        case -1:
            SetDigitsFromString(d, data_020a9f74, -1);
            return;
        case 0:
            SetDigitsFromString(d, data_020a9f78, 0);
            return;
        case 1:
            SetDigitsFromString(d, data_020a9f7c, 0);
            return;
        case 2:
            SetDigitsFromString(d, data_020a9f80, 0);
            return;
        case 3:
            SetDigitsFromString(d, data_020a9f84, 0);
            return;
        case 4:
            SetDigitsFromString(d, data_020a9f88, 1);
            return;
        case 5:
            SetDigitsFromString(d, data_020a9f8c, 1);
            return;
        case 6:
            SetDigitsFromString(d, data_020a9f90, 1);
            return;
        case 7:
            SetDigitsFromString(d, data_020a9f94, 2);
            return;
        case 8:
            SetDigitsFromString(d, data_020a9f98, 2);
            return;
    }
    SetDigitsPow2(&b, (n + (int) ((n & 0x80000000) >> 31)) >> 1);
    MultiplyDigits(d, &b, &b);
    if (n & 1) {
        a = *d;
        if (n > 0) {
            SetDigitsFromString(&b, data_020a9f7c, 0);
        } else {
            SetDigitsFromString(&b, data_020a9f74, -1);
        }
        MultiplyDigits(d, &a, &b);
    }
}
