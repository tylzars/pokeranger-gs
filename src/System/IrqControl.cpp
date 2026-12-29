#include "System/IrqControl.h"
#include "System/BinaryFileLoadManage.h"
#include "interrupt_wait_handlers.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "display_and_blank_interrupts.h"
#include "os_interrupt.h"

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
