#include "ov004/wh.h"
#include "types.h"
#include "code_02085794.h"

extern WhPrintFunction gWhPrintFunction;
void StartWhResetOrFail(void);
void SetWhErrorCode(s32 errorCode);
extern char gWhEndParentFailedText[37];
BOOL func_ov004_02294074(void);

void EndWhMPCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhErrorCode(event->mResultCode);
        StartWhResetOrFail();
    } else if (func_ov004_02294074() == FALSE) {
        if (gWhPrintFunction != NULL) {
            gWhPrintFunction(0x08000000, gWhEndParentFailedText);
        }
        StartWhResetOrFail();
    }
}
