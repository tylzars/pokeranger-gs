#include "main/code_02027504.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0202e4d0.h"
#include "main/code_0202f1a4.h"
#include "unk_virtuals.h"
#include "main/code_0203ce5c.h"
#include "main/code_02033ff8.h"
#include "main/code_0203577c.h"
#include "main/code_02036460.h"
#include "main/code_02039e60.h"
#include "main/code_0203068c.h"
#include "mi_memory.h"

struct Unk02027504Z {
    /* 000 */ s32 pad_00[256];
    /* 400 */ u8 mUnk_400[0x4];
};

struct Unk02027504Y {
    /* 00 */ s32 mUnk_00[32];
    /* 80 */ s32 mUnk_80[26];
    /* e8 */ struct Unk02027504Z mUnk_e8;
};

struct Unk02027504X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x7];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02027504W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ struct Unk02027504X mUnk_10[1];
};

struct Unk02027504V {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
};

struct Unk02027504U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk02027504T {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x1e];
};

struct Unk02027504S {
    /* 00 */ struct Unk02027504X *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x6];
};

extern const s32 data_02096c94[];
extern struct Unk02027504U data_02097a68[];
extern struct Unk02027504T data_02098218[];
extern struct Unk02027504V data_02099730[];

const s32 data_02096c94[6] = {-2147483638, -2147483618, -2147483617, 0x801, 0x801, -2147483648};
struct Unk020a3090 data_020a3090[48] = {{0xf9, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0x134, {0x2b, 0, 0, 0, 0, 0, 0, 0}}, {0x75, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}}, {0x76, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}}, {0x78, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}}, {0x4a, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x4b, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x122, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x123, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x126, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x46, {0x21, 0x30, 0, 0, 0, 0, 0, 0}}, {0x48, {0x21, 0x30, 0, 0, 0, 0, 0, 0}}, {0x124, {0x21, 0x30, 0, 0, 0, 0, 0, 0}}, {0x120, {0x21, 0x30, 0, 0, 0, 0, 0, 0}}, {0xde, {0x57, 0, 0, 0, 0, 0, 0, 0}}, {0xe4, {0x57, 0, 0, 0, 0, 0, 0, 0}}, {0x48, {0x1e, 0, 0, 0, 0, 0, 0, 0}}, {0xc9, {0, 0, 0x4f, 0, 0, 0, 0, 0}}, {0xeb, {0x3d, 0x3e, 0, 0, 0x43, 0x42, 0x41, 0}}, {0x126, {0x44, 0x45, 0x46, 0, 0, 0, 0, 0}}, {0x5c, {0x4b, 0, 0, 0, 0, 0, 0, 0}}, {0x4a, {0x3a, 0, 0, 0, 0, 0, 0, 0}}, {0x79, {0x3a, 0, 0, 0, 0, 0, 0, 0}}, {0xf3, {0x3a, 0, 0, 0, 0, 0, 0, 0}}, {0x10b, {0x3b, 0x3c, 0, 0, 0, 0, 0, 0}}, {0x5f, {0x4b, 0, 0, 0, 0, 0, 0, 0}}, {0xbd, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc0, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc5, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc7, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc1, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc2, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc6, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xc8, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xca, {0x4d, 0x11, 0x4f, 0, 0, 0, 0, 0}}, {0x131, {0x2b, 0, 0, 0, 0, 0, 0, 0}}, {0xbe, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0xbf, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0x21, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}}, {0x21, {0x21, 0x30, 0, 0, 0, 0, 0, 0}}, {0x62, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0x63, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0xc3, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0xc4, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0xed, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0xee, {0x2a, 0, 0, 0, 0, 0, 0, 0}}, {0x164, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}, {0x150, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}};

// non-matching: regs: 81 words differ (first +0xc)
struct Unk02027504S3 {
    u16 a, b, c;
};

void func_02027504(struct Unk02027504Y *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02027504Z *v2;
    struct Unk02027504W *v3;
    u32 v4;
    struct Unk02027504X *v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02027504W *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk02027504V *v17;
    s32 v18;
    struct Unk02027504Z *v19;
    struct Unk02027504U *v20;
    s32 v21;
    struct Unk02027504W *v22;
    s32 v23;
    struct Unk02027504Z *v24;
    struct Unk02027504T *v25;
    s32 v26;
    struct Unk02027504W *v27;
    struct Unk02027504S sp0;

    for (v1 = 0; v1 < 0x1b4; v1++) {
        if (a1 == data_02099730[v1].mUnk_00) {
            v3 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(0x230e);
            v4 = data_02099730[v1].mUnk_02;
            if (v4 < v3->mUnk_00) {
                v5 = &v3->mUnk_10[v4];
                v6 = v5->mUnk_0c + 0x21fd;
                sp0.mUnk_04 = v6;
                func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, v6);
                v7 = data_02099730[v1].mUnk_06;
                if (v7 != 0) {
                    sp0.mUnk_08 = (v3->mUnk_10[v7].mUnk_0c + 0x21fd);
                    func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, (v3->mUnk_10[v7].mUnk_0c + 0x21fd));
                    v9 = data_02099730[v1].mUnk_0e - 1 + 0x22fc;
                    sp0.mUnk_28 = v9;
                    func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, v9);
                    v10 = data_02099730[v1].mUnk_0f;
                    if (v10 == 0) {
                        sp0.mUnk_2c = 0;
                    } else {
                        v11 = v10 - 1 + 0x22fc;
                        sp0.mUnk_2c = v11;
                        func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, v11);
                    }
                } else {
                    sp0.mUnk_08 = 0;
                }
                v12 = v5->mUnk_0e + 0x2126;
                sp0.mUnk_0c = v12;
                func_02029ac4(a0->mUnk_e8.mUnk_400, v12);
                func_02029d8c((struct Unk0202a34c *) a0->mUnk_e8.mUnk_400, v12 + 1);
                v13 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(sp0.mUnk_04);
                sp0.mUnk_14 = v13->mUnk_10[0].mUnk_18;
                sp0.mUnk_18 = v13->mUnk_10[0].mUnk_1c;
                v14 = func_02028130((UnkStruct_020287f4 *) a0);
                if (v14 >= 0) {
                    v15 = data_02096c94[v5->mUnk_0f];
                    sp0.mUnk_20 = v15;
                    v16 = v5->mUnk_10;
                    sp0.mUnk_10 = v1 % 0xa + 0x1e;
                    sp0.mUnk_20 = v15 + v16;
                    v17 = &data_02099730[v1];
                    sp0.mUnk_26 = v17->mUnk_0b;
                    sp0.mUnk_1c = v17->mUnk_0a;
                    sp0.mUnk_24 = v17->mUnk_0c;
                    sp0.mUnk_00 = v5;
                    *(Unk02027504S3 *) &sp0.mUnk_30 = *(Unk02027504S3 *) &v17->mUnk_10;
                    a0->mUnk_00[v14] = (s32) func_02026a44((UnkStruct_020287f4 *) a0, (struct Unk02026a44 *) &sp0);
                    a0->mUnk_80[v14] = sp0.mUnk_1c;
                }
                func_0202a190((struct Unk0202a34c *) a0->mUnk_e8.mUnk_400, sp0.mUnk_04);
                func_0202a190((struct Unk0202a34c *) a0->mUnk_e8.mUnk_400, sp0.mUnk_08);
            }
        }
    }
    for (v18 = 0; v18 < 0xf6; v18++) {
        if (a1 == data_02097a68[v18].mUnk_00) {
            v20 = &data_02097a68[v18];
            v21 = v20->mUnk_05 + 0x9a;
            func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, v21 + 0x2100);
            func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, 0x2122);
            v22 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(v21 + 0x2100);
            if (v22) {
                func_02027848((s32) a0, (s32) v20, (s32) &v22->mUnk_10[0]);
            }
            func_0202a190((struct Unk0202a34c *) a0->mUnk_e8.mUnk_400, v21 + 0x2100);
        }
    }
    for (v23 = 0; v23 < 0x96; v23++) {
        if (a1 == data_02098218[v23].mUnk_00) {
            v25 = &data_02098218[v23];
            v26 = v25->mUnk_05 + 0x9a;
            func_02029ff4((struct Unk02029ff4Y *) a0->mUnk_e8.mUnk_400, v26 + 0x2100);
            v27 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(v26 + 0x2100);
            if (v27) {
                func_02027a38((struct Unk02027a38 *) a0, (struct Unk02027a38B *) v25,
                              (struct Unk02027a38C *) &v27->mUnk_10[0]);
            }
            func_0202a190((struct Unk0202a34c *) a0->mUnk_e8.mUnk_400, v26 + 0x2100);
        }
    }
}

struct Unk0203b518 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0xc];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};


// non-matching: size, frame: 4 bytes smaller (0x1ec vs 0x1f0); 89 words differ (first +0x8)
void func_02027848(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    void *v6;
    void *v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0203b518 *v15;
    struct Unk0203b518 *v17;
    struct Unk0203b518 *v18;
    struct Unk0203b518 *v19;
    s32 v20;
    s32 v21;
    u8 sp0[8];
    u8 sp8[44];
    u8 sp34[16];
    u8 sp44[20];
    u8 sp58[16];
    u8 sp68[44];

    v1 = *(u8 *) ((u8 *) a1 + 4);
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = func_02028130((UnkStruct_020287f4 *) a0);
    if (v3 < 0) {
        return;
    }
    v4 = 0;
    *(s32 *) ((u8 *) sp8) = v4;
    *(s32 *) ((u8 *) sp8 + 4) = v4;
    *(s32 *) ((u8 *) sp8 + 0x10) = v4;
    *(s32 *) ((u8 *) sp8 + 0x14) = v4;
    *(s32 *) ((u8 *) sp8 + 0x28) = v4;
    v5 = sp34;
    v6 = sp44;
    v7 = sp58;
    v8 = sp68;
    while (v4 < 4) {
        *(s32 *) ((u8 *) v5 + (v4 << 2)) = 0;
        *(s32 *) ((u8 *) v6 + (v4 << 2)) = 0;
        *(s32 *) ((u8 *) v7 + (v4 << 2)) = 0;
        *(s32 *) ((u8 *) v8 + (v4 << 2)) = 0;
        v4++;
    }
    v9 = *(u16 *) ((u8 *) a1 + 2) * 0x28 + (*(s32 *) ((u8 *) a0 + 0x878) + 0x10);
    v10 = *(s32 *) ((u8 *) a0 + 0x880);
    *(s32 *) ((u8 *) sp8 + 0x10) = v9;
    v11 = v10 + 0x10;
    *(s32 *) ((u8 *) sp8 + 0x14) = v11 + *(u8 *) ((u8 *) v9 + 0x11) * 0x28;
    *(s32 *) ((u8 *) sp44) = v11 + *(u8 *) ((u8 *) v9 + 0x11) * 0x28;
    *(s32 *) ((u8 *) sp44 + 4) = v11 + *(u8 *) ((u8 *) v9 + 0x17) * 0x28;
    v12 = *(s32 *) ((u8 *) sp8 + 0x10);
    if (*(u8 *) ((u8 *) a1 + 7) == 0xff) {
        *(u16 *) ((u8 *) sp68 + 0x20) = 0xff;
    }
    v13 = func_02026a20((void *) a0, (struct Unk02026a20 *) v12);
    if (v13 != 0) {
        func_02029ac4((void *) (a0 + 0x4e8), v13);
        func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), v13 + 1);
        *(s32 *) ((u8 *) sp8) = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v13);
        *(s32 *) ((u8 *) sp8 + 4) = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v13 + 1);
    }
    v15 = (struct Unk0203b518 *) new UnkStruct_0203b518;
    if (!v15) {
        return;
    }
    v17 = v15;
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v17) + 0x18))(v17);
    v18 = v15;
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v18) + 0x1c))(v18, sp8);
    v19 = v15;
    v20 = *(s16 *) ((u8 *) a2 + (v2 << 2) + 2);
    *(s32 *) ((u8 *) sp0) = *(s16 *) ((u8 *) a2 + (v2 << 2)) << 0xc;
    *(s32 *) ((u8 *) sp0 + 4) = v20 << 0xc;
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v19) + 0x28))(v19, sp0, -1);
    v21 = *(u8 *) ((u8 *) a1 + 7);
    if (v21 != 0xff) {
        *(s32 *) ((u8 *) v15 + 4) = *(s32 *) ((u8 *) ((s32 *) &data_02096c94) + (*(u8 *) ((u8 *) a1 + 6) << 2)) + v21;
    }
    *(struct Unk0203b518 **) ((u8 *) a0 + (v3 << 2)) = v15;
    *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x80) = 3;
}

void UnkStruct_0202ee94::func_v16(s32 a1) {
    mUnk_1c = a1;
}

void func_02027a38(struct Unk02027a38 *a0, struct Unk02027a38B *a1, struct Unk02027a38C *a2) {
    s32 i;
    u16 v1;
    s32 v2;
    s32 v8;
    UnkStruct_0203d4c0 *v3;

    for (i = 0; i < 20; i++) {
        if (!a0->mUnk_3a0[i]) {
            break;
        }
    }
    if (i == 20) {
        return;
    }

    Unk0202ef24V v4;

    MIi_CpuClear16(0, &v4, sizeof(v4));

    v1 = a1->mUnk_02;

    Unk020268d4 v5;

    v5.mUnk_10 = (struct Unk02026a20 *) (a0->mUnk_878 + 0x10 + v1 * 0x28);
    v5.mUnk_14 = (struct Unk02026a20 *) (a0->mUnk_880 + 0x10 + ((u8 *) v5.mUnk_10)[0x11] * 0x28);
    func_020268d4((s32) a0, &v5, 1, 0);

    UnkStruct_02023088 v6;
    Unk020031ac v7 __attribute__((aligned(4)));

    v2 = (u8) a1->mUnk_04 - 1;
    v7.mUnk_04 = a2[v2].mUnk_02 << 12;
    v7.mUnk_00 = a2[v2].mUnk_00 << 12;
    v6.mUnk_34.mUnk_00 = v7.mUnk_00;
    v6.mUnk_34.mUnk_04 = v7.mUnk_04;
    v6.mUnk_0a = 0;
    if (!a1->mUnk_08) {
        v6.mUnk_04 = *(u16 *) ((u8 *) v5.mUnk_10 + 6);
    } else {
        v6.mUnk_04 = a1->mUnk_08;
    }
    if (a1->mUnk_0c < 8) {
        v6.mUnk_64 = 8;
    } else {
        v6.mUnk_64 = a1->mUnk_0c;
    }
    v6.mUnk_66 = a1->mUnk_0e & 0xff;
    v6.mUnk_6e = a1->mUnk_10;
    v6.mUnk_70 = a1->mUnk_11;
    v6.mUnk_72 = 0;
    v6.mUnk_74 = 0;
    v6.mUnk_18 = 0;
    v6.mUnk_00 = v1;
    v8 = a1->mUnk_07;
    if (v8 != 0xff) {
        s32 tV51 = a1->mUnk_06;
        v6.mUnk_2c = 0;
        v6.mUnk_30 = data_02096c94[tV51] + v8;
    }
    v6.mUnk_0a = DEG_TO_ANGLE(a1->mUnk_18 << 12);
    v6.mUnk_24 = a1->mUnk_1c;
    v3 = new UnkStruct_0203d4c0;
    v3->func_v4((struct Unk0202ef24V *) &v4);
    func_0203d578((struct Unk0203d578 *) v3, (struct Unk0203d578B *) &v6, (struct Unk0203d578C *) &v5);
    if (a1->mUnk_20 != 0xa5) {
        v3->func_v16(a1->mUnk_20);
    }
    a0->mUnk_3a0[i] = v3;
    a0->mUnk_3f0++;
}

void func_02027cac(struct Unk02022d24Z *a0, s32 a1) {
    struct Unk02029a60 *v5;
    struct Unk020a3090 *v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;

    v5 = a0->mUnk_874;
    v1 = data_020a3090;
    for (v3 = 0; v3 < 0x30; v3++, v1++) {
        if (v1->mUnk_00 == a1) {
            for (v6 = 0; v6 < 8; v6++) {
                v7 = v1->mUnk_02[v6];
                if (v7 != 0) {
                    v8 = func_02026a20(a0, &((struct Unk02026a20 *) v5->mUnk_10)[v7 - 1]);
                    if (v8 != 0) {
                        func_02029ac4(a0->mUnk_4e8, v8);
                        func_02029d8c((struct Unk0202a34c *) a0->mUnk_4e8, v8 + 1);
                    }
                    if (v7 - 1 == 0x29) {
                        data_020b617c.func_02021d6c(0x17e);
                    }
                }
            }
        }
    }
}

struct Unk02033cd0 {
    /* 00 */ struct Unk020a3b78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a3b78 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unk02096d40 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02027d7cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const struct Unk02096d40 data_02096d40[11];
struct Unk02033cd0 *func_0203a4d8(...);
struct Unk02033cd0 *func_0203408c(...);
struct Unk02033cd0 *func_02035fd0(...);
struct Unk02033cd0 *func_020366b0(...);
struct Unk02033cd0 *func_02036274(...);
struct Unk02033cd0 *func_02036490(...);

// non-matching: frame, regs, order: 39 words differ (first +0x0)
struct Unk02033cd0 *func_02027d7c(s32 a0, s32 a1) {
    struct Unk02096d40 *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02033cd0 *v12;
    struct Unk02033cd0 *v18;
    struct Unk02033cd0 *v19;
    struct Unk02027d7cZ sp0;

    v1 = (struct Unk02096d40 *) data_02096d40;
    MIi_CpuClear16(0, &sp0, 0x40);
    if (a1 == 0x21) {
        sp0.mUnk_14 = 0x200;
        sp0.mUnk_10 = 0x200;
        sp0.mUnk_0c = -0x80;
        sp0.mUnk_08 = -0x80;
    } else {
        sp0.mUnk_14 = 0x100;
        sp0.mUnk_10 = 0x100;
    }
    v2 = 0;
    for (; v2 < 0xb;) {
        if (v1->mUnk_00 == a1) {
            break;
        }
        v2++;
        v1++;
    }
    v3 = v1->mUnk_04;
    sp0.mUnk_00 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1->mUnk_04);
    sp0.mUnk_04 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v3 + 1);
    v5 = v1->mUnk_06;
    sp0.mUnk_38 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1->mUnk_06);
    v6 = v1->mUnk_03;
    v7 = v1->mUnk_08;
    v8 = v1->mUnk_02;
    v9 = v1->mUnk_0c;
    sp0.mUnk_3c = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v5 + 1);
    v10 = v1->mUnk_10;
    sp0.mUnk_20 = v6;
    sp0.mUnk_2c = v9;
    sp0.mUnk_30 = v10;
    sp0.mUnk_34 = v7;
    sp0.mUnk_24 = v8;
    sp0.mUnk_28 = a1;
    if ((u32) (a1 + 0xfffffefa) <= 1) {
        v12 = (Unk02033cd0 *) new UnkStruct_02036490;
    } else if ((u32) (a1 - 0x104) <= 1) {
        v12 = (Unk02033cd0 *) new UnkStruct_02036274;
    } else if (a1 == 0x108) {
        v12 = (Unk02033cd0 *) new UnkStruct_020366b0;
    } else if (a1 == 0x1d) {
        v12 = (Unk02033cd0 *) new UnkStruct_02035fd0;
    } else if (a1 == 0x1e) {
        v12 = (Unk02033cd0 *) new UnkStruct_0203a4d8;
    } else {
        v12 = (Unk02033cd0 *) new UnkStruct_0203408c;
    }
    v18 = v12;
    ((UnkVirtuals *) v18)->func_v6();
    v19 = v12;
    ((UnkVirtuals *) v19)->func_v7(&sp0);
    v12->mUnk_04 = v1->mUnk_0a;
    ((UnkStruct_0202902c *) v12)->func_02029290(1);
    return v12;
}

void UnkStruct_0202902c::func_v7(struct Unk02033348B *a1) {}

// non-matching: frame, regs, order: 43 words differ (first +0x10)
void func_02027f98(void *a0) {
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 *v5;
    s32 v7;
    s32 v8;
    s32 v6;
    struct Unk0202f6d4Z *v9;
    struct Unk0202f6d4Z *v10;
    struct Unk0202f6d4Z *v11;
    struct Unk0202f6d4Z *v12;
    s32 v13;
    void **v15;
    void **v16;
    void **v17;
    struct {
        s32 b100[11];
        s32 b144[4];
        s32 b160[5];
        s32 b180[4];
        s32 b196[11];
    } sp;
    u8 b0[100];
    s32 v1 __attribute__((aligned(4))) = 0;
    *(s32 *) ((u8 *) sp.b100) = v1;
    *(s32 *) ((u8 *) sp.b100 + 4) = v1;
    *(s32 *) ((u8 *) sp.b100 + 0x10) = v1;
    *(s32 *) ((u8 *) sp.b100 + 0x14) = v1;
    *(s32 *) ((u8 *) sp.b196 + 0x24) = v1;
    *(s32 *) ((u8 *) sp.b100 + 0x28) = v1;
    v2 = (u8 *) sp.b144;
    v3 = (u8 *) sp.b160;
    v4 = (u8 *) sp.b180;
    v5 = (u8 *) sp.b196;
    while (v1 < 4) {
        *(s32 *) (v2 + (v1 << 2)) = 0;
        *(s32 *) (v3 + (v1 << 2)) = 0;
        *(s32 *) (v4 + (v1 << 2)) = 0;
        *(s32 *) (v5 + (v1 << 2)) = 0;
        v1++;
    }
    v6 = 0;
    *(u16 *) ((u8 *) sp.b196 + 0x28) = 0x7fff;
    v7 = *(s32 *) ((u8 *) a0 + 0x874) + 0x10;
    *(s32 *) ((u8 *) sp.b100 + 0x10) = v7;
    *(s32 *) ((u8 *) sp.b100 + 0x14) = *(u8 *) ((u8 *) v7 + 0x11) * 0x28 + (*(s32 *) ((u8 *) a0 + 0x87c) + 0x10);
    v8 = (s32) sp.b100;
    *(s32 *) ((u8 *) sp.b160) = *(u8 *) ((u8 *) v7 + 0x11) * 0x28 + (*(s32 *) ((u8 *) a0 + 0x87c) + 0x10);
    while (v6 < 0x54) {
        if (*(s32 *) ((u8 *) a0 + (v6 << 2) + 0x100) == 0) {
            v10 = (struct Unk0202f6d4Z *) new UnkStruct_0202f6d4;
            v11 = v10;
            ((UnkVirtuals *) v11)->func_v6();
            v12 = v10;
            ((UnkVirtuals *) v12)->func_v7(v8);
            *(s32 *) ((u8 *) a0 + (v6 << 2) + 0x100) = (s32) v10;
            *(s32 *) ((u8 *) a0 + (v6 << 2) + 0x250) = 0;
        }
        v6++;
    }
    MIi_CpuClear16(0, (void *) ((s32) b0), 0x64);
    v13 = 0;
    while (v13 < 0x14) {
        if (*(s32 *) ((u8 *) a0 + (v13 << 2) + 0x3f4) == 0) {
            v16 = (void **) new UnkStruct_0202f104;
            v17 = v16;
            ((UnkVirtuals *) v17)->func_v4(((s32) b0));
            *(s32 *) ((u8 *) a0 + (v13 << 2) + 0x3f4) = (s32) v16;
            *(s32 *) ((u8 *) a0 + (v13 << 2) + 0x444) = 0;
        }
        v13++;
    }
}

s32 func_02028130(UnkStruct_020287f4 *a0) {
    s32 r = -1;

    for (s32 i = 0; i < 0x20; i++) {
        if (a0->mUnk_00[i] == 0) {
            r = i;
            break;
        }
    }
    return r;
}

const struct Unk02096d40 data_02096d40[11] = {
    {0x106, 4, 0xc, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
    {0x104, 4, 0xa, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800},
    {0x21, 3, 0x1e, 0, 0, 0x421, 0x800, 0x1000, 0x1000},
    {0x102, 1, 0x1e, 0, 0, 0, 0x810, 0x1000, 0x1000},
    {0x108, 4, 0x1f, 0x201b, 0x201d, 0x7fff, 0x805, 0x1000, 0x1600},
    {0x1d, 5, 0x1e, 0, 0, 0x7fff, 0x800, 0x1000, 0x1000},
    {0x1e, 6, 0x10, 0x207d, 0x207d, 0x7fff, 0x800, 0x1000, 0x1000},
    {0x7d, 7, 0x18, 0, 0, 0x1084, 0x760, 0x1000, 0x1000},
    {0xe9, 0, 0x1e, 0x1fcc, 0, 0x7fff, 0x80d, 0x1000, 0x1000},
    {0x107, 4, 7, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
    {0x105, 4, 0xe, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800}};
