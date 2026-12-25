#include "ov004/ap_scan_screen.h"
#include "types.h"

void StopSoundSeq(void);
void func_ov004_0227d4dc(s32 result);
BOOL AreKeysPressed(u32 keys);

void UpdateApScanInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(2);
    if (keysPressed != 0) {
        StopSoundSeq();
        func_ov004_0227d4dc(0);
    }
}
