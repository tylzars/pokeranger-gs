#include "ov004/messages.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227d1c8.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020724c8.h"
#include "ov004/code_0227da14.h"

void ClearSubScreenMessageShown(void) {
    gSubScreenMessageShown = 0;
}

s32 ShowSubScreenMessage(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_02296dfc *v1;
    u16 *v2;

    if (gSubScreenMessageShown != 0) {
        return 0;
    }
    LoadFileToVram("char/jtNull.nsc.l", GXS_LoadBG0Scr);
    reg_G2S_DB_BG0OFS = 0x1920000;
    v1 = InitBgTextCanvas(1, 0);
    v2 = (u16 *) GetMessageEntryAndWriteDigit(gMessages, a0, a1, a2);
    DrawCanvasTextRect(v1, 0x14, 0, 0xd8, 0x40, 2, GetLanguageTextFlags(), v2);
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) v1);
    gSubScreenMessageShown = 1;
    return 1;
}

u8 gSubScreenMessageShown;
void ReleaseBgTextCanvasOfScreen(u32 index);

BOOL HideSubScreenMessage(void) {
    if (gSubScreenMessageShown == 0) {
        return 0;
    }
    ReleaseBgTextCanvasOfScreen(1);
    gSubScreenMessageShown = 0;
    return 1;
}
