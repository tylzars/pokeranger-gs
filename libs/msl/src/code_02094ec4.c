#pragma cplusplus on
#pragma exceptions on
#include "types.h"
#include "code_02094ec4.h"
#include "code_02095268.h"
#include "main/code_02000b98.h"

void func_02094ec4(void *a0, u8 *a1, s32 a2, s32 (*a3)(...)) {
    try {
        while (a1 > (u8 *) a0) {
            a1 -= a2;
            a3(a1);
        }
    } catch (...) {
        func_02095268();
    }
}

void *func_02094f20(s32 a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...)) {
    u8 *v1;
    u8 *p;
    s32 i;

    v1 = (u8 *) func_02001180(a0 * a1 + a2);
    if (v1 == 0) {
        return 0;
    }
    if (a2 != 0) {
        *(u32 *) (v1 + a2 - 4) = a0;
        if ((u32) a2 >= 8) {
            *(u32 *) (v1 + a2 - 8) = a1;
        }
    }
    if (a3 != 0) {
        try {
            i = a0;
            p = v1 + a2;
            for (; i != 0; i--) {
                a3(p);
                p += a1;
            }
        } catch (...) {
            if (a4 != 0) {
                func_02094ec4(v1 + a2, p, a1, a4);
            }
            func_020011b4(v1);
            throw;
        }
    }
    return v1 + a2;
}

void func_02094fd8(void *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...)) {
    u8 *p;

    if (a3 == 0) {
        return;
    }
    if (a4 != 0) {
        p = (u8 *) a0;
        try {
            for (; a1 != 0; a1--) {
                a3(p);
                p += a2;
            }
        } catch (...) {
            func_02094ec4(a0, p, a2, a4);
            throw;
        }
    } else {
        for (; a1 != 0; a1--) {
            a3(a0);
            a0 = (u8 *) a0 + a2;
        }
    }
}

void func_02095088(void *a0, u32 a1, u32 a2, void (*a3)(void *)) {
    u8 *p;

    if (a3 != 0) {
        p = (u8 *) a0 + a1 * a2;
        try {
            for (; a1 != 0; a1--) {
                p -= a2;
                a3(p);
            }
        } catch (...) {
            try {
                while (--a1 != 0) {
                    p -= a2;
                    a3(p);
                }
            } catch (...) {
                func_02095268();
            }
            throw;
        }
    }
}

void func_02095118(void *a0, s32 a1, s32 a2, s32 (*a3)(...)) {
    u8 *p;

    if (a3 != 0) {
        p = (u8 *) a0 + a1 * a2;
        try {
            for (; a1 != 0; a1--) {
                p -= a2;
                a3(p);
            }
        } catch (...) {
            func_02095268();
        }
    }
}

