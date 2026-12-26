#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

struct Unk020aa0a0 data_020aa0a0;

const char *data_020a1c60[3] = {"data_game_us", "data_localize_us", NULL};

s32 NitroStartUp(s32 a0) {
    return a0;
}

const void *OSi_ReferSymbol(const void *a0) {
    return a0;
}

int main(void) {
    if (!(data_020aa0a0.mUnk_04 & 1)) {
        data_020aa0a0.mUnk_00 = &data_020ab588;
        data_020aa0a0.mUnk_04 |= 1;
    }
    func_02000d1c();
    ((CGameSystem *) data_020aa0a0.mUnk_00)->InitSystem((struct Unk0200d668 *) &data_020aa0a0.mUnk_08);
    func_0200113c(0);
    func_0200dc38((struct Unk0200dc38 *) data_020aa0a0.mUnk_00, (s32(*)(...)) func_0203dee0, 0);
    func_0200dc5c((struct Unk0200dc5c *) data_020aa0a0.mUnk_00, (s32(*)(...)) func_0203d9bc);
    func_0205f0d0(data_020bd36c);
    func_0200113c(2);
    data_020bd32c.func_0205bd10();
    for (;;) {
        func_0200dc70((s32) data_020aa0a0.mUnk_00);
    }
}

void func_02000d1c(void) {
    data_020aa0a0.mUnk_08.mUnk_00 = 0xb9000;
    data_020aa0a0.mUnk_08.mUnk_04 = 0x18000;
    data_020aa0a0.mUnk_08.mUnk_08 = 3;
    data_020aa0a0.mUnk_08.mUnk_0c = data_020a1c60;
    data_020aa0a0.mUnk_08.mUnk_10 = (u8 *) "data";
}

s32 func_02000dec(...);
