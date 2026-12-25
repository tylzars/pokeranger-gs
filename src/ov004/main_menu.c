#include "ov004/main_menu.h"
#include "types.h"

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_022823bc(void);
void func_ov004_02281b5c(void (*callback)(void));

void StartMainFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 0x3f, 0x14);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x14);
    func_ov004_02281b5c(func_ov004_022823bc);
}
