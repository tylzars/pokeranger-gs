#include "main/code_020674b8.h"
#include "code_0207233c.h"
#include "code_020728ac.h"
#include "code_02090988.h"
#include "code_02091ef8.h"
#include "fixed_divide_and_square_root.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_020667e0.h"
#include "string.h"
#include "main/code_02023f64.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "main/code_02274d3c_types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "model_texture_bind.h"
#include "unk_virtuals.h"

extern "C" s32 func_02072b8c(s32 a0);
extern "C" s32 func_02072c5c(s32 a0, s32 a1);

s32 func_020674b8(s32 *a0, s32 a1, s32 a2, s32 a3) {
    return (s32) (func_02072a60(*a0) >> 20);
}

s32 func_020674d0(s32 *a0, s32 a1, s32 a2, s32 a3) {
    return (s32) (func_02072af8(*a0) >> 20);
}

s32 func_020674e8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_02067520(s32 *a0) {
    s32 v2;
    s32 v3;
    s64 v4;

    v3 = *a0;
    v2 = (0x7fff & data_020c20bc_inline(0)) >> 3;
    v4 = ((s64) v2 * v3 + 0x800);
    return (s32) (v4 >> 12);
}

s32 func_0206756c(s32 *a0) {
    s32 v2;
    s32 v3;

    v2 = *a0;
    v3 = (0x7fff & (u16) ((data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08) >> 0x10)) >> 3;
    data_020c20bc.mUnk_00 = (data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08);
    return (s32) (((s64) v3 * v2 + 0x800) >> 12) - (v2 >> 1);
}

void func_020675bc(s32 *a0) {
    FX_Sqrt(*a0);
}

void func_020675cc(s32 *a0) {
    func_0207234c(*a0);
}

void func_020675dc(s32 *a0) {
    ComputeInverseSqrt(*a0);
}

s32 func_020675ec(s32 *a0) {
    return (*a0 >> 6) * 0x11de >> 0xc;
}

s32 func_02067608(s32 *a0) {
    s32 v1;

    v1 = *a0;
    return (s32) ((((s64) v1 * 0x394cd) + 0x800) >> 12);
}

void func_02067634(s32 *a0) {
    func_0207233c(*a0 << 4, 0x168000);
}

s32 func_0206764c(void) {
    return 0;
}

s32 func_02067654(void) {
    return 0;
}

s32 func_0206765c(void) {
    return 0;
}

s32 func_02067664(void) {
    return 0;
}

s32 func_0206766c(void) {
    return 0;
}

void func_02067674(s32 *a0) {
    func_02072b8c(*a0);
}

void func_02067684(struct Unk02067730 *a0) {
    func_02072c5c((s32) a0->mUnk_00, (s32) a0->mUnk_04);
}

s32 func_02067698(void) {
    return 0;
}

s32 func_020676a0(void) {
    return 0;
}

s32 func_020676a8(void) {
    return 0;
}

s32 func_020676b0(s32 *a0) {
    return *a0 & ~0xfff;
}

s32 func_020676c4(s32 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1;
}

s32 func_020676d4(s32 *a0) {
    return *a0 << 0xc;
}

s32 func_020676e0(s32 *a0) {
    return *a0 >> 0xc;
}

s32 func_020676ec(s32 *a0) {
    char *v1;

    v1 = (char *) (*a0);
    if (v1 == 0) {
        return 0;
    }
    return strlen(v1);
}

void func_02067708(struct Unk02067730 *a0) {
    func_020909b8(a0->mUnk_00, a0->mUnk_04);
}

void func_0206771c(struct Unk02067730 *a0) {
    func_02091ef8((u8 *) a0->mUnk_00, (u8 *) a0->mUnk_04);
}

s32 func_02067730(struct Unk02067730 *a0) {
    strcpy(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

void func_02067748(s32 *a0) {
    func_02067948(data_020c21cc, *a0);
}

void func_02067768(s32 (****a0)(...)) {
    s32 (***v1)(...);

    v1 = *a0;
    (*(*v1))(v1);
}

struct Unk02067780C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_02067780(struct Unk02067780C ***a0, s32 a1) {
    struct Unk02067780C **v1;

    v1 = *a0;
    ((UnkVirtuals *) v1)->func_v1(a0 + 1, a1 - 1);
}

void func_020677a8(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_08(v1);
}

void func_020677c0(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_0c(v1);
}

struct Unk020677d8C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020677d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020677d8D **mUnk_04;
    /* 08 */ struct Unk020677d8C_2 mUnk_08;
};

struct Unk020677d8D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_020677d8(struct Unk020677d8 *a0, s32 a1) {
    struct Unk020677d8D **v1;
    s32 v2;
    struct Unk020677d8C_2 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v3 = &a0->mUnk_08;
    ((UnkVirtuals *) v1)->func_v4(v2, v3, a1 - 2);
}

void func_02067800(struct Unk01ff8050B ***a0) {
    struct Unk01ff8050B **v1;

    v1 = *a0;
    (*v1)->mUnk_14(v1);
}

struct Unk02067818_2 {
    /* 00 */ struct Unk02067818B_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020678a4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk02067818B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
};

// non-matching: regs: 6 words differ (first +0x1c)
struct Unk02067818B_2 *func_02067818(struct Unk02067818_2 *a0, s32 a1) {
    s32 v1;
    struct Unk02067818B_2 *v3;
    s32 v5;
    s32 v2;
    struct Unk02067818B_2 *v4;
    s32 v6;
    struct Unk02067818B_2 *v7 __attribute__((aligned(4)));

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        v2 = 0;
        if (v1 > 1) {
            v3 = a0->mUnk_00;
            do {
                v4 = &v3[v2 + (v1 >> 1)];
                v5 = v1 >> 1;
                v6 = ((s32(*)(...)) func_020909b8)(v4->mUnk_04, a1);
                if (v6 > 0) {
                    v1 = v5;
                } else {
                    if (v6 == 0) {
                        return v4;
                    }
                    v1 -= v5;
                    v2 += v5;
                }
            } while (v1 > 1);
        }
        v7 = &a0->mUnk_00[v2];
        if (((s32(*)(...)) func_020909b8)(v7->mUnk_04, a1) == 0) {
            return v7;
        }
    }
    return 0;
}

// non-matching: regs: r8, r6, r7, r9 vs r7, r9, r8, r6 for the four values held across the loop from +0x18
struct Unk020678a4 *func_020678a4(struct Unk02067818 *a0, s32 a1) {
    s32 n;
    s32 base;
    s32 i;
    struct Unk020678a4 *t;
    struct Unk020678a4 *p;
    s32 h;
    s32 r;
    struct Unk020678a4 *q;

    base = func_02067818((struct Unk02067818_2 *) a0, (s32) data_020a97f4)->mUnk_00;
    n = a0->mUnk_14;
    if (n != 0) {
        i = 0;
        if (n > 1) {
            t = a0->mUnk_0c;
            do {
                p = &t[i + (n >> 1)];
                h = n >> 1;
                r = func_020909b8((const char *) p->mUnk_04 + base, (const char *) a1);
                if (r > 0) {
                    n = h;
                } else {
                    if (r == 0) {
                        return p;
                    }
                    n -= h;
                    i += h;
                }
            } while (n > 1);
        }
        q = &a0->mUnk_0c[i];
        if (func_020909b8((const char *) q->mUnk_04 + base, (const char *) a1) == 0) {
            return q;
        }
    }
    return 0;
}

s32 func_02067948(struct Unk02067818 *a0, s32 a1) {
    struct Unk020678a4 *v1;

    v1 = func_020678a4(a0, a1);
    if (!v1) {
        return 0;
    }
    return *(s32 *) (v1->mUnk_04 + func_02067818(v1->mUnk_00, data_020a97fc)->mUnk_00);
}

struct Unk020c21d0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
};

extern struct Unk020c21d0 data_020c21d0;
s32 func_02067c98(...);

s32 func_0206797c(s32 a0, s32 (*a1)(), s32 a2) {
    s32 v1;
    s32 v2;

    func_0207b828();
    if (PXI_IsCallbackReady(0xf, 1) == 0) {
        return 2;
    }
    while (data_020c21d0.mUnk_00 == 0) {
        v1 = OS_GetLockID();
        if (v1 == -3) {
            return 7;
        }
        data_020c21d0.mUnk_00 = v1;
    }
    v2 = OS_DisableInterrupts();
    if (data_020c21d0.mUnk_08 != 0) {
        OS_RestoreInterrupts(v2);
        return 5;
    }
    if (data_020c21d0.mUnk_02 != 0) {
        OS_RestoreInterrupts(v2);
        return 5;
    }
    switch (a0) {
        case 4:
            if (OSi_TryLockVram(4, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 4;
            *(vu8 *) 0x4000242 = 0x82;
            break;
        case 8:
            if (OSi_TryLockVram(8, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 8;
            *(vu8 *) 0x4000243 = 0x82;
            break;
        case 0xc:
            if (OSi_TryLockVram(0xc, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 0xc;
            *(vu8 *) 0x4000242 = 0x82;
            *(vu8 *) 0x4000243 = 0x8a;
            break;
        default:
            OS_RestoreInterrupts(v2);
            return 3;
    }
    if (PXI_IsCallbackReady(0xf, 0) == 0) {
        PXI_SetFifoRecvCallback((int) 0xf, (PXIFifoCallback) func_02067c98);
    }
    if (a1 == 0) {
        data_020c21d0.mUnk_08 = (int (*)(...))(func_02067d70);
    } else {
        data_020c21d0.mUnk_08 = (int (*)(...))(a1);
    }
    data_020c21d0.mUnk_04 = a2;
    if (PXI_SendWordByFifo(0xf, 0x10000, 0) < 0) {
        OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
        data_020c21d0.mUnk_02 = 0;
        data_020c21d0.mUnk_08 = 0;
        OS_RestoreInterrupts(v2);
        return 4;
    }
    OS_RestoreInterrupts(v2);
    return 1;
}

s32 func_02067bb8(s32 (*a0)(), s32 a1) {
    s32 v1;

    func_0207b828();
    if (PXI_IsCallbackReady(0xf, 1) == 0) {
        return 2;
    }
    v1 = OS_DisableInterrupts();
    if ((*(struct Unk020c21d0 *) &data_020c21d0).mUnk_08 != 0) {
        OS_RestoreInterrupts(v1);
        return 5;
    }
    if (PXI_IsCallbackReady(0xf, 0) == 0) {
        PXI_SetFifoRecvCallback((int) 0xf, (PXIFifoCallback) func_02067c98);
    }
    if (a0 == 0) {
        (*(struct Unk020c21d0 *) &data_020c21d0).mUnk_08 = (int (*)(...))(func_02067d70);
    } else {
        (*(struct Unk020c21d0 *) &data_020c21d0).mUnk_08 = (int (*)(...))(a0);
    }
    (*(struct Unk020c21d0 *) &data_020c21d0).mUnk_04 = a1;
    if (PXI_SendWordByFifo(0xf, 0x20000, 0) < 0) {
        (*(struct Unk020c21d0 *) &data_020c21d0).mUnk_08 = 0;
        OS_RestoreInterrupts(v1);
        return 4;
    }
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: order: 16 words differ (first +0x38)
void func_02067c98(s32 a0, s32 a1) {
    s32 v1;

    s32 (*v3)(...);
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a1 & ~0xffff;
    s32 v2 = a1 & 0xff;
    v3 = data_020c21d0.mUnk_08;
    v4 = data_020c21d0.mUnk_04;
    switch (v1) {
        case 0x10000:
            switch (v2) {
                case 7:
                    v5 = data_020c21d0.mUnk_02;
                    if (v5 != 0) {
                        v6 = data_020c21d0.mUnk_00;
                        if (v6 != 0) {
                            OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
                            data_020c21d0.mUnk_02 = 0;
                        }
                    }
                    break;
                case 8:
                    break;
            }
            break;
        case 0x20000:
            switch (v2) {
                case 0:
                    v7 = data_020c21d0.mUnk_02;
                    if (v7 != 0) {
                        v8 = data_020c21d0.mUnk_00;
                        if (v8 != 0) {
                            OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
                            data_020c21d0.mUnk_02 = 0;
                        }
                    }
                    break;
                case 1:
                    break;
            }
            PXI_SetFifoRecvCallback(0xf, 0);
            break;
    }
    if (v3 == 0) {
        return;
    }
    data_020c21d0.mUnk_08 = 0;
    data_020c21d0.mUnk_04 = 0;
    v3(v4, v2, &data_020c21d0, 0);
}

void func_02067d70(void) {}
