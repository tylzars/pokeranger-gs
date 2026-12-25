#include "ov004/code_022835f0.h"
#include "types.h"

int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02283618(void);

void UpdateJb5InfoResult(void) {
    int buttonResult;
    buttonResult = func_ov004_0227d4c8();
    if (buttonResult == 0) {
        StartSoundSeq(7);
        func_ov004_02281b5c(func_ov004_02283618);
    }
}
