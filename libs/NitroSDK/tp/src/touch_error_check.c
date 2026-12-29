#include "touch.h"
#include "tp.h"

u32 TP_CheckError(u32 commandFlgs) {
    return gTouchPanelState.err & commandFlgs;
}
