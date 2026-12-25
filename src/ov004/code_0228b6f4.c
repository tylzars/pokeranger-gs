#include "ov004/code_0228b6f4.h"
#include "types.h"

BOOL func_ov004_0229254c(void);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0228b71c(void);
void StartRecordSavedFadeOut(void);
void func_ov004_0228b720(void);

void UpdateRecordSaved(void) {
    int messageOpen;
    func_ov004_0228b71c();
    func_ov004_0228b720();
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        func_ov004_02281b5c(StartRecordSavedFadeOut);
    }
}
