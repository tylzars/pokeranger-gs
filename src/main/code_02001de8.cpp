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

CIrqControl gIrqControl;

CIrqControl::CIrqControl() {}

CIrqControl::~CIrqControl() {}

void CIrqControl::Init() {
    u16 oldIme = reg_OS_IME;
    reg_OS_IME = 1;
    SetVBlankHandler(NULL);
    SetHBlankHandler(NULL);
}

void CIrqControl::SetVBlankHandler(void (*handler)(void)) {
    if (handler != NULL) {
        OS_SetIrqFunction(1, handler);
    } else {
        OS_SetIrqFunction(1, SetVBlankIntrFlag);
    }
    OS_EnableIrqMask(1);
    GX_VBlankIntr(1);
}

void CIrqControl::SetHBlankHandler(void (*handler)(void)) {
    if (handler != NULL) {
        OS_SetIrqFunction(2, handler);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        return;
    }
    OS_SetIrqFunction(2, SetHBlankIntrFlag);
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
}

void SetVBlankIntrFlag(void) {
    (*(struct DtcmIrqFlags *) &SDK_AUTOLOAD_DTCM_START).mIrqFlags =
        (*(struct DtcmIrqFlags *) &SDK_AUTOLOAD_DTCM_START).mIrqFlags | 1;
}

void SetHBlankIntrFlag(void) {
    (*(struct DtcmIrqFlags *) &SDK_AUTOLOAD_DTCM_START).mIrqFlags =
        (*(struct DtcmIrqFlags *) &SDK_AUTOLOAD_DTCM_START).mIrqFlags | 2;
}
