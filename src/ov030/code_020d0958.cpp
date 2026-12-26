#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"

const struct Unkov030_020d55c4 data_ov030_020d55b8 = {0xfb, 5, 0, 0x25ab};

UnkStruct_020d0958::UnkStruct_020d0958() {
    *(const struct Unkov030_020d55c4 **) this = data_ov030_020d55c4;
}

static inline u8 func_ov030_020d0968_inline(void) {
    return data_020bd32c.mUnk_00[data_020bd32c.mUnk_04].mUnk_00_0;
}

s32 func_ov030_020d0968(u8 *a0, s32 a1) {
    s32 v1;

    v1 = data_ov030_020d55c4[a1].mUnk_00;
    if (v1 != 0xfd) {
        return v1;
    }
    if (func_ov030_020d0968_inline() != 0) {
        v1 = data_ov030_020d55b8.mUnk_00;
    }
    return v1;
}

s32 func_ov030_020d09ac(u8 *a0, s32 a1) {
    if (data_ov030_020d55c4[a1].mUnk_00 == 0xfd && func_ov030_020d0968_inline() != 0) {
        return data_ov030_020d55b8.mUnk_04;
    }
    return data_ov030_020d55c4[a1].mUnk_04;
}

s32 func_ov030_020d0a00(u8 *a0, s32 a1) {
    if (data_ov030_020d55c4[a1].mUnk_00 == 0xfd && func_ov030_020d0968_inline() != 0) {
        return data_ov030_020d55b8.mUnk_0a;
    }
    return data_ov030_020d55c4[a1].mUnk_0a;
}

s32 func_ov030_020d0a58(s32 a0, s32 a1) {
    return data_ov030_020d55c4[a1].mUnk_08;
}

UnkStruct_020d0958::~UnkStruct_020d0958() {}

Unkov030_020d0f5c::~Unkov030_020d0f5c() {}

CSignMemoListState::CSignMemoListState() {}

const struct Unkov030_020d55c4 data_ov030_020d55c4[31] = {
    {0xb5, 1, 0, 0x25a2},   {0xba, 2, 0, 0x25a5},     {0xbb, 3, 0, 0x25a8},    {0xfd, 4, 0, 0x25ae},
    {-1, 6, 0, -1},         {0xc0, 7, 2, 0x25b1},     {0x51, 8, 4, 0x25b4},    {0x4e, 9, 4, 0x25b7},
    {0x4b, 0xa, 4, 0x25ba}, {0xbf, 0xb, 4, 0x25bd},   {0x28, 0xc, 0, 0x25c0},  {0x7e, 0xd, 0, 0x25c3},
    {0xb0, 0xe, 0, 0x25c6}, {0x110, 0xf, 0, 0x25c9},  {0x5c, 0x10, 0, -1},     {0x5f, 0x11, 0, -1},
    {0x59, 0x12, 0, -1},    {0xfa, 0x13, 0, -1},      {0x145, 0x14, 0, -1},    {0x54, 0x15, 0, -1},
    {0x106, 0x16, 0, -1},   {0x44, 0x17, 0, -1},      {2, 0x18, 0, -1},        {0x122, 0x19, 0, -1},
    {0, 0x1a, 0, 0x25cc},   {0x12f, 0x1b, 0, 0x25d5}, {0x16, 0x1c, 0, 0x25d2}, {0x21, 0x1d, 0, 0x25cf},
    {0x7f, 0x1e, 0, -1},    {0xd9, 0x1f, 0, -1},      {0x14f, 0x20, 0, -1}};

Unkov030_020d0f5c::Unkov030_020d0f5c() {}
