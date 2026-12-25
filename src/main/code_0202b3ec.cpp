#include "main/code_0202b3ec.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202a70c.h"
#include "main/code_0203068c.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "unk_virtuals.h"

struct Unk02029298B_10 {
    /* 00 */ struct Unk020292c4B_3 *mUnk_00;
    /* 04 */ struct Unk020292c4C_3 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk0202b3ec {
    /* 000 */ struct Unk0202b3ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x54];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x18];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u16 mUnk_98;
    /* 09a */ u16 mUnk_9a;
    /* 09c */ u8 pad_9c[0xc];
    /* 0a8 */ struct Unk02029298B_10 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x20];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 mUnk_f8;
    /* 0f9 */ u8 pad_f9[0x3];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202b3ecD *mUnk_104;
};

struct Unk0202b3ecB {
    /* 00 */ struct Unk020292c4B_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
};

struct Unk020292c4B_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202b3ecC {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unk0202b3ecE {
    /* 00 */ u8 pad_00[0xd4];
};

struct Unk0202b3ecD {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ struct Unk0202b3ecE mUnk_08;
    /* dc */ u8 pad_dc[0x27c];
};

struct Unk0202b3ecZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202b3ecY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_02029678(...);
s32 func_02029298(...);
s32 func_0202b27c(...);

// non-matching: regs, sched: 11 words differ (first +0x190)
void func_0202b3ec(struct Unk0202b3ec *a0, struct Unk0202b3ecB *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk020292c4B_3 *v2;
    struct Unk020292c4C_3 *v3;
    s32 v4;
    struct Unk0202b3ecD *v5;
    s32 v6;
    struct Unk0202b3ecD *v7;
    struct Unk0202b3ecE *v9;
    s32 v8;
    struct Unk0202b3ecZ sp8;
    struct Unk0202b3ecY sp10;

    a0->mUnk_ec = a1->mUnk_28;
    func_02029678(a0, a1->mUnk_08, a1->mUnk_0c, a1->mUnk_14, a1->mUnk_18, 0);
    a0->mUnk_88 = a1->mUnk_08;
    a0->mUnk_8c = a1->mUnk_0c;
    a0->mUnk_90 = a1->mUnk_14;
    a0->mUnk_94 = a1->mUnk_18;
    v1 = a0->mUnk_90;
    a0->mUnk_98 = v1 / 2;
    a0->mUnk_9a = a0->mUnk_94;
    v2 = a1->mUnk_00;
    v3 = (Unk020292c4C_3 *) (a1->mUnk_04);
    a0->mUnk_80 = 8 << v2->mUnk_20;
    a0->mUnk_84 = 8 << v2->mUnk_24;
    a0->mUnk_a8.mUnk_00 = v2;
    a0->mUnk_a8.mUnk_04 = v3;
    a0->mUnk_a8.mUnk_14 = a1->mUnk_20 + 0x10;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = 0x1f;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(a0, &a0->mUnk_a8);
    sp10.mUnk_02 = 2;
    sp10.mUnk_00 = 0;
    sp10.mUnk_0a = 0;
    sp10.mUnk_08 = 0;
    sp10.mUnk_14 = 0;
    sp10.mUnk_18 = 0;
    sp10.mUnk_04 = 0x70;
    sp10.mUnk_0c = a0->mUnk_90;
    sp10.mUnk_0e = a0->mUnk_94;
    sp10.mUnk_10 = a0->mUnk_80;
    sp10.mUnk_12 = a0->mUnk_84;
    ((s32(*)(...)) func_020293ec)(a0, &sp10, 0);
    v4 = a0->mUnk_ec;
    if (v4 == 0xf2 || v4 == 0xf5 || v4 == 0xf6) {
        a0->mUnk_f0 = 1;
        a0->mUnk_f4 = 3;
    } else if (v4 == 0xf7) {
        a0->mUnk_f0 = 3;
        a0->mUnk_f4 = 3;
    } else {
        a0->mUnk_f0 = 8;
        a0->mUnk_f4 = 3;
    }
    v5 = ((struct Unk0202b3ecD * (*) (...)) func_020010ec)(a0->mUnk_f0 * 0x358, 4);
    v6 = 0;
    v7 = v5;
    a0->mUnk_104 = v5;
    while (v6 < a0->mUnk_f0) {
        v7->mUnk_00 = 0;
        v7->mUnk_06 = a0->mUnk_f4;
        v8 = 0;
        v7->mUnk_02 = v6 * 0x4;
        v9 = &v7->mUnk_08;
        while (v8 < a0->mUnk_f4) {
            func_0202b27c(a0, &v9[v8]);
            v8++;
        }
        v7++;
        v6++;
    }
    sp8.mUnk_00 = a0->mUnk_88 * 0x1000;
    sp8.mUnk_04 = a0->mUnk_8c * 0x1000;
    ((UnkVirtuals *) a0)->func_v10(&sp8, -1);
    a0->mUnk_58 = (a0->mUnk_f4 << 2) * (a0->mUnk_f0 << 2);
    a0->mUnk_74 = 0x78;
    a0->mUnk_f8 = 0;
    a0->mUnk_fc = 0x1000;
    a0->mUnk_100 = 0x1000;
}

void UnkStruct_0202b244::func_v9() {
    void *v1;

    func_02029150(this);
    v1 = mUnk_104;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_104 = 0;
    }
    mUnk_70 = 0;
}

void UnkStruct_0202b244::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0202b684Y *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0202b684Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    if (mUnk_10 == 0) {
        func_v20();
    }
    v1 = mUnk_74;
    if (v1 == 0) {
        mUnk_0c = 1;
        return;
    }
    mUnk_74 = v1 - 1;
    v2 = 0;
    if (mUnk_f0 > 0) {
        v3 = 0;
        do {
            v4 = (struct Unk0202b684Y *) ((u8 *) mUnk_104 + v3);
            v5 = v4->mUnk_02;
            if (v5 != 0) {
                v4->mUnk_02 = v5 - 1;
            } else {
                v6 = 0;
                v7 = v4->mUnk_06;
                if (v7 > 0) {
                    v8 = v4->mUnk_08;
                    do {
                        v9 = v8->mUnk_04;
                        if (v9 != 0) {
                            v8->mUnk_04 = v9 - 1;
                        } else {
                            v10 = func_02030960(&v8->mUnk_88);
                            v11 = v8->mUnk_88.mUnk_0c;
                            v12 = mUnk_fc;
                            v8->mUnk_48 = (s32) (((s64) v11 * v12 + 0x800) >> 12);
                            v13 = v8->mUnk_88.mUnk_10;
                            v14 = mUnk_100;
                            v8->mUnk_4c = (s32) (((s64) v13 * v14 + 0x800) >> 12);
                            v15 = v8->mUnk_08;
                            if (v15 == 0) {
                                if (v10 == 1) {
                                    v8->mUnk_08 = 1;
                                }
                            } else if (v15 == 1) {
                                if (func_02030e3c(&v8->mUnk_c8, 0) == 1) {
                                    v8->mUnk_0c = 0;
                                } else {
                                    v8->mUnk_0c = v8->mUnk_c8.mUnk_04;
                                }
                            }
                            v8->mUnk_2c = v8->mUnk_2c + v8->mUnk_30;
                            v8->mUnk_30 = v8->mUnk_30 + v8->mUnk_38;
                            v8->mUnk_38 = v8->mUnk_38 + v8->mUnk_34;
                            if (mUnk_ec != 0xf7) {
                                v16 = data_0209cb44[(v8->mUnk_14 >> 4) * 2];
                                v17 = v8->mUnk_24;
                                v8->mUnk_28 = v8->mUnk_28 + (s32) (((s64) v16 * v17 + 0x800) >> 12);
                            }
                        }
                        v8++;
                        v6++;
                    } while (v6 < v4->mUnk_06);
                }
            }
            v18 = v2 + 1;
            v2 = v18;
            v19 = mUnk_f0;
            v3 += 0x358;
        } while (v18 < v19);
    }
    mUnk_70 = mUnk_70 + 1;
}

struct Unk0202b87c {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x58];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ u8 pad_9c[0x2];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_10 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x24];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x10];
    /* 104 */ struct Unk0202b87cC_2 *mUnk_104;
};

struct Unk0202b87cE_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x84];
};

struct Unk0202b87cC_2 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ struct Unk0202b87cE_2 mUnk_08;
    /* dc */ u8 pad_dc[0x27c];
};

typedef s32 (*FN)(...);

// non-matching: regs, sched: 20 words differ (first +0xf0)
void func_0202b87c(struct Unk0202b87c *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    struct Unk0202b87cC_2 *v2;
    s32 v3;
    struct Unk0202b87cE_2 *v5;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    FN **v15;

    v1 = a1;
    if (a0->mUnk_3c != 0) {
        v2 = a0->mUnk_104;
        for (v3 = a0->mUnk_f0 - 1; v3 >= 0; v3--) {
            if (v2->mUnk_02 != 0) {
                v2++;
            } else {
                v4 = 0;
                v5 = &v2->mUnk_08;
                while (v4 < (v7 = v2->mUnk_06)) {
                    if (v5->mUnk_04 != 0) {
                        v5++;
                    } else {
                        v8 = a0->mUnk_9e;
                        if (v8 < v5->mUnk_0c) {
                            v5->mUnk_0c = v8;
                        }
                        if (v5->mUnk_0c != 0) {
                            *(volatile s32 *) 0x4000440 = 3;
                            *(volatile s32 *) 0x4000454 = 0;
                            *(volatile s32 *) 0x4000440 = 1;
                            a0->mUnk_a8.mUnk_14 = (0x20 - v3);
                            a0->mUnk_a8.mUnk_18 = v5->mUnk_0c;
                            ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
                            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_1c, a0->mUnk_24);
                            *(volatile s32 *) 0x4000444 = 0;
                            v9 = a0->mUnk_98 * 0x1000;
                            v11 = a0->mUnk_9a * 0x1000;
                            v10 = v5->mUnk_48;
                            v12 = v5->mUnk_4c;
                            v13 = v5->mUnk_1c + (v5->mUnk_2c >> 0xc);
                            *(volatile s32 *) 0x4000470 = (v5->mUnk_28 >> 0xc) + v5->mUnk_18;
                            *(volatile s32 *) 0x4000470 = v13;
                            *(volatile s32 *) 0x4000470 = v3;
                            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v9 * v10 + 0x800) >> 12) >> 0xc);
                            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v11 * v12 + 0x800) >> 12) >> 0xc);
                            *(volatile s32 *) 0x4000470 = 0;
                            v14 = v5->mUnk_4c;
                            *(volatile s32 *) 0x400046c = v5->mUnk_48;
                            *(volatile s32 *) 0x400046c = v14;
                            *(volatile s32 *) 0x400046c = 0x1000;
                            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_28, a0->mUnk_3c);
                            *(volatile s32 *) 0x4000448 = 1;
                            v5++;
                        }
                    }
                    v4++;
                }
                v2++;
            }
        }
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v15 = v1;
    if (!v15) {
        return;
    }
    (*(*v15))(v15);
}

void UnkStruct_0202b244::func_v19() {
    UnkStruct_0202902c::func_v18(1, -1);
}

void UnkStruct_0202b244::func_v20() {}

// non-matching: size: 124 bytes smaller (0x24c vs 0x2c8); 121 words differ (first +0x4)
void UnkStruct_0202b244::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    struct Unk0202b684Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0202b684Y *v5;
    struct Unk0202b684Z *v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk0202b684Y *v27;
    s32 v28;
    s32 v29;

    v1 = mUnk_104;
    if (mUnk_f8 == 0) {
        v2 = 0;
        mUnk_88 = a1->mUnk_00 >> 0xc;
        mUnk_8c = a1->mUnk_04 >> 0xc;
        if (mUnk_f0 > 0) {
            v3 = 0;
            do {
                v4 = 0;
                if (mUnk_f4 > 0) {
                    v5 = v1;
                    v6 = v5->mUnk_08;
                    do {
                        func_0202b27c(v6);
                        v7 = mUnk_ec;
                        if (v7 == 0xf2) {
                            v5->mUnk_08[0].mUnk_18 = mUnk_88 + v4 * 0x10;
                            v8 = mUnk_f4;
                            v5->mUnk_08[0].mUnk_1c = mUnk_8c - v3;
                            v9 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
                            data_020c20bc.mUnk_00 = v9;
                            v10 = ((v8 << 4) + 0xe) / 2;
                            v5->mUnk_08[0].mUnk_1c = mUnk_8c - 0x18 - (u16) (v9 >> 0x10 >> 0xd);
                        } else {
                            v11 = mUnk_88;
                            if ((u32) (v7 - 0xf6) <= 1) {
                                v5->mUnk_08[0].mUnk_18 = v11;
                                v12 = data_020c20bc.mUnk_04;
                                v13 = data_020c20bc.mUnk_08;
                                v14 = v13 + v12 * data_020c20bc.mUnk_00;
                                data_020c20bc.mUnk_00 = v14;
                                v15 = v13 + v12 * v14;
                                v16 = mUnk_98;
                                data_020c20bc.mUnk_00 = v15;
                                v10 = v16 + (4 - (u16) (v14 >> 0x10 >> 0xd));
                                v5->mUnk_08[0].mUnk_1c = mUnk_8c - 0x18 - (u16) (v15 >> 0x10 >> 0xd);
                            } else {
                                v5->mUnk_08[0].mUnk_18 = v11 + v4 * 0xc;
                                v17 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
                                v18 = mUnk_f4;
                                v19 = mUnk_90;
                                data_020c20bc.mUnk_00 = v17;
                                v10 = (v19 + v18 * 0xc) / 2;
                                v5->mUnk_08[0].mUnk_1c = mUnk_8c + 0x18 - v3 - (u16) (v17 >> 0x10 >> 0xc);
                            }
                        }
                        v20 = v5->mUnk_08[0].mUnk_18 - (mUnk_ec == 0xf7 ? 0 : v10 - mUnk_98);
                        v5->mUnk_08[0].mUnk_18 = v20;
                        v5->mUnk_08[0].mUnk_14 = FX_Atan2Idx(v20 - 0x80, v5->mUnk_08[0].mUnk_1c - 0x60);
                        v4++;
                        v6++;
                        v5 += 0;
                    } while (v4 < mUnk_f4);
                }
                v21 = v2 + 1;
                v2 = v21;
                v22 = mUnk_f0;
                v3 += 8;
                v1++;
            } while (v21 < v22);
        }
        mUnk_f8 = 1;
        return;
    }
    v23 = a1->mUnk_00;
    v24 = 0;
    v25 = a1->mUnk_04;
    if (mUnk_f0 <= 0) {
        return;
    }
    do {
        v26 = 0;
        if (mUnk_f4 > 0) {
            v27 = v1;
            do {
                v28 = v27->mUnk_08[0].mUnk_18;
                v27->mUnk_08[0].mUnk_18 = v28 + ((v23 >> 0xc) - v28);
                v27->mUnk_08[0].mUnk_1c = v27->mUnk_08[0].mUnk_1c + ((v25 >> 0xc) - v27->mUnk_08[0].mUnk_1c);
                v26++;
                v27 += 0;
            } while (v26 < mUnk_f4);
        }
        v24++;
        v29 = mUnk_f0;
        v1++;
    } while (v24 < v29);
}

void UnkStruct_0202b244::func_v11(struct Unk0202bd34B *a1) {
    mUnk_fc = a1->mUnk_00;
    mUnk_100 = a1->mUnk_04;
}

void UnkStruct_0202b244::func_v12(s32 a1) {
    mUnk_9e = a1;
}

s32 UnkStruct_0202b244::func_v4() {
    return mUnk_ec;
}

UnkStruct_0202b244::~UnkStruct_0202b244() {}

// non-matching: sched: 8 words differ (first +0x30)
void UnkStruct_0202bd88::func_v6() {
    UnkStruct_0202902c::func_v6();
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_ec = 0;
    mUnk_3cc = 0;
    mUnk_448 = 0;
    mUnk_450 = 0;
    mUnk_454 = 0;
    mUnk_458 = 0;
    mUnk_420 = 0x1f;
    mUnk_41e = 0x1f;
    mUnk_41c = 0x1f;
    func_02032ed8((UnkStruct_0202cce0 *) this, 0x40, 0x40, 0x80, 0x80);
}

struct Unk0202be24 {
    /* 000 */ struct Unk0202be24B *mUnk_00;
    /* 004 */ u8 pad_04[0x84];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x33c];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x24];
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x2c];
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
    /* 42c */ u8 pad_42c[0x9c];
    /* 4c8 */ struct Unk0202be24C *mUnk_4c8;
};

struct Unk02030620_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
};

struct Unk0202be24B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 (*mUnk_64)(...);
};

struct Unk02030ad0B_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0202be24D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk02030620_4 mUnk_50;
    /* 90 */ struct Unk02030ad0B_9 mUnk_90;
};

struct Unk0202be24C {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ struct Unk0202be24D mUnk_08[11];
    /* 6bc */ u8 pad_6bc[0x6];
    /* 6c2 */ u16 mUnk_6c2;
    /* 6c4 */ u16 mUnk_6c4;
};

extern s16 data_0209be64[];
extern u8 data_0209be8e[];
extern u8 data_0209bebc[];
extern s32 data_0209bee4[];
extern s32 data_0209bf10[];
extern s32 data_0209bf3c[];

// non-matching: regs, sched: 11 words differ (first +0xbc)
void func_0202be24(struct Unk0202be24 *a0) {
    s32 v1;
    struct Unk0202be24D *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    a0->mUnk_4c8->mUnk_00 = v1;
    a0->mUnk_4c8->mUnk_02 = 0xb;
    a0->mUnk_4c8->mUnk_04 = 0xb;
    a0->mUnk_4c8->mUnk_6c2 = 0x1f;
    a0->mUnk_4c8->mUnk_6c4 = 0x1000;
    a0->mUnk_424 = 0xaab;
    a0->mUnk_428 = v1;
    if (a0->mUnk_3f4 > 0) {
        do {
            v2 = &a0->mUnk_4c8->mUnk_08[v1];
            v2->mUnk_38 = 0;
            v2->mUnk_18 = 0x1f;
            if (a0->mUnk_3cc == 1) {
                v2->mUnk_1a = 0x7fff;
                v2->mUnk_48 = -0x4000;
                ((s32(*)(...)) func_02030620)(data_0209bebc, &v2->mUnk_50);
                v2->mUnk_50.mUnk_00 = 1;
                v3 = 0x1000;
            } else {
                v2->mUnk_1a = data_0209bf10[v1];
                v3 = data_0209bee4[v1];
                v2->mUnk_48 = -(data_0209be64[v1] << 0xc);
            }
            v2->mUnk_3c = v3;
            v4 = v2->mUnk_48;
            v2->mUnk_4c = v4;
            v2->mUnk_00 = v4;
            v2->mUnk_04 = 0;
            if (a0->mUnk_3cc == 1) {
                v2->mUnk_24 = 0;
                v5 = 0x30;
            } else {
                v5 = v1 + 0x31;
                v2->mUnk_24 = data_0209bf3c[v1];
            }
            v2->mUnk_28 = v5;
            v2->mUnk_2c = a0->mUnk_88;
            v2->mUnk_30 = a0->mUnk_8c + v1 * 0x20;
            v2->mUnk_04 = 0;
            v2->mUnk_08 = 0;
            v2->mUnk_34 = 0x1000;
            ((s32(*)(...)) func_02030dc8)(data_0209be8e, &v2->mUnk_90);
            v1++;
        } while (v1 < a0->mUnk_3f4);
    }
    ((UnkVirtuals *) a0)->func_v25(0, 0);
}
