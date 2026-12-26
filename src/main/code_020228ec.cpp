#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0203068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202815c.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023c74.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"
#include "main/code_0201cfa4.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02039e60.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203ce5c.h"
#include "main/code_0203577c.h"
#include "main/code_02037054.h"
#include "main/code_02010000.h"
#include "main/data_020a8730.h"
#include "main/code_02012214.h"

u8 data_020a302c[9] = "loadmain";
u8 data_020a3020[9] = "savemain";
extern u8 data_020a3020[];

s32 func_020228ec(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    a0->mUnk_0c.Reset();
    v2 = a0->mUnk_0c.StartNamedFunction(a0->mUnk_08, data_020a3020);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

extern u8 data_020a302c[];

s32 func_02022944(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    a0->mUnk_0c.Reset();
    v2 = a0->mUnk_0c.StartNamedFunction(a0->mUnk_08, data_020a302c);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

void func_0202299c(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004560(v2, (u16) a1);
}

void func_02022a04(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_020045e8(v2, (u16) a1);
}

void func_02022a6c(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_0200468c(v2, (u16) a1);
}

void func_02022ad4(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004718(v2, (u16) a1);
}

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

s32 func_02022b3c(struct Unk020228b8_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        v2 = func_0200472c((struct Unk02004304 *) v1);
        if (v2 != 0) {
            if ((v2 & 0x80) != 0) {
                a0->mUnk_250 = 2;
            } else {
                a0->mUnk_250 = 1;
            }
            func_02005f88(0);
        }
        return v2;
    }
    return 0;
}

void func_02022b84(struct Unk020228b8 *a0) {
    struct Unk02004360 *v1;

    v1 = (struct Unk02004360 *) a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    delete (UnkStruct_02004304 *) v1;
    a0->mUnk_04 = 0;
}

void func_02022bb8(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 0;
}

void func_02022bc4(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 1;
}

s32 func_02022bd0(u16 *a0) {
    return *a0 != 0;
}

void func_02022be4(void) {
    SetSyscallPage(0xb, (u8 *) data_020a8738);
}

void func_02022bfc(void) {
    SetSyscallPage(0xb, (u8 *) data_020a87b4);
}

// non-matching: regs

