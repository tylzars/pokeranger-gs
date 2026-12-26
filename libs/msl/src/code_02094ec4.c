#include "code_02094ec4.h"
#include "array_delete.h"

#pragma cplusplus on
#pragma exceptions on
#include "types.h"
#include "code_02094ec4.h"
#include "code_02095268.h"
#include "main/code_02000b98.h"

void DestructElementsDownTo(void *a0, u8 *a1, s32 a2, s32 (*a3)(...)) {
    try {
        while (a1 > (u8 *) a0) {
            a1 -= a2;
            a3(a1);
        }
    } catch (...) {
        CallTerminateHandler();
    }
}

void *__cxa_vec_new(s32 a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...)) {
    u8 *v1;
    u8 *p;
    s32 i;

    v1 = (u8 *) operator new[](a0 * a1 + a2);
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
                DestructElementsDownTo(v1 + a2, p, a1, a4);
            }
            operator delete[](v1);
            throw;
        }
    }
    return v1 + a2;
}

void __cxa_vec_ctor(void *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 (*a4)(...)) {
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
            DestructElementsDownTo(a0, p, a2, a4);
            throw;
        }
    } else {
        for (; a1 != 0; a1--) {
            a3(a0);
            a0 = (u8 *) a0 + a2;
        }
    }
}

void DestructArrayElements(void *a0, u32 a1, u32 a2, void (*a3)(void *)) {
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
                CallTerminateHandler();
            }
            throw;
        }
    }
}

void __cxa_vec_cleanup(void *a0, s32 a1, s32 a2, s32 (*a3)(...)) {
    u8 *p;

    if (a3 != 0) {
        p = (u8 *) a0 + a1 * a2;
        try {
            for (; a1 != 0; a1--) {
                p -= a2;
                a3(p);
            }
        } catch (...) {
            CallTerminateHandler();
        }
    }
}

void operator delete[](void *a0) throw();

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        DestructArrayElements(a, ((u32 *) a)[-1], b, d);
    }
    operator delete[]((u8 *) a - c);
}
