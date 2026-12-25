#include "main/code_02046f1c.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02047974.h"
#include "main/code_0204d88c.h"
#include "ov026/code_020e08a0.h"
#include "main/code_0204ac88.h"
#include "main/code_02044308.h"
#include "ov026/code_020e35ac.h"
#include "main/code_020646d4.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "ov026/code_020e5758_ov026.h"

class UnkStruct_020422a4 *data_020b99f8;

struct Unk02046f1cY {
    /* 00 */ s32 mUnk_00[16];
};

struct Unk020472ecS {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x8];
    /* 0e */ u16 mUnk_0e[1];
};

extern u8 data_020b96f8[];
extern u8 data_020b9718[];

u8 data_020b96f8[8];

u8 data_020b95cc[216];

// non-matching: regs, order
void func_02046f1c(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    UnkStruct_020422a4 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u8 sp74[16];
    u8 sp34[64];

    if (a1 == 0) {
        return;
    }
    v1 = data_020b974c.mUnk_20;
    v2 = 3;
    v3 = data_020b99f4.mUnk_04;
    if (v1 >= 0x4650) {
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        v2 = 2;
    }
    v4 = data_020b974c.mUnk_198;
    func_ov026_020e0f3c((struct Unkov026_020e0f3c *) a1, v4, v3->vfunc_74());
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e0fac(v1 / 0x3c);
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e0fc4(data_020b874c.mUnk_f94);
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e0fdc(data_020b874c.mUnk_20);
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e1034(((s16 *) data_020b96f8)[v2]);
    ((CMultiPlayQuestResultScene *) a1)
        ->func_ov026_020e101c(
            ((struct Unk020472ecS *) func_0204b8b8((struct Unk0202272c *) &data_020bcf34, data_020b874c.mUnk_20))
                ->mUnk_04);
    v5 = 3;
    switch (v2) {
        case 0:
            v5 = 6;
            break;
        case 1:
            v5 = 5;
            break;
        case 2:
            v5 = 4;
            break;
        case 3:
            break;
    }
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e0ff4(v5);
    v6 = ((struct Unk020472ecS *) func_0204b8b8((struct Unk0202272c *) &data_020bcf34, data_020b874c.mUnk_20))
             ->mUnk_0e[v2];
    v7 = data_020b974c.mUnk_190;
    if (v1 <= 0) {
        v6 = 0;
    }
    ((CMultiPlayQuestResultScene *) a1)->func_ov026_020e10a4(v6 + v7);
    func_ov026_020d201c((s32 *) sp74);
    v8 = (s32) sp34;
    v9 = (s32) sp74;
    do {
        func_ov026_020d1f9c((struct Unkov026_020d1f9c *) v8);
        v8 += 8;
    } while (v8 < v9);
    v10 = 0;
    if (data_020b974c.mUnk_194 == 2) {
        v11 = 0;
        v12 = (s32) sp74;
        do {
            ((s32 *) v12)[v11] = *(u8 *) ((u8 *) ((u8 *) &data_020b874c) + (v11 & 0xff) * 0x224 + 0x136);
            v11++;
        } while (v11 < 4);
        v13 = v3->vfunc_74();
        v14 = 0;
        if (((struct Unk020422a4H *) data_020b9718)[v13].mUnk_00[0] > 0) {
            v15 = (s32) sp34;
            v16 = *(s16 *) ((u8 *) ((u8 *) &data_020b874c) + v13 * 0x1a + 0xfcc);
            do {
                v17 = *(s16 *) ((u8 *) ((u8 *) &data_020b874c) + (v14 << 1) + 0xf98);
                v14++;
                ((struct Unkov026_020d1f9c *) v15)[v10].mUnk_00 = v13;
                ((struct Unkov026_020d1f9c *) v15)[v10].mUnk_04 = v17;
                v10++;
            } while (v14 < v16);
        }
    } else {
        v18 = (s32) ((u8 *) &data_020b874c);
        v19 = 0;
        v20 = v18;
        v21 = (s32) sp34;
        v22 = (s32) sp74;
        do {
            v23 = *(s16 *) ((u8 *) v18 + 0xfcc);
            v24 = 0;
            ((s32 *) v22)[v19] = *(u8 *) ((u8 *) v20 + (v19 & 0xff) * 0x224 + 0x136);
            if (v23 > 0) {
                do {
                    v25 = *(s16 *) ((u8 *) v18 + (v24 << 1) + 0xfb4);
                    v24++;
                    ((struct Unkov026_020d1f9c *) v21)[v10].mUnk_00 = v19;
                    ((struct Unkov026_020d1f9c *) v21)[v10].mUnk_04 = v25;
                    v10++;
                } while (v24 < v23);
            }
            v19++;
            v18 += 0x1a;
        } while (v19 < 4);
    }
    func_ov026_020e0f8c((CMultiPlayQuestResultScene *) a1, *(struct Unkov026_020d201c *) sp74);
    if (v10 < 8) {
        v26 = (s32) sp34;
        do {
            ((struct Unkov026_020d1f9c *) v26)[v10].mUnk_00 = -1;
            v27 = v26 + (v10 << 3);
            v10++;
            ((struct Unkov026_020d1f9c *) v27)->mUnk_04 = 0;
        } while (v10 < 8);
    }
    ((s32(*)(...)) func_ov026_020e1048)(a1, *(struct Unk02046f1cY *) ((u8 *) sp34));
}

s32 func_02047264(s32 a0, s32 a1) {
    UnkStruct_020422a4 *v1;
    s32 v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = data_020b99f4.mUnk_04;
    if (((UnkStruct_020422a4 *) v1)->func_020449d8() != 0) {
        data_020b974c.mUnk_194 = 3;
        return 0;
    }
    v2 = v1->vfunc_44();
    func_ov026_020e3774((CMultiPlayTradeScene *) a1, v2, v1->vfunc_74());
    func_ov026_020e5b24((CMultiPlayTradeScene *) a1);
    return 1;
}

struct Unk020472ecW {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x18];
};

// non-matching: pool, regs, order
void func_020472ec(class CCommuScene *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_020422a4 *v4;
    UnkStruct_020422a4 *v5;
    UnkStruct_020422a4 *v6;
    UnkStruct_020422a4 *v7;

    data_020c1c74.mUnk_00[0] = data_020b874c.mUnk_20;
    v1 = data_020b974c.mUnk_20;
    if (v1 >= 0x4650) {
        data_020c1c74.mUnk_04 = 6;
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        data_020c1c74.mUnk_04 = 5;
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        data_020c1c74.mUnk_04 = 4;
        v2 = 2;
    } else if (v1 >= 0) {
        v2 = 3;
        data_020c1c74.mUnk_04 = v2;
    } else {
        v2 = -1;
        if (v1 == v2) {
            data_020c1c74.mUnk_04 = 1;
        } else {
            data_020c1c74.mUnk_04 = 2;
            data_020c1c74.mUnk_2c = data_020b974c.mUnk_190;
        }
    }
    if (v2 >= 0) {
        if ((u32) v2 <= 1) {
            func_02064f40((struct Unk020c1c74 *) &data_020c1c74, ((s16 *) &data_020b96f8)[v2]);
        }
        v3 = 0;
        v4 = data_020b99f4.mUnk_04;
        if (((struct Unk020472ecW *) &data_020b9718)[v4->vfunc_74()].mUnk_00 > 0) {
            do {
                v5 = data_020b99f4.mUnk_04;
                func_02064f40((struct Unk020c1c74 *) &data_020c1c74,
                              data_020b874c.mUnk_fb4[v5->vfunc_74()].mUnk_00[v3]);
                v6 = data_020b99f4.mUnk_04;
                v3++;
            } while (v3 < data_020b874c.mUnk_fb4[v6->vfunc_74()].mUnk_18);
        }
        data_020c1c74.mUnk_2c =
            ((struct Unk020472ecS *) func_0204b8b8((struct Unk0202272c *) &data_020bcf34, data_020b874c.mUnk_20))
                ->mUnk_0e[v2] +
            data_020b974c.mUnk_190;
    }
    v7 = data_020b99f4.mUnk_04;
    data_020c1c74.mUnk_30 = v7->vfunc_74() == 0;
}

void func_020474c0(const char *a0, ...) {}

Unk020474cc::Unk020474cc() {
    mUnk_00 = 0;
    mUnk_34 = 0;
    mUnk_38 = 0;
}

Unk020474cc::~Unk020474cc() {}

s32 func_020474e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;

    for (i = 0; i < 0x2a; i++) {
        ((struct Unk020477e0 *) (a0 + i))->mUnk_08[0] = 0;
    }
    ((struct Unk020477e0 *) a0)->mUnk_3c = a1;
    ((struct Unk020477e0 *) a0)->mUnk_34 = a2;
    ((struct Unk020477e0 *) a0)->mUnk_38 = a3;
    ((struct Unk020477e0 *) a0)->mUnk_00 = 0;
    ((struct Unk020477e0 *) a0)->mUnk_04 = 0;
    return a0;
}

struct Unk0204751cW {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mUnk_02[1];
};

extern u8 data_020b95cc[];

s32 func_0204751c(struct Unk020477e0 *a0) {
    UnkStruct_020422a4 *v1;
    s32 v3;
    s32 v5;
    s32 v4;
    u32 v6;
    UnkStruct_020422a4 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = data_020b99f8;
    v3 = v1->vfunc_74();
    switch (a0->mUnk_00) {
        case 0:
            if (data_020b99f8->func_02043d20(v3) != 6) {
                func_02043f14(v3, 0, 0);
                func_02043c74(6, 0);
                func_02047798((u16) a0->mUnk_3c);
                break;
            }
            a0->mUnk_00 = 2;
        case 2:
            if (v3 == 0) {
                for (v6 = 1; v6 < 4; v6 = (v6 + 1) & 0xff) {
                    v7 = data_020b99f8;
                    if (v7->vfunc_48(v6) != 0) {
                        if (data_020b99f8->func_02043d20(v6) == 6) {
                            if (a0->mUnk_3c != data_020b95c4[v6].mUnk_00 || data_020b95c4[v6].mUnk_02 == 0) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                if (v6 < 4) {
                    v9 = a0->mUnk_38;
                    v10 = 0x30;
                    v11 = (v9 / 0x30) & 0xff;
                    v12 = a0->mUnk_04;
                    if (v9 % 0x30 > 0) {
                        v11 = (v11 + 1) & 0xff;
                    }
                    if (v12 + 1 == v11) {
                        v10 = (v9 - v12 * 0x30) & 0xff;
                    }
                    data_020b874c.mUnk_e78[0].mUnk_00 = a0->mUnk_3c;
                    data_020b874c.mUnk_e78[0].mUnk_01 = v10;
                    data_020b874c.mUnk_e78[0].mUnk_03 = a0->mUnk_04;
                    data_020b874c.mUnk_e78[0].mUnk_04 = v11;
                    data_020b874c.mUnk_e78[0].mUnk_02 = 0;
                    MI_CpuCopy8((void *) (a0->mUnk_04 * 0x30 + a0->mUnk_34), data_020b95cc, v10);
                    a0->mUnk_04 = (a0->mUnk_04 + 1) % v11;
                    break;
                }
            } else if (data_020b99f8->func_02043d20(0) == 6 && a0->mUnk_3c == data_020b874c.mUnk_e78[0].mUnk_00) {
                v4 = data_020b874c.mUnk_e78[0].mUnk_03;
                v5 = data_020b874c.mUnk_e78[0].mUnk_04;
                MI_CpuCopy8(data_020b95cc, (void *) (v4 * 0x30 + a0->mUnk_34), data_020b874c.mUnk_e78[0].mUnk_01);
                func_020477a8((struct Unk020477a8 *) a0, v4);
                if (func_020477e0((struct Unk020477e0 *) a0, v5) == 0) {
                    break;
                }
            } else {
                break;
            }
            a0->mUnk_00 = 3;
        case 3:
            v13 = v3 * 0x38;
            (*(struct Unk0204751cW *) &data_020b95c4).mUnk_00[v13] = a0->mUnk_3c;
            (*(struct Unk0204751cW *) &data_020b95c4).mUnk_02[v13] = 1;
            return data_020b874c.mUnk_e78[0].mUnk_02;
    }
    return 0;
}

void func_02047798(s32 a0) {
    data_020b874c.mUnk_0e = a0;
}

void func_020477a8(struct Unk020477a8 *a0, s32 a1) {
    u8 v1;

    v1 = a1 % 8;
    a0->mUnk_08[a1 / 8] |= (u8) (1 << v1);
}

s32 func_020477e0(struct Unk020477e0 *a0, s32 a1) {
    s32 v2;
    s32 v4;

    for (v2 = 0; v2 < a1 / 8; v2++) {
        if (a0->mUnk_08[v2] != 0xff) {
            return 0;
        }
    }
    for (v4 = 0; v4 < a1 % 8; v4++) {
        if ((a0->mUnk_08[v2] & (1 << v4)) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_0204785c(struct Unk0204785c *a0) {
    u8 i;

    for (i = 1; i < 4; i++) {
        if (data_020b99f8->vfunc_48(i) != 0 && data_020b99f8->func_02043d20(i) == 6 &&
            a0->mUnk_3c == data_020b95c4[i].mUnk_00) {
            break;
        }
    }
    return i < 4;
}

CCommuWirelessScene::CCommuWirelessScene() {
    data_020b99f8 = (UnkStruct_020422a4 *) &mUnk_8b0;
    data_020b99f8->mUnk_1d4 = &data_020bcf34;
    mUnk_8ac = 0;
}

CCommuWirelessScene::~CCommuWirelessScene() {}

u8 data_020b9718[52];
