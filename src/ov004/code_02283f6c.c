#include "ov004/code_02283f6c.h"
#include "types.h"

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void func_ov004_02290b5c(void);
void func_ov004_02281b5c(void (*callback)(void));
void SetChildWaitCallback(void *callback);
void func_ov004_02283f44(void);
void StartChildWaitStop(void);
extern u8 gLinkMessageResult;
void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
void func_ov004_022849f8(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02281b6c(u32 first, u32 second);
void func_ov004_02284088(void);
void func_ov004_02284810(void);
void func_ov004_02296e60(u32 index);
void ReleaseLinkLevel(void);

void UpdateLinkMessageRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((queryResult == 0) && (queryResult = IsChildWaitSessionReleased(), queryResult != 0)) {
        ReleaseLinkLevel();
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        if (gLinkMessageResult == 0) {
            func_ov004_02281b5c(func_ov004_022849f8);
            return;
        }
        if (gLinkMessageResult == 2) {
            func_ov004_02281b5c(func_ov004_02284810);
            return;
        }
        func_ov004_02281b5c(func_ov004_02284088);
    }
}

void LinkMessageResultCallback(int callbackResult) {
    if (callbackResult == 2) {
        func_ov004_02290b5c();
        gLinkMessageResult = 1;
        StopSoundSeq();
        StartSoundSeq(0x10);
    } else if (callbackResult == 3) {
        gLinkMessageResult = 2;
        StopSoundSeq();
        StartSoundSeq(0x12);
    } else {
        gLinkMessageResult = 0;
        StopSoundSeq();
        StartSoundSeq(0x12);
    }
    SetChildWaitCallback(NULL);
    StartChildWaitStop();
    func_ov004_02281b5c(func_ov004_02283f44);
}
