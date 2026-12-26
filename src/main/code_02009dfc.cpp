#include "unk_plain_types.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "code_02079c48.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "main/code_02000b98.h"
#include "main/code_0200c14c.h"
#include "code_02074f54.h"
#include "memory_arena_bounds_and_init.h"
#include "code_02069250.h"
#include "main/code_0200b4c0.h"
#include "code_020744a4.h"
#include "vram_load_2d_graphics.h"
#include "main/code_020095c4.h"
#include "main/code_020096d4.h"
#include "main/code_0200956c.h"
#include "main/code_02009488.h"
#include "gx_inlines.h"

Unk02009dfc data_020aa7b0;

Unk02009dfc::Unk02009dfc() {
    func_02009e14(this);
}

Unk02009dfc::~Unk02009dfc() {}

void func_02009e14(struct Unk02009dfc *a0) {
    a0->mUnk_00 = 0xff;
    a0->mUnk_01 = 0xff;
    a0->mUnk_02 = 0xff;
    a0->mUnk_03 = 0x10;
    a0->mUnk_04 = 0x10;
}

void func_02009e34(struct UnkS32x8 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 2;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

void func_02009e60(u8 *a0) {}

void func_02009e64(struct UnkS32x8 *a0, s32 a1) {
    a0->mUnk_00 = a1;
}
