#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"
#include "main/code_02066778.h"
#include "code_0207233c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "code_020728ac.h"
#include "code_02090ba8.h"
#include "fixed_divide_and_square_root.h"
#include "fixed_vector_math.h"
#include "string.h"
#include "main/code_02023f64.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "main/code_02274d3c_types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "model_texture_bind.h"
#include "unk_virtuals.h"
#include "registers.h"

s32 NopSyscall0(void) {
    return 0;
}

s32 PrintLineSyscall(s32 *a0, s32 a1, s32 a2, s32 a3) {
    PrintLine((s32) "%s", (s32) *a0, (s32) a2, (s32) a3);
    return 0;
}

s32 func_02067404(struct MulFixedArgs *a0) {
    VPrintWrapper(a0->mFirstFactor, (struct Unk0206741cB *) a0->mSecondFactor);
    return 0;
}

s32 PrintTwinSyscall(struct ScriptPrintArgs *a0) {
    char *v1;
    struct Unk0206741cB *v2;

    v1 = a0->mFormat;
    v2 = &a0->mArgs;
    VPrintWrapper(v1, v2);
    return 0;
}

s32 MulFixedSyscall(struct MulFixedArgs *a0) {
    s32 v1;
    s32 v2;

    v1 = (s32) (a0->mFirstFactor);
    v2 = (s32) a0->mSecondFactor;
    return FX_Mul(v1, v2);
}

void DivFixedSyscall(struct MulFixedArgs *a0) {
    FX_Div((s32) a0->mFirstFactor, (s32) a0->mSecondFactor);
}

s32 SinSyscall(s32 *a0) {
    return FX_SinIdx((u16) *a0);
}

s32 CosSyscall(s32 *a0) {
    return FX_CosIdx((u16) *a0);
}

extern "C" s32 LookUpArctan(s32 a0);
extern "C" s32 FX_Atan2(s32 a0, s32 a1);

struct Unk02067818 *data_020c21cc;

s32 SinRadiansSyscall(s32 *a0, s32 a1, s32 a2, s32 a3) {
    return (s32) (ComputeSine64(*a0) >> 20);
}

s32 CosRadiansSyscall(s32 *a0, s32 a1, s32 a2, s32 a3) {
    return (s32) (ComputeCosine64(*a0) >> 20);
}

s32 RandomSyscall(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

s32 RandomFixedSyscall(s32 *a0) {
    s32 v2;
    s32 v3;
    s64 v4;

    v3 = *a0;
    v2 = (0x7fff & data_020c20bc_inline(0)) >> 3;
    v4 = ((s64) v2 * v3 + 0x800);
    return (s32) (v4 >> 12);
}

s32 RandomFixedCenteredSyscall(s32 *a0) {
    s32 v2;
    s32 v3;

    v2 = *a0;
    v3 = (0x7fff & (u16) ((gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement) >> 0x10)) >> 3;
    gRandContext.mValue = (gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement);
    return FX_Mul(v3, v2) - (v2 >> 1);
}

void SqrtFixedSyscall(s32 *a0) {
    FX_Sqrt(*a0);
}

void InvFixedSyscall(s32 *a0) {
    FX_Inv(*a0);
}

void InvSqrtFixedSyscall(s32 *a0) {
    ComputeInverseSqrt(*a0);
}

s32 DegreesToRadiansSyscall(s32 *a0) {
    return (*a0 >> 6) * 0x11de >> 0xc;
}

s32 func_02067608(s32 *a0) {
    s32 v1;

    v1 = *a0;
    return FX_Mul(v1, 0x394cd);
}

void DegreesToAngleSyscall(s32 *a0) {
    FX_Div(*a0 << 4, 0x168000);
}

s32 NopSyscall47(void) {
    return 0;
}

s32 NopSyscall48(void) {
    return 0;
}

s32 NopSyscall49(void) {
    return 0;
}

s32 NopSyscall50(void) {
    return 0;
}

s32 NopSyscall51(void) {
    return 0;
}

void AtanSyscall(s32 *a0) {
    LookUpArctan(*a0);
}

void Atan2Syscall(struct MulFixedArgs *a0) {
    FX_Atan2((s32) a0->mFirstFactor, (s32) a0->mSecondFactor);
}

s32 NopSyscall54(void) {
    return 0;
}

s32 NopSyscall55(void) {
    return 0;
}

s32 NopSyscall56(void) {
    return 0;
}

s32 FloorFixedSyscall(s32 *a0) {
    return *a0 & ~0xfff;
}

s32 AbsSyscall(s32 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1;
}

s32 IntToFixedSyscall(s32 *a0) {
    return *a0 << 0xc;
}

s32 FixedToIntSyscall(s32 *a0) {
    return *a0 >> 0xc;
}

s32 StringLengthSyscall(s32 *a0) {
    char *v1;

    v1 = (char *) (*a0);
    if (v1 == 0) {
        return 0;
    }
    return strlen(v1);
}

void func_02067708(struct MulFixedArgs *a0) {
    strcmp(a0->mFirstFactor, a0->mSecondFactor);
}

void func_0206771c(struct MulFixedArgs *a0) {
    func_02091ef8((u8 *) a0->mFirstFactor, (u8 *) a0->mSecondFactor);
}

s32 func_02067730(struct MulFixedArgs *a0) {
    strcpy(a0->mFirstFactor, a0->mSecondFactor);
    return 0;
}

void func_02067748(s32 *a0) {
    func_02067948(data_020c21cc, *a0);
}

// the object behind the handle the table functions gSyscallPage0[17..22] are given
struct IUnk02067768 {
    virtual void func_v0() = 0;
    virtual void func_v1(void *a1, s32 a2) = 0;
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual void func_v4(s32 a1, void *a2, s32 a3) = 0;
    virtual void func_v5() = 0;
};

void func_02067768(IUnk02067768 **a0) {
    (*a0)->func_v0();
}

void func_02067780(IUnk02067768 **a0, s32 a1) {
    (*a0)->func_v1(a0 + 1, a1 - 1);
}

void func_020677a8(IUnk02067768 **a0) {
    (*a0)->func_v2();
}

void func_020677c0(IUnk02067768 **a0) {
    (*a0)->func_v3();
}

void func_020677d8(struct Unk020677d8 *a0, s32 a1) {
    a0->mUnk_04->func_v4(a0->mUnk_00, &a0->mUnk_08, a1 - 2);
}

void func_02067800(IUnk02067768 **a0) {
    (*a0)->func_v5();
}

struct Unk02067818B *func_02067818(struct Unk02067818 *a0, s32 a1) {
    long v1;
    s32 v2;
    s32 v5;
    struct Unk02067818B *v4;
    struct Unk02067818B *v3;
    s32 v6;
    struct Unk02067818B *v7;

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        v2 = 0;
        if (v1 > 1) {
            v3 = a0->mUnk_00;
            do {
                v4 = &v3[v2 + (v1 >> 1)];
                v5 = v1 >> 1;
                v6 = strcmp((const char *) v4->mUnk_04, (const char *) a1);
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
        if (strcmp((const char *) v7->mUnk_04, (const char *) a1) == 0) {
            return v7;
        }
    }
    return 0;
}

struct Unk020678a4 *func_020678a4(struct Unk02067818 *a0, s32 a1) {
    long n;
    s32 i;
    s32 h;
    long base;
    struct Unk020678a4 *p;
    struct Unk020678a4 *t;
    s32 r;
    struct Unk020678a4 *q;
    base = func_02067818(a0, (s32) "Name")->mUnk_00;
    n = a0->mUnk_14;
    if (n != 0) {
        i = 0;
        if (n > 1) {
            t = a0->mUnk_0c;
            do {
                p = &t[i + (n >> 1)];
                h = n >> 1;
                r = strcmp((const char *) p->mUnk_04 + base, (const char *) a1);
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
        if (strcmp((const char *) q->mUnk_04 + base, (const char *) a1) == 0) {
            return q;
        }
    }
    return 0;
}

void (*gSyscallPage0[80])(void) = {(void (*)(void)) NopSyscall0,
                                   (void (*)(void)) PrintLineSyscall,
                                   (void (*)(void)) func_02067404,
                                   (void (*)(void)) PrintTwinSyscall,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) func_02067748,
                                   (void (*)(void)) func_02067768,
                                   (void (*)(void)) func_02067780,
                                   (void (*)(void)) func_020677a8,
                                   (void (*)(void)) func_020677c0,
                                   (void (*)(void)) func_020677d8,
                                   (void (*)(void)) func_02067800,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) MulFixedSyscall,
                                   (void (*)(void)) DivFixedSyscall,
                                   (void (*)(void)) SinRadiansSyscall,
                                   (void (*)(void)) CosRadiansSyscall,
                                   (void (*)(void)) RandomSyscall,
                                   (void (*)(void)) SqrtFixedSyscall,
                                   (void (*)(void)) InvFixedSyscall,
                                   (void (*)(void)) InvSqrtFixedSyscall,
                                   (void (*)(void)) SinSyscall,
                                   (void (*)(void)) CosSyscall,
                                   (void (*)(void)) RandomFixedSyscall,
                                   (void (*)(void)) RandomFixedCenteredSyscall,
                                   (void (*)(void)) DegreesToRadiansSyscall,
                                   (void (*)(void)) func_02067608,
                                   (void (*)(void)) DegreesToAngleSyscall,
                                   (void (*)(void)) NopSyscall47,
                                   (void (*)(void)) NopSyscall48,
                                   (void (*)(void)) NopSyscall49,
                                   (void (*)(void)) NopSyscall50,
                                   (void (*)(void)) NopSyscall51,
                                   (void (*)(void)) AtanSyscall,
                                   (void (*)(void)) Atan2Syscall,
                                   (void (*)(void)) NopSyscall54,
                                   (void (*)(void)) NopSyscall55,
                                   (void (*)(void)) NopSyscall56,
                                   (void (*)(void)) FloorFixedSyscall,
                                   (void (*)(void)) AbsSyscall,
                                   (void (*)(void)) IntToFixedSyscall,
                                   (void (*)(void)) FixedToIntSyscall,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) StringLengthSyscall,
                                   (void (*)(void)) func_02067708,
                                   (void (*)(void)) func_0206771c,
                                   (void (*)(void)) func_02067730,
                                   0,
                                   0,
                                   0,
                                   0};
