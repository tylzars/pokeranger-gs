#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "main/code_02001000.h"
#include "main/code_0201071c.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_02053fac.h"
#include "main/code_0200da64.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

CTouchEmulation::CTouchEmulation() {}

void CTouchEmulation::Update(s32 frames) {
    TPData *sample;
    s32 flags;
    u32 coordinate;

    CTutorialObject::Update(frames);
    sample = (TPData *) &gTouchInput.mEmulator.mSampleX;
    sample->validity = TOUCH_VALIDITY_INVALID;
    sample->touch = 0;
    flags = mObjectFlags;
    if ((flags & TUTORIAL_OBJECT_FLAG_TOUCHING) == 0) {
        return;
    }
    sample->x = GetPosition()->mX >> 0xc;
    sample->y = GetPosition()->mY >> 0xc;
    coordinate = sample->x;
    if (coordinate >= 0x100 || (coordinate = sample->y) >= 0xc0) {
        return;
    }
    sample->validity = 0;
    sample->touch = 1;
}

void CTutorialObject::ClearTouch() {
    TPData *sample = (TPData *) &gTouchInput.mEmulator.mSampleX;
    s32 validity = TOUCH_VALIDITY_INVALID;
    s32 touch = 0;
    sample->validity = validity;
    sample->touch = touch;
    mObjectFlags = mObjectFlags & ~TUTORIAL_OBJECT_FLAG_TOUCHING;
}

ScriptSyscallFunc gTutorialSyscalls[57] = {(ScriptSyscallFunc) StartTutorialEmulationSyscall,
                                           (ScriptSyscallFunc) StopTutorialEmulationSyscall,
                                           (ScriptSyscallFunc) StartTutorialTouchSyscall,
                                           (ScriptSyscallFunc) StopTutorialTouchSyscall,
                                           (ScriptSyscallFunc) SetTutorialTouchPositionSyscall,
                                           (ScriptSyscallFunc) MoveTutorialTouchByFramesSyscall,
                                           (ScriptSyscallFunc) MoveTutorialTouchBySpeedSyscall,
                                           (ScriptSyscallFunc) MoveTutorialTouchInArcSyscall,
                                           (ScriptSyscallFunc) StopTutorialTouchMoveSyscall,
                                           (ScriptSyscallFunc) IsTutorialTouchMovingSyscall,
                                           (ScriptSyscallFunc) MoveTutorialTouchInCircleSyscall,
                                           (ScriptSyscallFunc) PlaceTutorialActorObjectSyscall,
                                           (ScriptSyscallFunc) ShowTutorialActorObjectSyscall,
                                           (ScriptSyscallFunc) HideTutorialActorObjectSyscall,
                                           (ScriptSyscallFunc) SetTutorialActorObjectAnimSyscall,
                                           (ScriptSyscallFunc) FadeTutorialObjectAlphaSyscall,
                                           (ScriptSyscallFunc) SetTutorialObjectPositionSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectByFramesSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectBySpeedSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectInArcSyscall,
                                           (ScriptSyscallFunc) StopTutorialObjectMoveSyscall,
                                           (ScriptSyscallFunc) IsTutorialObjectMovingSyscall,
                                           (ScriptSyscallFunc) SetTutorialObjectFacingAngleSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectInCircleSyscall,
                                           (ScriptSyscallFunc) PlaceTutorialCellObjectSyscall,
                                           (ScriptSyscallFunc) ShowTutorialCellObjectSyscall,
                                           (ScriptSyscallFunc) HideTutorialCellObjectSyscall,
                                           (ScriptSyscallFunc) SetTutorialCellObjectAnimSyscall,
                                           (ScriptSyscallFunc) SetTutorialObjectPositionTwinSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectByFramesTwinSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectBySpeedTwinSyscall,
                                           (ScriptSyscallFunc) MoveTutorialObjectInArcTwinSyscall,
                                           (ScriptSyscallFunc) StopTutorialObjectMoveTwinSyscall,
                                           (ScriptSyscallFunc) IsTutorialObjectMovingTwinSyscall,
                                           (ScriptSyscallFunc) SetTutorialCharVramOffsetSyscall,
                                           (ScriptSyscallFunc) SetTutorialPaletteVramOffsetSyscall,
                                           (ScriptSyscallFunc) MoveTutorialArcOtherTwinSyscall,
                                           (ScriptSyscallFunc) SetTutorialMessageNameSyscall,
                                           (ScriptSyscallFunc) StartTutorialBottomMessageSyscall,
                                           (ScriptSyscallFunc) StartTutorialBottomTwinSyscall,
                                           (ScriptSyscallFunc) StartTutorialBottomOtherTwinSyscall,
                                           (ScriptSyscallFunc) IsTutorialMessageActiveSyscall,
                                           (ScriptSyscallFunc) CloseTutorialMessageWindowSyscall,
                                           (ScriptSyscallFunc) SetTutorialMessageParamSyscall,
                                           (ScriptSyscallFunc) ForceTutorialCharIntervalSyscall,
                                           (ScriptSyscallFunc) UnforceTutorialCharIntervalSyscall,
                                           (ScriptSyscallFunc) SetTutorialAutoAdvanceSyscall,
                                           (ScriptSyscallFunc) ClearTutorialAutoAdvanceSyscall,
                                           (ScriptSyscallFunc) SetTutorialAutoCloseSyscall,
                                           (ScriptSyscallFunc) ClearTutorialAutoCloseSyscall,
                                           (ScriptSyscallFunc) NopTutorialSyscall50,
                                           (ScriptSyscallFunc) UpdateTutorialChoiceSyscall,
                                           (ScriptSyscallFunc) GetTutorialChoiceSyscall,
                                           (ScriptSyscallFunc) LoadTutorialMessageFileSyscall,
                                           (ScriptSyscallFunc) IsTutorialMessageFileLoadingSyscall,
                                           (ScriptSyscallFunc) StartTutorialMessageSyscall,
                                           0};
