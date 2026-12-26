#include "ov004/sub_screen_message.h"
#include "ov004/messages.h"
#include "ov004/code_022969a4.h"
#include "ov004/main_menu.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "types.h"
#include "code_020757a8.h"

u8 gSubScreenMessageShown;

void ClearSubScreenMessageShown(void) {
    gSubScreenMessageShown = 0;
}

BOOL ShowSubScreenMessage(u32 index, s32 column, u32 value) {
    struct BgTextCanvas *canvas;
    void *message;

    if (gSubScreenMessageShown != 0) {
        return FALSE;
    }
    LoadFileToVram("char/jtNull.nsc.l", GXS_LoadBG0Scr);
    reg_G2S_DB_BG0OFS = 0x1920000;
    canvas = InitBgTextCanvas(1, 0);
    message = GetMessageEntryAndWriteDigit(gMessages, index, column, value);
    DrawCanvasTextRect(&canvas->mCanvas, 0x14, 0, 0xd8, 0x40, 2, GetLanguageTextFlags(), message);
    RequestBgTextCanvasUpload(canvas);
    gSubScreenMessageShown = 1;
    return TRUE;
}

BOOL HideSubScreenMessage(void) {
    if (gSubScreenMessageShown == 0) {
        return FALSE;
    }
    ReleaseBgTextCanvasOfScreen(1);
    gSubScreenMessageShown = 0;
    return TRUE;
}
