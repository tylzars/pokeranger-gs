#include "main/code_02041f14.h"
#include "code_02085380.h"
#include "main/code_02004774.h"
#include "main/code_02022580.h"
#include "main/code_02043bdc.h"
#include "main/code_0205ea50.h"
#include "main/code_02046f1c.h"
#include "main/code_02044308.h"
#include "code_0208cf44.h"
#include "main/code_0204a018.h"

inline CCsv2BinData::~CCsv2BinData() {}

UnkStruct_020420f8::UnkStruct_020420f8() {}

UnkStruct_020420f8::~UnkStruct_020420f8() {}

s32 UnkStruct_020420f8::func_02042100() {
    return 1;
}

CCommuDataManager::CCommuDataManager() {
    mUnk_fc.mUnk_08 = 0;
    func_02043e30((UnkStruct_020422a4 *) this);
    func_02043db4((UnkStruct_020422a4 *) this);
    func_02043d38((UnkStruct_020422a4 *) this);
    data_020b874c.mUnk_1028 = 1;
    data_020b874c.mUnk_1194 = 0;
    data_020b874c.mUnk_126b = 0;
    data_020b874c.mUnk_1198 = 0;
}

CCommuDataManager::~CCommuDataManager() {}

void CCommuDataManager::func_v19() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    MI_CpuFill8(&data_020b874c, 0, 0x126c);
    for (s32 i = 0; i < 4; i++) {
        data_020b874c.mUnk_12c[i].mUnk_00 = -1;
        data_020b874c.mUnk_12c[i].mUnk_214 = 0xff;
        data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_08 = 0x4000;
    }
    for (s32 i = 0; i < 0xb; i++) {
        data_020b874c.mUnk_9bc[i].mUnk_00 = -1;
    }
    data_020b874c.mUnk_08 = 0;
    data_020b874c.mUnk_09 = 0;
    ((UnkStruct_020422a4 *) this)->func_02043cb0();
    func_02043cd8((UnkStruct_020422a4 *) this);
    data_020b874c.mUnk_04 = 0;
    data_020b874c.mUnk_c4.mUnk_00 = 0;
    data_020b874c.mUnk_c4.mUnk_08 = 0;
    data_020b874c.mUnk_c4.mUnk_04 = 0;
    data_020b874c.mUnk_1028 = 1;
    mUnk_20 = 0;
}

s32 func_02042298(void) {
    return WM_GetLinkLevel();
}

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
    if (data_020b874c.mUnk_1028 != 0 && mUnk_1c8 != 0) {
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
                    data_020b874c.mUnk_08 = p->mUnk_00.mUnk_02;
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
                    data_020b874c.mUnk_08 = p->mUnk_00.mUnk_02;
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
                            data_020b874c.mUnk_20 = p->mUnk_28_K.mUnk_0a & 0x1f;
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

s32 CCommuDataManager::func_v32(s32 a1) {
    return 0;
}

s32 CCommuDataManager::func_v31(s32 a1) {
    return 0;
}

s32 CCommuDataManager::func_v29() {
    return 0;
}

void UnkStruct_020422a4::func_02043030() {
    s32 v1;
    u32 v3;
    u32 v2;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    struct Unk020b8838 *v8;
    s32 v9;

    v3 = 0;
    v2 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v9 = -1;
    data_020b874c.mUnk_c4.mUnk_10 = v9;
    v8 = data_020b874c.mUnk_ec;
    for (v1 = 0; v1 < 4; v8++, v1++) {
        if (vfunc_7c(v1)) {
            switch ((u8) (v8->mUnk_00 >> 24)) {
                case 3:
                    v2 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 4:
                    v3 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v4 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 2:
                    v3 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 5:
                    v2 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v5 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 7:
                    data_020b874c.mUnk_c4.mUnk_14[v1] = data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v4 |= 1 << data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 9:
                    data_020b874c.mUnk_c4.mUnk_10 = data_020b874c.mUnk_ec[v1].mUnk_0c;
                    data_020b874c.mUnk_c4.mUnk_14[v1] = v9;
                    v6 |= 1 << data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 10:
                    data_020b874c.mUnk_c4.mUnk_14[v1] = v9;
                    v6 = ~(1 << data_020b874c.mUnk_ec[v1].mUnk_0c);
                    data_020b874c.mUnk_c4.mUnk_0c &= v6;
                    break;
            }
            if (v1 != vfunc_74()) {
                v8->mUnk_00 = (v8->mUnk_00 & 0xffffff) | 0x1000000;
                v8->mUnk_0c = 0;
            }
        }
    }
    v3 |= data_020b874c.mUnk_c4.mUnk_00;
    data_020b874c.mUnk_c4.mUnk_00 = v3 & ~v2;
    data_020b874c.mUnk_c4.mUnk_08 = v5 | data_020b874c.mUnk_c4.mUnk_08;
    v4 = (v4 | data_020b874c.mUnk_c4.mUnk_04) & ~v7;
    data_020b874c.mUnk_c4.mUnk_04 = v4 & data_020b874c.mUnk_c4.mUnk_00;
    data_020b874c.mUnk_c4.mUnk_0c = v6 | data_020b874c.mUnk_c4.mUnk_0c;
}

static inline u16 func_0204322c_inline(u8 a1, u8 a2) {
    return a1 | (u16) (a2 << 8);
}

void UnkStruct_020422a4::func_0204322c() {
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 v5[4];
    s32 v6[4];
    s32 v7[4];
    u8 v8[4];
    u8 v20;
    u8 v21;
    u8 j;
    s32 v9;
    u16 v10;

    if (vfunc_74() != 0) {
        return;
    }
    v9 = vfunc_44();
    v10 = 2;
    v3[0] = data_020b874c.mUnk_34[0].mUnk_00;
    v4[0] = data_020b874c.mUnk_34[0].mUnk_02;
    if (data_020b874c.mUnk_34[0].mUnk_04 != 0) {
        v1[0] = data_020b874c.mUnk_34[0].mUnk_04;
        v2[0] = data_020b874c.mUnk_34[0].mUnk_06;
    } else {
        v1[0] = v3[0];
        v2[0] = v4[0];
    }
    v5[0] = data_020b874c.mUnk_0c;
    v6[0] = data_020b874c.mUnk_0e;
    for (u8 i = 1; i < 4; i++) {
        if ((v9 & v10) == 0 || vfunc_7c(i) == 0) {
            v5[i] = -1;
            v6[i] = -1;
            v1[i] = -1;
            v2[i] = -1;
            vfunc_78(i, 0);
        } else {
            v3[i] = data_020b874c.mUnk_34[i].mUnk_00;
            v4[i] = data_020b874c.mUnk_34[i].mUnk_02;
            if (data_020b874c.mUnk_34[i].mUnk_04 != 0) {
                v1[i] = data_020b874c.mUnk_34[i].mUnk_04;
                v2[i] = data_020b874c.mUnk_34[i].mUnk_06;
            } else {
                v1[i] = data_020b874c.mUnk_64[i].mUnk_07;
                v2[i] = data_020b874c.mUnk_64[i].mUnk_0a;
            }
            v5[i] = data_020b874c.mUnk_64[i].mUnk_06;
            v6[i] = data_020b874c.mUnk_64[i].mUnk_08;
        }
        v10 <<= 1;
    }
    for (u8 i = 0; i < 4; i++) {
        mUnk_0c[i] = 0;
    }
    for (u8 i = 0; i < 4; i++) {
        if (vfunc_7c(i) != 0) {
            s32 v13;
            s32 v11 = v5[i];
            s32 v12;
            if (v11 != 0) {
                func_020474c0("TimeCount:%d\n", func_020441a8());
                func_020474c0("request num = %d aid = %d\n", v11, i);
            }
            switch (v11) {
                case 4:
                    v12 = 18;
                    v1[i] = v12;
                    v2[i] = v6[i];
                    break;
                case 5:
                    v12 = 19;
                    v1[i] = v12;
                    v2[i] = 0;
                    break;
                case 1:
                    v12 = 3;
                    v1[i] = v12;
                    v2[i] = v6[i];
                    break;
                case 2:
                    for (j = 0; j < 4; j++) {
                        if (i != j && func_02043da0(v1[j]) == 3 && (u8) v2[j] == (u8) v6[i]) {
                            break;
                        }
                    }
                    if (j < 4) {
                        v12 = 11;
                        v13 = j;
                    } else {
                        v13 = v6[i];
                        v12 = 6;
                        data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_00.mUnk_03 = v13;
                    }
                    v1[i] = v12;
                    v2[i] = v13;
                    break;
                case 3:
                case 6:
                case 7:
                    switch (v11) {
                        case 3:
                            v12 = 15;
                            break;
                        case 6:
                            v12 = 20;
                            break;
                        case 7:
                            v12 = 21;
                            break;
                    }
                    v13 = v6[i];
                    v1[i] = v12;
                    v2[i] = v13;
                    func_02043be8(i, v12, v13);
                    break;
                case 0:
                case 8:
                    break;
            }
            if (v11 != 0) {
                func_02043c74(0, 0);
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        v7[i] = func_02043da0(v1[i]);
    }
    for (u8 i = 0; i < 4; i++) {
        v8[i] = 1 << i;
        switch (v7[i]) {
            case 1:
            case 2: {
                u8 v11 = v2[i];
                for (s32 j = 0; j < 4; j++) {
                    if (j != i) {
                        switch (v7[j]) {
                            case 1:
                            case 2:
                                if (v11 == (u8) v2[j]) {
                                    v8[i] |= (u8) (1 << j);
                                }
                                break;
                        }
                    }
                }
                break;
            }
            case 3:
                for (s32 j = 0; j < 4; j++) {
                    if (i != j && v7[j] == 4 && i == (v2[j] & 0xff)) {
                        v8[i] |= (u8) (1 << j);
                    }
                }
                break;
            case 4: {
                for (s32 j = 0; j < 4; j++) {
                    if (i != j) {
                        BOOL v12 = FALSE;
                        switch (v7[j]) {
                            case 3:
                                if (j == (u8) v2[i]) {
                                    v12 = TRUE;
                                }
                                break;
                            case 4:
                                if ((u8) v2[i] == (u8) v2[j]) {
                                    v12 = TRUE;
                                }
                                break;
                        }
                        if (v12) {
                            v8[i] |= (u8) (1 << j);
                        }
                    }
                }
                break;
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        v20 = v1[i];
        switch (func_02043da0(v20)) {
            case 1:
                if ((u8) ((1 << i) - 1) & v8[i]) {
                    v1[i] = 3;
                    func_02043be8(i, 3, v2[i]);
                } else if (v3[i] != 1) {
                    v1[i] = 2;
                    func_02043be8(i, 2, v2[i]);
                }
                break;
            case 2:
                if (!((u8) ((1 << i) - 1) & v8[i])) {
                    v1[i] = 2;
                    func_02043be8(i, 2, v2[i]);
                } else if (v5[i] == 1) {
                    v1[i] = 3;
                    func_02043be8(i, 3, v2[i]);
                }
                break;
            case 3: {
                u8 v12;
                v21 = v2[i];
                v12 = v8[i];
                u8 v14 = 1 << i;
                s32 j;
                for (j = 0; j < 4; j++) {
                    if (i != j && func_02043da0(v3[j]) == 4 && i == (u8) v4[j]) {
                        v14 |= (u8) (1 << j);
                    }
                }
                if (v12 != v14) {
                    u8 v17;
                    u16 v18;
                    for (u8 k = 0; k < 4; k++) {
                        if (k == i) {
                            v17 = 6;
                            v18 = func_0204322c_inline(v21, v12);
                        } else if (v12 & (1 << k)) {
                            v17 = 11;
                            v18 = func_0204322c_inline(i, v12);
                        } else {
                            continue;
                        }
                        func_02043be8(k, v17, v18);
                    }
                } else {
                    u16 v15 = func_0204322c_inline(v21, v12);
                    switch (v20) {
                        case 6:
                            if (v3[i] != 7) {
                                func_02043be8(i, 6, v15);
                            } else {
                                BOOL v16 = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (v12 & (1 << k)) && (v3[k] != 12 || v12 != (u8) (v4[k] >> 8))) {
                                        func_02043be8(k, 11, (v15 & 0xff00) | i);
                                        v16 = TRUE;
                                    }
                                }
                                if (!v16) {
                                    func_02043be8(i, 8, v15);
                                }
                            }
                            break;
                        case 8:
                            if (v3[i] != 9) {
                                func_02043be8(i, 8, v15);
                            } else {
                                BOOL v16 = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (v12 & (1 << k)) && v3[k] != 10) {
                                        func_02043be8(k, 13, (v15 & 0xff00) | i);
                                        v16 = TRUE;
                                    }
                                }
                                if (!v16) {
                                    func_02043be8(i, 5, v15);
                                }
                            }
                            break;
                        case 5:
                            if (v3[i] != 5) {
                                func_02043be8(i, 5, v15);
                            }
                            break;
                    }
                }
                break;
            }
            case 6:
                func_02043be8(i, 18, v2[i]);
                break;
            case 7:
                func_02043be8(i, 19, v2[i]);
                break;
        }
    }
}

s32 data_020a4bcc[9] = {0, 1, 2, 3, 4, 5, 6, 7, 1};
s32 data_020a4bf0[9] = {0, 1, 3, 5, 6, 7, 8, 9, 0xa};
s32 data_020a4c40[11] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa};
s32 data_020a4c6c[13] = {0, 1, 3, 4, 6, 0xa, 0xb, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 data_020a4ca0[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc};
s32 data_020b7cc0;
s32 data_020b7cc4;
s32 data_020b7cc8;
WMBssDesc data_020b7ccc[14];
struct Unk020b874c data_020b874c;
s32 data_020a4c14[11] = {0, 1, 3, 4, 0xa, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 data_020b99b8[14];

s32 CCommuConnectBase::func_v17() {
    return 0;
}

void CCommuDataManager::func_v30(s32 a1, s32 a2) {}

static inline struct Unk020422a4A *func_02043be8_inline(s32 n) {
    return &data_020b874c.mUnk_64[n];
}

void UnkStruct_020422a4::func_02043be8(u8 a1, s32 a2, u16 a3) {
    func_02043be8_inline(vfunc_74())->mUnk_0c[a1] = a2;
    func_02043be8_inline(vfunc_74())->mUnk_10[a1] = a3;
    mUnk_0c[a1] = 1;
    data_020b874c.mUnk_34[a1].mUnk_04 = a2;
    data_020b874c.mUnk_34[a1].mUnk_06 = a3;
}

void func_02043c74(u8 a0, u16 a1) {
    data_020b874c.mUnk_0c = a0;
    data_020b874c.mUnk_0e = a1;
    if (data_020b7cc0 > 0) {
        data_020b7cc0 = 1;
    }
    if (a0 != 0) {
        data_020b7cc0 = 1;
    }
}

void UnkStruct_020422a4::func_02043cb0() {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_12c[v1].mUnk_04 = 0;
    }
}

void func_02043cd8(UnkStruct_020422a4 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 11; v1++) {
        data_020b874c.mUnk_9bc[v1].mUnk_04 = 0;
    }
}

s32 UnkStruct_020422a4::func_02043d00(s32 a1) {
    return func_02043da0(data_020b874c.mUnk_34[a1].mUnk_00);
}

s32 UnkStruct_020422a4::func_02043d20(s32 a1) {
    return mUnk_d4[func_02043d00(a1)];
}

void func_02043d38(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 10; v1++) {
        for (v2 = 0; v2 < 8; v2++) {
            if (v1 >= data_020a4bf0[v2] && v1 < data_020a4bf0[v2 + 1]) {
                a0->mUnk_d4[v1] = data_020a4bcc[v2];
                break;
            }
        }
    }
}

s32 UnkStruct_020422a4::func_02043da0(u8 a1) {
    return a1 >= 0x16 ? 0 : mUnk_7c[a1];
}

void func_02043db4(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 22; v1++) {
        for (v2 = 0; v2 < 10; v2++) {
            if (v1 >= data_020a4c14[v2] && v1 < data_020a4c14[v2 + 1]) {
                a0->mUnk_7c[v1] = data_020a4c40[v2];
                break;
            }
        }
    }
}

s32 UnkStruct_020422a4::func_02043e1c(u32 a1) {
    return a1 >= 0x16 ? 0 : mUnk_24[a1];
}

void func_02043e30(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 22; v1++) {
        for (v2 = 0; v2 < 12; v2++) {
            if (v1 >= data_020a4c6c[v2] && v1 < data_020a4c6c[v2 + 1]) {
                a0->mUnk_24[v1] = data_020a4ca0[v2];
                break;
            }
        }
    }
}

static inline u8 func_02043e98_inline(u8 *p, s32 i) {
    return (p[i / 4] >> (i % 4 << 1)) & 3;
}

s32 UnkStruct_020422a4::func_02043e98(s32 a1) {
    return func_02043e98_inline(data_020b874c.mUnk_c7c, a1);
}

static inline void func_02043ec8_inline(u8 *p, s32 i, s32 v) {
    s32 sh = i % 4 << 1;
    p[i / 4] = (v << sh) & 0xff | (~(3 << sh) & 0xff & p[i / 4]);
}

void UnkStruct_020422a4::func_02043ec8(s32 a1, s32 a2) {
    func_02043ec8_inline(data_020b874c.mUnk_c7c, a1, a2);
}

void func_02043f14(s32 a0, u8 a1, s32 a2) {
    if (a2 == 0) {
        if (data_020b874c.mUnk_24[a0] != 0) {
            return;
        }
    } else {
        data_020b874c.mUnk_24[a0] = 1;
    }
    data_020b874c.mUnk_34[a0].mUnk_00 = a1;
}

void func_02043f58(s32 a0, u16 a1, s32 a2) {
    if (a2 == 0 && data_020b874c.mUnk_24[a0] != 0) {
        return;
    }
    data_020b874c.mUnk_34[a0].mUnk_02 = a1;
}

void func_02043f8c(void) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_24[v1] = 0;
    }
}

s32 CCommuDataManager::func_v18(s32 a1) {
    if (a1 == func_v29()) {
        return 1;
    }
    return CCommuConnectBase::func_v18(a1);
}

void UnkStruct_020422a4::func_02043fe8() {
    s32 v1 = vfunc_74();
    struct Unk020b8838 *v2 = &data_020b874c.mUnk_ec[v1];

    v2->mUnk_00 = (v2->mUnk_00 & -0xff000001) | 0x1000000;
    v2->mUnk_0c = 0;
    func_02043f8c();
}

void UnkStruct_020422a4::func_02044024(s32 a1) {
    func_02043c74(2, 0);
    vfunc_74();
    data_020b874c.mUnk_0e = a1 & 0xff;
}

void UnkStruct_020422a4::func_02044060(s32 a1, s32 a2) {
    func_02043c74(3, 0);
    vfunc_74();
    data_020b874c.mUnk_0e = (a2 & 0xff) | (u16) ((u16) (a1 << 8) & 0xff00);
}

void UnkStruct_020422a4::func_020440b4(s32 a1) {
    if (func_02043d00(vfunc_74()) != 1) {
        return;
    }
    func_020440f0(a1);
}

void UnkStruct_020422a4::func_020440f0(s32 a1) {
    s32 v1 = vfunc_74();
    struct Unk020b8838 *v2 = &data_020b874c.mUnk_ec[v1];

    v2->mUnk_00 = (v2->mUnk_00 & -0xff000001) | 0x9000000;
    v2->mUnk_0c = a1;
    data_020b874c.mUnk_c4.mUnk_10 = a1;
}

s32 func_02044134(s32 a0, s32 a1, s32 a2) {
    return 1;
}

void UnkStruct_020422a4::func_0204413c(u16 a1) {
    u32 v1 = data_020b874c.mUnk_ec[0].mUnk_00;
    u32 v2 = (v1 & 0xffffff) + (u8) a1 * 0x3c;
    u32 v3 = v2 & 0xffffff;

    data_020b874c.mUnk_ec[0].mUnk_00 = v3 | (v1 & 0xff000000);
}

void UnkStruct_020422a4::func_0204416c(s32 a1, s32 a2) {
    s32 v1;

    v1 = a1 * 0x3c + a2 * 0xe10;
    data_020b874c.mUnk_f8c = v1;
    data_020b874c.mUnk_ec[0].mUnk_00 = (v1 & -0xff000001) | (data_020b874c.mUnk_ec[0].mUnk_00 & 0xff000000);
}

s32 UnkStruct_020422a4::func_020441a8() {
    return data_020b874c.mUnk_ec[0].mUnk_00 & -0xff000001;
}

static inline s32 bit441bc(s32 v, s32 i) {
    return (v & (1 << i)) != 0;
}
static inline s32 has441bc(s32 i) {
    return (data_020b874c.mUnk_c4.mUnk_08 & (1 << i)) ? TRUE : FALSE;
}
static inline struct Unk020422a4C *func_020441bc_inline(s32 i) {
    struct Unk020422a4C *v1 = data_020b874c.mUnk_9bc[i / 3].mUnk_14;

    return &v1[i % 3];
}
static inline s32 *func_020441bc_inline2(s32 i) {
    s32 *v1 = data_020b874c.mUnk_9bc[i / 3].mUnk_08;

    return &v1[i % 3];
}
s32 func_020441bc(struct Unk020441bcZ *a0, s32 a1) {
    s32 v2;
    s32 v3;
    struct Unk0204b8b8 *v5;
    s32 v6;

    v2 = 0;
    v3 = -1;
    if (a0->mUnk_1d4 == 0) {
        data_020b874c.mUnk_1024 = v2;
        return v3;
    }
    v5 = a0->mUnk_1d4->func_0204b8b8(data_020b874c.mUnk_20);
    for (v6 = 0; v6 < data_020b874c.mUnk_18; v6++) {
        if (has441bc(v6)) {
            if (v5->mUnk_16 == 0 || v5->mUnk_16 == (u16) ((func_020441bc_inline(v6)->mUnk_04 >> 0xe) & 3)) {
                if (a1 == 0 || a1 == *func_020441bc_inline2(v6)) {
                    if (func_02044758(a0, v6) == 0) {
                        v3 = v6;
                    }
                    v2++;
                }
            }
        }
    }
    data_020b874c.mUnk_1024 = v2;
    return v3;
}

static inline struct Unk020422a4B *func_02044308_inline(s32 a0) {
    return &data_020b874c.mUnk_12c[a0].mUnk_21a;
}

static inline s32 func_02044308_inline2(s32 a0) {
    return func_02044308_inline(a0)->mUnk_00 & 0x7f;
}

void UnkStruct_020422a4::func_02044308(s32 a1) {
    if (func_02044308_inline2(a1) != 9) {
        struct Unk020b8878 *v1 = &data_020b874c.mUnk_12c[a1];

        v1->mUnk_216 = func_02044308_inline(a1)->mUnk_04[0];
        v1->mUnk_218 = func_02044308_inline(a1)->mUnk_04[1];
    }
}

void UnkStruct_020422a4::func_02044350() {
    u32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        data_020b874c.mUnk_f98[v1] = -1;
    }
    data_020b874c.mUnk_fa8 = 0;
}

void UnkStruct_020422a4::func_0204438c() {
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_fb4[v1].mUnk_18 = 0;
        for (v3 = 0; v3 < 8; v3++) {
            data_020b874c.mUnk_fb4[v1].mUnk_00[v3] = -1;
            data_020b874c.mUnk_fb4[v1].mUnk_10[v3] = v1;
        }
    }
}

s32 UnkStruct_020422a4::func_020443e8(s32 a1) {
    s32 v1;

    v1 = ((struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(a1))->mUnk_30;
    if (v1 == 9) {
        v1 = 5;
    }
    return v1;
}

static inline void func_02044408_pack(struct Unk020422a4H *a0) {
    s16 i = 0;

    do {
        if (a0->mUnk_00[i] < 0) {
            s16 j;
            for (j = i + 1; j < 8; j++) {
                if (a0->mUnk_00[j] >= 0) {
                    a0->mUnk_00[i] = a0->mUnk_00[j];
                    a0->mUnk_00[j] = -1;
                    i++;
                    break;
                }
            }
            if (j >= 8) {
                break;
            }
        } else {
            i++;
        }
    } while (i < 8);
    a0->mUnk_18 = i;
}

s32 UnkStruct_020422a4::func_02044408(s32 a1, struct Unk020422a4H *a2, s32 a3) {
    struct Unk020422a4H *v1 = &data_020b874c.mUnk_fb4[a1];
    struct Unk020422a4H *v2 = &data_020b874c.mUnk_fb4[a3];
    s32 v4 = v1->mUnk_18;
    s32 v3 = a2->mUnk_18;
    s32 v5 = v2->mUnk_18;

    for (s32 i = 0; i < v3; i++) {
        s32 v8 = a2->mUnk_00[i];
        for (s32 j = 0; j < v4; j++) {
            if (v8 == v1->mUnk_00[j]) {
                v2->mUnk_00[i + v5] = v8;
                v1->mUnk_00[j] = -1;
                break;
            }
        }
    }
    func_02044408_pack(v1);
    func_02044408_pack(v2);
    return 1;
}

s32 func_020445a8(void *a0, s32 a1) {
    return (u32) (data_020b874c.mUnk_10a0[a1].mUnk_00 << 0x18) >> 0x1c;
}

s32 func_020445c4(void *a0, s32 a1) {
    return (u32) (data_020b874c.mUnk_10a0[a1].mUnk_00 << 0x14) >> 0x1c;
}

s32 func_020445e0(void *a0, s32 a1) {
    return (u32) (data_020b874c.mUnk_10a0[a1].mUnk_00 << 0x10) >> 0x1c;
}

char *UnkStruct_020422a4::func_020445fc(s32 a1) {
    return (char *) data_020b874c.mUnk_10d4[a1];
}

void UnkStruct_020422a4::func_02044610(s32 a1, void *a2) {
    CopyString(data_020b874c.mUnk_10d4[a1], a2);
}

char *UnkStruct_020422a4::func_02044630() {
    return (char *) data_020b874c.mUnk_1150;
}

u8 *func_0204463c(s32 a0, s8 *a1) {
    return (u8 *) CopyString(data_020b874c.mUnk_1150, (const void *) a1);
}

void UnkStruct_020422a4::func_02044650(const char *a1) {
    CopyString(data_020b874c.mUnk_10b0, a1);
}

UserGameInfo *CCommuDataManager::func_v22(s32 a1) {
    return &data_020b7ccc[a1].mGameInfo.mUserGameInfo;
}

u8 *func_0204467c(void *a0, s32 a1) {
    return data_020b7ccc[a1].mBssid;
}

s32 func_02044694(UnkStruct_020422a4 *a0) {
    s32 v2;

    if (func_02044758(a0, 0x20) != 0) {
        return 0;
    }
    if ((v2 = data_020b874c.mUnk_1024) < (a0->mUnk_1d4->func_0204b8b8(data_020b874c.mUnk_20)->mUnk_0a)) {
        return 0;
    }
    a0->func_02044720(0x20);
    return 1;
}

void UnkStruct_020422a4::func_020446f4() {
    s32 v1;

    v1 = 0;
    do {
        data_020b874c.mUnk_1170[v1] = 0;
        v1++;
    } while (v1 < 5);
}

void UnkStruct_020422a4::func_02044720(s32 a1) {
    s32 v1;

    data_020b874c.mUnk_1170[a1 / 8] |= (u8) (1 << a1 % 8);
}

s32 func_02044758(void *a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if (((v1 << a1 % 8) & 0xff & data_020b874c.mUnk_1170[a1 / 8]) == 0) {
        v1 = 0;
    }
    return v1;
}

static inline s32 func_02044790_inline(u8 a0) {
    return data_020b874c_inline3(a0)->mUnk_00 & 0x7f;
}

static inline BOOL func_02044790_inline2(s32 a0) {
    return (data_020b874c.mUnk_c4.mUnk_0c & (1 << a0)) ? TRUE : FALSE;
}

s32 UnkStruct_020422a4::func_02044790() {
    s32 v2;

    v2 = 0;
    do {
        if (vfunc_48(v2) != 0 && data_020b874c.mUnk_12c[v2].mUnk_21a.mUnk_02[0] == 0 &&
            (func_02043d20(v2 & 0xff) != 1 || func_02044790_inline(v2) != 3)) {
            break;
        }
        v2++;
    } while (v2 < 4);
    if (v2 < 4) {
        if (vfunc_74() == 0) {
            data_020b874c.mUnk_116f = data_020b874c.mUnk_1178 == 0 ? v2 & 0xff : (v2 + 5) & 0xff;
        }
    } else if (func_020441a8() <= 0) {
        if (vfunc_74() == 0) {
            data_020b874c.mUnk_116f = data_020b874c.mUnk_1178 == 0 ? 4 : 9;
        }
    } else {
        return 0;
    }
    if (!func_02044790_inline2(2)) {
        func_020440b4(2);
    }
    return 1;
}

static inline struct Unk020b8780 *func_020448dc_inline(s32 a0) {
    return &data_020b874c.mUnk_34[a0];
}

s32 UnkStruct_020422a4::func_020448dc(s32 a1) {
    s32 v1;

    if (a1 >= 0 && a1 < 4) {
        if (vfunc_48(a1) == 0) {
            return -1;
        }
        switch (func_02043d00(a1 & 0xff)) {
            case 3:
                return func_020448dc_inline(a1)->mUnk_02 & 0xff;
            case 4:
                v1 = func_020448dc_inline(a1)->mUnk_02 & 0xff;
                if (func_02043d00(v1) == 3) {
                    return func_020448dc_inline(v1)->mUnk_02 & 0xff;
                }
                break;
        }
    }
    return -1;
}

void UnkStruct_020422a4::func_02044990(s8 *a1) {
    s32 v2;

    v2 = 0;
    do {
        data_020b874c.mUnk_1214[v2] = a1[v2];
        if (a1[v2] == 0) {
            break;
        }
        v2++;
    } while (v2 < 0x40);
    data_020b874c.mUnk_1214[0x3f] = 0;
}

static inline s32 func_020449d8_inline() {
    return data_020b874c.mUnk_126b != 0;
}

s32 UnkStruct_020422a4::func_020449d8() {
    s32 v1;
    u8 v2;

    v1 = 0;
    if (func_020449d8_inline() != 0) {
        return 1;
    }
    if (data_020b874c.mUnk_1028 != 0 && vfunc_30() == 0) {
        switch (func_0204a9cc()) {
            case 1:
            case 3:
            case 8:
            case 11:
            case 12:
                v1 = 1;
                break;
            case 6:
                v1 = 1;
                break;
            case 15:
                break;
        }
        switch (func_0204a9bc()) {
            case 8:
            case 9:
            case 10:
                v1 = 1;
                break;
            case 5:
                if (vfunc_74() == 0) {
                    v2 = data_020b874c.mUnk_1198;
                    s32 v3 = vfunc_44();
                    if (v3 != v2) {
                        v1 = 1;
                    }
                }
                break;
        }
    } else if (vfunc_74() != 0) {
        v1 = 1;
    }
    return v1;
}

s32 CCommuConnectBase::func_v12() {
    return 0;
}

s32 CCommuConnectBase::func_v16() {
    return 0;
}

s32 CCommuConnectBase::func_v15() {
    return mUnk_08;
}

s32 CCommuConnectBase::func_v14() {
    return mUnk_06;
}

s32 CCommuConnectBase::func_v13() {
    return 0;
}

void CCommuConnectBase::func_v11() {}

void CCommuConnectBase::func_v9() {}

s32 CCommuConnectBase::func_v7(s32 a1) {
    return 0;
}

s32 CCommuConnectBase::func_v8(u8 *a1) {
    return 0;
}

void CCommuConnectBase::func_v4() {}

s32 CCommuDataManager::func_v34() {
    return 0;
}

s32 CCommuDataManager::func_v33() {
    return 0;
}

void CCommuDataManager::func_v28() {
    mUnk_1d0 = 1 - mUnk_1d0;
}

void CCommuDataManager::func_v27(s32 a1) {
    mUnk_1d0 = a1;
}

s32 CCommuDataManager::func_v26() {
    return mUnk_1d0;
}

void CCommuDataManager::func_v25() {
    mUnk_1cc = 1 - mUnk_1cc;
}

void CCommuDataManager::func_v24(s32 a1) {
    mUnk_1cc = a1;
}

s32 CCommuDataManager::func_v23() {
    return mUnk_1cc;
}

void CCommuDataManager::func_v6() {}

s32 CCommuDataManager::func_v10() {
    return data_020b7cc4;
}

void CCommuDataManager::func_v21(s32 a1) {}

void CCommuDataManager::func_v20() {}
