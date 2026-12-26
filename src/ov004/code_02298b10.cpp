#include "code_02077c6c.h"
#include "code_02077340.h"
#include "ov004/code_02298b10.h"
#include "code_02077e40.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229a670.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077ebc.h"
#include "code_020846d0.h"
#include "code_02068e10.h"
#include "ov004/code_0229bd28.h"

struct Unkov004_022f1b50 data_ov004_022f1b50;

void *data_ov004_022f2410[1];
OSMutex data_ov004_022f2414;
OSMessageQueue data_ov004_022f242c;
OSThread data_ov004_022f244c;

void func_ov004_02298b10(void *a0) {
    OS_CreateThread(&data_ov004_022f1b50.mUnk_000, (void (*)(void *)) func_ov004_02298b58, a0, data_ov004_022f2410,
                    0x800, 0x10);
    OS_WakeupThreadDirect(&data_ov004_022f1b50.mUnk_000);
}

void func_ov004_02298b58(s32 (*a0)(...)) {
    func_ov004_02299ce8();
    func_ov004_02299124();
    data_ov004_022f1b2c.mUnk_0c(data_ov004_022f1b2c.mUnk_18);
    func_ov004_02299080();
    data_ov004_022f1b2c.mUnk_00 = 0;
    a0();
}

s32 func_ov004_02298b94(struct Unkov004_02298b94B **a0, char *a1, char *a2, s32 a3) {
    struct Unkov004_02298b94B *v1;
    s32 v2;
    struct Unkov004_02298b94B *v3;
    struct Unkov004_02298b94B *v4;
    struct Unkov004_02298b94B *v5;

    v1 = *a0;
    v2 = 0;
    if (v1) {
        v3 = v1;
        if (func_ov004_0229bca4(a1, v1->mUnk_08) != 0) {
            for (v3 = v1->mUnk_04; v3 != *a0; v3 = v3->mUnk_04) {
                if (func_ov004_0229bca4(a1, v3->mUnk_08) == 0) {
                    v2 = 1;
                    break;
                }
            }
        } else {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        v3->mUnk_0c = a2;
    } else {
        v4 = (struct Unkov004_02298b94B *) data_ov004_022f1b34(a3, 4);
        if (!v4) {
            data_ov004_022f1b30 = 1;
            return 0;
        }
        v4->mUnk_08 = a1;
        v4->mUnk_0c = a2;
        v4->mUnk_10 = 0;
        v4->mUnk_14 = 0;
        v5 = *a0;
        if (v5) {
            v4->mUnk_00 = v5->mUnk_00;
            v4->mUnk_04 = *a0;
            (*a0)->mUnk_00->mUnk_04 = v4;
            (*a0)->mUnk_00 = v4;
        } else {
            v4->mUnk_04 = v4;
            v4->mUnk_00 = v4;
            *a0 = v4;
        }
    }
    return 1;
}

struct Unkov004_02298cacB *func_ov004_02298cac(struct Unkov004_02298cacB **a0) {
    struct Unkov004_02298cacB *v1;
    struct Unkov004_02298cacB *v2;

    v1 = *a0;
    if (v1) {
        v2 = v1->mUnk_00;
        if (v1 == v2) {
            *a0 = 0;
        } else {
            v2->mUnk_04 = v1->mUnk_04;
            v1->mUnk_04->mUnk_00 = v1->mUnk_00;
            *a0 = v1->mUnk_04;
        }
    }
    return v1;
}

s32 func_ov004_02298cf0(s32 a0) {
    s32 v1;

    v1 = (a0 + 1) & 0xff;
    if (v1 == 0x7b) {
        v1 = 0x30;
    } else if (v1 == 0x5b) {
        v1 = 0x61;
    } else if (v1 == 0x3a) {
        v1 = 0x41;
    }
    return (char) v1;
}

s32 func_ov004_02298d24(struct Unkov004_02298de8 *a0, char *a1, s32 a2) {
    s32 v1;
    s32 v2;

    if (func_ov004_0229bd98((s8 *) a1, a2, (char *) &a0->mUnk_44[2], 0x12) < 0) {
        return 1;
    }
    for (v1 = 0x13; v1 >= 2; v1--) {
        v2 = a0->mUnk_44[v1];
        for (;;) {
            v2 = func_ov004_02298cf0((u8) v2);
            a0->mUnk_44[v1] = v2;
            if (v2 == data_ov004_022aff1c[v1]) {
                break;
            }
            if (func_ov004_0229bd98((s8 *) a1, a2, (char *) &a0->mUnk_44[2], 0x12) < 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov004_02298dc4(struct Unkov004_02298de8 *a0, char *a1, char *a2) {
    if (a0->mUnk_00 != 0) {
        return 0;
    }
    return func_ov004_02298b94(&a0->mUnk_34, a1, a2, sizeof(struct Unkov004_02298b94B));
}

s32 func_ov004_02298de8(struct Unkov004_02298de8 *a0, char *a1, const void *a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a0->mUnk_00 != 0) {
        return v1;
    }
    v2 = func_ov004_0229a31c((char *) a2);
    if (func_ov004_02298d24(a0, (char *) a2, v2) != 0 &&
        (v1 = func_ov004_02298b94(&a0->mUnk_38, a1, (char *) a2, sizeof(struct Unkov004_02298b94B))) != 0) {
        a0->mUnk_38->mUnk_00->mUnk_10 = v2;
    }
    return v1;
}

s32 func_ov004_02298e5c(struct Unkov004_02298de8 *a0, u8 *a1, s32 a2) {
    s32 v1;

    if (a0->mUnk_00 != 0) {
        v1 = 0;
    } else {
        a0->mUnk_1c = a1;
        a0->mUnk_18 = a2;
        v1 = 1;
    }
    return v1;
}

s32 func_ov004_02298e78(struct Unkov004_02298de8 *a0) {
    s32 v1;
    struct Unkov004_02298cacB *v2;
    struct Unkov004_02298cacB *v4;
    s32 v5;

    v1 = -1;
    v2 = (struct Unkov004_02298cacB *) data_ov004_022f1b34(sizeof(struct Unkov004_02298cacB), 4);
    if (v2) {
        v4 = data_ov004_022f1b4c;
        if (v4) {
            v2->mUnk_00 = v4->mUnk_00;
            v2->mUnk_04 = data_ov004_022f1b4c;
            data_ov004_022f1b4c->mUnk_00->mUnk_04 = v2;
            data_ov004_022f1b4c->mUnk_00 = v2;
        } else {
            v2->mUnk_00 = v2;
            v2->mUnk_04 = v2;
            *(struct Unkov004_02298cacB *volatile *) &data_ov004_022f1b4c = v2;
        }
        v5 = data_ov004_022f1b48;
        data_ov004_022f1b48 = data_ov004_022f1b48 + 1;
        v2->mUnk_08 = v5;
        v2->mUnk_0c = a0;
        v2->mUnk_10 = -1;
        v1 = v2->mUnk_08;
        if (data_ov004_022f1b48 < 0) {
            data_ov004_022f1b48 = 0;
        }
    }
    return v1;
}

struct Unkov004_02298cacB *func_ov004_02298f2c(s32 a0) {
    struct Unkov004_02298cacB *v1;
    struct Unkov004_02298cacB *v2;
    struct Unkov004_02298cacB *v3;

    v1 = 0;
    v2 = *(struct Unkov004_02298cacB *volatile *) &data_ov004_022f1b4c;
    if (v2) {
        if (v2->mUnk_08 == a0) {
            v1 = v2;
        } else {
            for (v3 = v2->mUnk_04; v3 != v2; v3 = v3->mUnk_04) {
                if (v3->mUnk_08 == a0) {
                    v1 = v3;
                    break;
                }
            }
        }
    }
    return v1;
}

s32 func_ov004_02298f84(s32 a0) {
    s32 v1;
    struct Unkov004_02298cacB *v2;
    struct Unkov004_02298cacB *v3;
    struct Unkov004_02298de8 *v4;
    void (*v5)(...);
    struct Unkov004_0229946c *v6;
    struct Unkov004_0229cd9c *v7;

    v1 = 0;
    v2 = func_ov004_02298f2c(a0);
    if (v2) {
        v3 = data_ov004_022f1b4c;
        if (v3 != v3->mUnk_00) {
            v2->mUnk_00->mUnk_04 = v2->mUnk_04;
            v2->mUnk_04->mUnk_00 = v2->mUnk_00;
            if (data_ov004_022f1b4c == v2) {
                data_ov004_022f1b4c = v2->mUnk_04;
            }
        } else {
            data_ov004_022f1b4c = 0;
        }
        v4 = v2->mUnk_0c;
        v5 = v4->mUnk_3c;
        v6 = v4->mUnk_30;
        v7 = v4->mUnk_2c;
        func_ov004_02299be4(v4);
        data_ov004_022f1b38(v2);
        v5(8, v6, v7);
        v1 = 1;
    }
    return v1;
}

struct Unkov004_02298cacB *func_ov004_02299024(void) {
    struct Unkov004_02298cacB *v1;

    v1 = data_ov004_022f1b4c;
    if (!v1) {
        return v1;
    }
    do {
        func_ov004_02298f84(v1->mUnk_08);
        v1 = data_ov004_022f1b4c;
    } while (v1);
    return v1;
}

struct Unkov004_02298cacB *func_ov004_02299054(void) {
    return func_ov004_02298cac(&data_ov004_022f1b4c);
}

s32 func_ov004_02299068(void) {
    OS_InitMutex(&data_ov004_022f2414);
    return 1;
}

void func_ov004_02299080(void) {}

void func_ov004_02299084(void) {
    OS_LockMutex(&data_ov004_022f2414);
}

void func_ov004_02299098(void) {
    OS_UnlockMutex(&data_ov004_022f2414);
}

s32 func_ov004_022990ac(s32 a0, s32 a1) {
    if (func_02077340() == 0) {
        return 0;
    }
    OS_InitMessageQueue(&data_ov004_022f242c, data_ov004_022f2410, 1);
    OS_CreateThread(&data_ov004_022f244c, func_ov004_0229a670, 0, (void *) (a1 + 0x2000), 0x2000, a0);
    OS_WakeupThreadDirect(&data_ov004_022f244c);
    return 1;
}

void func_ov004_02299124(void) {
    data_ov004_022f1b40 = 1;
    func_ov004_02299168();
    OS_JoinThread(&data_ov004_022f244c);
}

void func_ov004_0229914c(void) {
    void *b0;

    OS_ReceiveMessage(&data_ov004_022f242c, &b0, 1);
}

s32 func_ov004_02299168(void) {
    return OS_SendMessage(&data_ov004_022f242c, 0, 0);
}

void func_ov004_02299184(struct Unkov004_0229946c *a0, s32 a1, struct Unkov004_022991e0B **a2, s32 *a3) {
    struct Unkov004_022991e0B *v3;
    s32 v1;

    if (a1 < 0x400) {
        *a2 = 0;
        *a3 = a1;
        return;
    }
    v3 = a0->mUnk_1c;
    for (v1 = a1 - 0x400 >> 9; v1--;) {
        v3 = v3->mUnk_00;
    }
    *a2 = v3;
    *a3 = (a1 - 0x400) & 0x1ff;
}

s32 func_ov004_022991e0(struct Unkov004_0229946c *a0, struct Unkov004_022991e0B **a1, s32 *a2) {
    s32 v1;
    s32 v2;

    if (!*a1) {
        v1 = *a2;
        if (v1 < 0x400) {
            *a2 = v1 + 1;
            return a0->mUnk_20[v1];
        }
        *a2 = 0;
        *a1 = a0->mUnk_1c;
    } else if (*a2 == 0x200) {
        *a2 = 0;
        *a1 = (*a1)->mUnk_00;
    }
    v2 = *a2;
    *a2 = v2 + 1;
    return (*a1)->mUnk_04[v2];
}

s32 func_ov004_0229925c(struct Unkov004_0229946c *a0, s32 a1, s32 a2, s32 *a3) {
    s32 v1;
    s32 v2;
    struct Unkov004_022991e0B *b4;
    s32 b0;

    v1 = 0;
    if (a3) {
        *a3 = -1;
    }
    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        for (; a1 < a2; a1++) {
            v2 = func_ov004_022991e0(a0, &b4, &b0);
            if (v2 == ':' && a3 && *a3 < 0) {
                *a3 = a1;
            }
            if (v1 == 0) {
                if (v2 == '\r') {
                    v1 = 1;
                }
            } else if (v2 == '\n') {
                return a1 == a2 - 1 ? 0 : a1 + 1;
            } else {
                v1 = 0;
            }
        }
    }
    return -1;
}

s32 func_ov004_0229932c(struct Unkov004_0229946c *a0, s32 a1, s32 a2) {
    struct Unkov004_022991e0B *b4;
    s32 b0;

    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        for (; a1 < a2; a1++) {
            if (func_ov004_022991e0(a0, &b4, &b0) != ' ') {
                return a1;
            }
        }
    }
    return -1;
}

static inline s32 func_ov004_0229939c_inline(s32 a0) {
    s32 v1;

    v1 = 0;
    if (a0 >= 'A' && a0 <= 'Z') {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_ov004_0229939c_inline2(s32 a0) {
    return func_ov004_0229939c_inline(a0) ? a0 + 0x20 : a0;
}

static inline s32 func_ov004_0229939c_inline3(s32 a0) {
    if (a0 >= 'A' && a0 <= 'Z') {
        a0 += 0x20;
    }
    return a0;
}

s32 func_ov004_0229939c(struct Unkov004_0229946c *a0, s32 a1, s32 a2, const char *a3, s32 a4) {
    s32 v1;
    s32 v3;
    char v2;
    struct Unkov004_022991e0B *b4;
    s32 b0;

    if (a1 < a2) {
        func_ov004_02299184(a0, a1, &b4, &b0);
        v1 = func_ov004_022991e0(a0, &b4, &b0);
        while (v2 = *a3, v3 = func_ov004_0229939c_inline2(v2), v1 = func_ov004_0229939c_inline3(v1), v1 == v3) {
            if (v2 == 0 || v2 == ' ' || v2 == a4 || a1 == a2 - 1) {
                return 0;
            }
            v1 = func_ov004_022991e0(a0, &b4, &b0);
            a1++;
            a3++;
        }
    }
    return -1;
}

s32 func_ov004_0229946c(struct Unkov004_0229946c *a0, char *a1, s32 a2, s32 a3) {
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov004_022991e0B *v9;

    if (a2 + a3 <= a0->mUnk_00) {
        if (a3 != 0) {
            if (a2 < 0x400) {
                v4 = 0x400 - a2;
                if (a3 <= v4) {
                    v4 = a3;
                }
                func_ov004_0229a33c(a1, a0->mUnk_20 + a2, v4);
                a2 += v4;
                a3 -= v4;
                a1 += v4;
            }
            if (a3 != 0) {
                v5 = a2 - 0x400;
                a2 = v5 & 0x1ff;
                v9 = a0->mUnk_1c;
                for (v6 = v5 >> 9; v6--;) {
                    v9 = v9->mUnk_00;
                }
                while (a3 != 0) {
                    v4 = 0x200 - a2;
                    if (a3 <= v4) {
                        v4 = a3;
                    }
                    func_ov004_0229a33c(a1, v9->mUnk_04 + a2, v4);
                    a2 = (a2 + v4) & 0x1ff;
                    a3 -= v4;
                    a1 += v4;
                    v9 = v9->mUnk_00;
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 func_ov004_02299558(struct Unkov004_0229946c *a0, u32 a1) {
    return a0->mUnk_0c <= a1;
}

s32 func_ov004_0229956c(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov004_0229946c *v1;

    v1 = a0->mUnk_30;
    return func_ov004_0229a1f4(a0, a1, v1->mUnk_18 + a2, v1->mUnk_0c - a2, a3);
}

s32 func_ov004_02299594(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov004_0229946c *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_30;
    if (func_ov004_02299558(v1, a2) != 0) {
        return 0xfffffc15;
    }
    v2 = v1->mUnk_0c - a2;
    v3 = a4;
    if (a3 <= v2) {
        v2 = a3;
    }
    return func_ov004_0229a1f4(a0, a1, v1->mUnk_18 + a2, v2, v3);
}

s32 data_ov004_022f1b30;
