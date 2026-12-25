#include "ov004/connect_done.h"
#include "types.h"

void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281bbc(s32 *first, s32 *second);
void StartMainFadeOut(void);
u32 func_ov004_02281bf4(void);
extern u8 gConnectDoneFrames;
void func_ov004_022890c0(void);
BOOL IsMenuPairObjectsNotSlidingOut(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281ba8(u32 third, u32 fourth);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void func_ov004_022826c0(void);
void func_ov004_02296e60(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void StartMenuPairObjectsSlideOut(void);

void StartConnectDoneFadeOut(void) {
    int secondaryPairSecond[1];
    func_ov004_02281bbc(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] != 0) {
        StartMenuPairObjectsSlideOut();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateConnectDoneRelease);
}

void UpdateConnectDoneRelease(void) {
    int queryResult;
    int secondaryPairSecond[1];
    queryResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((queryResult == 0) && (queryResult = IsBlendBrightnessFadeSlotBusy(0), queryResult == 0)) &&
        (queryResult = IsMenuPairObjectsNotSlidingOut(), queryResult != 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(2, 1);
        func_ov004_02281bbc(NULL, secondaryPairSecond);
        if (secondaryPairSecond[0] == 0) {
            func_ov004_02281ba8(0, 0);
            func_ov004_02281b5c(func_ov004_022890c0);
            return;
        }
        func_ov004_02281b5c(func_ov004_022826c0);
    }
}

void UpdateConnectDoneFrames(void) {
    s32 secondaryPairSecond;
    gConnectDoneFrames++;
    if (gConnectDoneFrames >= 0xb4) {
        func_ov004_02281bbc(NULL, &secondaryPairSecond);
        switch (func_ov004_02281bf4()) {
            case 0:
                break;
            case 1:
                if (secondaryPairSecond != 0) {
                    func_ov004_02281b5c(StartMainFadeOut);
                    return;
                }
                break;
        }
        func_ov004_02281b5c(StartConnectDoneFadeOut);
    }
}
