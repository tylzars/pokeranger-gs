#include "types.h"

struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

struct Unk020897c0 {
    /* 000 */ u8 pad_00[0x358];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ struct Unk02089b68 mUnk_35e[15];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 pad_4b2[0x1];
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ struct Unk020897c0 *mUnk_4bc;
};

struct Unk020c9a60 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ struct Unk020897c0 *volatile mUnk_18;
    /* 1c */ struct Unk020897c0 *mUnk_1c;
    /* 20 */ u8 *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 pad_2a[0x16];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44_0 : 2;
    /* 44 */ u8 mUnk_44_2 : 6;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ struct Unk02089b68 mUnk_50[4];
    /* a8 */ u8 mUnk_a8[8];
};

extern struct Unk020c9a60 data_020c9a60 __attribute__((aligned(32)));
void func_02089b38(void);
void MIi_CpuClear16(u16 value, void *dest, u32 size);
void MIi_CpuCopy16(const void *src, void *dest, u32 size);
u16 MBi_calc_cksum(u16 *data, s32 length);
void WM_SetGameInfo(void *callback, void *info, u16 size, u32 ggid, u16 tgid, u8 attribute);

u8 data_020c9ab0[88];

void func_02089b68(u32 a0, u16 a1, u8 a2) {
    s32 i;
    s32 v1;
    u16 v2;
    u8 *v4;
    struct Unk020897c0 *v3;

    if (data_020c9a60.mUnk_26 != data_020c9a60.mUnk_1c->mUnk_4b4) {
        func_02089b38();
    }
    data_020c9a60.mUnk_44_0 = 2;
    data_020c9a60.mUnk_45 = data_020c9a60.mUnk_1c->mUnk_4b3;
    data_020c9a60.mUnk_46 = data_020c9a60.mUnk_26;
    data_020c9a60.mUnk_40 = data_020c9a60.mUnk_1c->mUnk_4b8;
    data_020c9a60.mUnk_44_2 = data_020c9a60.mUnk_1c->mUnk_4b5;
    data_020c9a60.mUnk_47 = data_020c9a60.mUnk_29++;
    data_020c9a60.mUnk_4a = data_020c9a60.mUnk_1c->mUnk_358;
    data_020c9a60.mUnk_4c = data_020c9a60.mUnk_1c->mUnk_35a;
    data_020c9a60.mUnk_4e = data_020c9a60.mUnk_1c->mUnk_35c;
    if (data_020c9a60.mUnk_10 == 0 && data_020c9a60.mUnk_14 != NULL) {
        data_020c9a60.mUnk_14(data_020c9a60.mUnk_1c->mUnk_4b8);
    }
    i = 0;
    v4 = data_020c9a60.mUnk_a8;
    v3 = data_020c9a60.mUnk_1c;
    for (; i < 8; i++) {
        v4[i] = v3->mUnk_4a8[i];
    }
    MIi_CpuClear16(0, data_020c9a60.mUnk_50, 0x58);
    v1 = 0;
    v2 = data_020c9a60.mUnk_1c->mUnk_4b0 ^ data_020c9a60.mUnk_1c->mUnk_35a;
    for (i = 0; i < 15; i++) {
        if (v2 & (2 << i)) {
            MIi_CpuCopy16(&data_020c9a60.mUnk_1c->mUnk_35e[i], &data_020c9a60.mUnk_50[v1], sizeof(struct Unk02089b68));
            v1++;
            data_020c9a60.mUnk_1c->mUnk_4b0 |= 2U << i;
            if (v1 == 4) {
                break;
            }
        }
    }
    if ((u32) v1 < 4) {
        data_020c9a60.mUnk_50[v1].pad_00[0] &= ~0xf0;
    }
    data_020c9a60.mUnk_48 = 0;
    data_020c9a60.mUnk_48 = MBi_calc_cksum(&data_020c9a60.mUnk_48, 0x68);
    if (data_020c9a60.mUnk_1c->mUnk_4b0 == data_020c9a60.mUnk_1c->mUnk_35a) {
        data_020c9a60.mUnk_24 = 1;
    }
    WM_SetGameInfo(NULL, &data_020c9a60.mUnk_40, 0x70, a0, a1, (u8) (a2 | 3));
    if (data_020c9a60.mUnk_10 == 1 && data_020c9a60.mUnk_14 != NULL) {
        data_020c9a60.mUnk_14(data_020c9a60.mUnk_1c->mUnk_4b8);
    }
}

u8 data_020c9b08[23032];
