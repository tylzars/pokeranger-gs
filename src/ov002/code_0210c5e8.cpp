#include "ov002/code_0210c5e8.h"
#include "ov002/code_020da7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02043bdc.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "main/code_0203ed84.h"
#include "main/code_02012fe8.h"

void func_ov002_0210c5e8(UnkStruct_02124f90 *a0, struct Unk020b99f8 *a1, UnkStruct_02124e60 *a2, s32 a3) {
    u16 v2;
    u8 v3;

    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_02 = a2->mUnk_ba8;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_00 = a2->mUnk_80c;
    v2 = a2->func_v11()->mUnk_00 >> 0xc;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_04 &= 0xc000;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_04 |= (u16) (v2 & 0x3fff);
    v2 = a2->func_v11()->mUnk_04 >> 0xc;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_06 &= 0xc000;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_06 |= (u16) (v2 & 0x3fff);
    v3 = a2->mUnk_1024;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_03 = v3;
    v3 &= 0x7f;
    a2->mUnk_1024 = v3;
    switch (v3) {
        case 0:
        case 3:
        case 5:
        case 7:
        case 0xc:
        case 0xd:
        case 0xe:
            break;
        case 1:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_1026;
            break;
        case 2:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb6;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 4:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb8;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0xf:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c =
                ((UnkStruct_020fb120 *) a2)->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 6:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 8:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c =
                ((UnkStruct_020fb120 *) a2)->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0x10:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c =
                ((UnkStruct_020fb120 *) a2)->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 9:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x12:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xa:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x11:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c =
                ((UnkStruct_020fb120 *) a2)->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xb:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x13:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_124;
            break;
    }
}

void UnkStruct_02124f90::func_ov002_0210c978(s32 a1, UnkStruct_0210c978 *a2, s32 a3) {
    if (a2 == NULL) {
        return;
    }

    enum Unkov002_0210c978E k = (enum Unkov002_0210c978E)(a3 % 3);
    struct Unkov002_0210c978X *q = &((struct Unkov002_0210c978V *) data_020b911c)[a3 / 3].mUnk_00[k];

    func_ov002_020fe6f0((struct Unkov002_020fe6f0Z *) a2, q->mUnk_02);

    s32 b = q->mUnk_03;

    ((UnkStruct_020fb120 *) a2)->mUnk_bd2 = -1;
    switch (b & 0x7f) {
        case 1:
            a2->func_v50(q->mUnk_0c);
            break;
        case 2: {
            struct Unk020031ac v;

            a2->func_v5(2, 0);
            func_02010968(a2, q->mUnk_0c);

            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->mUnk_b0.func_020139a0(&v, 180);
            a2->mUnk_80c = 2;
            a2->func_v48(2);
            break;
        }
        case 3:
            a2->func_v50(0);
            func_ov002_020fecac((struct Unkov002_020fecacY *) a2, (struct Unk020031ac *) a2->func_v11());
            if (a2->mUnk_1d8.mUnk_3b4 != 4) {
                func_0204f3a8((struct Unk0204f2c4_41 *) &a2->mUnk_1d8, 4);
            }
            break;
        case 4: {
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v49(&v, q->mUnk_0c);
            break;
        }
        case 15:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v56(q->mUnk_0c);
            break;
        case 6: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v58(&v);
            break;
        }
        case 17:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v52(q->mUnk_0c);
            break;
        case 11: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v55(&v);
            break;
        }
        case 16:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v59(q->mUnk_0c);
            break;
        case 9: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v63(&v);
            break;
        }
        case 18:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v61(q->mUnk_0c);
            break;
        case 10:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v64(q->mUnk_0c);
            break;
        case 19:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v51(q->mUnk_0c);
            break;
        case 7:
            a2->func_v48(7);
            break;
        case 8:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v48(8);
            ((UnkStruct_020fb120 *) a2)->mUnk_bc4 = q->mUnk_0c;
            break;
    }
}

void func_ov002_0210cd4c(UnkStruct_02124f90 *a0, s32 a1, struct Unk020bd31c *a2) {
    func_ov002_020fb938((struct Unk020b617c_11 *) a2);
}

typedef s32 (*FN)(...);

struct Unk020127bc_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02009064_11 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_11 *mUnk_28;
    /* 2c */ struct Unk02009064_11 *mUnk_2c;
};

struct Unk020127bc_2 *func_ov002_0210cd5c(struct Unk020127bc_2 *a0) {
    func_020127bc((struct Unk020127bc_4 *) a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_02124f90::func_v6(s32 a1) {}

UnkStruct_02124f90::~UnkStruct_02124f90() {}

static inline void func_ov002_0210cd90_inline(UnkStruct_0204ba58 *a) {
    if (a) {
        func_0204ba88((struct Unk0204ba88Y *) a);
        func_0200119c(a);
    }
}

UnkStruct_0210cd90::~UnkStruct_0210cd90() {
    if (mUnk_5698) {
        delete (UnkStruct_020a29a4 *) mUnk_5698;
        mUnk_5698 = 0;
    }
    if (mUnk_569c) {
        func_ov002_0210cd90_inline(mUnk_569c);
        mUnk_569c = 0;
    }
}
