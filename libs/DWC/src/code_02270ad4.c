#include "types.h"
#include "code_02079d64.h"
#include "code_02076f0c.h"
#include "code_020792f0.h"
#include "code_020790cc.h"
#include "code_02076ecc.h"
#include "code_0208086c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "ov004/code_02275b70.h"

struct Unkov004_022f2d06_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_5 *mUnk_08;
};

struct Unkov004_02270ad4 {
    /* 00 */ u8 pad_00[0x2];
};

struct Unkov004_02270ad4B {
    /* 00 */ u8 pad_00[0x2];
};

struct Unkov004_02270aac {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u8 mUnk_0e[0x7];
    /* 15 */ u8 mUnk_15[0x5];
    /* 1a */ u8 mUnk_1a[0x3];
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x1];
    /* 1f */ struct Unkov004_02270ad4 mUnk_1f;
    /* 21 */ u8 pad_21[0xb];
    /* 2c */ u8 mUnk_2c[0x3];
    /* 2f */ u8 mUnk_2f[0x5];
    /* 34 */ u8 mUnk_34[0xd];
    /* 41 */ struct Unkov004_02270ad4B mUnk_41;
    /* 43 */ u8 pad_43[0xb];
    /* 4e */ u8 mUnk_4e[0x21];
    /* 6f */ u8 mUnk_6f[0x3];
    /* 72 */ u8 mUnk_72[0xc];
    /* 7e */ u8 mUnk_7e[0x4];
};

struct Unkov004_02274288 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12[0x4];
};

struct Unkov004_02291f80 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_2 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_2 {
    /* 00 */ struct Unkov004_022afdecB_2 mUnk_00;
};

struct Unk02078118_2 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_2 mUnk_374;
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

struct Unkov004_02270ad4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov004_02270ad4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov004_02270ad4X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

extern u8 data_ov004_022b0328[];
extern u8 data_ov004_022b0330[];
extern u8 data_ov004_022b0338[];
extern u8 data_ov004_022b0340[];
extern u8 data_ov004_022b034c[];
extern u8 data_ov004_022b0368[];

u8 data_ov004_022b0328[8] = "%013llu";
u8 data_ov004_022b0330[8] = "%03u";
u8 data_ov004_022b0338[8] = "%02x";
u8 data_ov004_022b0340[12] = "%02x%02x";
u8 data_ov004_022b034c[28] = "%02d%02d%02d%02d%02d%02d";
u8 data_ov004_022b0368[16] = "%02d:0000000-00";
u8 data_ov004_022b0378[12] = "%03d%03d";
u8 data_ov004_022b0384[8] = "sdkver";
u8 data_ov004_022b038c[8] = "userid";
u8 data_ov004_022b0394[8] = "passwd";
u8 data_ov004_022b039c[8] = "bssid";
u8 data_ov004_022b03a4[8] = "apinfo";
u8 data_ov004_022b03ac[8] = "gamecd";
u8 data_ov004_022b03b4[8] = "makercd";
u8 data_ov004_022b03bc[8] = "unitcd";
u8 data_ov004_022b03c4[8] = "macadr";
u8 data_ov004_022b03cc[8] = "lang";
u8 data_ov004_022b03d4[8] = "birth";
u8 data_ov004_022b03dc[8] = "devtime";
u8 data_ov004_022b03e4[8] = "devname";
u8 data_ov004_022b03ec[8] = "ssid";
u8 data_ov004_022b03f4[24] = "Nitro WiFi SDK/%d.%d";
u8 data_ov004_022b040c[12] = "User-Agent";
u8 data_ov004_022b0418[16] = "HTTP_X_GAMECD";

// non-matching: frame, regs, order: 40 words differ (first +0x0)
s32 func_ov004_02270ad4(struct Unkov004_02270aac *a0, struct Unkov004_02274288 *a1) {
    s32 v1;
    s32 v2;
    u8 *v3;
    struct Unkov004_02270ad4 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 *v8;
    struct Unkov004_02270ad4B *v9;
    s32 v10;
    u32 v11;
    void *v12;
    u8 sp14[2];
    u8 sp16;
    struct Unkov004_02270ad4Z sp1c;
    struct Unkov004_02270ad4Y sp28;
    struct Unkov004_02270ad4X sp38;
    u8 sp3c[80];

    ((s32(*)()) MI_CpuFill8)(a0, 0, 0x94);
    v1 = a1->mUnk_00;
    v2 = a1->mUnk_04;
    if (v2 != 0 || v1 != 0) {
        ((s32(*)()) func_02076f0c)(a0, 0xe, data_ov004_022b0328, v1, v2);
    } else {
        ((s32(*)()) func_02076f0c)(a0, 0xe, data_ov004_022b0328, a1->mUnk_08, a1->mUnk_0c);
    }
    ((s32(*)()) func_02076f0c)(a0->mUnk_0e, 7, data_ov004_022b0330, a1->mUnk_10);
    if (*(vu8 *) 0x27ffe0c == 0) {
        ((s32(*)()) func_020793c0)();
    }
    ((struct Unkov004_022f2d06_5 * (*) ()) MI_CpuCopy8)(0x27ffe0c, a0->mUnk_15, 4);
    if (*(vu8 *) 0x27ffe10 == 0) {
        ((s32(*)()) func_020793c0)();
    }
    ((struct Unkov004_022f2d06_5 * (*) ()) MI_CpuCopy8)(0x27ffe10, a0->mUnk_1a, 2);
    a0->mUnk_1d = 0x30;
    ((s32(*)()) OS_GetMacAddress)(&sp16);
    v3 = &sp16;
    v4 = &a0->mUnk_1f;
    v5 = 0;
    do {
        v6 = *v3;
        v3++;
        ((s32(*)()) OS_SPrintf)(v4, data_ov004_022b0338, v6);
        v5++;
        v4++;
    } while (v5 < 6);
    ((s32(*)()) OS_GetOwnerInfo)(&sp38);
    if (sp38.mUnk_00 >= 8) {
        sp38.mUnk_00 = 1;
    }
    ((s32(*)()) func_02076f0c)(a0->mUnk_2c, 3, data_ov004_022b0338, sp38.mUnk_00);
    ((struct Unkov004_022f2d06_5 * (*) ()) MI_CpuCopy8)(sp3c, a0->mUnk_7e, 0x14);
    ((s32(*)()) func_02076f0c)(a0->mUnk_2f, 5, data_ov004_022b0340, sp38.mUnk_02, sp38.mUnk_03);
    if (((s32(*)()) func_02080a3c)(&sp28, &sp1c) != 0) {
        return 0;
    }
    ((s32(*)()) func_02076f0c)(a0->mUnk_34, 0xd, data_ov004_022b034c, sp28.mUnk_00, sp28.mUnk_04, sp28.mUnk_08,
                               sp1c.mUnk_00, sp1c.mUnk_04, sp1c.mUnk_08);
    v7 = ((s32(*)()) OS_DisableInterrupts)();
    v8 = ((u8 * (*) ()) WCM_GetApMacAddress)();
    ((struct Unk02078118_2 * (*) ()) DC_InvalidateRange)(v8, 6);
    if (!v8) {
        ((s32(*)()) OS_RestoreInterrupts)(v7);
        return 0;
    }
    v9 = &a0->mUnk_41;
    v10 = 0;
    do {
        ((s32(*)()) OS_SPrintf)(v9, data_ov004_022b0338, v8[v10]);
        v10++;
        v9++;
    } while (v10 < 6);
    v11 = ((s32(*)()) func_ov004_0226c4f4)();
    if (v11 == 0xff || v11 > 0x63) {
        v11 = 0x63;
    }
    ((s32(*)()) func_02076f0c)(a0->mUnk_6f, 0xe, data_ov004_022b0368, v11);
    v12 = ((void *(*) ()) WCM_GetApEssid)(sp14);
    ((struct Unk02078118_2 * (*) ()) DC_InvalidateRange)(v12, 0x20);
    if (!v12) {
        ((s32(*)()) OS_RestoreInterrupts)(v7);
        return 0;
    }
    ((struct Unkov004_022f2d06_5 * (*) ()) MI_CpuCopy8)(v12, a0->mUnk_4e, 0x20);
    ((s32(*)()) func_ov004_0226c524)(a0->mUnk_72);
    ((s32(*)()) OS_RestoreInterrupts)(v7);
    return 1;
}

struct Unkov004_02271db4C {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_022b01f8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_02271db4B {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x3];
    /* 004 */ struct Unkov004_022b01f8B mUnk_04;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0x7];
    /* 02b */ struct Unkov004_02271db4C mUnk_2b;
    /* 02c */ u8 pad_2c[0xf8];
    /* 124 */ struct Unkov004_02271db4C *mUnk_124;
    /* 128 */ void *mUnk_128;
};

struct Unkov004_02271c74 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02273f6c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_02271938 {
    /* 0000 */ u8 pad_00[0xe08];
    /* 0e08 */ struct Unkov004_02271db4B mUnk_e08;
    /* 0f34 */ u8 pad_f34[0x4];
    /* 0f38 */ void *mUnk_f38;
    /* 0f3c */ u16 mUnk_f3c;
    /* 0f3e */ u8 pad_f3e[0x896];
    /* 17d4 */ s32 mUnk_17d4;
    /* 17d8 */ s32 mUnk_17d8;
    /* 17dc */ u8 pad_17dc[0x20];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unkov004_02271c74 mUnk_1800;
};

struct Unkov004_022722fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020cfca8_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_4 *mUnk_10;
    /* 14 */ struct Unk020cfca8_4 *mUnk_14;
};

struct Unkov004_022708c4 {
    /* 0000 */ u8 pad_00[0x1f8];
    /* 01f8 */ struct Unkov004_02271938 mUnk_1f8;
    /* 1a08 */ struct Unkov004_02271c74 mUnk_1a08;
    /* 1a18 */ struct Unk020cfca8_4 mUnk_1a18;
    /* 1a30 */ s32 mUnk_1a30;
    /* 1a34 */ s32 mUnk_1a34;
    /* 1a38 */ struct Unkov004_022722fc mUnk_1a38[32];
    /* 1b38 */ u8 mUnk_1b38[0x6c];
    /* 1ba4 */ s32 mUnk_1ba4;
    /* 1ba8 */ u8 pad_1ba8[0x50];
    /* 1bf8 */ struct Unk020cfca8_4 mUnk_1bf8;
    /* 1c10 */ s32 mUnk_1c10;
};

extern u8 data_ov004_022b0378[];
extern u8 data_ov004_022b0384[];
extern u8 data_ov004_022b038c[];
extern u8 data_ov004_022b0394[];
extern u8 data_ov004_022b039c[];
extern u8 data_ov004_022b03a4[];
extern u8 data_ov004_022b03ac[];
extern u8 data_ov004_022b03b4[];
extern u8 data_ov004_022b03bc[];
extern u8 data_ov004_022b03c4[];
extern u8 data_ov004_022b03cc[];
extern u8 data_ov004_022b03d4[];
extern u8 data_ov004_022b03dc[];
extern u8 data_ov004_022b03e4[];
extern u8 data_ov004_022b03ec[];
extern u8 data_ov004_022b03f4[];
extern u8 data_ov004_022b040c[];
extern u8 data_ov004_022b0418[];
s32 func_ov004_02271ad4();
s32 strlen();
s32 wcslen();
s32 func_ov004_022719f8();

s32 func_ov004_02270d84(struct Unkov004_022708c4 *a0, s32 a1, s32 a2) {
    u8 sp4[36];

    ((s32(*)()) func_02076f0c)(sp4, 0x21, data_ov004_022b0378, 3, 1);
    if (func_ov004_02271ad4(a0, data_ov004_022b0384, sp4, strlen(sp4)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b038c, a1, strlen(a1)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b0394, a1 + 0xe, strlen(a1 + 0xe)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b039c, a1 + 0x41, strlen(a1 + 0x41)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03a4, a1 + 0x6f, strlen(a1 + 0x6f)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03ac, a1 + 0x15, strlen(a1 + 0x15)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03b4, a1 + 0x1a, strlen(a1 + 0x1a)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03bc, a1 + 0x1d, strlen(a1 + 0x1d)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03c4, a1 + 0x1f, strlen(a1 + 0x1f)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03cc, a1 + 0x2c, strlen(a1 + 0x2c)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03d4, a1 + 0x2f, strlen(a1 + 0x2f)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03dc, a1 + 0x34, strlen(a1 + 0x34)) != 0) {
        return 0;
    }
    if (func_ov004_02271ad4(a0, data_ov004_022b03e4, a1 + 0x7e, wcslen(a1 + 0x7e) << 1) != 0) {
        return 0;
    }
    if (a2 == 1 && func_ov004_02271ad4(a0, data_ov004_022b03ec, a1 + 0x4e, strlen(a1 + 0x4e)) != 0) {
        return 0;
    }
    ((s32(*)()) func_02076f0c)(sp4, 0x21, data_ov004_022b03f4, 3, 1);
    if (func_ov004_022719f8(a0, data_ov004_022b040c, sp4) != 0) {
        return 0;
    }
    return func_ov004_022719f8(a0, data_ov004_022b0418, a1 + 0x15) == 0;
}
