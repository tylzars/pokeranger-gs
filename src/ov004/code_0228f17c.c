#include "ov004/code_0228f17c.h"
#include "types.h"

void StopSoundSeq(void);
int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
extern u8 gUsbExitKind;
void func_ov004_0228f1c8(void);
void func_ov004_02281b5c(void (*callback)(void));

void UpdateUsbResult(void) {
    int buttonResult;
    if ((gUsbExitKind == 0) && (buttonResult = func_ov004_0227d4c8(), buttonResult == 0)) {
        gUsbExitKind = 2;
        StopSoundSeq();
        StartSoundSeq(7);
        func_ov004_02281b5c(func_ov004_0228f1c8);
    }
}
