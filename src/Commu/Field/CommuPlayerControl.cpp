#include "Commu/Field/CommuContextWarpPoints.h"
#include "System/registers.h"

s32 CCommuPlayerControl::UpdateMovement(CFieldContext *context) {
    return CFieldPlayerControl::UpdateMovement(context);
}

u16 CCommuPlayerControl::GetWantedKeys(u16 keys) {
    return keys & PAD_KEY_DIRECTION_MASK;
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
