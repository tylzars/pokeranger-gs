#include "ov004/jb2_menu.h"
#include "types.h"

void func_ov004_02282a74(void);
int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
void func_ov004_02281b5c(void (*callback)(void));
void RequestJb2MenuPaletteRowCopy(void);
void StartMainFadeOut(void);

void UpdateJb2MenuResult(void) {
    switch (func_ov004_0227d4c8()) {
        case 0:
            StartSoundSeq(7);
            func_ov004_02281b5c(StartMainFadeOut);
            break;
        case 1:
            StartSoundSeq(6);
            RequestJb2MenuPaletteRowCopy();
            func_ov004_02281b5c(func_ov004_02282a74);
            break;
    }
}
