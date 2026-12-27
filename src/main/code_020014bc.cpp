#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"

static inline void ClearPoints_inline(UnkU16x2 *d) {
    UnkU16x2 t __attribute__((aligned(4)));
    UnkU16x2 *p = &t;
    p->mUnk_00 = 0;
    p->mUnk_02 = 0;
    *d = t;
}

CTouchPanel::CTouchPanel() {
    ClearPoints_inline(&mPos);
    ClearPoints_inline(&mLastPos);
    mRepeatDelay = INPUT_REPEAT_DELAY;
    mRepeatInterval = INPUT_REPEAT_INTERVAL;
    ClearPoints(-1);
    mReadIndex = 0;
    s32 j = 0;
    do {
        mPointCounts[j] = 0;
        s32 i = 0;
        do {
            ClearPoints_inline(&mPoints[j][i]);
        } while (++i < 4);
    } while (++j < 2);
    mIsIgnoring = 0;
    mIgnoreTimer = 0;
}

CTouchPanel::~CTouchPanel() {}

void CTouchPanel::Update() {
    CTouchPanel *a0 = this;
    s32 v2;
    s32 v1;
    s32 v6;
    s32 v7;
    TPData sp0;

    if (a0->ReadSample(&sp0) == 0) {
        return;
    }
    v1 = a0->mDown;
    v2 = sp0.touch & 0xff;
    if (a0->mIsIgnoring) {
        if (v2 != 0 && a0->mIgnoreTimer != 0) {
            if (a0->mIgnoreTimer > 0) {
                a0->mIgnoreTimer = a0->mIgnoreTimer - 1;
            }
            return;
        }
        a0->mIsIgnoring = 0;
        a0->mIgnoreTimer = 0;
    }
    if (a0->mHeldSinceReset) {
        a0->mHeldSinceReset = v2 != 0;
    }
    v6 = v2 ^ v1;
    a0->mDown = v2;
    a0->mPressed = v2 & v6;
    a0->mReleased = v1 & v6;
    a0->mRepeat = 0;
    if (a0->mPressed != 0) {
        a0->mRepeatTimer = a0->mRepeatDelay;
        a0->mRepeat = sp0.touch;
    } else if (a0->mDown != 0 && (a0->mRepeatTimer = a0->mRepeatTimer - 1) == 0) {
        a0->mRepeatTimer = a0->mRepeatInterval;
        a0->mRepeat = sp0.touch;
    }
    if (sp0.touch != 0) {
        a0->mX = sp0.x;
        a0->mY = sp0.y;
        v7 = sp0.validity;
        if (v7 == 0) {
            a0->mLastX = sp0.x;
            a0->mLastY = sp0.y;
            return;
        }
        switch (v7) {
            case TOUCH_VALIDITY_INVALID_X:
                a0->mX = a0->mLastX;
                break;
            case TOUCH_VALIDITY_INVALID_Y:
                a0->mY = a0->mLastY;
                break;
            case TOUCH_VALIDITY_INVALID:
                a0->mX = a0->mLastX;
                a0->mY = a0->mLastY;
                break;
        }
        if (a0->mPressed == 0) {
            return;
        }
        a0->mPressed = 0;
        a0->mDown = 0;
        a0->mRepeat = 0;
        return;
    }
    a0->mX = a0->mLastX;
    a0->mY = a0->mLastY;
}

void CTouchPanel::ClearPoints(s32 index) {
    switch (index) {
        case 0:
        case 1:
            mPointCounts[index] = 0;
            s32 i = 0;
            do {
                ClearPoints_inline(&mPoints[index][i]);
            } while (++i < 4);
            break;
        default:
            mReadIndex = 0;
            s32 j = 0;
            do {
                mPointCounts[j] = 0;
                s32 i = 0;
                do {
                    ClearPoints_inline(&mPoints[j][i]);
                } while (++i < 4);
            } while (++j < 2);
            break;
    }
}

void CTouchPanel::Reset(s32 ignoreFrames) {
    ClearPoints_inline(&mPos);
    ClearPoints_inline(&mLastPos);
    mPressed = 0;
    mDown = 0;
    mReleased = 0;
    mRepeat = 0;
    mRepeatTimer = 0;
    mRepeatDelay = INPUT_REPEAT_DELAY;
    mRepeatInterval = INPUT_REPEAT_INTERVAL;
    mIsIgnoring = 1;
    mHeldSinceReset = 1;
    mIgnoreTimer = ignoreFrames;
}

CTouchPanelDirect::CTouchPanelDirect() {
    gTouchPanelDirect = this;
    mIsAutoSampling = 0;
    mUnused90 = 0;
    mPointsWritten = 0;
}

CTouchPanelDirect::~CTouchPanelDirect() {
    StopAutoSampling();
    gTouchPanelDirect = NULL;
}

s32 CTouchPanelDirect::ReadSample(TPData *sample) {
    CTouchPanelDirect *self = this;
    TPData *raw __attribute__((aligned(4)));
    s32 index;
    TPData rawPoint;

    if (self->mIsAutoSampling == 0) {
        if (PM_GetLCDPower() == 1) {
            raw = &rawPoint;
            raw->x = 0;
            raw->y = 0;
            raw->touch = 0;
            raw->validity = 0;
            do {
                TP_RequestSamplingAsync();
            } while (TP_WaitRawResult(raw) != 0);
            TP_GetCalibratedPoint(sample, &rawPoint);
        } else {
            sample->x = 0;
            sample->y = 0;
            sample->touch = 0;
            sample->validity = TOUCH_VALIDITY_INVALID;
        }
    } else {
        sample->x = 0;
        sample->y = 0;
        sample->validity = 0;
        sample->touch = 0;
        self->mReadIndex = self->mReadIndex ^ 1;
        if (self->mPointsWritten != 0 && PM_GetLCDPower() == 1) {
            index = self->mReadIndex;
            if (self->mPointCounts[index] != 0) {
                sample->x = self->mPoints[index][0].mUnk_00;
                sample->y = self->mPoints[self->mReadIndex][0].mUnk_02;
                sample->validity = 0;
                sample->touch = 1;
            }
        } else {
            sample->validity = TOUCH_VALIDITY_INVALID;
            self->mPointCounts[self->mReadIndex] = 0;
        }
        self->mPointsWritten = 0;
    }
    return 1;
}

void CTouchPanelDirect::StartAutoSampling() {
    if (mIsAutoSampling != 1) {
        TP_RequestAutoSamplingStartAsync(0, 4, &mSampleX, 9);
        TP_WaitBusy(2);
        TP_CheckError(2);
    }
    mIsAutoSampling = 1;
}

BOOL CTouchPanelDirect::StopAutoSampling() {
    if (mIsAutoSampling == 1) {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(4);
        TP_CheckError(4);
    }
    mIsAutoSampling = 0;
    return TRUE;
}

void UpdateTouchPoints(void) {
    CTouchPanelDirect *panel;
    UnkU16x2 *points;
    s32 pointCount;
    s32 i;
    s32 latestIndex;
    s32 writeIndex;
    s16 sampleIndex;
    TPData *rawPoint;
    TPData point;

    panel = gTouchPanelDirect;
    if (gTouchPanelDirect == NULL) {
        return;
    }
    if (panel->mIsAutoSampling != 1) {
        return;
    }
    writeIndex = panel->mReadIndex ^ 1;
    if (panel->mPointsWritten == 0) {
        panel->ClearPoints(writeIndex);
    }
    latestIndex = TP_GetLatestIndexInAuto();
    pointCount = 0;
    points = panel->mPoints[writeIndex];
    for (i = 0; i < 4; i++) {
        sampleIndex = latestIndex - i;
        if (sampleIndex < 0) {
            sampleIndex += 9;
        }
        rawPoint = (TPData *) ((u8 *) panel + 0x42 + (sampleIndex << 3));
        if (rawPoint->validity == 0 && rawPoint->touch != 0) {
            TP_GetCalibratedPoint(&point, rawPoint);
            pointCount++;
            points->mUnk_00 = point.x;
            points->mUnk_02 = point.y;
            points++;
        }
    }
    panel->mPointCounts[writeIndex] = pointCount;
    panel->mPointsWritten = 1;
}

CTouchPanelEmulator::CTouchPanelEmulator() {}

CTouchPanelEmulator::~CTouchPanelEmulator() {}

s32 CTouchPanelEmulator::ReadSample(TPData *sample) {
    CTouchPanelEmulator *self = this;
    sample->x = self->mSampleX;
    sample->y = self->mSampleY;
    sample->touch = self->mSampleTouch;
    sample->validity = self->mSampleValidity;
    return 1;
}

s32 CTouchPanelNone::ReadSample(TPData *sample) {
    return 0;
}

TouchInput::TouchInput() : mSourceKind(TOUCH_SOURCE_DIRECT) {}

TouchInput::~TouchInput() {}

void TouchInput::Init(s32 useAutoSampling) {
    TPCalibrateParam calibrateParam;

    TP_Init();
    if (TP_GetUserInfo(&calibrateParam) == 0) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(&calibrateParam);
    if (useAutoSampling != 0) {
        mDirect.StartAutoSampling();
    }
    mDirect.Reset(-1);
}

void TouchInput::Update() {
    CTouchPanel *direct = &mDirect;
    CTouchPanel *emulator = &mEmulator;
    CTouchPanel *none = &mNone;

    direct->Update();
    emulator->Update();
    none->Update();
}

CTouchPanel *TouchInput::GetTouchPanel() {
    switch (mSourceKind) {
        case TOUCH_SOURCE_DIRECT:
            return &mDirect;
        default:
            return &mDirect;
        case TOUCH_SOURCE_EMULATOR:
            return &mEmulator;
        case TOUCH_SOURCE_NONE:
            return &mNone;
    }
}

CTouchPanelDirect *gTouchPanelDirect;

TouchInput gTouchInput;
