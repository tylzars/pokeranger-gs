#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_02046f1c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203f8f4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210e584.h"
#include "ov005/code_020d0f4c_ov005.h"

CCommuAreaChangeScene::CCommuAreaChangeScene() {
    mUnk_10 = 0;
}

CCommuAreaChangeScene::~CCommuAreaChangeScene() {}

void CCommuAreaChangeScene::func_v10() {}

void CCommuAreaChangeScene::func_v12() {}

s32 CCommuAreaChangeScene::func_v2() {
    func_ov005_020d0154(this);
}

void CCommuAreaChangeScene::func_v3() {}

u8 data_ov005_020d0fa0[12] = "FieldInit";
u8 data_ov005_020d1010[48] = {0x43, 0x6f, 0x6d, 0x6d, 0x75, 0x41, 0x72, 0x65, 0x61, 0x43, 0x68, 0x61,
                              0x6e, 0x67, 0x65, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

static struct Unkov005_020d1040 data_ov005_020d1040[32];
static s8 data_ov005_020d11c0[10][48];
static struct Unkov005_020d13a0 data_ov005_020d13a0;

struct Unkov005_020d0154Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0xe];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x2];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unkov005_020d0154X {
    BOOL func_ov005_020d0154_inline(s32 a) {
        return mUnk_08 != NULL && a < mUnk_04;
    }
    struct Unkov005_020d0154Y *func_ov005_020d0154_inline2(s32 a) {
        return func_ov005_020d0154_inline(a) ? &mUnk_08[a] : NULL;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov005_020d0154Y *mUnk_08;
};

struct Unkov005_020d0154W {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0xf];
    /* 17 */ u8 mUnk_17;
};

struct Unkov005_020d0154U {
    /* 00 */ struct Unk020422a4C mUnk_00[3];
    /* 2a */ u8 pad_2a[0x16];
};

struct Unkov005_020d0154V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

static inline s32 func_ov005_020d0154_inline3(u16 a, u16 b) {
    s32 ret = 0;
    if (a != 0) {
        ret = 1;
    } else if (b != 0) {
        ret = 2;
    }
    return ret;
}

// non-matching: sched
s32 func_ov005_020d0154(CCommuAreaChangeScene *a0) {
    UnkStruct_020422a4 *v1 = data_020b99f8;
    s32 i;
    s32 v3 = v1->vfunc_74();
    UnkStruct_0204b7b4 *v4 = &data_020b99f8->mUnk_fc;
    struct Unk0203f8f4Z *file = (struct Unk0203f8f4Z *) &a0->mUnk_24;
    s32 party5;
    s32 party;
    s32 place;

    if (a0->mUnk_10 != 12 && ((UnkStruct_020422a4 *) v1)->func_020449d8()) {
        data_020b874c.mUnk_1194 = 1;
        return -2;
    }
    switch (a0->mUnk_10) {
        case 0: {
            if (v3 == 0) {
                for (i = 0; i < 4; i++) {
                    if (v1->vfunc_48(i)) {
                        s32 n = v1->func_02043d20((u8) i);

                        if (n != 7 && n != 6) {
                            func_02043c74(7, 0);
                            break;
                        }
                    }
                }
                if (i < 4) {
                    break;
                }
            } else if (v1->func_02043d20(v3) != 7 || v1->func_02043d20(0) != 7) {
                func_02043c74(7, 0);
                break;
            }
            func_0204b478((s32) v4);
            struct Unk020b8838 *e = &data_020b874c.mUnk_ec[v3];
            e->mUnk_04 &= 0xffffffffffffull;
            data_020b874c.mUnk_c4 = 0;
            data_020b874c.mUnk_c8 = 0;
            data_020b874c.mUnk_d0 = 0;
            data_020b874c.mUnk_d4 = -1;
            data_020b874c.mUnk_d8[4] = 0;
            for (s32 i = 0; i < 4; i++) {
                data_020b874c.mUnk_d8[i] = 0;
            }
            for (s32 i = 0; i < 12; i++) {
                data_020b874c.mUnk_c7c[i] = 0;
            }
            ((UnkStruct_020422a4 *) v1)->func_02044350();
            ((UnkStruct_020422a4 *) v1)->func_0204438c();
            data_020b874c.mUnk_f94 = 0;
            data_020b874c.mUnk_1020 = -1;
            data_020b874c.mUnk_1058 = 0;
            ((UnkStruct_020422a4 *) v1)->func_020446f4();
            data_020b874c.mUnk_1178 = 0;
            data_020b874c.mUnk_1190 = 0;
            for (s32 i = 0; i < 4; i++) {
                data_020b874c.mUnk_1059[i] = 0;
                for (s32 j = 0; j < 4; j++) {
                    data_020b874c.mUnk_1060[i][j] = -1;
                }
                data_020b874c.mUnk_101c[i] = 0;
                struct Unk020b8a92 *p = (struct Unk020b8a92 *) &data_020b874c.mUnk_12c[(u8) i].mUnk_21a;
                p->mUnk_00 &= 0x7f;
            }
            for (s32 i = 0; i < 48; i++) {
                data_020b874c.mUnk_c88[i] = 0;
            }
            if (v3 != 0) {
                a0->mUnk_10 = 6;
                break;
            }
            ((UnkStruct_0204b7b4 *) v4)
                ->func_0204b484(data_020b874c.mUnk_20,
                                data_020c20bc_inline((s32) ((struct Unkov005_020d0154W *) func_0204b8b8(
                                                                &data_020bcf34, data_020b874c.mUnk_20))
                                                         ->mUnk_17),
                                (s32) data_020b99a0);
            data_ov005_020d13a0.mUnk_bc = data_020b874c.mUnk_20;
            data_ov005_020d13a0.mUnk_ac = 0;
            data_ov005_020d13a0.mUnk_b0 = 0;
            data_ov005_020d13a0.mUnk_b8 = 0;
            for (i = 0; i < 4; i++) {
                data_ov005_020d13a0.mUnk_c0[i] =
                    ((CCommuAreaChangeScene *) a0)->func_ov005_020d0f64(data_ov005_020d13a0.mUnk_bc, i);
            }
            a0->mUnk_20 = data_020aa2d4->mUnk_08;
            data_020aa2d4->func_02002960(1, (void *) data_ov005_020d1010, 0x125, (void *) data_ov005_020d0fa0);
            data_ov005_020d13a0.mUnk_b4 = 0;
            a0->mUnk_14 = 0;
            a0->mUnk_1c = 0;
            a0->mUnk_18 = 0;
            a0->mUnk_10 = 3;
            break;
        }
        case 3:
            while (a0->mUnk_14 < v4->mUnk_08) {
                s32 n = v4->func_0204b7b4(a0->mUnk_14)->mUnk_0c;

                if (n != -1) {
                    func_0203f8b4(file, n + 0x1e1b);
                    a0->mUnk_10 = 4;
                    break;
                }
                a0->mUnk_14++;
            }
        case 4: {
            s32 v2[8];

            party = v4->mUnk_01;
            place = v4->mUnk_02;
            while (a0->mUnk_14 < v4->mUnk_08) {
                if (!func_0203f8f4(file)) {
                    return -2;
                }
                struct Unkov005_020d0154X *p = (struct Unkov005_020d0154X *) func_0203fdd8(file, 1);
                if (p != NULL) {
                    for (s32 i = 0; i < p->mUnk_04; i++) {
                        struct Unkov005_020d0154Y *e = p->func_ov005_020d0154_inline2(i);
                        struct Unk020422a4C *f = &data_ov005_020d13a0.mUnk_148[data_ov005_020d13a0.mUnk_b4];
                        s32 kind;

                        f->mUnk_01 = a0->mUnk_14;
                        f->mUnk_00 = 0;
                        f->mUnk_02 = 0;
                        f->mUnk_0c = 0;
                        f->mUnk_04 = e->mUnk_00;
                        f->mUnk_06 = e->mUnk_02;
                        f->mUnk_08 = e->mUnk_00;
                        f->mUnk_0a = e->mUnk_02;
                        data_ov005_020d13a0.mUnk_c8[data_ov005_020d13a0.mUnk_b4] = e->mUnk_06;
                        kind = func_ov005_020d0154_inline3(e->mUnk_1a, e->mUnk_1c);
                        f->mUnk_04 = (u16) ((kind << 14) & 0xc000) | (u16) (f->mUnk_04 & 0x3fff);
                        if (e->mUnk_05 != 0) {
                            data_ov005_020d13a0.mUnk_b8 |= 1 << data_ov005_020d13a0.mUnk_b4;
                        }
                        if (data_020b874c.mUnk_20 != 0x18) {
                            s32 r = func_02003234(10000);
                            struct Unkov005_020d0154V *g = (struct Unkov005_020d0154V *) func_0204b9a8(
                                (struct Unk0202272c *) data_020bcf5c, e->mUnk_06);

                            if (r < g->mUnk_00) {
                                data_ov005_020d1040[a0->mUnk_18].mUnk_00 = data_ov005_020d13a0.mUnk_b4;
                                data_ov005_020d1040[a0->mUnk_18].mUnk_04 = func_02003234(g->mUnk_02);
                                data_ov005_020d1040[a0->mUnk_18].mUnk_08 = a0->mUnk_14;
                                a0->mUnk_18++;
                            }
                        }
                        data_ov005_020d13a0.mUnk_b4++;
                    }
                }
                struct Unkov005_020d0154X *q;
                s32 k;
                q = (struct Unkov005_020d0154X *) func_0203fdd8(file, 3);
                if (q != NULL) {
                    v4->mUnk_0c[a0->mUnk_14].mUnk_03 = q->mUnk_04;
                    for (k = 0; k < v4->mUnk_0c[a0->mUnk_14].mUnk_03; k++) {
                        struct Unkov005_020d0154Y *e = q->func_ov005_020d0154_inline2(k);
                        struct Unk0205f2b4 *g = data_020bd3a4.func_0205f2b4(e->mUnk_06);
                        s8 n = -1;

                        if (g->mUnk_04 == 0x1a) {
                            n = e->mUnk_16;
                        }
                        data_ov005_020d11c0[a0->mUnk_14][k] = n;
                    }
                    for (; k < 48; k++) {
                        data_ov005_020d11c0[a0->mUnk_14][k] = -1;
                    }
                }
                if (a0->mUnk_14 == party) {
                    struct Unk02040068B *q = func_02040068((struct Unk02040068 *) func_0203fdd8(file, 5), place);

                    data_ov005_020d13a0.mUnk_ac = q->mUnk_00;
                    data_ov005_020d13a0.mUnk_b0 = q->mUnk_02;
                }
                func_0203fa74(file);
                a0->mUnk_14++;
                if (a0->mUnk_14 >= v4->mUnk_08) {
                    break;
                }
                a0->mUnk_10 = 3;
                return -2;
            }
            if (a0->mUnk_18 > 8) {
                func_0208cbbc((u16 *) data_ov005_020d1040, a0->mUnk_18, 12, (s32(*)(...)) func_ov005_020d0f4c, 0);
                a0->mUnk_18 = 8;
            }
            data_ov005_020d13a0.mUnk_338 = a0->mUnk_18;
            for (s32 i = 0; i < a0->mUnk_18; i++) {
                s32 k = data_ov005_020d1040[i].mUnk_08;

                data_ov005_020d13a0.mUnk_308[i].mUnk_00 = k;
                data_ov005_020d13a0.mUnk_308[i].mUnk_02 = v4->mUnk_0c[k].mUnk_03;
                v2[i] = v4->mUnk_0c[k].mUnk_03++;
                k = data_ov005_020d1040[i].mUnk_00;
                data_ov005_020d13a0.mUnk_308[i].mUnk_01 = k;
                data_ov005_020d13a0.mUnk_308[i].mUnk_04 =
                    ((CCommuAreaChangeScene *) a0)->func_ov005_020d0f78(data_ov005_020d13a0.mUnk_c8[k]);
            }
            s32 j;
            s32 n = 0;
            data_ov005_020d13a0.mUnk_33c = 0;
            for (i = 0; i < v4->mUnk_08; i++) {
                v4->mUnk_0c[i].mUnk_02 = n;
                for (j = 0; j < v4->mUnk_0c[i].mUnk_03; j++) {
                    s32 k = (u32) n + j;
                    s8 m = data_ov005_020d11c0[i][j];

                    data_ov005_020d13a0.mUnk_344[k] = m;
                    if (m >= 1 && m <= 3) {
                        data_ov005_020d13a0.mUnk_33c |= 1ull << k;
                    }
                }
                n += v4->mUnk_0c[i].mUnk_03;
            }
            for (; n < 48; n++) {
                data_ov005_020d13a0.mUnk_344[n] = -1;
            }
            for (i = 0; i < a0->mUnk_18; i++) {
                s32 k = v4->mUnk_0c[data_ov005_020d13a0.mUnk_308[i].mUnk_00].mUnk_02;

                k += v2[i];

                data_ov005_020d13a0.mUnk_308[i].mUnk_03 = k;
                data_ov005_020d13a0.mUnk_344[k] = 7;
            }
            MIi_CpuCopyFast(v4, &data_ov005_020d13a0, 0xac);
            a0->mUnk_10 = 6;
            break;
        }
        case 6:
            func_020474e4((s32) &a0->mUnk_48, 2, (s32) &data_ov005_020d13a0, 0x374);
            a0->mUnk_10 = 7;
        case 7:
            if (func_0204751c((struct Unk020477e0 *) &a0->mUnk_48) &&
                (v3 != 0 || !func_0204785c((struct Unk0204785c *) &a0->mUnk_48))) {
                a0->mUnk_10 = 5;
            }
            break;
        case 5: {
            party5 = v4->mUnk_01;
            s32 n;

            data_020aa2d4->func_02002960(a0->mUnk_20, (void *) data_ov005_020d1010, 0x224,
                                         (void *) data_ov005_020d0fa0);
            MIi_CpuCopyFast(&data_ov005_020d13a0, v4, 0xac);
            n = data_ov005_020d13a0.mUnk_b4;
            for (s32 i = 0; i < n; i++) {
                s32 r = i % 3;
                s32 q = i / 3;
                struct Unk020422a4C *p = &((struct Unkov005_020d0154U *) data_020b911c)[q].mUnk_00[r];
                s32 *t = &data_020b9110[q].mUnk_00[r];

                *p = data_ov005_020d13a0.mUnk_148[i];
                *t = data_ov005_020d13a0.mUnk_c8[i];
            }
            for (s32 i = 0; i < 4; i++) {
                struct Unk020422a4B *p = &data_020b874c.mUnk_12c[i].mUnk_21a;
                s32 x = -32;
                s32 y = -16;

                p->mUnk_01 = (p->mUnk_01 & 0xf0) | (party5 & 0xf);
                if (i & 1) {
                    x *= -1;
                }
                if (i & 2) {
                    y *= -1;
                }
                data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[0] = data_ov005_020d13a0.mUnk_ac + x;
                data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[1] = data_ov005_020d13a0.mUnk_b0 + y;
                data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_02[0] = data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_02[1] =
                    func_0205f640(data_020bd4e8, data_020b874c.mUnk_10a0[i].mUnk_02);
                data_020b874c.mUnk_d8[i] = -1;
                data_020b874c.mUnk_11a4[i] = 0;
            }
            data_020b874c.mUnk_20 = data_ov005_020d13a0.mUnk_bc;
            s32 t = ((struct Unkov005_020d0154W *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20))->mUnk_06;
            data_020b874c.mUnk_f90 = 0;
            ((UnkStruct_020422a4 *) v1)->func_0204416c(t % 100, t / 100);
            func_02043f14(v3, 0, 0);
            data_020b874c.mUnk_c4 = data_ov005_020d13a0.mUnk_b8;
            data_020b874c.mUnk_cc = 0;
            data_020b874c.mUnk_d0 = 0;
            data_020b874c.mUnk_18 = data_ov005_020d13a0.mUnk_b4;
            if (data_020b874c.mUnk_18 % 3 != 0) {
                data_020b874c.mUnk_1c = data_020b874c.mUnk_18 / 3 + 1;
            } else {
                data_020b874c.mUnk_1c = data_020b874c.mUnk_18 / 3;
            }
            for (i = 0; i < 4; i++) {
                data_020b874c.mUnk_fac[i] = data_ov005_020d13a0.mUnk_c0[i];
            }
            for (s32 i = 0; i < data_ov005_020d13a0.mUnk_338; i++) {
                struct Unk020b96a4 *p = &data_020b874c.mUnk_f58[i];
                *p = data_ov005_020d13a0.mUnk_308[i];
            }
            data_020b874c.mUnk_f88 = data_ov005_020d13a0.mUnk_338;
            a0->mUnk_14 = 0;
            MIi_CpuCopyFast(data_ov005_020d13a0.mUnk_344, data_020b874c.mUnk_11e4, 0x30);
            data_020b874c.mUnk_11d4 = data_ov005_020d13a0.mUnk_33c;
            data_020b874c.mUnk_11dc = 0;
            data_020b874c.mUnk_1024 = 0;
            data_020b874c.mUnk_119c = 0;
            data_020b874c.mUnk_11cc = 0;
            a0->mUnk_10 = 10;
            break;
        }
        case 10:
            a0->mUnk_10 = 11;
            break;
        case 11:
            a0->mUnk_10 = 12;
        case 12:
            data_020b874c.mUnk_64[0].mUnk_00 = 0;
            data_020b874c.mUnk_14 = 0;
            return 46;
    }
    return -2;
}
