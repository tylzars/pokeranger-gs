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
#include "card_rom_backup_access.h"

// The list of the memory blocks that the start-up code fills; the image has it behind the static data.
extern u8 data_020aa880[];
extern u8 data_020aa898[];

struct Unk020aa0a0 data_020aa0a0;

const char *data_020a1c60[3] = {"data_game_us", "data_localize_us", NULL};

#pragma define_section BUILD_INFO_TEXT ".text"                                                                         \
                                       ".bss" abs32 RWX
#pragma section BUILD_INFO_TEXT begin

BuildInfoLayout BuildInfo = {
    data_020aa880,
    data_020aa898,
    &data_020aa0a0,
    &data_020aa0a0,
    (void *) 0x020d00c0,
    NULL,
    0x04027539,
    0xdec00621,
    0x2106c0de,
    "[SDK+NINTENDO:BACKUP]",
    "[SDK+NINTENDO:DWC-DL3.1.30006.20090131.2235_DWC-DL_3_1_PLUS6]",
    "[SDK+NINTENDO:WiFi2.1.30003.0709200229]",
    "[SDK+UBIQUITOUS:CPS]",
    "[SDK+UBIQUITOUS:SSL]",
};

#pragma section BUILD_INFO_TEXT end

int main(void) {
    if (!(data_020aa0a0.mUnk_04 & 1)) {
        data_020aa0a0.mUnk_00 = &data_020ab588;
        data_020aa0a0.mUnk_04 |= 1;
    }
    func_02000d1c();
    data_020aa0a0.mUnk_00->InitSystem(&data_020aa0a0.mUnk_08);
    func_0200113c(0);
    data_020aa0a0.mUnk_00->func_0200dc38(func_0203dee0, 0);
    data_020aa0a0.mUnk_00->func_0200dc5c(func_0203d9bc);
    func_0205f0d0(data_020bd36c);
    func_0200113c(2);
    data_020bd32c.func_0205bd10();
    for (;;) {
        data_020aa0a0.mUnk_00->func_0200dc70();
    }
}

void func_02000d1c(void) {
    data_020aa0a0.mUnk_08.mUnk_00 = 0xb9000;
    data_020aa0a0.mUnk_08.mUnk_04 = 0x18000;
    data_020aa0a0.mUnk_08.mUnk_08 = 3;
    data_020aa0a0.mUnk_08.mUnk_0c = data_020a1c60;
    data_020aa0a0.mUnk_08.mUnk_10 = (u8 *) "data";
}
