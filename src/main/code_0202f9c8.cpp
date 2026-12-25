#include "main/code_0202f9c8.h"
#include "code_020727d4.h"
#include "fx_mtx44.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"

const struct Unk02029424B data_0209c00c[1] = {{0x38, 0, 0, 0xffc8}};

static inline void func_0202f9c8_inline(UnkStruct_0202f6d4 *a0, s32 a1, s32 a2) {
    if (a0->mUnk_110 == 1) {
        if (a0->mUnk_7c == 0x2e) {
            a1 += 0x1f;
        }
        if (a0->mUnk_7c == 0x2f) {
            a1 += 0x1d;
        }
        a0->mUnk_04 = a1;
    } else {
        a0->mUnk_04 = a2;
    }
}

void UnkStruct_0202f6d4::func_v8(u32 a1) {
    bool a = true;
    bool b = true;
    s32 c = 1;

    if (mUnk_100 == 1) {
        return;
    }
    u32 i = 0;
    for (;;) {
        if (a1 == i) {
            return;
        }
        if (mUnk_7c == 0x2e) {
            c = 0;
        }
        if (mUnk_118 != 0) {
            UnkStruct_0202902c::func_v18(0, -1);
            mUnk_118--;
            if (mUnk_118 == 0 && mUnk_7c == 0x34) {
                func_020266bc(&data_020b6468, 0x1d, -1);
                func_020266bc(&data_020b6468, 0xb5, -1);
                func_020266bc(&data_020b6468, 0xb6, -1);
            }
            return;
        }
        switch (mUnk_10c) {
            case 0: {
                s32 d;
                if (mUnk_7c == 0x88 || mUnk_7c == 0xa0 || mUnk_7c == 0x90 || mUnk_7c == 0x86) {
                    d = func_02030888(&mUnk_184);
                } else {
                    d = func_020307c4(&mUnk_184, c);
                }
                func_02030e3c(&mUnk_1c4, 0);
                if (mUnk_7c == 0x28 && d == 1) {
                    if (mUnk_12c != mUnk_140) {
                        mUnk_12c = mUnk_140;
                        func_020305c4(mUnk_12c, &mUnk_184);
                    }
                }
                if (mUnk_74 != 0 && mUnk_114 >= mUnk_74) {
                    mUnk_114 = 0;
                    mUnk_10c = 1;
                    func_02030ad0(mUnk_128, &mUnk_1c4, 0);
                    if (mUnk_128->mUnk_17 != 0) {
                        func_020305c4(mUnk_130, &mUnk_184);
                    }
                } else {
                    mUnk_114++;
                }
                break;
            }
            case 1:
                if (mUnk_7c == 0x86 || mUnk_7c == 0x90 || mUnk_7c == 0x33) {
                    func_02030888(&mUnk_184);
                } else {
                    func_020307c4(&mUnk_184, c);
                }
                if (func_02030e3c(&mUnk_1c4, 0) == 1 || a == 0) {
                    mUnk_10c = 2;
                    mUnk_0c = 1;
                }
                break;
            case 2:
                mUnk_0c = 1;
                break;
        }
        if (mUnk_f4 == 1) {
            if (mUnk_124) {
                Unk020031ac *e = mUnk_124->func_v11();
                Unk020031ac j __attribute__((aligned(4)));
                Unk020031ac *k = &j;
                s32 l = e->mUnk_00;
                s32 m = e->mUnk_04;
                k->mUnk_00 = l;
                k->mUnk_04 = m;
                j.mUnk_00 += mUnk_154;
                j.mUnk_04 += mUnk_158;
                mUnk_88 = j.mUnk_00 >> 0xc;
                mUnk_8c = j.mUnk_04 >> 0xc;
            }
        } else if (b == 1) {
            mUnk_15c = mUnk_14c;
            mUnk_160 = mUnk_150;
            mUnk_14c += mUnk_144;
            mUnk_150 += mUnk_148;
            if (mUnk_fc == 1) {
                func_02031304((struct Unk02031304_3 *) &mUnk_1d0, 1);
                mUnk_150 -= mUnk_1d0.mUnk_04;
            }
            if (mUnk_e8 == 1) {
                Vec3 f;
                Vec3 g;
                f.x = mUnk_144;
                f.y = mUnk_148;
                f.z = 0;
                g.x = g.y = g.z = 0;
                s32 h = VEC_Distance(&f, &g);
                f.x = mUnk_ec;
                f.y = mUnk_f0;
                g.x = mUnk_14c;
                g.y = mUnk_150;
                if (VEC_Distance(&f, &g) <= h) {
                    mUnk_e8 = mUnk_144 = mUnk_148 = 0;
                    mUnk_14c = mUnk_ec;
                    mUnk_150 = mUnk_f0;
                }
            }
            mUnk_88 = mUnk_14c >> 0xc;
            mUnk_8c = mUnk_150 >> 0xc;
            if (mUnk_7c == 0x2e || mUnk_7c == 0x2f) {
                func_0202f9c8_inline(this, mUnk_8c, mUnk_8c - 0x18);
            } else if (mUnk_110 == 1) {
                func_0202f9c8_inline(this, mUnk_8c, mUnk_8c);
            }
        }
        if (a == 1) {
            if (mUnk_9e < mUnk_1c4.mUnk_04) {
                mUnk_a8.mUnk_18 = mUnk_9e;
            } else {
                mUnk_a8.mUnk_18 = mUnk_1c4.mUnk_04;
            }
            if (mUnk_a8.mUnk_18 == 0) {
                a = false;
            }
            func_020292c4((struct Unk020292c4 *) this, (struct Unk02029298B_15 *) &mUnk_a8);
            func_02031148(&mUnk_174);
            mUnk_cc.mUnk_0a = mUnk_174.mUnk_08;
            mUnk_cc.mUnk_08 = mUnk_174.mUnk_0a;
            func_02029424(&mUnk_cc, 0);
            mUnk_16c = FX_Mul(mUnk_184.mUnk_00.mUnk_0c, mUnk_164);
            mUnk_170 = FX_Mul(mUnk_184.mUnk_00.mUnk_10, mUnk_168);
            if (mUnk_7c == 0x33 && (mUnk_70 & 2) != 0) {
                mUnk_120 -= 0x200000;
            }
            if (mUnk_7c == 0x34 || mUnk_7c == 0x35) {
                mUnk_cc.mUnk_06 = mUnk_70 & 2;
            }
        }
        if (mUnk_7c != 0x2e && mUnk_7c != 0x2f) {
            UnkStruct_0202902c::func_v18(a, -1);
        }
        if (mUnk_f8 == 1) {
            mUnk_104 = mUnk_104 + mUnk_108;
        }
        if (mUnk_7c == 0xf9 || mUnk_7c == 0xfc) {
            mUnk_cc.mUnk_06 = mUnk_70 & 6;
        }
        mUnk_70++;
        i++;
    }
}

void UnkStruct_0202f6d4::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        MI_SendGXCommand(3, mUnk_1c, mUnk_24);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v1 = mUnk_120;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000470 = v1;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v2 = FX_Mul(mUnk_98 << 0xc, mUnk_16c);
        v3 = FX_Mul(mUnk_9a << 0xc, mUnk_170);
        v7 = mUnk_8c;
        *(volatile s32 *) 0x4000470 = mUnk_88;
        *(volatile s32 *) 0x4000470 = v7;
        *(volatile s32 *) 0x4000470 = 0;
        v8 = v2 >> 0xc;
        v9 = v3 >> 0xc;
        if (mUnk_f8 == 1) {
            v10 = mUnk_104 >> 4 << 1;
            G3_RotZ(data_0209cb44[v10], data_0209cb44[v10 + 1]);
        }
        *(volatile s32 *) 0x4000470 = -v8;
        *(volatile s32 *) 0x4000470 = -v9;
        *(volatile s32 *) 0x4000470 = 0;
        v11 = mUnk_170;
        *(volatile s32 *) 0x400046c = mUnk_16c;
        *(volatile s32 *) 0x400046c = v11;
        *(volatile s32 *) 0x400046c = 0x1000;
        MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
    }
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

void UnkStruct_0202f6d4::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    mUnk_14c = a1->mUnk_00;
    mUnk_150 = a1->mUnk_04;
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

void UnkStruct_0202f6d4::func_v11(struct Unk0202bd34B *a1) {
    mUnk_164 = a1->mUnk_00;
    mUnk_168 = a1->mUnk_04;
}

// non-matching: frame, regs, order: 91 words differ (first +0x0)
void UnkStruct_0202f6d4::func_020300d0(UnkStruct_02023088 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_v5(a1->mUnk_02);
    mUnk_110 = a1->mUnk_2c;
    func_v10((struct Unk0202ba6cW *) &a1->mUnk_34, -1);
    v1 = a1->mUnk_30;
    switch (mUnk_110) {
        case 1:
            v1 = mUnk_8c;
            if (mUnk_7c == 0x2e) {
                v1 += 31;
            }
            if (mUnk_7c == 0x2f) {
                v1 += 29;
            }
            break;
        case 2:
            break;
    }
    mUnk_04 = v1;
    mUnk_11c = a1->mUnk_0a;
    mUnk_11e = a1->mUnk_0c;
    v2 = a1->mUnk_5c;
    if (v2 == -1) {
        v2 = data_020c20bc_inline(8) + 40;
    }
    mUnk_a8.mUnk_14 = v2;
    v1 = a1->mUnk_18;
    v4 = data_0209cb44[(mUnk_11c >> 4) * 2 + 1];
    v5 = data_0209cb44[(mUnk_11c >> 4) * 2];
    mUnk_144 = MUL_FIXED12_ROUNDED(v1, v4);
    mUnk_148 = MUL_FIXED12_ROUNDED(v1, v5);
    UnkStruct_0202902c::func_v18(1, -1);
    if (a1->mUnk_3c.mUnk_00 != 0xffff) {
        v3 = a1->mUnk_10 << 12;
        mUnk_144 = (s32) (((s64) (a1->mUnk_3c.mUnk_00 - mUnk_14c) << 12) / (s64) v3);
        mUnk_ec = a1->mUnk_3c.mUnk_00;
        mUnk_148 = (s32) (((s64) (a1->mUnk_3c.mUnk_04 - mUnk_150) << 12) / (s64) v3);
        mUnk_f0 = a1->mUnk_3c.mUnk_04;
        mUnk_e8 = 1;
    }
    if (a1->mUnk_04 != 0xffff) {
        mUnk_74 = a1->mUnk_04;
    }
    if (a1->mUnk_0e != 0xffff) {
        mUnk_118 = a1->mUnk_0e;
    }
    if (mUnk_7c != 0x33 && mUnk_7c != 0x34 && mUnk_7c != 0x35) {
        mUnk_100 = 0;
    } else {
        UnkStruct_0202902c::func_v18(0, -1);
        mUnk_100 = 1;
    }
    if (mUnk_7c == 0x2e || (u32) mUnk_7c == 0x2f) {
        UnkStruct_0202902c::func_v18(0, -1);
        if (mUnk_7c == 0x2f) {
            mUnk_a8.mUnk_1c = 0x800;
        }
    }
    if (mUnk_7c == 0x83) {
        mUnk_a8.mUnk_1c = 0x800;
    }
    if (mUnk_7c == 0x23 || mUnk_7c == 0x85 || mUnk_7c == 0x83) {
        mUnk_184.mUnk_00.mUnk_00 = 1;
    }
    if (mUnk_7c == 0x86 || mUnk_7c == 0xf8 || mUnk_7c == 0xf9 || mUnk_7c == 0x99 || mUnk_7c == 0x87) {
        mUnk_f4 = 1;
    }
    if (mUnk_7c == 0xf9 || mUnk_7c == 0xfc) {
        mUnk_f8 = 1;
        mUnk_108 = 4;
    }
    if (mUnk_7c == 0x86 || (u32) mUnk_7c == 0x87) {
        mUnk_20 = (struct Unk02029424B *) data_0209c00c;
    }
    if (mUnk_7c == 0x8e) {
        mUnk_fc = 1;
        func_02031234((struct Unk02031234 *) &mUnk_1d0, (struct Unk02031234B *) &a1->mUnk_34,
                      (struct Unk02031234B *) &a1->mUnk_34, 8, 194);
    }
    if (mUnk_7c == 0x90) {
        mUnk_fc = 1;
        func_02031234((struct Unk02031234 *) &mUnk_1d0, (struct Unk02031234B *) &a1->mUnk_34,
                      (struct Unk02031234B *) &a1->mUnk_34, 16, 20);
    }
    if (mUnk_7c == 0x91) {
        mUnk_fc = 1;
        func_02031234((struct Unk02031234 *) &mUnk_1d0, (struct Unk02031234B *) &a1->mUnk_34,
                      (struct Unk02031234B *) &a1->mUnk_34, 10, 337);
    }
    mUnk_a8.mUnk_08 = a1->mUnk_54;
    mUnk_a8.mUnk_0c = a1->mUnk_58;
    func_020292c4((struct Unk020292c4 *) this, (struct Unk02029298B_15 *) &mUnk_a8);
    mUnk_cc.mUnk_06 = a1->mUnk_60;
    if (a1->mUnk_1c != 0) {
        mUnk_184.mUnk_20 = a1->mUnk_1c;
    }
    if (a1->mUnk_20 != 0) {
        mUnk_184.mUnk_28 = a1->mUnk_20;
    }
    switch (mUnk_f4) {
        case 1:
            if (a1->mUnk_34.mUnk_00 != 0xffff) {
                mUnk_154 = a1->mUnk_34.mUnk_00;
            }
            if (a1->mUnk_34.mUnk_04 != 0xffff) {
                mUnk_158 = a1->mUnk_34.mUnk_04;
            }
            break;
        case 2:
            break;
    }
}

s32 UnkStruct_0202f6d4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

void UnkStruct_0202f6d4::func_v19() {
    if (mUnk_118 == 0) {
        UnkStruct_0202902c::func_v18(1, -1);
    }
    mUnk_100 = 0;
}

void UnkStruct_0202f6d4::func_v20() {
    s32 v1;

    UnkStruct_0202902c::func_v18(0, -1);
    mUnk_100 = 1;
    v1 = mUnk_7c;
    if (v1 != 0x2e && v1 != 0x2f) {
        mUnk_0c = 1;
    }
}

void UnkStruct_0202f6d4::func_v21(struct Unk02030500B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mUnk_0a != 0xffff) {
        mUnk_f8 = 1;
        mUnk_104 = a1->mUnk_0a;
    }
    v1 = a1->mUnk_34;
    if (v1 != 0xffff) {
        mUnk_14c = v1;
        mUnk_88 = v1 >> 0xc;
    }
    v2 = a1->mUnk_38;
    if (v2 != 0xffff) {
        mUnk_150 = v2;
        mUnk_8c = v2 >> 0xc;
    }
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mUnk_94 << 0xc;
    v6 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
    mUnk_184.mUnk_00.mUnk_10 = v6;
    mUnk_184.mUnk_28 = v6;
}

UnkStruct_0202f6d4::~UnkStruct_0202f6d4() {}

void func_020305c4(struct Unk020305c4 *a0, struct Unk020305c4B *a1) {
    a1->mUnk_00.mUnk_00 = 0;
    a1->mUnk_00.mUnk_01 = 2;
    a1->mUnk_00.mUnk_0c = a0->mUnk_04;
    a1->mUnk_00.mUnk_10 = a0->mUnk_08;
    a1->mUnk_00.mUnk_18 = a0->mUnk_10;
    a1->mUnk_00.mUnk_1c = a0->mUnk_0c;
    a1->mUnk_20 = a0->mUnk_14;
    a1->mUnk_28 = a0->mUnk_1c;
    a1->mUnk_24 = a0->mUnk_18;
    a1->mUnk_2c = a0->mUnk_20;
    a1->mUnk_00.mUnk_03 = 0;
    a1->mUnk_00.mUnk_02 = 0;
}

void func_02030620(struct Unk0209bdd8 *a0, struct Unk02030620 *a1) {
    a1->mUnk_00 = 0;
    a1->mUnk_01 = 2;
    a1->mUnk_0c = a0->mUnk_00;
    a1->mUnk_10 = a0->mUnk_04;
    a1->mUnk_18 = a0->mUnk_08;
    a1->mUnk_1c = a0->mUnk_0c;
    a1->mUnk_20 = a0->mUnk_10;
    a1->mUnk_28 = a0->mUnk_18;
    a1->mUnk_24 = a0->mUnk_14;
    a1->mUnk_2c = a0->mUnk_1c;
    a1->mUnk_30 = a0->mUnk_20;
    a1->mUnk_34 = a0->mUnk_24;
    a1->mUnk_03 = 0;
    a1->mUnk_02 = 0;
}
