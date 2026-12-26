#include "main/code_02001de8.h"
#include "main/code_0200191c.h"
#include "registers.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_0207f908.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"

CIrqControl gEventFlags;

CIrqControl::CIrqControl() {}

CIrqControl::~CIrqControl() {}

void CIrqControl::func_02001e10() {
    u16 r6old = reg_OS_IME;
    reg_OS_IME = 1;
    func_02001e44(0);
    func_02001e7c(0);
}

void CIrqControl::func_02001e44(void (*a1)(void)) {
    if (a1 != 0) {
        OS_SetIrqFunction(1, a1);
    } else {
        OS_SetIrqFunction(1, func_02001ec4);
    }
    OS_EnableIrqMask(1);
    GX_VBlankIntr(1);
}

void CIrqControl::func_02001e7c(void (*a1)(void)) {
    if (a1 != 0) {
        OS_SetIrqFunction(2, a1);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        return;
    }
    OS_SetIrqFunction(2, func_02001ee0);
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
}

void func_02001ec4(void) {
    (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 1;
}

void func_02001ee0(void) {
    (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 2;
}

