#include "ov004/record_saved.h"

void func_ov004_0228b650(void);
void LoadHlSetScr(void);
void LoadRecordSavedFilesAndSetBgCnt(void);
void func_ov004_02281b5c(void (*callback)(void));
void WriteApWorkCopy(void);

void SetupRecordSaved(void) {
    LoadRecordSavedFilesAndSetBgCnt();
    LoadHlSetScr();
    WriteApWorkCopy();
    func_ov004_02281b5c(func_ov004_0228b650);
}
