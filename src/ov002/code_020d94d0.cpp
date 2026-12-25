#include "ov002/code_020d94d0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"

static inline void func_ov002_020d94d0_inline(UnkStruct_020ea134 *a, s32 b, s32 c) {
    a->mUnk_138.mUnk_00 = b << 12;
    a->mUnk_138.mUnk_04 = c << 12;
}

// non-matching: size, frame: add r0, r4, #8192 and ldr r1, [r0, #460] and str r1, [r0, #460] at +0x894 vs add r0, r4,
// #460 and add r2, r0, #8192 and ldr r1, [r2] and str r1, [r2]; 4 bytes smaller (0x984 vs 0x988)
s32 UnkStruct_020d3fe4::func_ov002_020d94d0() {
    switch (mUnk_21c8) {
        case 0:
            break;
        case 1:
            mUnk_21cc = 0;
            func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_21e0);
            if (mUnk_21d4 >= 0) {
                Unk0205f25c *a = data_020bd37c.func_0205f25c(mUnk_21d4);
                s32 b = 3;
                s32 c;
                s32 d;
                if (mUnk_21d4 == 107) {
                    b |= 0x1c0000;
                    c = func_ov002_020da124();
                    d = 0;
                    d |= 0xb400;
                } else {
                    if (a->mUnk_23 >= 0) {
                        b |= 8 << a->mUnk_23;
                    }
                    if (a->mUnk_24 >= 0) {
                        b |= 8 << a->mUnk_24;
                    }
                    if (a->mUnk_25 >= 0) {
                        b |= 8 << a->mUnk_25;
                    }
                    c = func_ov002_020da130(0);
                    d = func_ov002_020da178() * 4;
                }
                func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_21e0, (u8 *) &mUnk_1e34, a->mUnk_00 + 0x6b7, b,
                                    12, c, d, 0, 0, 0, 0);
                mUnk_21c8 = 2;
            } else {
                mUnk_21c8 = 3;
            }
            break;
        case 2:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_21e0)) {
                Unk0205f25c *a = data_020bd37c.func_0205f25c(mUnk_21d4);
                struct Unk02010668 *b = mUnk_21e0.mUnk_24;
                mUnk_12c->func_ov002_020f99b4();
                func_v13(-1)->func_ov002_020ea39c(mUnk_12c);
                func_v13(-1)->func_ov002_020ea380(mUnk_12c);
                func_02010668(mUnk_12c, b, func_ov002_020da3e4());
                mUnk_12c->mUnk_838 = a;
                mUnk_12c->func_v10(func_v11(-1)->func_v11());
                mUnk_12c->mUnk_f0.mUnk_04 = a->mUnk_53 << 12;
                mUnk_12c->func_v5(1, 0);
                mUnk_12c->func_02010a04(1, 0);
                mUnk_12c->func_02010968(0x4000);
                func_ov002_020f9d0c(mUnk_12c, a->mUnk_4a, a->mUnk_4b, a->mUnk_4c, a->mUnk_4d);
                mUnk_12c->mUnk_85c = mUnk_21d4;
                mUnk_12c->mUnk_148.mUnk_8a = 2;
                mUnk_12c->mUnk_860_3 = 1;
                if (mUnk_21d0 == 1) {
                    mUnk_12c->mUnk_5e0.func_v7();
                } else {
                    s32 c = (a->mUnk_4e << 12) / 64;
                    UnkStruct_020f97d4 *d = mUnk_12c;
                    d->mUnk_7c4 = c;
                    d->mUnk_7c8 = c;
                    func_ov002_020f6cf8(mUnk_12c);
                }
                s32 d = a->mUnk_4c / 2 + 1;
                s32 e = a->mUnk_4d / 2 + 1;
                UnkStruct_020ea134 *f = mUnk_12c->mUnk_804;
                func_ov002_020d94d0_inline(f, a->mUnk_4c / 2 + 1, a->mUnk_4d / 2 + 1);
                s32 g = (a->mUnk_4c / 2 + 10) << 12;
                s32 h = (a->mUnk_4d / 2 + 5) << 12;
                f->mUnk_08.mUnk_00 = -g;
                f->mUnk_08.mUnk_04 = -h;
                f->mUnk_140 = a->mUnk_19 / 2 << 12;
                mUnk_21c8 = 3;
            }
            break;
        case 3:
            if (mUnk_21cc < data_020bd32c.func_0205cbb4(mUnk_21d0)) {
                mUnk_21d8 = func_ov002_020da32c();
                Unk0205f25c *a = data_020bd37c.func_0205f25c(data_020bd32c.func_0205cc5c(mUnk_21cc, mUnk_21d0));
                func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_21e0, (u8 *) &mUnk_1e34, a->mUnk_00 + 0x6b7, 3,
                                    12, func_ov002_020da130(mUnk_21d8), 0xac00, 0, 0, 0, 0);
                mUnk_21c8 = 4;
            } else if (mUnk_21d0 != 0) {
                mUnk_21c8 = 7;
            } else {
                mUnk_21cc = 0;
                mUnk_21c8 = 5;
            }
            break;
        case 4:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_21e0)) {
                s32 a = data_020bd32c.func_0205cc5c(mUnk_21cc, mUnk_21d0);
                Unk0205f25c *b = data_020bd37c.func_0205f25c(a);
                struct Unk02010668 *c = mUnk_21e0.mUnk_24;
                UnkStruct_020f97d4 *d = (UnkStruct_020f97d4 *) (struct Unk01ff8050B **) func_02012934(
                    (struct Unk02012934B *) &data_ov002_0212981c,
                    (struct Unk02012934_2 *) func_ov002_020da190(mUnk_21d8), 0);
                d->func_ov002_020f99b4();
                d->mUnk_860_1 = 1;
                func_02010668(d, c, func_ov002_020da3fc(mUnk_21d8));
                d->mUnk_08 = data_020bd32c.func_0205ccf0(mUnk_21cc, mUnk_21d0);
                d->mUnk_838 = b;
                d->func_v10(func_v11(-1)->func_v11());
                d->mUnk_f0.mUnk_04 = b->mUnk_53 << 12;
                d->func_v5(1, 0);
                d->func_02010a04(1, 0);
                d->func_02010968(0x4000);
                func_ov002_020f9d0c(d, b->mUnk_4a, b->mUnk_4b, b->mUnk_4c, b->mUnk_4d);
                d->mUnk_85c = a;
                d->mUnk_148.mUnk_8a = 4;
                func_v13(-1)->func_ov002_020ea39c(d);
                if (mUnk_21d0 == 1) {
                    d->mUnk_5e0.func_v7();
                } else {
                    s32 e = (b->mUnk_4e << 12) / 64;
                    d->mUnk_7c4 = e;
                    d->mUnk_7c8 = e;
                    func_ov002_020f6cf8(d);
                }
                mUnk_21cc++;
                mUnk_21c8 = 3;
            }
            break;
        case 5: {
            s32 a = mUnk_21cc;
            if (a < data_020bd32c.func_0205cf8c()) {
                Unk020bd32cA *b = data_020bd32c.func_0205c3a4_inline();
                if (b->mUnk_15c[a] != 0x7fff) {
                    Unk0205f30c *c = data_020bd3cc.func_0205f30c(b->mUnk_15c[a]);
                    s32 d = func_ov002_020da150(mUnk_21cc);
                    func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_21e0, (u8 *) &mUnk_1e34, c->mUnk_00 + 0x82c,
                                        3, 12, d, func_ov002_020da180(mUnk_21cc), 0, 0, 0, 0);
                } else {
                    s32 c = (u8) b->mUnk_00_0 == 0 ? 0x6ac : 0x6a1;
                    s32 d = func_ov002_020da150(mUnk_21cc);
                    func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_21e0, (u8 *) &mUnk_1e34, c, 3, 12, d,
                                        func_ov002_020da180(a), 0, 0, 0, 0);
                }
                mUnk_21c8 = 6;
            } else {
                mUnk_21c8 = 7;
            }
            break;
        }
        case 6:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_21e0)) {
                UnkStruct_020f63c8 *a = (UnkStruct_020f63c8 *) (struct Unk01ff8050B **) func_02012934(
                    (struct Unk02012934B *) &data_ov002_02129858,
                    (struct Unk02012934_2 *) func_ov002_020da1b0(mUnk_21cc), 0);
                struct Unk02010668 *b = mUnk_21e0.mUnk_24;
                func_02010668(a, b, func_ov002_020da418(mUnk_21cc));
                a->mUnk_08 = data_020bd32c.func_0205c3a4_inline()->mUnk_160[mUnk_21cc];
                a->func_ov002_020ebef0(data_020bd32c.func_0205c3a4_inline()->mUnk_168[mUnk_21cc].mUnk_00);
                a->func_v10(func_v11(-1)->func_v11());
                a->func_v5(1, 0);
                a->func_02010a04(1, 0);
                a->func_02010968(0x4000);
                a->func_ov002_02106158(-16, -32, 32, 48);
                a->mUnk_148.mUnk_8a = 3;
                func_ov002_020f6cf8(a);
                mUnk_21cc++;
                mUnk_21c8 = 5;
            }
            break;
        case 7:
            func_ov002_020f6248(&mUnk_21e0);
            mUnk_12c->func_v6();
            for (u32 a = 0; a < ((struct UnkStruct_020eb058 *) &data_ov002_0212981c)->mUnk_0c; a++) {
                ((struct UnkStruct_020eb058 *) &data_ov002_0212981c)->func_02012dd0(a)->func_v6();
            }
            for (u32 a = 0; a < ((struct UnkStruct_020eb454 *) &data_ov002_02129858)->mUnk_0c; a++) {
                ((struct UnkStruct_020eb454 *) &data_ov002_02129858)->func_02012dd0(a)->func_v6();
            }
            mUnk_21c8 = 0;
            break;
    }
    return mUnk_21c8;
}
