#include "code_0207f8f4.h"

extern TPWork gTouchPanelState;

u32 TP_CheckError(u32 a0) {
    return gTouchPanelState.err & a0;
}
