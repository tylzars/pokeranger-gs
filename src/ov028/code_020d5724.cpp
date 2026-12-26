#include "unk_plain_types.h"
#include "ov028/code_020d4e70.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_0201071c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"

struct Unkov028_020d5294D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unkov028_020d5294F *mUnk_3c;
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

struct Unkov028_020d5294F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200fe58C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

CDemoTextureDataManage::~CDemoTextureDataManage() {
    func_ov028_020d57a4();
}

void CDemoTextureDataManage::func_ov028_020d576c(s32 a1) {
    func_ov028_020d57a4();
    if (!(mUnk_08 = a1)) {
        return;
    }
    mUnk_04 = (struct Unkov028_020d59a0Z **) AllocArray(a1 << 2);
    MI_CpuFill8(mUnk_04, 0, a1 * sizeof(s32));
}

void CDemoTextureDataManage::func_ov028_020d57a4() {
    void *v1;

    func_ov028_020d59fc();
    v1 = mUnk_04;
    if (v1 != 0) {
        FreeArray(v1);
        mUnk_04 = 0;
    }
    mUnk_04 = 0;
    mUnk_08 = 0;
}

struct Unkov028_020d59a0Z *CDemoTextureDataManage::func_ov028_020d57d8(s32 a1) {
    u32 v3;
    struct Unkov028_020d59a0Z *v6;
    s32 v4;
    struct Unkov028_020d59a0Z *v7;
    struct Unkov028_020d59a0Z *v2;

    v2 = 0;
    v4 = (s32) v2 - 1;
    for (v3 = 0; v3 < mUnk_08; v3++) {
        v6 = mUnk_04[v3];
        if (v6 != 0) {
            if (v6->mUnk_00 == a1) {
                v2 = v6;
                break;
            }
        } else if (v4 < 0) {
            v4 = v3;
        }
    }
    if (v2 != 0) {
        return v2;
    }
    if (v4 < 0) {
        return v2;
    }
    v7 = func_ov028_020d5854(a1);
    mUnk_04[v4] = v7;
    return v7;
}

// non-matching: regs
struct Unkov028_020d59a0Z *CDemoTextureDataManage::func_ov028_020d5854(s32 a1) {
    struct Unkov028_020d59a0Z *v1;
    CBinaryFileLoadManage *v3;
    CTextureBase *v4;

    v1 = new Unkov028_020d59a0Z();
    v1->mUnk_00 = a1;
    v3 = data_020aa2d4;
    data_020aa2d4->func_v0(&v1->mUnk_04, a1, 0, 0);
    v3->func_v0(&v1->mUnk_20, a1 + 1, 0, 0);
    DC_StoreAll();
    v1->mUnk_3c = (CTextureBase *) func_0200bff4(&data_020ab014, (struct Unk0200bbbcY *) v1->mUnk_04.mUnk_18, 0, 1);
    v1->mUnk_40 = func_0200c9e4(&data_020ab234, v1->mUnk_20.mUnk_18, 1);
    v4 = v1->mUnk_3c;
    v4->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 1, 0, 0);
    func_0200c738((struct Unkov002_02113460Y *) v1->mUnk_40, (u8 *) &data_020ab234.mUnk_0c, 1, 0, 0);
    return v1;
}

struct Unkov028_020d59a0Z *CDemoTextureDataManage::func_ov028_020d5954(s32 a1) {
    struct Unkov028_020d59a0Z *v5;
    struct Unkov028_020d59a0Z *v2;
    u32 v3;

    v2 = 0;
    for (v3 = 0; v3 < mUnk_08; v3++) {
        v5 = mUnk_04[v3];
        if (v5 && v5->mUnk_00 == a1) {
            v2 = v5;
            break;
        }
    }
    return v2;
}

void CDemoTextureDataManage::func_ov028_020d59a0(struct Unkov028_020d59a0Z *a1) {
    data_020ab014.func_0200c37c((u32) a1->mUnk_3c);
    a1->mUnk_04.func_02002150();
    data_020ab234.func_0200cbb0(a1->mUnk_40);
    a1->mUnk_20.func_02002150();
    delete a1;
}

void CDemoTextureDataManage::func_ov028_020d59fc() {
    u32 v1;
    struct Unkov028_020d59a0Z *v2;

    v1 = 0;
    for (; v1 < mUnk_08; v1++) {
        v2 = mUnk_04[v1];
        if (v2 != 0) {
            func_ov028_020d59a0(v2);
            mUnk_04[v1] = 0;
        }
    }
}

Unkov028_020d5a4c::Unkov028_020d5a4c() {}

Unkov028_020d5a4c::~Unkov028_020d5a4c() {
    func_ov028_020d5a68(this);
}

void func_ov028_020d5a64(struct Unkov028_020d5a4c *a0) {}

void func_ov028_020d5a68(struct Unkov028_020d5a4c *a0) {
    func_ov028_020d5a84();
    reg_G2_BG1OFS = 0;
}

void func_ov028_020d5a84(void) {}

void func_ov028_020d5a88(struct Unkov028_020d5a4c *a0) {}

void func_ov028_020d5a8c(struct Unkov028_020d5a4c *a0) {
    s32 v1;

    v1 = 0;
    if (data_ov028_020dd700->mUnk_65c == 0) {
        v1 += 0xc0;
    }
    reg_G2_BG1OFS = 0x1ff0000 & (v1 << 0x10);
}
