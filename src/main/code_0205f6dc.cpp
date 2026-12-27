#include "unk_plain_types.h"
#include "main/code_0205f6dc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "gx_inlines.h"

void func_0205f6dc(UnkStruct_0205f6c8 *a0) {
    BgControl b28;
    struct BgControlParams b0;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    b28.SetBg(4);
    b0.SetControl_inline();
    b0.mKind = BG_KIND_TEXT;
    b0.mSizeCode = 2;
    b0.mScreenBase = 0;
    b0.mCharBase = 1;
    b0.mColorMode = 0;
    b28.SetControl(&b0);
    b28.SetBg(5);
    b0.SetControl_inline();
    b0.mKind = BG_KIND_TEXT;
    b0.mSizeCode = 2;
    b0.mScreenBase = 1;
    b0.mCharBase = 1;
    b0.mColorMode = 0;
    b28.SetControl(&b0);
    b28.SetBg(6);
    b0.SetControl_inline();
    b0.mKind = BG_KIND_TEXT;
    b0.mSizeCode = 2;
    b0.mScreenBase = 2;
    b0.mCharBase = 1;
    b0.mColorMode = 0;
    b28.SetControl(&b0);
    b28.SetBg(7);
    b0.SetControl_inline();
    b0.mKind = BG_KIND_TEXT;
    b0.mSizeCode = 2;
    b0.mScreenBase = 3;
    b0.mCharBase = 1;
    b0.mColorMode = 0;
    b28.SetControl(&b0);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x19);
}
