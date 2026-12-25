#include "ov004/yb5_multi_next_setup.h"
#include "types.h"

void func_ov004_0227d4dc(s32 result);
BOOL AreKeysPressed(u32 keys);

s32 UpdateJb5InfoInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(2);
    if (allKeysPressed != 0) {
        func_ov004_0227d4dc(0);
    }
}
