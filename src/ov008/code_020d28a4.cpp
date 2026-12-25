#include "ov008/code_020d28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov008/code_020d34b0.h"
#include "main/code_0205c000.h"
#include "main/code_02041f14.h"
#include "main/code_0205d0e8.h"
#include "ov008/code_020d0ef4.h"
#include "main/code_02016d6c.h"
#include "ov008/code_020d00c0.h"

void CBrowserScene::func_ov008_020d28a4(s32 a1) {
    u8 b20[4];

    mUnk_2b88 = 0;
    mUnk_2b90 = 0;
    mUnk_2b8c = 0;
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        mUnk_23b4[v1] = -1;
    }
    func_02017c94((s32 *) (&mUnk_2c));
    switch (a1) {
        case 0:
            func_ov008_020d2a84(mUnk_18);
            break;
        case 1:
            func_ov008_020d2b4c(mUnk_18);
            break;
        case 2:
            func_ov008_020d2db8(mUnk_18);
            break;
        case 3:
            func_ov008_020d2e78(mUnk_18);
            break;
    }
    UnkStruct_020aa770 *m = &data_020aa770;
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0xe, 0);
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0xf, 0);
    if (mUnk_14 == 0) {
        func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xe, func_0200918c(m, (struct Unk02026704Y *) 0x1000105, 6),
                      0x28, 2, 5, 1, 0);
    } else {
        func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xe, func_0200918c(m, (struct Unk02026704Y *) 0x1000105, 8),
                      0x28, 2, 5, 1, 0);
    }
    OS_SPrintf((char *) b20, (char *) data_ov008_020d4440, mUnk_2b8c);
    func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xf, b20, 0x10, 2, 5, 1, 0);
    mUnk_2b90 = mUnk_23b4[0];
}

void CBrowserScene::func_ov008_020d2a84(s32 a1) {
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_2b84; i++) {
        Unk0205f450 *v5 = (Unk0205f450 *) func_0205f450(&data_020bd444, i);
        s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                       ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v5->mUnk_02))->mUnk_2e);
        mUnk_23b4[mUnk_2b88] = v5->mUnk_02;
        mUnk_2b88++;
        if (v6 > 0) {
            v1 = mUnk_2b88;
        }
        if (v6 > 2) {
            mUnk_2b8c++;
        }
    }
    mUnk_2b88 = v1;
    mUnk_2b94 = mUnk_2b8c;
}

struct Unk0205f4b0_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void CBrowserScene::func_ov008_020d2b4c(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        struct Unk0205f4b0_2 *v4 = (struct Unk0205f4b0_2 *) data_020bd46c.func_0205f4b0(v1);
        switch (data_020bd32c.func_0205eb40()) {
            case 1: {
                s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                               ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_00))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_02) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_00;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 2: {
                s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                               ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_04))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_06) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_04;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 3: {
                s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                               ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_08))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_0a) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_08;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 4: {
                s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                               ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_0c))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_0e) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_0c;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 5: {
                s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c,
                                               ((Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_10))->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_12) {
                    mUnk_23b4[mUnk_2b88] = v4->mUnk_10;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
        }
    }
}

void CBrowserScene::func_ov008_020d2db8(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        Unk0205f450 *v4 = (Unk0205f450 *) func_0205f450(&data_020bd444, v1);
        Unk0205f25c *v5 = (Unk0205f25c *) func_0205f25c(&data_020bd37c, v4->mUnk_02);
        s32 v6 = *(u8 *) func_0205d9b8(&data_020bd32c, v5->mUnk_2e);
        if (v6 > 2 && a1 == v5->mUnk_32) {
            mUnk_23b4[mUnk_2b88] = v4->mUnk_02;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
}

void CBrowserScene::func_ov008_020d2e78(s32 a1) {
    s32 count[6] = {0};
    s32 ids[6][30];
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        Unk0205f450 *v5 = (Unk0205f450 *) func_0205f450(&data_020bd444, v1);
        Unk0205f25c *v6 = (Unk0205f25c *) func_0205f25c(&data_020bd37c, v5->mUnk_02);
        s32 v7 = *(u8 *) func_0205d9b8(&data_020bd32c, v6->mUnk_2e);
        if (v7 > 2 && a1 == v6->mUnk_30) {
            s32 v8 = v6->mUnk_31;
            ids[v8][count[v8]] = v5->mUnk_02;
            count[v8]++;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
    s32 v10 = 0;
    for (s32 i = 0; i < 6; i++) {
        for (s32 j = 0; j < count[i]; j++) {
            mUnk_23b4[v10] = ids[i][j];
            v10++;
        }
    }
}

s32 func_ov008_020d2fcc(struct Unkov008_020d2fccZ *a0, s32 a1) {
    s32 v1;
    struct Unk0205f450 *v2;

    for (v1 = 0; v1 < a0->mUnk_2b84; v1++) {
        v2 = (struct Unk0205f450 *) func_0205f450(&data_020bd444, v1);
        if (a1 == v2->mUnk_02) {
            return v2->mUnk_00;
        }
    }
    return 0;
}

void func_ov008_020d3024(CBrowserScene *a0) {
    s32 v1;

    a0->mUnk_20 = 0;
    func_02017548((struct Unk02017548Y *) &a0->mUnk_2c, 0, 0xb);
    func_02017548((struct Unk02017548Y *) &a0->mUnk_2c, 0, 0xc);
    a0->mUnk_2bd8 = 1;
    v1 = a0->mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d30fc((CBrowserScene *) a0);
            break;
        case 1:
            a0->func_ov008_020d34b0();
            break;
        case 2:
            func_ov008_020d37f0((s32) a0);
            break;
        case 3:
            func_ov008_020d3b20((s32) a0);
            break;
    }
}

void CBrowserScene::func_ov008_020d30ac() {
    s32 v1;

    mUnk_2bd8 = 0;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d3370();
            break;
        case 1:
            func_ov008_020d369c((s32) this);
            break;
        case 2:
            func_ov008_020d39b8(this);
            break;
        case 3:
            func_ov008_020d3d0c();
            break;
    }
}

void func_ov008_020d30fc(CBrowserScene *a0) {
    s32 v1;

    v1 = a0->mUnk_14;
    switch (v1) {
        case 0:
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 4, 0xc);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0, 0);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 1, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 2, 7);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 1:
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 4, 0xd);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 1, 3);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 2, 7);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 2:
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 4, 0xf);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 1, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 2, 6);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 3:
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 4, 0xe);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 1, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 2, 7);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 3, 9);
            break;
    }
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 6, 1);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 7, 1);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xb, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xc, 0);
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0x9a);
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0x9b);
    a0->func_ov008_020d3e74();
    if (a0->mUnk_2bd0 != 1) {
        return;
    }
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0x9e);
}

void CBrowserScene::func_ov008_020d3370() {
    void *v1;
    s32 v2;

    v1 = &data_020aa770;
    func_02017c64((struct Unk02017c64Y *) (&mUnk_2c), 1);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1700;
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0xd, 0);
    func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xd,
                  func_0200918c((&data_020aa770), (struct Unk02026704Y *) 0x1000105, mUnk_14 + 1), 0x28, 1, 3, 1, 0);
    if (mUnk_2bd0 == 1) {
        func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0x12,
                      func_0200918c(v1, (struct Unk02026704Y *) 0x1000105, 5), 0x21, 2, 1, 1, 0);
    }
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0x10, 0);
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0x11, 0);
    for (v2 = 0; v2 < 0xa; v2++) {
        func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, v2 + 0x13, 0);
    }
}
