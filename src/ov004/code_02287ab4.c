#include "ov004/edit.h"
#include "ov004/code_0228756c.h"
#include "ov004/code_02287ab4.h"
#include "types.h"

void func_ov004_02287b10(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void func_ov004_02281b5c(void (*callback)(void));
void CloseMessageBox(void);
extern struct Edit *gEdit;

void UpdateEditMessageResult(void) {
    gEdit->mResult = GetMessageBoxResult();
    switch (gEdit->mResult) {
        case EDIT_RESULT_CANCELED:
            StartSoundSeq(7);
            break;
        case EDIT_RESULT_CONFIRMED:
            StartSoundSeq(0xe);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02287b10);
}
