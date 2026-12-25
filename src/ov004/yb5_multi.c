#include "ov004/yb5_multi.h"
#include "types.h"

void StartSoundSeq(u32 index);
extern u8 gYb5MultiShowNext;
int GetMessageBoxResult(void);
void func_ov004_02281b5c(void (*callback)(void));
void CloseMessageBox(void);
void func_ov004_02282ffc(void);

void UpdateYb5MultiMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            StartSoundSeq(0xe);
            gYb5MultiShowNext = 1;
            break;
        case 0:
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02282ffc);
}
