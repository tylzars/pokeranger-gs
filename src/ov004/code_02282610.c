#include "ov004/code_02282610.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
u32 func_ov004_02281bf4(void);
void func_ov004_0228cba4(void);
void func_ov004_022826c0(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void StartMainFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 2, 0x14);
    StartBlendBrightnessFade(2, 0, 2, 0x14);
    func_ov004_02281b5c(SelectFirstScreenByMode);
}

void SelectFirstScreenByMode(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        switch (func_ov004_02281bf4()) {
            case 0:
                func_ov004_02281b6c(0, 1);
                func_ov004_02281b5c(func_ov004_022826c0);
                break;
            case 1:
                func_ov004_02281b6c(1, 1);
                func_ov004_02281b5c(func_ov004_0228cba4);
                break;
        }
    }
}
