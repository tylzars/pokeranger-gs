#include "main/code_020422a4.h"
#include "types.h"
#include "code_02079c48.h"
#include "main/code_02043bdc.h"

u8 data_020b98bb;
s32 data_020b98c8;

inline void UnkStruct_020422a4::func_020422a4_inline(s32 a, s32 b) {
    if (a < 0) {
        a = vfunc_74();
    }
    data_020b874c.mUnk_1048[a] = b;
}

static inline BOOL func_020422a4_inline2(u8 a, s32 b) {
    return (a & (1 << b)) ? TRUE : FALSE;
}

static inline void func_020422a4_inline3(s32 a, s32 b, u8 c) {
    data_020b874c.mUnk_1059[a] |= (u8) (1 << b);
    data_020b874c.mUnk_1060[a][b] = c;
}

static inline u8 func_020422a4_inline4(u8 *a, s32 b) {
    s32 c = a[b / 4];
    c >>= (b % 4) * 2;
    c &= 3;
    return c;
}

static inline void func_020422a4_inline5(s32 a, u8 *b) {
    u8 *f = data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02;
    f[0] = b[0];
    f[1] = b[1];
}

static inline void func_020422a4_inline6(s32 a, struct Unk020422a4K *b) {
    data_020b874c.mUnk_12c[a].mUnk_08 = b->mUnk_08;
    data_020b874c.mUnk_12c[a].mUnk_0a = (b->mUnk_0a & 0x20) ? TRUE : FALSE;
}

static inline void func_020422a4_inline7(s32 a, s32 n, struct Unk020422a4L *b) {
    for (s32 j = 0; j < n; j++) {
        data_020b874c.mUnk_fb4[a].mUnk_00[j] = b->mUnk_10[j];
        data_020b874c.mUnk_fb4[a].mUnk_10[j] = a;
    }
    data_020b874c.mUnk_fb4[a].mUnk_18 = n;
}

void UnkStruct_020422a4::func_020422a4() {
    if (data_020b7cc0.mUnk_a8c.mUnk_1028 != 0 && mUnk_1c8 != 0) {
        return;
    }
    for (u8 i = 0; i < 4; i++) {
        struct Unk020422a4N *p = vfunc_80(i);
        if (vfunc_7c(i) == 0) {
            continue;
        }
        s32 m = vfunc_74();
        if (i == 0) {
            u8 a;
            u16 b;
            if (m == 0) {
                a = data_020b874c.mUnk_64[m].mUnk_0c[0];
                b = data_020b874c.mUnk_64[m].mUnk_10[0];
                data_020b874c.mUnk_64[m].mUnk_0c[0] = 0;
                data_020b874c.mUnk_64[m].mUnk_10[0] = 0;
            } else {
                a = p->mUnk_00.mUnk_0c[m];
                b = p->mUnk_00.mUnk_10[m];
            }
            if (a != 0) {
                BOOL d = FALSE;
                if (a == 6 || a == 11) {
                    u8 f = data_020b874c.mUnk_34[m].mUnk_00;
                    if (func_02043e1c(a) == func_02043e1c(f)) {
                        if (b != data_020b874c.mUnk_34[m].mUnk_02) {
                            d = TRUE;
                        }
                    } else {
                        d = TRUE;
                    }
                } else if (a != data_020b874c.mUnk_34[m].mUnk_00 || b != data_020b874c.mUnk_34[m].mUnk_02) {
                    d = TRUE;
                }
                if (d) {
                    if (i != m) {
                        data_020b874c.mUnk_64[m] = p->mUnk_00;
                    }
                    data_020b874c.mUnk_64[m].mUnk_07 = a;
                    data_020b874c.mUnk_64[m].mUnk_0a = b;
                    func_02043f14(m, a, 0);
                    func_02043f58(m, b, 0);
                }
            }
        }
        if (i == m) {
            continue;
        }
        u8 c = func_02043da0(p->mUnk_00.mUnk_07);
        data_020b874c.mUnk_64[i].mUnk_06 = p->mUnk_00.mUnk_06;
        data_020b874c.mUnk_64[i].mUnk_08 = p->mUnk_00.mUnk_08;
        data_020b874c.mUnk_64[i] = p->mUnk_00;
        switch (c) {
            case 1:
            case 2:
                data_020b874c.mUnk_12c[i].mUnk_04 = 1;
                data_020b874c.mUnk_64[i] = p->mUnk_00;
                data_020b874c.mUnk_12c[i].mUnk_00 = p->mUnk_00.mUnk_00;
                data_020b874c.mUnk_12c[i].mUnk_21a = p->mUnk_28_I.mUnk_00;
                for (s32 j = 0; j < 4; j++) {
                    s32 g = 1 << j;
                    if (!((data_020b874c.mUnk_1059[i] & g) ? TRUE : FALSE) &&
                        func_020422a4_inline2(p->mUnk_28_I.mUnk_00.mUnk_01, (u8) j + 4)) {
                        func_020422a4_inline3(i, j, data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_01 & 0xf);
                        if ((data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_01 & 0xf) ==
                            (data_020b874c.mUnk_12c[m].mUnk_21a.mUnk_01 & 0xf)) {
                            data_020b874c.mUnk_1058 |= (u8) (1 << j);
                        }
                    }
                }
                func_02044308(i);
                if (i == 0) {
                    data_020b7cc0.mUnk_a8c.mUnk_08 = p->mUnk_00.mUnk_02;
                }
                data_020b874c.mUnk_34[i].mUnk_00 = p->mUnk_00.mUnk_07;
                data_020b874c.mUnk_34[i].mUnk_02 = p->mUnk_00.mUnk_0a;
                if (c == 1) {
                    s32 e = p->mUnk_28_I.mUnk_00.mUnk_01 & 0xf;
                    struct Unk0204b7b4 *q = mUnk_fc.func_0204b7b4(e);
                    s32 j;
                    s32 k;
                    s32 n;
                    n = q->mUnk_03;
                    k = q->mUnk_02;
                    for (j = 0; j < n; j++, k++) {
                        u8 v = func_020422a4_inline4(p->mUnk_28_I.mUnk_34, k);
                        func_02043ec8(k, v);
                    }
                    data_020b874c.mUnk_9bc[p->mUnk_00.mUnk_03].mUnk_00 = p->mUnk_00.mUnk_00;
                    data_020b874c.mUnk_9bc[p->mUnk_00.mUnk_03].mUnk_04 = 1;
                    for (j = 0; j < 3; j++) {
                        struct Unk020422a4C *f = &data_020b874c.mUnk_9bc[p->mUnk_00.mUnk_03].mUnk_14[j];
                        if (f->mUnk_01 == e) {
                            *f = p->mUnk_28_I.mUnk_0a[j];
                        }
                    }
                }
                break;
            case 3:
            case 4:
                data_020b874c.mUnk_12c[i].mUnk_04 = 1;
                data_020b874c.mUnk_cb8[i].mUnk_04 = 1;
                data_020b874c.mUnk_64[i] = p->mUnk_00;
                data_020b874c.mUnk_cb8[i].mUnk_00 = p->mUnk_00.mUnk_00;
                data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_08 = p->mUnk_28_J.mUnk_08;
                data_020b874c.mUnk_34[i].mUnk_00 = p->mUnk_00.mUnk_07;
                data_020b874c.mUnk_34[i].mUnk_02 = p->mUnk_00.mUnk_0a;
                data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_00 = p->mUnk_28_J.mUnk_00;
                switch (data_020b874c.mUnk_34[i].mUnk_00) {
                    case 5:
                        data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_1c = p->mUnk_28_J.mUnk_1c;
                    case 10:
                        func_020422a4_inline5(i, p->mUnk_28_J.mUnk_08.mUnk_00);
                        break;
                    case 6:
                    case 7:
                        MIi_CpuCopyFast(&p->mUnk_28_J, &data_020b874c.mUnk_d98[i], 0x2c);
                        data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_00.mUnk_03 = data_020b874c.mUnk_34[m].mUnk_02;
                        break;
                    case 0:
                    case 11:
                        break;
                }
                if (i == 0) {
                    data_020b7cc0.mUnk_a8c.mUnk_08 = p->mUnk_00.mUnk_02;
                }
                break;
            default:
                data_020b874c.mUnk_64[i] = p->mUnk_00;
                data_020b874c.mUnk_34[i].mUnk_00 = p->mUnk_00.mUnk_07;
                data_020b874c.mUnk_34[i].mUnk_02 = p->mUnk_00.mUnk_0a;
                switch (c) {
                    case 6:
                        data_020b874c.mUnk_12c[i].mUnk_04 = 1;
                        if (i == 0) {
                            data_020b7cc0.mUnk_a8c.mUnk_20 = p->mUnk_28_K.mUnk_0a & 0x1f;
                            data_020b874c.mUnk_117c = (p->mUnk_28_K.mUnk_0a & 0x40) ? TRUE : FALSE;
                        }
                        func_020422a4_inline6(i, &p->mUnk_28_K);
                        data_020b874c.mUnk_1180[i] = (p->mUnk_28_K.mUnk_0a & 0x80) ? TRUE : FALSE;
                        data_020b874c.mUnk_10a0[i].mUnk_00 = p->mUnk_28_K.mUnk_2c;
                        data_020b874c.mUnk_10a0[i].mUnk_02 = p->mUnk_28_K.mUnk_0b;
                        data_020b874c.mUnk_12c[i].mUnk_21a = p->mUnk_28_K.mUnk_2e;
                        func_02044610(i, p->mUnk_28_K.mUnk_0c);
                        func_02044308(i);
                        break;
                    case 7: {
                        s32 e = p->mUnk_28_L.mUnk_0c;
                        func_020422a4_inline(i, e);
                        if (i == 0) {
                            s32 g[4];
                            if (data_020b874c.mUnk_1020 == -1) {
                                data_020b874c.mUnk_1020 = p->mUnk_28_L.mUnk_08;
                            }
                            data_020b874c.mUnk_116f = p->mUnk_28_L.mUnk_28;
                            s32 n = p->mUnk_28_L.mUnk_0e;
                            for (s32 j = 0; j < 4; j++) {
                                g[j] = 0;
                            }
                            for (s32 j = 0; j < n; j++) {
                                s32 v = (p->mUnk_28_L.mUnk_20 >> (j * 2)) & 3;
                                data_020b874c.mUnk_fb4[v].mUnk_00[g[v]] = p->mUnk_28_L.mUnk_10[j];
                                data_020b874c.mUnk_fb4[v].mUnk_10[g[v]] = v;
                                g[v]++;
                            }
                            for (s32 j = 0; j < 4; j++) {
                                data_020b874c.mUnk_fb4[j].mUnk_18 = g[j];
                            }
                            data_020b874c.mUnk_101c[0] = p->mUnk_28_L.mUnk_22[m];
                        } else if (m == 0) {
                            switch (e) {
                                case 1: {
                                    s32 n = p->mUnk_28_L.mUnk_0e;
                                    func_020422a4_inline7(i, n, &p->mUnk_28_L);
                                    data_020b874c.mUnk_101c[i] = p->mUnk_28_L.mUnk_22[i];
                                    break;
                                }
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                    if (p->mUnk_28_L.mUnk_22[i] != data_020b874c.mUnk_101c[i]) {
                                        s32 v = 0;
                                        switch (e) {
                                            case 2:
                                                v = 0;
                                                break;
                                            case 3:
                                                v = 1;
                                                break;
                                            case 4:
                                                v = 2;
                                                break;
                                            case 5:
                                                v = 3;
                                                break;
                                        }
                                        Unk020422a4H h;
                                        s32 n = p->mUnk_28_L.mUnk_0e;
                                        for (s32 j = 0; j < n; j++) {
                                            h.mUnk_00[j] = p->mUnk_28_L.mUnk_10[j];
                                            h.mUnk_10[j] = i;
                                        }
                                        h.mUnk_18 = n;
                                        func_02044408(i, &h, v);
                                        data_020b874c.mUnk_101c[i] = p->mUnk_28_L.mUnk_22[i];
                                    }
                                    break;
                            }
                        }
                        break;
                    }
                    case 8:
                        data_020b874c.mUnk_e78[i] = p->mUnk_28_M;
                        break;
                }
                break;
        }
    }
}

struct Unk020b874c data_020b874c;
