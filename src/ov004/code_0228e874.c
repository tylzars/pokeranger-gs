#include "ov004/code_0228e874.h"
#include "ov004/code_02291e28.h"
#include "types.h"

void func_ov004_0228e938(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void func_ov004_02281b5c(void (*callback)(void));
void CloseMessageBox(void);
void UpdateConnectMessageClose(void);
void func_ov004_0228e93c(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281bbc(s32 *first, s32 *second);

void UpdateConnectMessageFadeIn(void) {
    ConnectMessageIds messageIds = {{43, 43, 73}};
    s32 secondaryPairSecond;
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        func_ov004_02281bbc(NULL, &secondaryPairSecond);
        func_ov004_022921c8(messageIds.mMessageIndices[secondaryPairSecond], 1, 1, -1, 0);
        func_ov004_02281b5c(UpdateConnectMessage);
    }
}

void UpdateConnectMessage(void) {
    int messageAnswer;
    func_ov004_0228e938();
    func_ov004_0228e93c();
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(6);
        CloseMessageBox();
        StartSoundSeq(6);
        func_ov004_02281b5c(UpdateConnectMessageClose);
    }
}
