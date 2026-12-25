#include "types.h"
#include "code_02079d64.h"

struct Unk02083abc_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020c86a0_2 {
    /* 000 */ struct Unk020c8640_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ struct Unk02083fa8B *mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 (*mUnk_38)();
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ u8 mUnk_44[0xc0];
    /* 104 */ struct Unk020c6594 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u32 mUnk_118;
    /* 11c */ u32 mUnk_11c;
    /* 120 */ struct Unk02083abc_2 mUnk_120;
};

struct Unk020c8640_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02083abc_2 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[0x3];
    /* 58 */ s32 mUnk_58;
};

extern struct Unk020c86a0_2 gAccessState;

// non-matching: size: 72 bytes larger (0x3cc vs 0x384); 50 words differ (first +0x48)
void func_02083410(s32 a0) {
    struct Unk020c8640_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = gAccessState.mUnk_00;
    MI_CpuFill8(&v1->mUnk_18, 0, 0x48);
    v1->mUnk_04 = a0;
    v1->mUnk_58 = 0x203f;
    if (a0 == 0) {
        return;
    }
    v2 = 1 << ((a0 >> 8) & 0xff);
    v3 = a0 & 0xff;
    v1->mUnk_18 = v2;
    v1->mUnk_54 = 0xff;
    v4 = (a0 >> 0x10) & 0xff;
    if (v3 == 1) {
        switch (v2) {
            case 0x200:
                v1->mUnk_24 = 0x10;
                v1->mUnk_28 = 1;
                v1->mUnk_2c = 5;
                v1->mUnk_54 = 0xf0;
                break;
            case 0x2000:
                v1->mUnk_24 = 0x20;
                v1->mUnk_28 = 2;
                v1->mUnk_2c = 5;
                v1->mUnk_54 = 0;
                break;
            case 0x10000:
                v1->mUnk_24 = 0x80;
                v1->mUnk_28 = 2;
                v1->mUnk_2c = 0xa;
                v1->mUnk_54 = 0;
                break;
            case 0x20000:
                v1->mUnk_24 = 0x100;
                v1->mUnk_28 = 3;
                v1->mUnk_2c = 5;
                v1->mUnk_54 = 0;
                break;
            default:
                v1->mUnk_04 = 0;
                v1->mUnk_18 = 0;
                gAccessState.mUnk_00->mUnk_00 = 3;
                return;
        }
        v1->mUnk_1c = v1->mUnk_24;
        v1->mUnk_58 = v1->mUnk_58 | 0x40 | 0x4300;
        return;
    }
    if (v3 == 2) {
        switch (v2) {
            case 0x40000:
            case 0x80000:
            case 0x100000:
                v1->mUnk_30 = 0x19;
                v1->mUnk_34 = 0x12c;
                v1->mUnk_50 = 0x12c;
                v1->mUnk_40 = 0x1388;
                v1->mUnk_58 = v1->mUnk_58 | 0x480;
                break;
            case 0x200000:
                v1->mUnk_30 = 0x17;
                v1->mUnk_34 = 0x12c;
                v1->mUnk_40 = 0x1f4;
                v1->mUnk_44 = 0x1388;
                v1->mUnk_38 = 0x2710;
                v1->mUnk_3c = 0xea60;
                v1->mUnk_54 = 0;
                v1->mUnk_58 = v1->mUnk_58 | 0x80 | 0x5400;
                break;
            case 0x400000:
                v1->mUnk_40 = 0x258;
                v1->mUnk_44 = 0xbb8;
                v1->mUnk_48 = 0x46;
                v1->mUnk_4c = 0x96;
                v1->mUnk_38 = 0x59d8;
                v1->mUnk_3c = 0xc3500;
                v1->mUnk_54 = 0;
                v1->mUnk_20 = 0x1000;
                v1->mUnk_58 = v1->mUnk_58 | 0xd000;
                break;
            case 0x800000:
                if (v4 == 0) {
                    v1->mUnk_40 = 0x3e8;
                    v1->mUnk_44 = 0xbb8;
                    v1->mUnk_38 = 0x109a0;
                    v1->mUnk_3c = 0x27100;
                    v1->mUnk_54 = 0;
                    v1->mUnk_58 = v1->mUnk_58 | 0x5000;
                } else if (v4 == 1) {
                    v1->mUnk_40 = 0x3e8;
                    v1->mUnk_44 = 0xbb8;
                    v1->mUnk_38 = 0x109a0;
                    v1->mUnk_3c = 0x27100;
                    v1->mUnk_54 = 0x84;
                    v1->mUnk_58 = v1->mUnk_58 | 0x5000;
                }
                break;
            default:
                v1->mUnk_04 = 0;
                v1->mUnk_18 = 0;
                gAccessState.mUnk_00->mUnk_00 = 3;
                return;
        }
        v1->mUnk_1c = 0x10000;
        v1->mUnk_24 = 0x100;
        v1->mUnk_28 = 3;
        v1->mUnk_2c = 5;
        v1->mUnk_58 = v1->mUnk_58 | 0xb40;
        return;
    }
    if (v3 == 3 && (v2 == 0x2000 || v2 == 0x8000)) {
        v1->mUnk_24 = v2;
        v1->mUnk_1c = v2;
        v1->mUnk_28 = 2;
        v1->mUnk_54 = 0;
        v1->mUnk_58 = v1->mUnk_58 | 0x40 | 0x4300;
        return;
    }
    v1->mUnk_04 = 0;
    v1->mUnk_18 = 0;
    gAccessState.mUnk_00->mUnk_00 = 3;
}

struct Unkov004_022f2d06_11 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_11 *mUnk_08;
};

struct Unk02083794C {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02083794 {
    /* 000 */ struct Unk02083794B *mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ struct Unk02083794C *mUnk_1c;
    /* 020 */ struct Unk02083794C *mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 (*mUnk_38)();
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ u8 mUnk_44[0xc8];
    /* 10c */ u8 mUnk_10c[0x8];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x8];
    /* 120 */ struct Unk02083794C mUnk_120;
};

struct Unkov004_02291f80_2 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_3 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_3 {
    /* 00 */ struct Unkov004_022afdecB_3 mUnk_00;
};

struct Unk02078118_3 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_2 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_3 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

struct Unk02083794B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk02083794C *mUnk_0c;
    /* 10 */ struct Unk02083794C *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

s32 _Z13func_02000b9cPKv();
s32 CARD_GetBackupSectorSize();
struct Unk02078118_3 *DC_InvalidateRange();
s32 DC_FlushRange();
s32 DC_WaitWriteBufferEmpty();
s32 CARDi_Request();
s32 OS_DisableInterrupts();
s32 OS_WakeupThread();
s32 OS_WakeupThreadDirect();
s32 OS_RestoreInterrupts();

// non-matching: size: 104 bytes larger (0x258 vs 0x1f0); 78 words differ (first +0x8)
void func_02083794(struct Unk02083794 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    struct Unk02083794C *v5;
    u32 v6;
    struct Unk02083794B *v7;
    s32 (*v8)();
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = a0->mUnk_2c;
    v2 = a0->mUnk_34;
    v3 = a0->mUnk_30;
    v4 = 0x100;
    _Z13func_02000b9cPKv(0x2000bc4);
    if (v1 == 0xb) {
        v4 = CARD_GetBackupSectorSize();
    } else if (v1 == 0xf) {
        v4 = (*(struct Unk020c86a0_2 *) &gAccessState).mUnk_00->mUnk_20;
    }
    v5 = &a0->mUnk_120;
    do {
        v6 = a0->mUnk_24;
        v7 = a0->mUnk_00;
        if (v4 < v6) {
            v6 = v4;
        }
        v7->mUnk_14 = v6;
        if ((a0->mUnk_114 & 0x40) != 0) {
            a0->mUnk_114 = a0->mUnk_114 & ~0x40;
            a0->mUnk_00->mUnk_00 = 7;
            break;
        }
        switch (v2) {
            case 0:
                DC_InvalidateRange(v5, v6);
                a0->mUnk_00->mUnk_0c = a0->mUnk_1c;
                a0->mUnk_00->mUnk_10 = v5;
                break;
            case 1:
            case 2:
                ((struct Unkov004_022f2d06_11 * (*) ()) MI_CpuCopy8)(a0->mUnk_1c, v5, v6);
                DC_FlushRange(v5, v6);
                DC_WaitWriteBufferEmpty();
                a0->mUnk_00->mUnk_0c = v5;
                a0->mUnk_00->mUnk_10 = a0->mUnk_20;
                break;
            case 3:
                a0->mUnk_00->mUnk_0c = a0->mUnk_1c;
                a0->mUnk_00->mUnk_10 = a0->mUnk_20;
                break;
        }
        if (CARDi_Request(a0, v1, v3) != 0) {
            if (v2 == 2) {
                switch (CARDi_Request(a0, 9, 1)) {
                    default:
                        continue;
                    case 0:
                        v8 = a0->mUnk_38;
                        v9 = a0->mUnk_3c;
                        v10 = OS_DisableInterrupts();
                        a0->mUnk_114 = a0->mUnk_114 & ~0x4c;
                        OS_WakeupThread(a0->mUnk_10c);
                        if ((a0->mUnk_114 & 0x10) != 0) {
                            OS_WakeupThreadDirect(a0->mUnk_44);
                            OS_RestoreInterrupts(v10);
                            if (v8 == 0) {
                                return;
                            }
                            v8(v9);
                            return;
                        }
                        OS_RestoreInterrupts(v10);
                        if (v8 == 0) {
                            return;
                        }
                        v8(v9);
                        return;
                }
            } else if (v2 == 0) {
                ((struct Unkov004_022f2d06_11 * (*) ()) MI_CpuCopy8)(v5, a0->mUnk_20, v6);
            }
        } else {
            break;
        }
        a0->mUnk_1c = &a0->mUnk_1c[v6];
        a0->mUnk_20 = &a0->mUnk_20[v6];
        v11 = a0->mUnk_24 - v6;
        a0->mUnk_24 = v11;
    } while (v11 != 0);
    v8 = a0->mUnk_38;
    v9 = a0->mUnk_3c;
    v10 = OS_DisableInterrupts();
    a0->mUnk_114 = a0->mUnk_114 & ~0x4c;
    OS_WakeupThread(a0->mUnk_10c);
    if ((a0->mUnk_114 & 0x10) != 0) {
        OS_WakeupThreadDirect(a0->mUnk_44);
    }
    OS_RestoreInterrupts(v10);
    if (v8 == 0) {
        return;
    }
    v8(v9);
}
