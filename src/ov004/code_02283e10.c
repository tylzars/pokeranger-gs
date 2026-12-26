#include "ov004/code_02283c48.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/selection_objects.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02283e10.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"

void func_ov004_02283e10(void) {
    func_ov004_02283e48();
    func_ov004_0227dc5c(0x1e);
    func_ov004_0227d1c8(0);
    func_ov004_0227e120(1);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02283ec8);
}

void func_ov004_02283e48(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02283ec8(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateLinkMessageFadeIn);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetChildWaitCallback(void *callback);
void LinkMessageResultCallback(int callbackResult);
void func_ov004_02283f2c(void);

void UpdateLinkMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0) {
        SetChildWaitCallback(LinkMessageResultCallback);
        func_ov004_02281b5c(func_ov004_02283f2c);
    }
}

void func_ov004_02283f2c(void) {
    func_ov004_02283f3c();
    func_ov004_02283f40();
}

void func_ov004_02283f3c(void) {}

void func_ov004_02283f40(void) {}

void func_ov004_02283f44(void) {
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateLinkMessageRelease));
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void func_ov004_02290b5c(void);
void SetChildWaitCallback(void *callback);
void func_ov004_02283f44(void);
void StartChildWaitStop(void);
u8 gLinkMessageResult;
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
