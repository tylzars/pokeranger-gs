#include "code_020952a0.h"

BOOL MatchEncodedTypeStrings(const u8 *a, const u8 *b, u32 *c) {
    const u8 *p;
    u32 n;
    u32 e;
    u32 d;

    p = b;
    *c = 0;
    if (b == NULL) {
        return TRUE;
    }
    if (*p == 'P') {
        p++;
        if (*p == 'V') {
            p++;
        }
        if (*p == 'K') {
            p++;
        }
        if (*p == 'v') {
            if (*a == 'P' || *a == '*') {
                return TRUE;
            }
        }
        p = b;
    }
    switch (*(u8 *) a) {
        case '!':
        case '*':
            e = a[0];
            d = p[0];
            p++;
            a++;
            if (e != d) {
                return FALSE;
            }
            for (;;) {
                if (*a == *p++) {
                    if (*a++ == '!') {
                        for (n = 0; *a != '!';) {
                            n = n * 10 + *a++ - '0';
                        }
                        *c = n;
                        return TRUE;
                    }
                } else {
                    while (*a++ != '!') {
                    }
                    while (*a++ != '!') {
                    }
                    if (*a == 0) {
                        return FALSE;
                    }
                    p = b + 1;
                }
            }
    }
    while ((*a == 'P' || *a == 'R') && *a == *p) {
        a++;
        p++;
        if (*p == 'K') {
            if (*a == 'K') {
                a++;
            }
            p++;
        }
        if (*a == 'K') {
            return FALSE;
        }
        if (*p == 'V') {
            if (*a == 'V') {
                a++;
            }
            p++;
        }
        if (*a == 'V') {
            return FALSE;
        }
    }
    for (; *a == *p; a++, p++) {
        if (*a == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 RestoreFrameRegistersFromStack(ThrowState *a, UnwindInfo *b, u8 *c) {
    u32 n;
    u32 *p;
    s32 i;

    n = a->mFrame.mFrameSize;
    p = (u32 *) ((u32) a->mFramePointer + n - (a->mFrame.mHasSavedArgs != 0 ? 16 : 0));
    for (i = 15; i >= 0; i--) {
        if ((a->mFrame.mSavedRegisters & (1 << i)) != 0) {
            a->mFrame.mRegisters[i] = *--p;
        }
    }
    a->mStackPointer = a->mFramePointer + n;
    return a->mFrame.mRegisters[14];
}
