#include "main/code_0200d218.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069ccc.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"

struct Unk0200d114 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 CNCGRFile::func_0200d218(s32 *a1) {
    s32 v1;

    v1 = (s32) FindPartByTag((NNSG2dBinaryFileHeader *) this, 0x43484152);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    func_0200d208((struct Unk0200d208 *) (v1 + 8));
    *a1 = v1 + 8;
    return 1;
}

CNCGRFile::CNCGRFile() : mUnk_18(0) {}

CNCGRFile::~CNCGRFile() {}

s32 CNCGRFile::func_v2() {
    if (((CNCGRFile *) mUnk_0c)->func_0200d218(&mUnk_18) != 0) {
        return 1;
    }
    mUnk_18 = 0;
    func_02002150((struct Unk02002150Z *) this);
    return 0;
}

s32 func_0200d2e4(struct Unk0200ac1c *a0) {
    struct Unk0200d2f8 *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_14 : 0;
}

s32 func_0200d2f8(struct Unk0200ac1c *a0) {
    struct Unk0200d2f8 *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_10 : 0;
}

void func_0200d30c(struct Unk0200d30c *a0) {
    a0->mUnk_0c += (s32) a0;
}

struct Unk0200d474 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02069ed8_2 *mUnk_18;
};

struct Unk02069ed8_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0206a59cC *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
};
