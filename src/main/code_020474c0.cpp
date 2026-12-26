#include "main/code_02046f1c.h"
#include "main/code_02043bdc.h"
#include "main/code_02047974.h"
#include "code_02079d64.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208cf44.h"
#include "ov002/code_0210b420.h"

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
                            if (a0->mUnk_3c != data_020b874c_inline8(v6)->mUnk_00 ||
                                data_020b874c_inline8(v6)->mUnk_02 == 0) {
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
                    MI_CpuCopy8((void *) (a0->mUnk_04 * 0x30 + a0->mUnk_34), &data_020b874c.mUnk_e78[0].mUnk_08, v10);
                    a0->mUnk_04 = (a0->mUnk_04 + 1) % v11;
                    break;
                }
            } else if (data_020b99f8->func_02043d20(0) == 6 && a0->mUnk_3c == data_020b874c.mUnk_e78[0].mUnk_00) {
                v4 = data_020b874c.mUnk_e78[0].mUnk_03;
                v5 = data_020b874c.mUnk_e78[0].mUnk_04;
                MI_CpuCopy8(&data_020b874c.mUnk_e78[0].mUnk_08, (void *) (v4 * 0x30 + a0->mUnk_34),
                            data_020b874c.mUnk_e78[0].mUnk_01);
                func_020477a8((struct Unk020477a8 *) a0, v4);
                if (func_020477e0((struct Unk020477e0 *) a0, v5) == 0) {
                    break;
                }
            } else {
                break;
            }
            a0->mUnk_00 = 3;
        case 3:
            data_020b874c_inline8(v3)->mUnk_00 = a0->mUnk_3c;
            data_020b874c_inline8(v3)->mUnk_02 = 1;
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
            a0->mUnk_3c == data_020b874c_inline8(i)->mUnk_00) {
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

static inline u8 func_02047974_inline3(struct Unk020422a4A *a) {
    return (a->mUnk_04 >> 4) & 0xf;
}

static inline void func_02047974_inline4(struct Unk020422a4A *a, s32 b) {
    a->mUnk_04 = (a->mUnk_04 & 0xf) | ((b << 4) & 0xf0);
}

static inline void func_02047974_inline5(struct Unk020422a4A *a, s32 b) {
    a->mUnk_04 = ((((a->mUnk_04 >> 4) & 0xf) << 4) & 0xf0) | (u8) (b & 0xf);
}

static inline void func_02047974_inline6(struct Unk020422a4L *a, s32 b, s32 c) {
    u16 d = ~(3 << (b * 2));
    u16 e = c << (b * 2);

    a->mUnk_20 = (a->mUnk_20 & d) | e;
}

static inline u16 func_02047974_inline7(u64 *a) {
    return (*a >> 48) & 0xffff;
}

static inline void func_02047974_inline8(u64 *a, u16 b) {
    *a = (((u64) b << 48) & 0xffff000000000000ULL) | (*a & 0x0000ffffffffffffULL);
}

static inline void func_02047974_inline9(u8 *a, s32 b, s32 c) {
    *a &= (u8) ~(1 << b);
    *a |= (u8) (c << b);
}

static inline void func_02047974_inline10(u8 *a, u8 b) {
    *a &= 0xe0;
    *a |= (u8) (b & 0x1f);
}

static inline void func_02047974_inline11(u8 *a, u8 b) {
    *a &= 0xdf;
    *a |= (u8) ((b != 0 ? 1 : 0) << 5);
}

void CCommuWirelessScene::func_02047974() {
    struct Unk020b8780 *s;
    s32 m = data_020b99f8->vfunc_74();
    if (data_020b99f8->vfunc_40() != 0) {
        return;
    }
    struct Unk020422a4N *p = data_020b99f8->vfunc_84();
    MI_CpuFill8(p, 0, sizeof(struct Unk020422a4N));
    struct Unk020b8838 *r = &data_020b874c.mUnk_ec[m];
    func_02047974_inline8(&p->mUnk_18.mUnk_04, func_02047974_inline7(&r->mUnk_04));
    p->mUnk_00.mUnk_02 = data_020b874c.mUnk_08;
    func_02047974_inline4(&p->mUnk_00, 1);
    struct Unk020422a4A *q = &data_020b874c.mUnk_64[m];
    p->mUnk_00.mUnk_00 = q->mUnk_00;
    p->mUnk_00.mUnk_06 = data_020b874c.mUnk_0c;
    p->mUnk_00.mUnk_08 = data_020b874c.mUnk_0e;
    p->mUnk_18.mUnk_00 = r->mUnk_00;
    p->mUnk_18.mUnk_04 = r->mUnk_04;
    p->mUnk_18.mUnk_0c = r->mUnk_0c;
    if (m == 0) {
        struct Unk020422a4A *a = data_020b874c.mUnk_64;
        for (s32 i = 0; i < 4; i++) {
            p->mUnk_00.mUnk_0c[i] = a->mUnk_0c[i];
            p->mUnk_00.mUnk_10[i] = a->mUnk_10[i];
            if (i != 0) {
                a->mUnk_0c[i] = 0;
                a->mUnk_10[i] = 0;
            }
        }
        p->mUnk_00.mUnk_05 = data_020b99f8->vfunc_44();
    }
    if (mUnk_334.mUnk_04 != NULL && mUnk_334.mUnk_04->mUnk_08 == 0) {
        return;
    }
    s32 t = data_020b99f8->func_02043d20(m);
    switch (t) {
        case 1:
            if (data_020b99fc != NULL) {
                struct Unk020b8780 *u = &data_020b874c.mUnk_34[m];
                p->mUnk_00.mUnk_07 = u->mUnk_00;
                p->mUnk_00.mUnk_0a = u->mUnk_02;
                func_02047974_inline5(&p->mUnk_00, m);
                struct Unk020422a4B *b = &data_020b874c.mUnk_12c[m].mUnk_21a;
                p->mUnk_28_I.mUnk_00 = *b;
                if (data_020b99f8->func_02043d00(m) == 1) {
                    *(struct Unk02047974 *) p->mUnk_28_I.mUnk_34 = *(struct Unk02047974 *) data_020b874c.mUnk_c7c;
                }
                p->mUnk_00.mUnk_03 = data_020b874c.mUnk_01;
                p->mUnk_28_I.mUnk_00.mUnk_01 = (p->mUnk_28_I.mUnk_00.mUnk_01 & 0xf) | (data_020b874c.mUnk_1059[m] << 4);
                for (s32 i = 0; i < 3; i++) {
                    s32 k = i + mUnk_8ac * 3;
                    if (k >= 32 || k >= data_020b874c.mUnk_18) {
                        break;
                    }
                    struct Unk020422a4C *c = &data_020b874c.mUnk_9bc[k / 3].mUnk_14[k % 3];
                    p->mUnk_28_I.mUnk_0a[i] = *c;
                }
                data_020b874c.mUnk_01 = mUnk_8ac = (mUnk_8ac + 1) % 11;
                ((CCommuPlayer *) data_020b99fc->mUnk_1c)->mUnk_890 = 2;
            }
            break;
        case 2:
            if (mUnk_33c != 0) {
                s = &data_020b874c.mUnk_34[m];
                p->mUnk_00.mUnk_07 = s->mUnk_00;
                p->mUnk_00.mUnk_0a = s->mUnk_02;
                func_02047974_inline4(&p->mUnk_00, func_02047974_inline3(q));
                func_02047974_inline5(&p->mUnk_00, m);
                struct Unk020422a4D *d = &data_020b874c.mUnk_cb8[m].mUnk_08.mUnk_00;
                p->mUnk_28_J.mUnk_00 = *d;
                p->mUnk_28_J.mUnk_08.mUnk_03 = func_02048510()->mUnk_03;
                p->mUnk_28_J.mUnk_08.mUnk_02 = func_02048510()->mUnk_02;
                mUnk_8ac = 0;
                data_020b874c.mUnk_01 = 0;
                for (s32 i = 0; i < p->mUnk_28_J.mUnk_08.mUnk_03 * 2; i++) {
                    p->mUnk_28_J.mUnk_08.mUnk_04[i] = func_02048510()->mUnk_04[i];
                }
                struct Unk020422a4E *e = &data_020b874c.mUnk_cb8[m].mUnk_08.mUnk_08;
                *(struct Unk02047974B *) p->mUnk_28_J.mUnk_08.mUnk_06 = *(struct Unk02047974B *) e->mUnk_06;
                u8 *f = data_020b874c.mUnk_12c[m].mUnk_21a.mUnk_02;
                p->mUnk_28_J.mUnk_08.mUnk_00[0] = f[0];
                p->mUnk_28_J.mUnk_08.mUnk_00[1] = f[1];
                switch (s->mUnk_00) {
                    case 6:
                    case 7:
                    case 8:
                    case 9: {
                        struct Unkov003_0211de04 g = data_ov003_0211de04;
                        func_020474c0("-------- capture parent info -----------\n");
                        func_020474c0("PlayerNum = %d\n", g.mUnk_00);
                        func_020474c0("PokeNum = %d\n", g.mUnk_1c);
                        MIi_CpuCopyFast(&data_ov003_0211de04, &p->mUnk_28_J, 0x2c);
                        break;
                    }
                    case 5: {
                        p->mUnk_28_J.mUnk_08.mUnk_13 = data_020b874c.mUnk_cb8[m].mUnk_08.mUnk_08.mUnk_13;
                        struct Unk02047974C *h = &data_020b874c.mUnk_cb8[m].mUnk_08_P.mUnk_1a;
                        p->mUnk_28_P.mUnk_1a = *h;
                        break;
                    }
                }
            }
            break;
        default:
            s = &data_020b874c.mUnk_34[m];
            p->mUnk_00.mUnk_07 = s->mUnk_00;
            p->mUnk_00.mUnk_0a = s->mUnk_02;
            func_02047974_inline5(&p->mUnk_00, m);
            switch (t) {
                case 4: {
                    p->mUnk_28_M.mUnk_00 = 0;
                    struct Unk020b8878 *a = &data_020b874c.mUnk_12c[m];
                    p->mUnk_28_K.mUnk_08 = a->mUnk_08;
                    func_02047974_inline10(&p->mUnk_28_K.mUnk_0a, data_020b874c.mUnk_20);
                    func_02047974_inline11(&p->mUnk_28_K.mUnk_0a, a->mUnk_0a);
                    func_02047974_inline9(&p->mUnk_28_K.mUnk_0a, 6, data_020b874c.mUnk_117c & 1);
                    func_02047974_inline9(&p->mUnk_28_K.mUnk_0a, 7, data_020b874c.mUnk_1180[m] & 1);
                    p->mUnk_28_K.mUnk_2c = data_020b874c.mUnk_10a0[m].mUnk_00;
                    p->mUnk_28_K.mUnk_0b = data_020b874c.mUnk_10a0[m].mUnk_02;
                    CopyString(p->mUnk_28_K.mUnk_0c, data_020b99f8->func_020445fc(m));
                    if (mUnk_340 == 0) {
                        p->mUnk_28_K.mUnk_2e.mUnk_00 = (p->mUnk_28_K.mUnk_2e.mUnk_00 & 0x80) | 2;
                    } else {
                        struct Unk020422a4B *b = &data_020b874c.mUnk_12c[m].mUnk_21a;
                        p->mUnk_28_K.mUnk_2e = *b;
                    }
                    break;
                }
                case 5: {
                    s16 e;
                    p->mUnk_28_M.mUnk_00 = 1;
                    p->mUnk_28_L.mUnk_08 = data_020b874c.mUnk_1020;
                    e = data_020b874c.mUnk_1048[data_020b99f8->vfunc_74()];
                    p->mUnk_28_L.mUnk_0c = e;
                    p->mUnk_28_L.mUnk_28 = data_020b874c.mUnk_116f;
                    switch (e) {
                        case 0:
                        case 6:
                        case 7:
                            if (m != 0) {
                                break;
                            }
                        case 1:
                            if (m == 0) {
                                s32 k = 0;
                                for (s32 i = 0; i < 4; i++) {
                                    if (data_020b99f8->vfunc_48(i) != 0) {
                                        s32 j;
                                        s32 n = data_020b874c.mUnk_fb4[i].mUnk_18;
                                        for (j = 0; j < n; j++) {
                                            p->mUnk_28_L.mUnk_10[k] = data_020b874c.mUnk_fb4[i].func_02047974_inline(j);
                                            func_02047974_inline6(&p->mUnk_28_L, k, i);
                                            k++;
                                        }
                                        p->mUnk_28_L.mUnk_0e = k;
                                        p->mUnk_28_L.mUnk_22[i] = data_020b874c.mUnk_101c[i];
                                    }
                                }
                                for (; k < 8; k++) {
                                    p->mUnk_28_L.mUnk_10[k] = 0;
                                    func_02047974_inline6(&p->mUnk_28_L, k, 0);
                                }
                            } else {
                                s32 j;
                                s32 n = data_020b874c.mUnk_fb4[m].mUnk_18;
                                p->mUnk_28_L.mUnk_0e = n;
                                p->mUnk_28_L.mUnk_22[m] = data_020b874c.mUnk_101c[m];
                                for (j = 0; j < n; j++) {
                                    p->mUnk_28_L.mUnk_10[j] = data_020b874c.mUnk_fb4[m].func_02047974_inline(j);
                                    func_02047974_inline6(&p->mUnk_28_L, j, m);
                                }
                            }
                            break;
                        case 2:
                        case 3:
                        case 4:
                        case 5: {
                            s32 j;
                            s32 n = data_020b874c.mUnk_102c.mUnk_18;
                            p->mUnk_28_L.mUnk_0e = n;
                            p->mUnk_28_L.mUnk_22[m] = data_020b874c.mUnk_101c[m];
                            for (j = 0; j < n; j++) {
                                p->mUnk_28_L.mUnk_10[j] = data_020b874c.mUnk_102c.func_02047974_inline(j);
                                func_02047974_inline6(&p->mUnk_28_L, j,
                                                      data_020b874c.mUnk_102c.func_02047974_inline2(j));
                            }
                            break;
                        }
                    }
                    break;
                }
                case 6: {
                    struct Unk020422a4M *c = &data_020b874c.mUnk_e78[m];
                    p->mUnk_28_M = *c;
                    break;
                }
            }
            break;
    }
    DC_FlushRange(data_020b99f8->vfunc_84(), sizeof(struct Unk020422a4N));
    data_020b99f8->vfunc_64();
}
