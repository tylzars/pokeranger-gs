#include "code_0207f8f4.h"

extern TPWork gTouchPanelState;

u32 TP_CheckError(u32 commandFlgs) {
    return gTouchPanelState.err & commandFlgs;
}
