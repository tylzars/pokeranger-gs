#include "unk_plain_types.h"
#include "ov028/code_020d1b80_ov028.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020dab74.h"
#include "ov028/code_020db7a4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_0207331c.h"
#include "ov028/code_020dc33c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02006ae4.h"
#include "ov028/code_020d7418.h"
#include "unk_virtuals.h"
#include "code_0207df7c.h"
#include "ov002/code_020d1cec.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "gx_inlines.h"

typedef s32 (*FN)(...);

extern "C" char SDK_OVERLAY_OV000_ID[];

void *CDemoContext::func_v0(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov028_020dddd4;
        case 2:
            return &data_ov028_020dddec;
        case 3:
            return &data_ov028_020de848;
        case 4:
            return &data_ov028_020eca6c;
        case 5:
            return &data_ov028_020eca8c;
        case 6:
            return &data_ov028_020ecaa4;
        case 7:
            return &data_ov028_020ecd94;
        case 8:
            return &data_ov028_020ecdac;
        case 9:
            return &data_ov028_020ecdcc;
    }
    return 0;
}

void func_ov028_020d27fc(CDemoContext *a0, void *a1) {
    func_ov028_020d2838((s32) a0);
    MI_CpuCopy8(a1, a0->mUnk_674, GetStringLength(a1));
    a0->mUnk_1cc = a0->mUnk_1cc | 2;
}

void func_ov028_020d2838(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x674), 0, 0x20);
}
