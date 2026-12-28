#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_0204ac88.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f88ac.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

s32 CCommuPlayerControl::UpdateMovement(CFieldContext *context) {
    return CFieldPlayerControl::UpdateMovement(context);
}

u16 CCommuPlayerControl::GetWantedKeys(u16 keys) {
    return keys & 0xf0;
}

u16 CCommuPlayerControl::OnKeyPressed(CFieldContext *context, u16 keys) {
    return 0;
}

s32 CCommuPlayerControl::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    return 0;
}

s32 CCommuPlayerControl::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    return 0;
}
