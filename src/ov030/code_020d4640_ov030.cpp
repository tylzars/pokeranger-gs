#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "graphics_hardware_startup.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201c000.h"
#include "ov030/code_020d226c.h"
#include "main/code_0205f000.h"
#include "main/code_0203e000.h"
#include "registers.h"

void CSignMemoOverwriteState::func_v17() {
    UnkStruct_020aa770 *v1;
    CBGText *v3;
    s32 v5;
    s32 v7;
    s32 v9;

    v1 = &data_020aa770;
    func_02008e30((Unk02008e30 *) ((Unk020aa714 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    func_02008e30((Unk02008e30 *) ((Unk020aa714 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v3 = new CBGText();
    ((CBGText *) v3)->func_02006544(2, 6, 3);
    v3->func_v2(1);
    ((CBGText *) v3)->func_02006818(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v5 = (s32) v1->func_0200918c(0x1000104, func_ov030_020d09ac((u8 *) ((u8 *) &data_ov030_020d5ed0),
                                                                (*(Unkov030_020d5e30 *) &data_ov030_020d5e30).mUnk_9c));
    v3->func_v3(0, 0x80, 0, 1, (const void *) v5, 1);
    ((CBGText *) v3)->func_02006818(0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, 0x1000115, 0);
    v7 = (s32) v1->func_0200918c(0x1000104, 0x27);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v7, 1);
    ((CBGText *) v3)->func_02006818(0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, 0x1000115, 0);
    v9 = (s32) v1->func_0200918c(0x1000104, 0x2a);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v9, 1);
    delete v3;
}

CSignMemoOverwriteState::~CSignMemoOverwriteState() {}

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};
