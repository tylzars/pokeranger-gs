#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_020805a0.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"

u8 data_020a1c90[8] = "data";
struct Unk0200d668 data_020aa0a8;
u8 data_020bd36c[4];

s32 func_02000b98(s32 a0) {
    return a0;
}

const void *func_02000b9c(const void *a0) {
    return a0;
}

int main(void) {
    if (!(data_020aa0a0.mUnk_04 & 1)) {
        data_020aa0a0.mUnk_00 = &data_020ab588;
        data_020aa0a0.mUnk_04 |= 1;
    }
    func_02000d1c();
    ((UnkStruct_0200d5ec *) data_020aa0a0.mUnk_00)->func_0200d668(&data_020aa0a8);
    func_0200113c(0);
    func_0200dc38((struct Unk0200dc38 *) data_020aa0a0.mUnk_00, (s32 (*)(...)) func_0203dee0, 0);
    func_0200dc5c((struct Unk0200dc5c *) data_020aa0a0.mUnk_00, (s32 (*)(...)) func_0203d9bc);
    func_0205f0d0(data_020bd36c);
    func_0200113c(2);
    func_0205bd10(&data_020bd32c);
    for (;;) {
        func_0200dc70((s32) data_020aa0a0.mUnk_00);
    }
}

void func_02000d1c(void) {
    data_020aa0a0.mUnk_08 = 0xb9000;
    data_020aa0a0.mUnk_0c = 0x18000;
    data_020aa0a0.mUnk_10 = 3;
    data_020aa0a0.mUnk_14 = data_020a1c60;
    data_020aa0a0.mUnk_18 = data_020a1c90;
}

extern u8 data_020a1cd4[];

void func_02000d58(struct Unk02000d58 *a0) {
    a0->mUnk_00 = data_020a1cd4;
    a0->mUnk_04 = 0;
}

Unk02000d58::Unk02000d58() {
    mUnk_00 = data_020a1cd4;
    mUnk_04 = 0;
}

struct Unk02000d88 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02000dec(...);

Unk02000d58::~Unk02000d58() {
    ((struct Unk02000d88 *) this)->mUnk_00 = data_020a1cd4;
    ((UnkStruct_02000d58 *) (struct Unk02000d88 *) this)->func_02000dec();
}

s32 UnkStruct_02000d58::func_v0(u8 *a1, s32 a2) {
    NNSiFndHeapHead *v1;

    func_02000dec();
    v1 = (NNSiFndHeapHead *) NNS_FndCreateExpHeapEx(a1, a2, 1);
    mUnk_04 = v1;
    if (v1 == 0) {
        return 0;
    }
    mUnk_08 = NNS_FndGetTotalFreeSizeForExpHeap((NNSFndHeapHandle) v1);
    return 1;
}

s32 UnkStruct_02000d58::func_02000dec() {
    NNSiFndHeapHead *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    func_0206891c((NNSFndHeapHandle) v1);
    mUnk_04 = 0;
    mUnk_08 = 0;
    return 1;
}

void *UnkStruct_02000d58::func_v1(s32 a1, s32 a2) {
    NNSiFndHeapHead *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) v1, a1, a2);
}

s32 func_02000e38(UnkStruct_02000d58 *a0, void *a1) {
    if (func_02000e68(a0, a1) == 0) {
        return 0;
    }
    NNS_FndFreeToExpHeap((NNSFndHeapHandle) a0->mUnk_04, a1);
    return 1;
}

s32 func_02000e68(UnkStruct_02000d58 *a0, void *a1) {
    NNSiFndHeapHead *v1;

    v1 = a0->mUnk_04;
    if (v1 && v1 <= a1 && a1 < v1->mHeapEnd) {
        return 1;
    }
    return 0;
}

struct Unk02000e94 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

s32 func_02000e94(struct Unk02000e94 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return (s32) NNS_FndGetTotalFreeSizeForExpHeap((NNSFndHeapHandle) v1);
}

s32 func_02000eb0(UnkStruct_02000d58 *a0) {
    return 1;
}

struct Unk02000eb8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

s32 func_02000eb8(struct Unk02000eb8 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return (s32) NNS_FndSetGroupIDForExpHeap((NNSFndHeapHandle) v1, (u16) (u16) a1);
}

void *func_02000edc(struct Unk020aa0c8 *a0, s32 a1, s32 a2) {
    return func_02000fb4(a0, a0->mUnk_1c, a1, a2);
}

s32 func_02000ef8(struct Unk020aa0c8 *a0, void *a1) {
    UnkStruct_02000d58 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_00[3];
    if (v1->mUnk_04) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0 && func_02000e38(v1, a1) != 0) {
        return 1;
    }
    for (v3 = 0; v3 < 3; v3++) {
        if (func_02000e38(a0->mUnk_00[v3], a1) != 0) {
            return 1;
        }
    }
    return 0;
}

struct Unk020aa0c8_3 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02000f64 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 func_02000f64(struct Unk020aa0c8_3 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02000f64 **v1;

    v1 = (struct Unk02000f64 **) func_0200104c((struct Unk020aa0c8 *) a0, a1);
    if (!v1) {
        return 0;
    }
    return ((UnkVirtuals *) v1)->func_v0(a2, a3);
}

s32 func_02000f98(struct Unk020aa0c8 *a0, s32 a1) {
    UnkStruct_02000d58 *v1;

    v1 = func_0200104c(a0, a1);
    if (!v1) {
        return 0;
    }
    return v1->func_02000dec();
}

s32 func_02000fb4(struct Unk020aa0c8_3 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02000f64 **v1;
    s32 v2;

    v1 = (struct Unk02000f64 **) func_0200104c((struct Unk020aa0c8 *) a0, a1);
    v2 = 0;
    if (v1) {
        v2 = ((UnkVirtuals *) v1)->func_v1(a2, a3);
    }
    return v2;
}

s32 func_02000ff0(struct Unk020aa0c8 *a0, s32 a1) {
    if (a1 >= 0 && a1 < 4) {
        a0->mUnk_1c = a1;
        return 1;
    }
    a0->mUnk_1c = -1;
    return 0;
}

s32 func_02001018(struct Unk020aa0c8_3 *a0, s32 a1) {
    struct Unk02000f64 **v1;

    v1 = (struct Unk02000f64 **) func_0200104c((struct Unk020aa0c8 *) a0, a1);
    if (!v1) {
        return 0;
    }
    return ((s32(*)(...)) func_02000e94)(v1);
}

void func_02001034(s32 a0, s32 a1) {}

void func_02001038(struct Unk020aa0c8 *a0, s32 a1, void *a2) {
    if (a1 < 0) {
        return;
    }
    if (a1 < 4) {
        a0->mUnk_00[a1] = (UnkStruct_02000d58 *) a2;
    }
}

UnkStruct_02000d58 *func_0200104c(struct Unk020aa0c8 *a0, s32 a1) {
    if (a1 >= 0 && a1 < 4) {
        return a0->mUnk_00[a1];
    }
    return 0;
}

s32 func_02001068(struct Unk020aa0c8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = 0;
    do {
        v3 = func_02000eb0(a0->mUnk_00[v2]);
        v2++;
        v1 &= v3;
    } while (v2 < 4);
    return v1;
}

s32 UnkStruct_020a1cc4::func_v0(u8 *a1, s32 a2) {
    UnkStruct_02000d58::func_v0(a1, a2);
}

void *UnkStruct_020a1cc4::func_v1(s32 a1, s32 a2) {
    void *v1;

    UnkStruct_02000d58::func_v1(0x40, -a2);
    v1 = UnkStruct_02000d58::func_v1(a1, a2);
    UnkStruct_02000d58::func_v1(0x40, a2);
    return v1;
}

void *func_020010ec(s32 a0, s32 a1) {
    func_02001018((struct Unk020aa0c8 *) &data_020aa0c8, data_020aa0bc.mUnk_28);
    return func_02000edc((struct Unk020aa0c8 *) &data_020aa0c8, a0, a1);
}

void func_02001124(void *a0) {
    func_02000ef8((struct Unk020aa0c8 *) &data_020aa0c8, a0);
}

void func_0200113c(s32 a0) {
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a0);
}

s32 func_02001154(void) {
    return data_020aa0bc.mUnk_28;
}

void *func_02001164(s32 a0) {
    return func_02000edc((struct Unk020aa0c8 *) &data_020aa0c8, a0, 4);
}

void *func_02001180(s32 a0) {
    return func_02000edc((struct Unk020aa0c8 *) &data_020aa0c8, a0, 4);
}

void func_0200119c(void *a0) {
    func_02000ef8((struct Unk020aa0c8 *) &data_020aa0c8, a0);
}

void func_020011b4(void *a0) {
    func_02000ef8((struct Unk020aa0c8 *) &data_020aa0c8, a0);
}

Unk020011cc::~Unk020011cc() {}

struct Unk020011e4 {
    /* 00 */ struct Unk020a1d18 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x22];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

struct Unk020a1d18 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};


UnkStruct_020011e4::UnkStruct_020011e4() {
    func_0200126c();
}

UnkStruct_020011e4::~UnkStruct_020011e4() {}

void UnkStruct_020011e4::func_v2() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
    mUnk_0a = 0;
    MIi_CpuClearFast(0, mUnk_10, 0x20);
}

void UnkStruct_020011e4::func_0200126c() {
    ((UnkVirtuals *) this)->func_v2();
    mUnk_0c = 0x18;
    mUnk_0d = 4;
}

s16 *func_02001294(UnkStruct_020011e4 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s16 *v5;
    s32 v6;
    s16 v7;

    v1 = ((UnkVirtuals *) a0)->func_v3();
    v2 = a0->mUnk_04;
    v3 = 0;
    a0->mUnk_06 = v1 & (v1 ^ v2);
    v4 = a0->mUnk_04;
    a0->mUnk_08 = v4 & (v1 ^ v4);
    a0->mUnk_04 = v1;
    a0->mUnk_0a = v3;
    v5 = (short *) (a0->mUnk_10);
    while (v3 < 0x10) {
        v6 = a0->mUnk_04 & (1 << v3);
        if (v6 != (v2 & (1 << v3))) {
            a0->mUnk_0a = a0->mUnk_0a | v6;
            a0->mUnk_10[v3] = a0->mUnk_0c;
        } else {
            v7 = v5[v3] - 1;
            v5[v3] = v7;
            if (v7 <= 0) {
                a0->mUnk_0a = a0->mUnk_0a | (a0->mUnk_04 & (1 << v3));
                a0->mUnk_10[v3] = a0->mUnk_0d;
            }
        }
        v3++;
    }
    return v5;
}

s32 UnkStruct_020011e4::func_v3() {
    if (PM_GetLCDPower() != 1) {
        return 0;
    }
    return (u16) (((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff);
}

UnkStruct_020013ac::UnkStruct_020013ac() {
    mUnk_30 = 0;
}

UnkStruct_020013ac::~UnkStruct_020013ac() {}

s32 UnkStruct_020013ac::func_v3() {
    return mUnk_30;
}

void UnkStruct_020013ac::func_v2() {
    mUnk_30 = 0;
    UnkStruct_020011e4::func_v2();
}

Unk02001420::Unk02001420() {
    mUnk_94 = 0;
}

Unk02001420::~Unk02001420() {}

void func_02001474(struct Unk02001420 *a0) {
    func_02001294(&a0->mUnk_00);
    func_02001294(&a0->mUnk_30);
}

s32 func_0200148c(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0x94);
    switch (v1) {
        case 0:
            return a0;
        default:
            return a0;
        case 1:
            return (s32) a0 + 0x30;
        case 2:
            return (s32) a0 + 0x64;
    }
}

extern u8 data_020a1df4[];

// non-matching: frame, regs, order: 26 words differ (first +0x10)
void func_020014bc(s32 a0) {
    void *v1 __attribute__((aligned(4)));
    void *v2;
    s32 v3;
    void *v4;
    s32 v6;
    s32 v5;
    s32 v7;
    s32 v8;
    u8 sp0[4];
    u8 sp4[4];
    u8 sp8[4];

    v1 = sp8;
    *(void **) ((u8 *) a0) = data_020a1df4;
    *(u16 *) ((u8 *) v1) = 0;
    *(u16 *) ((u8 *) v1 + 2) = 0;
    *(u16 *) ((u8 *) a0 + 4) = *(u16 *) ((u8 *) sp8);
    v2 = sp4;
    *(u16 *) ((u8 *) a0 + 6) = *(u16 *) ((u8 *) sp8 + 2);
    *(u16 *) ((u8 *) v2) = 0;
    *(u16 *) ((u8 *) v2 + 2) = 0;
    *(u16 *) ((u8 *) a0 + 8) = *(u16 *) ((u8 *) sp4);
    *(u16 *) ((u8 *) a0 + 0xa) = *(u16 *) ((u8 *) sp4 + 2);
    *(u16 *) ((u8 *) a0 + 0x12) = 0x18;
    *(u16 *) ((u8 *) a0 + 0x14) = 4;
    func_02001798((struct Unk02001798 *) a0, -1);
    v3 = 0;
    *(u8 *) ((u8 *) a0 + 0x40) = v3;
    v4 = sp0;
    for (; v3 < 2; v3++) {
        v5 = 0;
        *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x38) = 0;
        v6 = a0 + (v3 << 4);
        do {
            *(u16 *) ((u8 *) v4) = 0;
            v7 = v6 + (v5 << 2);
            v8 = *(u16 *) ((u8 *) sp0);
            *(u16 *) ((u8 *) v4 + 2) = 0;
            *(u16 *) ((u8 *) v7 + 0x18) = v8;
            v5++;
            *(u16 *) ((u8 *) v7 + 0x1a) = *(u16 *) ((u8 *) sp0 + 2);
        } while (v5 < 4);
    }
    *(u8 *) ((u8 *) a0 + 0x16) &= ~1;
    *(u8 *) ((u8 *) a0 + 0x17) = 0;
}

UnkStruct_020014bc::~UnkStruct_020014bc() {}

struct Unk020015b8 {
    /* 00 */ struct Unk020015b8B *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ s8 mUnk_17;
};

struct Unk020015b8B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020015b8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

// non-matching: size, frame: sub sp #4 vs #8; a b to the loop test vs no b; 4 bytes larger (0xc0 vs 0xbc)
void func_02001798(struct Unk02001798 *a0, s32 a1) {
    s32 i;
    s32 j;
    Unk02001798A t __attribute__((aligned(4)));

    switch (a1) {
        case 0:
        case 1:
            a0->mUnk_38[a1] = 0;
            for (i = 0; i < 4; i++) {
                t.mUnk_00 = 0;
                t.mUnk_02 = 0;
                a0->mUnk_18[a1][i] = t;
            }
            break;
        default:
            a0->mUnk_40 = 0;
            for (j = 0; j < 2; j++) {
                a0->mUnk_38[j] = 0;
                for (i = 0; i < 4; i++) {
                    t.mUnk_00 = 0;
                    t.mUnk_02 = 0;
                    a0->mUnk_18[j][i] = t;
                }
            }
            break;
    }
}

// non-matching: size, frame: 8 bytes larger (0x1e8 vs 0x1e0); 20 words differ (first +0x28)
void func_020015b8(struct Unk020015b8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020015b8Z sp0;

    if (((UnkVirtuals *) a0)->func_v3(&sp0) == 0) {
        return;
    }
    v1 = a0->mUnk_0d;
    v2 = sp0.mUnk_04 & 0xff;
    v3 = (u32) (a0->mUnk_16 << 0x1f) >> 0x1f;
    if (v3 != 0) {
        if (v2 != 0) {
            v3 = a0->mUnk_17;
            if (v3 != 0) {
                if (v2 != 0 && v3 > 0) {
                    a0->mUnk_17 = v3 - 1;
                }
                return;
            }
        }
        a0->mUnk_16 = a0->mUnk_16 & ~1;
        a0->mUnk_17 = 0;
    }
    if ((u32) (a0->mUnk_16 << 0x1e) >> 0x1f != 0) {
        v4 = a0->mUnk_16;
        v5 = v2 != 0;
        a0->mUnk_16 = (v4 & ~2) | (u32) (v5 << 0x1f) >> 0x1e;
    }
    v6 = v2 ^ v1;
    a0->mUnk_0d = v2;
    a0->mUnk_0c = v2 & v6;
    a0->mUnk_0e = v1 & v6;
    a0->mUnk_0f = 0;
    if (a0->mUnk_0c != 0) {
        a0->mUnk_10 = a0->mUnk_12;
        a0->mUnk_0f = sp0.mUnk_04;
    } else if (a0->mUnk_0d != 0 && (a0->mUnk_10 = a0->mUnk_10 - 1) == 0) {
        a0->mUnk_10 = a0->mUnk_14;
        a0->mUnk_0f = sp0.mUnk_04;
    }
    if (sp0.mUnk_04 != 0) {
        a0->mUnk_04 = sp0.mUnk_00;
        a0->mUnk_06 = sp0.mUnk_02;
        v7 = sp0.mUnk_06;
        if (v7 == 0) {
            a0->mUnk_08 = sp0.mUnk_00;
            a0->mUnk_0a = sp0.mUnk_02;
            return;
        }
        switch (v7) {
            case 1:
                a0->mUnk_04 = a0->mUnk_08;
                break;
            case 2:
                a0->mUnk_06 = a0->mUnk_0a;
                break;
            case 3:
                a0->mUnk_04 = a0->mUnk_08;
                a0->mUnk_06 = a0->mUnk_0a;
                break;
        }
        if (a0->mUnk_0c == 0) {
            return;
        }
        a0->mUnk_0c = 0;
        a0->mUnk_0d = 0;
        a0->mUnk_0f = 0;
        return;
    }
    a0->mUnk_04 = a0->mUnk_08;
    a0->mUnk_06 = a0->mUnk_0a;
}

void func_02001854(struct Unk02001854 *a0, s32 a1) {
    u8 sp4[4];
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[4];
    s32 v1;

    v1 = (s32) sp4;
    *(u16 *) ((u8 *) v1) = 0;
    v2 = *(u16 *) ((u8 *) sp4);
    *(u16 *) ((u8 *) v1 + 2) = 0;
    v3 = (s32) sp0;
    *(u16 *) ((u8 *) a0 + 4) = v2;
    *(u16 *) ((u8 *) a0 + 6) = *(u16 *) ((u8 *) sp4 + 2);
    *(u16 *) ((u8 *) v3) = 0;
    v4 = *(u16 *) ((u8 *) sp0);
    *(u16 *) ((u8 *) v3 + 2) = 0;
    *(u16 *) ((u8 *) a0 + 8) = v4;
    *(u16 *) ((u8 *) a0 + 0xa) = *(u16 *) ((u8 *) sp0 + 2);
    *(u8 *) ((u8 *) a0 + 0xc) = 0;
    *(u8 *) ((u8 *) a0 + 0xd) = 0;
    *(u8 *) ((u8 *) a0 + 0xe) = 0;
    *(u8 *) ((u8 *) a0 + 0xf) = 0;
    *(u16 *) ((u8 *) a0 + 0x10) = 0;
    *(u16 *) ((u8 *) a0 + 0x12) = 0x18;
    *(u16 *) ((u8 *) a0 + 0x14) = 4;
    *(u8 *) ((u8 *) a0 + 0x16) = (*(u8 *) ((u8 *) a0 + 0x16) & ~1) | 1;
    *(u8 *) ((u8 *) a0 + 0x16) |= 2;
    *(u8 *) ((u8 *) a0 + 0x17) = a1;
}

struct Unk020aa18c {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x88];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u16 mUnk_90;
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x48];
    /* 0e0 */ void *mUnk_e0;
    /* 0e4 */ u8 pad_e4[0x40];
    /* 124 */ s32 mUnk_124;
};

extern u8 data_020a1dc4[];
extern struct Unk020aa18c *data_020aa18c;

struct Unk020aa18c *func_020018e0(struct Unk020aa18c *a0) {
    ((s32(*)(...)) func_020014bc)(a0);
    a0->mUnk_00 = data_020a1dc4;
    data_020aa18c = a0;
    a0->mUnk_92 = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_8c = 0;
    return a0;
}
