#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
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
#include "code_02076170.h"
#include "code_0207638c.h"
#include "code_020792f0.h"
#include "code_0207a20c.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "file_archive_access_7.h"
#include "main/code_020023ac.h"
#include "code_02076130.h"
#include "mi_dma_itcm.h"
#include "code_02074b58.h"
#include "code_02074bf8.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0202bfd0.h"
#include "code_02070fdc.h"
#include "code_020714b8.h"
#include "matrix_4x3_basic_2.h"
#include "unk_virtuals.h"
#include "code_02069274.h"
#include "code_02074af8.h"
#include "code_02074eec.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"
#include "registers.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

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

static inline void readNext(FSFile *a0, struct Unk020aa2e0 **a1, s32 *a2, s32 a3, s32 a4) {
    a2[a3] = FS_ReadFileAsync(a0, a1[a3], a4);
}

#pragma opt_propagation off
void CDemoLargeBmpMap::func_ov028_020d5d20(void *a1) {
    s32 *v4;
    s32 v12;
    s32 v3;
    s32 v5;
    void *v6;
    s32 v11;
    struct Unk020aa2e0 *b20[2];
    s32 b12[2];
    FSFile b632;
    u8 b92[540];
    char b28[64];

    OS_SPrintf(b28, "data/mapz/%s.acz", a1);
    OS_SPrintf(b28, "data/mapz/%s.acz", a1);
    FS_InitFile(&b632);
    FS_OpenFile(&b632, b28);
    struct Unk020aa2e0 *p = &data_020aa2e0;
    v3 = 0;
    v12 = 0x200;
    v5 = 1;
    b20[1] = (struct Unk020aa2e0 *) &p->mUnk_200;
    b20[0] = p;
    v4 = b12;
    v4[0] = v3;
    v4[1] = v3;
    FS_ReadFile(&b632, p, 4);
    v6 = func_020010ec(b20[0]->mUnk_00 >> 8, -4);
    func_0207a2f0((struct Unk0207a2f0_3 *) b92, (void *) v6, (struct Unk020aa2e0_3 *) b20[0]);
    readNext(&b632, b20, b12, v3, v12 - 4);
    while (TRUE) {
        v3 ^= 1;
        v5 ^= 1;
        FS_WaitAsync(&b632);
        readNext(&b632, b20, b12, v3, v12);
        v11 = b12[v5];
        if (v11 == 0) {
            continue;
        }
        if (v11 == -1) {
            OS_Terminate();
        }
        if (func_0207a570(b92, b20[v5], b12[v5]) != 0) {
            continue;
        }
        break;
    }
    FS_CloseFile(&b632);
    func_ov028_020d5e64((s32) v6);
}
#pragma opt_propagation reset

void CDemoLargeBmpMap::func_ov028_020d5e64(s32 a1) {
    mUnk_e20c = (void *) a1;
    mUnk_e210 = func_020010ec(func_ov028_020d7720(0), 4);
    func_ov028_020d776c(0, mUnk_e210);
    func_ov028_020d5ebc(mUnk_e210);
    mUnk_e214 = 1;
}

void CDemoLargeBmpMap::func_ov028_020d5ebc(void *a1) {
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
        mUnk_40[v1].mUnk_00 = (struct Unkov028_020d6becD *) v2;
        v1++;
    } while (v1 < 0xa);
    v4 = v2 = 0;
    do {
        mUnk_40[10 + v2].mUnk_00 = (struct Unkov028_020d6becD *) v4;
        v2++;
    } while (v2 < 0x10);
    mUnk_3c = (struct Unkov028_020d6460 *) a1;
    mUnk_e1e8 = v4;
    mUnk_e1ec = v4;
    for (v4 = 0; v4 < 5; v4++) {
        mUnk_e19c[v4] = 0;
    }
    v7 = mUnk_3c->mUnk_08[0];
    switch (v7) {
        default:
            if (v7 == 4) {
                mUnk_e1e8 += 0x28000;
            }
            break;
        case 3:
            mUnk_e1e8 += 0x14000;
            break;
        case 2:
            mUnk_e1e8 += 0xa000;
            break;
    }
    v8 = 0;
    for (v10 = 1; v10 < 5; v10++) {
        if (mUnk_3c->mUnk_08[v10] != 0) {
            v8 = 1;
            break;
        }
    }
    if (v8 != 0) {
        mUnk_e1e8 += 0x14000;
    }
    v11 = 0;
    do {
        v14 = mUnk_3c->mUnk_08[v11];
        switch (v14) {
            default:
                if (v14 == 4) {
                    mUnk_e1ec += 0x200;
                }
                break;
            case 3:
                mUnk_e1ec += mUnk_3c->mUnk_0e[v11] << 5;
                break;
            case 2:
                mUnk_e1ec += 0x20;
                break;
        }
        v11++;
    } while (v11 < 5);
    mUnk_e198 = func_020010ec(mUnk_3c->mUnk_04 * 0x1a, 4);
    v15 = 0;
    do {
        mUnk_40[v15].mUnk_00 = (struct Unkov028_020d6becD *) (mUnk_3c->mUnk_04 * v15 + (s32) mUnk_e198);
        v15++;
    } while (v15 < 0xa);
    v18 = 0;
    do {
        mUnk_40[10 + v18].mUnk_00 = (struct Unkov028_020d6becD *) (mUnk_3c->mUnk_04 * (v18 + 0x10) + (s32) mUnk_e198);
        v18++;
    } while (v18 < 0x10);
    mUnk_e1b0 = (mUnk_3c->mUnk_00 + 0xf) / 0x10;
    mUnk_e1b4 = (mUnk_3c->mUnk_02 + 0xf) / 0x10;
    mUnk_e1b8 = (mUnk_3c->mUnk_00 + 0x1f) / 0x20;
    mUnk_e1bc = (mUnk_3c->mUnk_02 + 0x1f) / 0x20;
    if (mUnk_3c->mUnk_08[0] == 3) {
        mUnk_e1d4 = 8;
        mUnk_e1d8 = (u32) mUnk_3c->mUnk_00 >> 1;
        mUnk_e1dc = 0xa0;
    } else {
        mUnk_e1d4 = 0x10;
        mUnk_e1d8 = mUnk_3c->mUnk_00;
        mUnk_e1dc = 0x140;
    }
    mUnk_e1c0 = 0;
    mUnk_e1c4 = 0;
    mUnk_e1c8 = 0;
    mUnk_e1cc = 0;
    mUnk_e1d0 = 0;
}

void CDemoLargeBmpMap::func_ov028_020d6184(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    long v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp4[32];

    long v1 = a4;
    v2 = a5;
    OS_SPrintf((char *) sp4, (const char *) "%c%03d_%02d", a1 + 0x6d, a2, a3);
    ((CDemoLargeBmpMap *) this)->func_ov028_020d5d20(sp4);
    mUnk_e1f8 = NNS_GfdDefaultFuncAllocTexVram(mUnk_e1e8, 0, 0);
    v3 = NNS_GfdDefaultFuncAllocPlttVram(mUnk_e1ec, 0, 0);
    mUnk_e1fc = v3;
    mUnk_e1e0 = (u16) mUnk_e1f8 << 3;
    mUnk_e1e4 = (u16) v3 << 3;
    if (v1 < 0x80) {
        v1 = 0x80;
    } else {
        v4 = mUnk_3c->mUnk_00 - 0x80;
        if (v1 > v4) {
            v1 = v4;
        }
    }
    if (v2 < 0x60) {
        v2 = 0x60;
    } else {
        v5 = mUnk_3c->mUnk_02 - 0x60;
        if (v2 > v5) {
            v2 = v5;
        }
    }
    func_ov028_020d63b4(0, 0x1f);
    func_ov028_020d6460(v1, v2);
    mUnk_e200 = a1;
    mUnk_e204 = a2;
    mUnk_e208 = a3;
}

void CDemoLargeBmpMap::func_ov028_020d62ac() {
    void *v1;
    s32 v2;
    s32 v3;
    void *v4;
    void *v5;

    mUnk_3c = 0;
    mUnk_24.func_02002150();
    v1 = mUnk_e198;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_e198 = 0;
    }
    data_020aa2d4->func_02002330(2);
    mUnk_e1e8 = 0;
    mUnk_e1ec = 0;
    v2 = mUnk_e1f8;
    if (v2 != -1) {
        NNS_GfdDefaultFuncFreeTexVram(v2);
    }
    v3 = mUnk_e1fc;
    if (v3 != -1) {
        NNS_GfdDefaultFuncFreePlttVram(v3);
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

void CDemoLargeBmpMap::func_ov028_020d63a8() {
    func_ov028_020d62ac();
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

void CDemoLargeBmpMap::func_ov028_020d6460(s32 a1, s32 a2) {
    struct Unkov028_020d6460 *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = mUnk_3c;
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
        ((CDemoLargeBmpMap *) this)->func_ov028_020d6bec(v6, v7 + v8, 1);
    }
    mUnk_e1c8 = v6 << 5;
    mUnk_e1cc = v7 << 5;
    if (mUnk_e20c != 0) {
        v9 = func_ov028_020d7720(1);
        v10 = (s32) func_020010ec(v9, -4);
        func_ov028_020d776c(1, (void *) v10);
        DC_StoreRange((const void *) v10, v9);
        GX_BeginLoadTexPltt();
        GX_LoadTexPltt((const void *) (v10 + 0x10), mUnk_e1e4, mUnk_e1ec);
        GX_EndLoadTexPltt();
        if (v10 == 0) {
            return;
        }
        func_02001124((void *) v10);
        return;
    }
    data_020aa2d4->func_v0(&mUnk_0c, 0x2000001, 0, 0);
    DC_StoreRange(mUnk_0c.mUnk_0c, mUnk_0c.mUnk_04);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt((const u8 *) mUnk_0c.mUnk_0c + 0x10, mUnk_e1e4, mUnk_e1ec);
    GX_EndLoadTexPltt();
    mUnk_0c.func_02002150();
}

void CDemoLargeBmpMap::func_ov028_020d65e0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v17;
    s32 v18;

    v1 = mUnk_3c->mUnk_00;
    if (a1 <= v1) {
        if (a1 < 0) {
            a1 = 0;
        }
        v1 = a1;
    }
    mUnk_e1c0 = v1;
    v2 = mUnk_3c->mUnk_02;
    if (a2 <= v2) {
        if (a2 < 0) {
            a2 = 0;
        }
        v2 = a2;
    }
    mUnk_e1c4 = v2;
    v3 = mUnk_e1cc;
    v4 = -1;
    v5 = v2 - v3;
    if (v5 >= 0x20) {
        v4 = v3 + 0x200;
        mUnk_e1cc = v3 + (v5 / 0x20 << 5);
        for (u32 i = 0; i < 0xa0; i++) {
            if ((mUnk_e19c[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 && (s16) mUnk_d298[i].mUnk_0a < mUnk_e1cc) {
                mUnk_e19c[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    } else if (v5 <= v4 - 0x1f) {
        v6 = -v5;
        v4 = v3 - (v6 / 0x20 << 5);
        mUnk_e1cc = v4;
        for (u32 i = 0; i < 0xa0; i++) {
            if ((mUnk_e19c[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 && (s16) mUnk_d298[i].mUnk_0a >= mUnk_e1cc + 0x200) {
                mUnk_e19c[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    }
    if (v4 < 0) {
        return;
    }
    v17 = mUnk_3c->mUnk_02;
    if (v4 >= v17) {
        return;
    }
    v18 = mUnk_e1c8;
    ((CDemoLargeBmpMap *) this)->func_ov028_020d6bec((s32) (v18 / 0x20), (s32) (v4 / 0x20), (s32) 0);
}

s32 CDemoLargeBmpMap::func_v2(s32 a1, struct Unk020291bcB *a2) {
    mUnk_e1f4 = a1 + (mUnk_e1f0 = 5);
    for (s32 i = 0; (u32) i < 160; i++) {
        if (mUnk_e19c[i >> 5] & (1 << (i & 0x1f))) {
            struct Unkov028_020d7404B *e = &mUnk_d298[i];
            struct Unkov028_020d7404B *v1 = e;

            ((CDemoLargeBmpMapLayerObjects *) &mUnk_d208[mUnk_d298[i].mUnk_14])
                ->func_ov028_020d7404(v1, mUnk_d298[i].mUnk_14);
        }
    }
    ((CDrawable *) &mUnk_a8)->func_v2(mUnk_e1f4 - 3, a2);
    ((CDrawable *) &mUnk_d208[0])->func_v2(mUnk_e1f4 - 2, a2);
    ((CDrawable *) &mUnk_d208[1])->func_v2(mUnk_e1f4 - 1, a2);
    ((CDrawable *) &mUnk_d208[2])->func_v2(mUnk_e1f4, a2);
    ((CDrawable *) &mUnk_d208[3])->func_v2(mUnk_e1f4 - 10, a2);
    return mUnk_e1f0;
}

typedef s32 (*FN)(...);

void CDemoLargeBmpMap::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    CDemoLargeBmpMapLayerPlane *v1;
    u32 v3;
    CDemoLargeBmpMapLayerObjects *v4;

    v1 = &mUnk_a8;
    v1->func_v3(p1);
    CDemoLargeBmpMapLayerObjects *v2 = mUnk_d208;
    v3 = 0;
    do {
        v4 = v2;
        v4->func_v3(p1);
        v3++;
        v2++;
    } while (v3 < 4);
    func_ov028_020d692c(this);
    if (!p1) {
        return;
    }
    ((UnkVirtuals *) p1)->func_v0();
}

void func_ov028_020d692c(CDemoLargeBmpMap *a0) {}

void CDemoLargeBmpMap::func_ov028_020d6930(s32 a1, s32 a2, struct Unkov028_020d6becC *a3, s32 a4) {
    s32 v1 = a2 * mUnk_e1b8 + a1;
    s32 v18 = v1 + 2;
    s32 v3 = a1 % 10;
    s32 v2 = a2 % 16;
    s32 addr = v18 + 0x2000000;

    if (!mUnk_e20c) {
        return;
    }
    struct Unkov028_020d6becD *v4 = a3->mUnk_00;
    func_ov028_020d776c(addr & 0xffffff, v4);

    v4 = a3->mUnk_00;
    u32 v5 = v4->mUnk_00;
    u8 *v6 = v4->mUnk_10;
    s32 v7 = mUnk_3c->mUnk_08[0] == 3 ? 0x80 : 0x100;

    for (s32 i = 0; i < 4; i++) {
        if (v5 & (1 << i)) {
            v6 += v7;
        }
    }
    u8 *v16 = v4->mUnk_04;

    for (s32 i = 0; i < 4; i++) {
        if (v5 & (1 << (i + 4))) {
            s32 v8 = -1;
            u32 *v17 = mUnk_e19c;
            s32 v9 = mUnk_e1e0 + mUnk_e1e8 - 0x14000;

            for (s32 j = 0; j < 160; j++) {
                if (!(v17[j >> 5] & (1 << (j & 0x1f)))) {
                    v8 = j;
                    break;
                }
            }
            if (v8 >= 0) {
                s32 v10 = v9 + v8 * 0x200;

                if (a4) {
                    GX_LoadTex(v6, v10, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0, v10, v6, 0x200);
                }
                v17[v8 >> 5] |= 1 << (v8 & 0x1f);
                struct Unkov028_020d7404B *e = &mUnk_d298[v8];
                e->mUnk_00 = v10;
                e->mUnk_04 = v16[i + 4];
                e->mUnk_08 = a1 << 5;
                e->mUnk_0a = a2 << 5;
                e->mUnk_14 = i;
            }
            v6 += 0x200;
        }
    }

    for (s32 m = 0; m < 2; m++) {
        for (s32 k = 0; k < 2; k++) {
            s32 v12 = k + v3 * 2;
            s32 v20 = v2 * 2 + m;
            s32 v19 = mUnk_e1d4 * 16 * ((m << 1) + k);
            s32 v15 = v12 * mUnk_e1d4 * 0x200 + v20 * mUnk_e1d4 * 16;

            if (a4) {
                GX_LoadTex(v4->mUnk_10 + v19, mUnk_e1e0 + v15, mUnk_e1d4 * 16);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0, mUnk_e1e0 + v15, v4->mUnk_10 + v19, mUnk_e1d4 * 16);
            }
            func_ov028_020d76f0((struct Unkov028_020d76f0 *) &mUnk_a8, v20 + v12 * 32,
                                mUnk_e1e4 + ((u8 *) v4)[(u32) ((m << 1) + k + 4)] * 32, mUnk_3c->mUnk_08[0]);
        }
    }
}

void CDemoLargeBmpMap::func_ov028_020d6bec(s32 a1, s32 a2, s32 a3) {
    struct Unkov028_020d6460 *v1;
    s32 v4;
    u32 v3;
    s32 v5;
    s32 v6;

    if (a2 < 0) {
        return;
    }
    v1 = mUnk_3c;
    v5 = (u32) v1->mUnk_02 >> 5;
    if (a2 >= v5) {
        return;
    }
    v3 = v1->mUnk_00;
    v4 = a1 < 0 ? -a1 : 0;
    v5 = v3 >> 5;
    v6 = a1 + 0xa >= v5 ? v5 - a1 : 0xa;
    if (a3 != 0) {
        GX_BeginLoadTex();
    }
    for (; v4 < v6; v4++) {
        func_ov028_020d6930(a1 + v4, a2, &mUnk_40[v4], a3);
    }
    if (a3 == 0) {
        return;
    }
    GX_EndLoadTex();
}

void CDemoLargeBmpMap::func_ov028_020d6c9c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    ((CDemoLargeBmpMap *) this)->func_ov028_020d65e0(a2 - 0xa0, a3 - 0x100);
}

void CDemoLargeBmpMap::func_ov028_020d6cb0(struct Unkov028_020d6cb0 *a1) {
    struct R6Pair {
        s32 x;
        s32 y;
    };
    R6Pair rp = *(R6Pair *) &a1->mUnk_00;
    rp.x -= 0xa0000;
    rp.y -= 0x100000;
    func_ov028_020d6ce4(rp.x >> 0xc, rp.y >> 0xc, rp.y);
}

void CDemoLargeBmpMap::func_ov028_020d6ce4(s32 a1, s32 a2, s32 a3) {
    s32 v3;
    s32 v5;
    struct Unkov028_020d7404B *v1 __attribute__((aligned(4)));
    CDemoLargeBmpMap *v2;

    v1 = mUnk_d298;
    v2 = this;
    v3 = 0;
    do {
        if (mUnk_e19c[v3 >> 5] & (1 << (v3 & 0x1f))) {
            v5 = v2->mUnk_d298[0].mUnk_14;
            ((CDemoLargeBmpMapLayerObjects *) &mUnk_d208[v5])->func_ov028_020d7404(v1, v5);
        }
        v3++;
        v1++;
        v2 = (CDemoLargeBmpMap *) ((s32) v2 + sizeof(struct Unkov028_020d7404B));
    } while ((u32) v3 < 0xa0);
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0xa8));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0xd208));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0xd22c));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0xd250));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0xd274));
    func_ov028_020d692c(this);
}

CDemoLargeBmpMapLayerPlane::CDemoLargeBmpMapLayerPlane() {}

CDemoLargeBmpMapLayerPlane::~CDemoLargeBmpMapLayerPlane() {}

struct Unkov028_020d6de8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

s32 CDemoLargeBmpMapLayerPlane::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unkov028_020d6de8B *p2 = (struct Unkov028_020d6de8B *) a2;
    u8 spc[48];

    struct R6Pair {
        s32 x;
        s32 y;
    };
    R6Pair rp = *(R6Pair *) &p2->mUnk_00;
    rp.x -= 0x80000;
    rp.y -= 0x60000;
    MTX_Identity43_(mUnk_d130);
    if (p2->mUnk_10 != 0) {
        MTX_RotZ43_(spc, p2->mUnk_08, p2->mUnk_0c);
        func_02070fdc((struct Unk02070fdcZ *) mUnk_d130, (struct Unk02070fdcZ *) mUnk_d130, 0x80000, 0x60000, 0);
        func_020714b8((const MtxFx43 *) spc, (const MtxFx43 *) mUnk_d130, (MtxFx43 *) mUnk_d130);
        func_02070fdc((struct Unk02070fdcZ *) mUnk_d130, (struct Unk02070fdcZ *) mUnk_d130,
                      -((rp.x >> 0xc) % 0x140 + 0x80 << 0xc), -((rp.y >> 0xc) % 0x200 + 0x60 << 0xc), a1 + 1);
    } else {
        func_02070fdc((struct Unk02070fdcZ *) mUnk_d130, (struct Unk02070fdcZ *) mUnk_d130,
                      -((rp.x >> 0xc) % 0x140 << 0xc), -((rp.y >> 0xc) % 0x200 << 0xc), a1 + 1);
    }
    MTX_ScaleApply43((const MtxFx43 *) mUnk_d130, (MtxFx43 *) mUnk_d130, 0x1000000, 0x1000000, 0x1000);
    func_02074b2c((struct Unk02074b2c_3 *) &mUnk_c700, (s32) mUnk_d130);
    DC_StoreRange(mUnk_0c, mUnk_c6f0);
    return 1;
}

void CDemoLargeBmpMapLayerPlane::func_v3(IDrawableListener *a1) {
    reg_G3_MTX_PUSH = 0;
    MI_SendGXCommand(3, mUnk_0c, mUnk_c6f0);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    reg_G3_MTX_TRANS = -0x280;
    reg_G3_MTX_TRANS = 0x200;
    reg_G3_MTX_TRANS = 0;
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    reg_G3_MTX_POP = 1;
    if (a1 != 0) {
        a1->func_v0();
    }
}

void CDemoLargeBmpMapLayerPlane::func_ov028_020d705c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v3;
    u32 **v2;
    struct Unk0207638cB v6;
    u8 v7[64];

    v1 = a6 != 0;
    mUnk_c6f0 = 0;
    mUnk_c6f4 = 0;
    mUnk_c6f8 = 0;
    mUnk_c6fc = a2;
    InitCommandList(&v6, mUnk_0c, 0x60);
    func_02074eec(&v6, 0, 0, 0xff, 0xbf);
    func_02074bd4(&v6, 1);
    func_02074c1c(&v6);
    mUnk_c700 = v6;
    MTX_Identity43_(mUnk_d130);
    func_02074c3c((struct Unk02074b2c_2 *) &v6, (const void *) mUnk_d130);
    AddCommandListColor(&v6, 0x7fff);
    MTX_Identity44_(v7);
    func_02074bd4(&v6, 3);
    func_02074c1c(&v6);
    mUnk_c714 = v6;
    func_02074c90(&v6, 0, 0, 0);
    func_02074bd4(&v6, 1);
    AddCommandListPolygonAttr(&v6, 0, 0, 3, a4, a5, 0);
    mUnk_c6f0 = FinishCommandList(&v6);
    DC_StoreRange(mUnk_0c, mUnk_c6f0);
    InitCommandList(&v6, mUnk_6c, 0xc684);
    v2 = mUnk_c730[0];
    v3 = a3 == 3 ? 0x80 : 0x100;
    for (s32 v4 = 0; v4 < 0x14; v4++) {
        for (s32 v5 = 0; v5 < 0x20; v5++) {
            *v2 = v6.mNextWord;
            v2++;
            AddCommandListTexPalette(&v6, a2, a3);
            AddCommandListTexImage(&v6, a3, 1, 1, 1, 0, 0, v1, a1 + v3 * (v5 + v4 * 0x20));
            AddCommandListBegin(&v6, 1);
            AddCommandListTexCoord(&v6, 0, 0);
            AddCommandListVertex(&v6, 0, 0, 0);
            AddCommandListTexCoord(&v6, 0, 0x10000);
            AddCommandListVertexXy(&v6, 0, 0x10);
            AddCommandListTexCoord(&v6, 0x10000, 0x10000);
            AddCommandListVertexXy(&v6, 0x10, 0x10);
            AddCommandListTexCoord(&v6, 0x10000, 0);
            AddCommandListVertexXy(&v6, 0x10, 0);
            AddCommandListEnd(&v6);
            func_02074bd4(&v6, 1);
            func_02074c90(&v6, 0, 0x10, 0);
        }
        func_02074c90(&v6, 0x10, -0x200, 0);
    }
    mUnk_c6f4 = FinishCommandList(&v6);
    DC_StoreRange(mUnk_6c, mUnk_c6f4);
}

s32 MTX_Identity44_(...);

CDemoLargeBmpMapLayerObjects::CDemoLargeBmpMapLayerObjects() : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_16(0) {}

CDemoLargeBmpMapLayerObjects::~CDemoLargeBmpMapLayerObjects() {}

void CDemoLargeBmpMapLayerObjects::func_ov028_020d7404(struct Unkov028_020d7404B *a1, s32 a2) {
    if (a1) {
        a1->mUnk_10 = mUnk_0c;
        mUnk_0c = a1;
    }
}
