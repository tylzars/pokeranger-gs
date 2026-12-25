#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02009e6c.h"
#include "main/code_02012314.h"
#include "main/code_0201ab68.h"
#include "main/code_02029ac4.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d6780.h"
#include "code_02094ec4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02013b3c.h"
#include "code_02076ecc.h"
#include "code_020761cc.h"
#include "code_0207638c.h"
#include "code_020792f0.h"
#include "code_0207a280.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "file_archive_access_7.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"

char data_ov028_020dd26c[20] = "data/mapz/%s.acz";
u8 data_ov028_020dd280[12] = "%c%03d_%02d";

void func_ov028_020d5ac4(u8 *a0) {
    struct Unk0200a910 b0;

    b0.func_0200a8b8(&b0.mUnk_04, 0x256c, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x256d, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x256e, 0);
    DC_StoreAll();
    b0.mUnk_00 = 1;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0x120);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
}

CDemoLargeBmpMap::CDemoLargeBmpMap() {
    mUnk_e1e0 = 0;
    mUnk_e1e4 = 0;
    mUnk_e198 = 0;
    mUnk_e1e8 = 0;
    mUnk_e1ec = 0;
    mUnk_e1f8 = -1;
    mUnk_e1fc = -1;
    mUnk_a8.mUnk_04 = 0x8000000a;
    mUnk_d208[0].mUnk_04 = 0x8000001e;
    mUnk_d208[1].mUnk_04 = 0x8000001f;
    mUnk_d208[2].mUnk_04 = 0x801;
    mUnk_d208[3].mUnk_04 = 0x80000000;
    mUnk_3c = 0;
    mUnk_e20c = 0;
    mUnk_e210 = 0;
    mUnk_e214 = 0;
}

CDemoLargeBmpMap::~CDemoLargeBmpMap() {
    func_ov028_020d62ac();
}

extern char data_ov028_020dd26c[];

void func_ov028_020d5e64(CDemoLargeBmpMap *a0, s32 a1);

#pragma opt_propagation off
// non-matching: order
void func_ov028_020d5d20(CDemoLargeBmpMap *a0, void *a1) {
    struct Unk020aa2e0 **v9;
    FSFile *v10;
    s32 *v7;
    s32 v12;
    s32 v3;
    s32 v5;
    u8 *v8;
    s32 *v4;
    void *v6;
    s32 v11;
    struct Unk020aa2e0 *b20[2];
    s32 b12[2];
    FSFile b632;
    u8 b92[540];
    char b28[64];

    OS_SPrintf(b28, data_ov028_020dd26c, a1);
    OS_SPrintf(b28, data_ov028_020dd26c, a1);
    FS_InitFile(&b632);
    FS_OpenFile(&b632, b28);
    struct Unk020aa2e0 *p = &data_020aa2e0;
    v3 = 0;
    v4 = b12;
    b20[1] = (struct Unk020aa2e0 *) &p->mUnk_200;
    b20[0] = p;
    v4[1] = v3;
    v4[0] = v3;
    v12 = 0x200;
    v5 = 1;
    func_0207d6e4(&b632, p, 4);
    v6 = func_020010ec(b20[0]->mUnk_00 >> 8, -4);
    func_0207a2f0((struct Unk0207a2f0_3 *) b92, (void *) v6, (struct Unk020aa2e0_3 *) b20[0]);
    v7 = b12;
    v7[v3] = FS_ReadFileAsync(&b632, b20[v3], v12 - 4);
    v8 = b92;
    v9 = b20;
    v10 = &b632;
    while (TRUE) {
        v3 ^= 1;
        v5 ^= 1;
        FS_WaitAsync(v10);
        v7[v3] = FS_ReadFileAsync(v10, v9[v3], v12);
        v11 = v7[v5];
        if (v11 == 0) {
            continue;
        }
        if (v11 == -1) {
            func_020793c0();
        }
        if (func_0207a570(v8, v9[v5], v7[v5]) != 0) {
            continue;
        }
        break;
    }
    FS_CloseFile(&b632);
    func_ov028_020d5e64(a0, (s32) v6);
}
#pragma opt_propagation reset

void func_ov028_020d5e64(CDemoLargeBmpMap *a0, s32 a1) {
    a0->mUnk_e20c = (void *) a1;
    a0->mUnk_e210 = func_020010ec(func_ov028_020d7720((struct Unkov028_020d5e64 *) a0, 0), 4);
    func_ov028_020d776c((struct Unkov028_020d776cZ *) a0, 0, a0->mUnk_e210);
    func_ov028_020d5ebc(a0, a0->mUnk_e210);
    a0->mUnk_e214 = 1;
}

void func_ov028_020d5ebc(CDemoLargeBmpMap *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v14;
    s32 v15;
    s32 v18;

    v1 = 0;
    v2 = 0;
    do {
        a0->mUnk_40[v1].mUnk_00 = (struct Unkov028_020d6becD *) v2;
        v1++;
    } while (v1 < 0xa);
    v4 = v2 = 0;
    do {
        a0->mUnk_40[10 + v2].mUnk_00 = (struct Unkov028_020d6becD *) v4;
        v2++;
    } while (v2 < 0x10);
    a0->mUnk_3c = (struct Unkov028_020d6460 *) a1;
    a0->mUnk_e1e8 = v4;
    a0->mUnk_e1ec = v4;
    for (v4 = 0; v4 < 5; v4++) {
        a0->mUnk_e19c[v4] = 0;
    }
    v7 = a0->mUnk_3c->mUnk_08[0];
    switch (v7) {
        default:
            if (v7 == 4) {
                a0->mUnk_e1e8 += 0x28000;
            }
            break;
        case 3:
            a0->mUnk_e1e8 += 0x14000;
            break;
        case 2:
            a0->mUnk_e1e8 += 0xa000;
            break;
    }
    v8 = 0;
    for (v10 = 1; v10 < 5; v10++) {
        if (a0->mUnk_3c->mUnk_08[v10] != 0) {
            v8 = 1;
            break;
        }
    }
    if (v8 != 0) {
        a0->mUnk_e1e8 += 0x14000;
    }
    v11 = 0;
    do {
        v14 = a0->mUnk_3c->mUnk_08[v11];
        switch (v14) {
            default:
                if (v14 == 4) {
                    a0->mUnk_e1ec += 0x200;
                }
                break;
            case 3:
                a0->mUnk_e1ec += a0->mUnk_3c->mUnk_0e[v11] << 5;
                break;
            case 2:
                a0->mUnk_e1ec += 0x20;
                break;
        }
        v11++;
    } while (v11 < 5);
    a0->mUnk_e198 = func_020010ec(a0->mUnk_3c->mUnk_04 * 0x1a, 4);
    v15 = 0;
    do {
        a0->mUnk_40[v15].mUnk_00 = (struct Unkov028_020d6becD *) (a0->mUnk_3c->mUnk_04 * v15 + (s32) a0->mUnk_e198);
        v15++;
    } while (v15 < 0xa);
    v18 = 0;
    do {
        a0->mUnk_40[10 + v18].mUnk_00 =
            (struct Unkov028_020d6becD *) (a0->mUnk_3c->mUnk_04 * (v18 + 0x10) + (s32) a0->mUnk_e198);
        v18++;
    } while (v18 < 0x10);
    a0->mUnk_e1b0 = (a0->mUnk_3c->mUnk_00 + 0xf) / 0x10;
    a0->mUnk_e1b4 = (a0->mUnk_3c->mUnk_02 + 0xf) / 0x10;
    a0->mUnk_e1b8 = (a0->mUnk_3c->mUnk_00 + 0x1f) / 0x20;
    a0->mUnk_e1bc = (a0->mUnk_3c->mUnk_02 + 0x1f) / 0x20;
    if (a0->mUnk_3c->mUnk_08[0] == 3) {
        a0->mUnk_e1d4 = 8;
        a0->mUnk_e1d8 = (u32) a0->mUnk_3c->mUnk_00 >> 1;
        a0->mUnk_e1dc = 0xa0;
    } else {
        a0->mUnk_e1d4 = 0x10;
        a0->mUnk_e1d8 = a0->mUnk_3c->mUnk_00;
        a0->mUnk_e1dc = 0x140;
    }
    a0->mUnk_e1c0 = 0;
    a0->mUnk_e1c4 = 0;
    a0->mUnk_e1c8 = 0;
    a0->mUnk_e1cc = 0;
    a0->mUnk_e1d0 = 0;
}

extern u8 data_ov028_020dd280[];
void func_ov028_020d5d20(CDemoLargeBmpMap *a0, void *a1);

void func_ov028_020d6184(CDemoLargeBmpMap *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp4[32];

    s32 v1 __attribute__((aligned(4))) = a4;
    v2 = a5;
    OS_SPrintf((char *) sp4, (const char *) data_ov028_020dd280, a1 + 0x6d, a2, a3);
    func_ov028_020d5d20(a0, sp4);
    a0->mUnk_e1f8 = data_020a9800(a0->mUnk_e1e8, 0, 0);
    v3 = data_020a9808(a0->mUnk_e1ec, 0, 0);
    a0->mUnk_e1fc = v3;
    a0->mUnk_e1e0 = (u16) a0->mUnk_e1f8 << 3;
    a0->mUnk_e1e4 = (u16) v3 << 3;
    if (v1 < 0x80) {
        v1 = 0x80;
    } else {
        v4 = a0->mUnk_3c->mUnk_00 - 0x80;
        if (v1 > v4) {
            v1 = v4;
        }
    }
    if (v2 < 0x60) {
        v2 = 0x60;
    } else {
        v5 = a0->mUnk_3c->mUnk_02 - 0x60;
        if (v2 > v5) {
            v2 = v5;
        }
    }
    a0->func_ov028_020d63b4(0, 0x1f);
    func_ov028_020d6460(a0, v1, v2);
    a0->mUnk_e200 = a1;
    a0->mUnk_e204 = a2;
    a0->mUnk_e208 = a3;
}

void CDemoLargeBmpMap::func_ov028_020d62ac() {
    void *v1;
    s32 v2;
    s32 v3;
    void *v4;
    void *v5;

    mUnk_3c = 0;
    func_02002150((struct Unk02002150Z *) &mUnk_24);
    v1 = mUnk_e198;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_e198 = 0;
    }
    func_02002330((CBinaryFileLoadManage *) data_020aa2d4, 2);
    mUnk_e1e8 = 0;
    mUnk_e1ec = 0;
    v2 = mUnk_e1f8;
    if (v2 != -1) {
        data_020a9804(v2);
    }
    v3 = mUnk_e1fc;
    if (v3 != -1) {
        data_020a980c(v3);
    }
    mUnk_e1f8 = -1;
    mUnk_e1fc = -1;
    v4 = mUnk_e20c;
    if (v4 != 0) {
        func_02001124(v4);
        mUnk_e20c = 0;
    }
    v5 = mUnk_e210;
    if (v5 != 0) {
        func_02001124(v5);
        mUnk_e210 = 0;
    }
    mUnk_e214 = 0;
}

void func_ov028_020d63a8(CDemoLargeBmpMap *a0) {
    a0->func_ov028_020d62ac();
}

void CDemoLargeBmpMap::func_ov028_020d63b4(s32 a1, s32 a2) {
    mUnk_a8.func_ov028_020d705c(mUnk_e1e0, mUnk_e1e4, mUnk_3c->mUnk_08[0], a1, a2, mUnk_3c->mUnk_08[4] != 0);

    s32 n = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3c->mUnk_08[i] == 4) {
            n += 0x200;
        } else {
            n += mUnk_3c->mUnk_0e[i] << 5;
        }
        mUnk_d208[i].mUnk_18 = mUnk_3c->mUnk_08[i + 1];
        mUnk_d208[i].mUnk_20 = mUnk_e1e4 + n;
        mUnk_d208[i].mUnk_1c = 5;
        mUnk_d208[i].mUnk_1d = 0x1f;
    }
}

void func_ov028_020d6460(CDemoLargeBmpMap *a0, s32 a1, s32 a2) {
    struct Unkov028_020d6460 *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_3c;
    v2 = a1 - 0xa0;
    v3 = v1->mUnk_00;
    if (v2 <= v3) {
        if (v2 < 0) {
            v2 = 0;
        }
        v3 = v2;
    }
    s32 v4 = v1->mUnk_02;
    v6 = v3 / 0x20;
    v5 = a2 - 0x100;
    if (v5 <= v4) {
        if (v5 < 0) {
            v5 = 0;
        }
        v4 = v5;
    }
    v7 = v4 / 0x20;
    for (v8 = 0; v8 < 0x10; v8++) {
        ((CDemoLargeBmpMap *) a0)->func_ov028_020d6bec(v6, v7 + v8, 1);
    }
    a0->mUnk_e1c8 = v6 << 5;
    a0->mUnk_e1cc = v7 << 5;
    if (a0->mUnk_e20c != 0) {
        v9 = func_ov028_020d7720((struct Unkov028_020d5e64 *) a0, 1);
        v10 = (s32) func_020010ec(v9, -4);
        func_ov028_020d776c((struct Unkov028_020d776cZ *) a0, 1, (void *) v10);
        DC_StoreRange((const void *) v10, v9);
        func_02076358();
        func_0207638c((const void *) (v10 + 0x10), a0->mUnk_e1e4, a0->mUnk_e1ec);
        func_020763f8();
        if (v10 == 0) {
            return;
        }
        func_02001124((void *) v10);
        return;
    }
    data_020aa2d4->func_v0(&a0->mUnk_0c, 0x2000001, 0, 0);
    DC_StoreRange(a0->mUnk_0c.mUnk_0c, a0->mUnk_0c.mUnk_04);
    func_02076358();
    func_0207638c((const u8 *) a0->mUnk_0c.mUnk_0c + 0x10, a0->mUnk_e1e4, a0->mUnk_e1ec);
    func_020763f8();
    func_02002150((struct Unk02002150Z *) &a0->mUnk_0c);
}

void func_ov028_020d65e0(CDemoLargeBmpMap *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v17;
    s32 v18;

    v1 = a0->mUnk_3c->mUnk_00;
    if (a1 <= v1) {
        if (a1 < 0) {
            a1 = 0;
        }
        v1 = a1;
    }
    a0->mUnk_e1c0 = v1;
    v2 = a0->mUnk_3c->mUnk_02;
    if (a2 <= v2) {
        if (a2 < 0) {
            a2 = 0;
        }
        v2 = a2;
    }
    a0->mUnk_e1c4 = v2;
    v3 = a0->mUnk_e1cc;
    v4 = -1;
    v5 = v2 - v3;
    if (v5 >= 0x20) {
        v4 = v3 + 0x200;
        a0->mUnk_e1cc = v3 + (v5 / 0x20 << 5);
        for (u32 i = 0; i < 0xa0; i++) {
            if ((a0->mUnk_e19c[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 &&
                (s16) a0->mUnk_d298[i].mUnk_0a < a0->mUnk_e1cc) {
                a0->mUnk_e19c[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    } else if (v5 <= v4 - 0x1f) {
        v6 = -v5;
        v4 = v3 - (v6 / 0x20 << 5);
        a0->mUnk_e1cc = v4;
        for (u32 i = 0; i < 0xa0; i++) {
            if ((a0->mUnk_e19c[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 &&
                (s16) a0->mUnk_d298[i].mUnk_0a >= a0->mUnk_e1cc + 0x200) {
                a0->mUnk_e19c[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    }
    if (v4 < 0) {
        return;
    }
    v17 = a0->mUnk_3c->mUnk_02;
    if (v4 >= v17) {
        return;
    }
    v18 = a0->mUnk_e1c8;
    ((CDemoLargeBmpMap *) a0)->func_ov028_020d6bec((s32) (v18 / 0x20), (s32) (v4 / 0x20), (s32) 0);
}
