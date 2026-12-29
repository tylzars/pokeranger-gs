#include "Sky/Upper/SkyControls.h"
#include "background_screen_and_character_addresses.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "Sky/Script/SkySyscalls.h"
#include "Menu/MenuManager.h"
#include "gx_inlines.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "text_colors.h"

SkyControls::SkyControls() {
    mFlags = 0;
    mFieldIndex = -1;
    mReleaseTimer = 0;
}

SkyControls::~SkyControls() {}

void SkyControls::ResetWrapper() {
    Reset();
}

void SkyControls::Reset() {
    mFlags = 0;
    mFieldIndex = -1;
    mReleaseTimer = 0;
}

void NopSkyControls(SkyControls *controls) {}

void SkyControls::Load(s32 parts, CActorDataManage *dataManage) {
    s32 enableFlags;
    ActorData *descentData;
    ActorData *steerButtonData;

    enableFlags = parts | SKY_CONTROL_PART_LOADED | SKY_CONTROL_PART_INPUT;
    mEnableFlags = enableFlags;
    if ((enableFlags & SKY_CONTROL_PART_DESCENT) != 0) {
        descentData = dataManage->FindOrLoadData(FILE_SKY_DESCENT_BUTTON_ACTOR, -1,
                                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
        mDescentButton.SetData(descentData, NULL);
        mDescentButton.mUsesFixedSortKey = TRUE;
        mDescentButton.mFixedSortKey = 0x2000;
        mDescentButton.SetPositionXY(0x74000, 0xc0000);
        mDescentButton.SetAnim(SKY_DESCENT_BUTTON_ANIM_IDLE, 0);
        mDescentButton.Enable();
        mDescentButtonShadow.SetData(descentData, NULL);
        mDescentButtonShadow.mUsesFixedSortKey = TRUE;
        mDescentButtonShadow.mFixedSortKey = 0x2000;
        mDescentButtonShadow.SetPositionXY(0x6c000, 0xc8000);
        mDescentButtonShadow.SetAnim(SKY_DESCENT_BUTTON_ANIM_SHADOW, 0);
        mDescentButtonShadow.mAlpha = 0x10;
        mDescentButtonShadow.Enable();
    }
    if ((mEnableFlags & SKY_CONTROL_PART_STEER) != 0) {
        steerButtonData = dataManage->FindOrLoadData(FILE_SKY_STEER_BUTTON_ACTOR, -1,
                                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
        mLeftSteerButton.SetData(steerButtonData, NULL);
        mLeftSteerButton.mUsesFixedSortKey = TRUE;
        mLeftSteerButton.mFixedSortKey = 0x2000;
        mLeftSteerButton.SetPositionXY(-0x20000, 0x40000);
        mLeftSteerButton.mAlpha = 0x10;
        mLeftSteerButton.SetAnim(SKY_STEER_BUTTON_ANIM_LEFT, 0);
        mLeftSteerButton.mDrawImp.mPolygonId = 4;
        mLeftSteerButton.Enable();
        mRightSteerButton.SetData(steerButtonData, NULL);
        mRightSteerButton.mUsesFixedSortKey = TRUE;
        mRightSteerButton.mFixedSortKey = 0x2000;
        mRightSteerButton.SetPositionXY(0x100000, 0x40000);
        mRightSteerButton.mAlpha = 0x10;
        mRightSteerButton.SetAnim(SKY_STEER_BUTTON_ANIM_RIGHT, 0);
        mRightSteerButton.mDrawImp.mPolygonId = 4;
        mRightSteerButton.Enable();
    }
    if ((mEnableFlags & SKY_CONTROL_PART_MENU) == 0) {
        return;
    }
    mMenuButton.SetData(dataManage->FindOrLoadData(FILE_SKY_MENU_BUTTON_ACTOR, -1,
                                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
                        NULL);
    mMenuButton.mUsesFixedSortKey = TRUE;
    mMenuButton.mFixedSortKey = 0x2000;
    mMenuButton.SetPositionXY(0xde000, 0xc0000);
    mMenuButton.SetAnim(SKY_MENU_BUTTON_ANIM_IDLE, 0);
    mMenuButton.Enable();
}

void SkyControls::Update(s32 frames) {
    s32 flags;
    s32 leftX;
    s32 rightX;
    s32 steerButtonY;
    Vec2 descentGoal;
    Vec2 steerButtonGoal;
    Vec2 menuGoal;

    UpdateInput();
    if ((mEnableFlags & SKY_CONTROL_PART_DESCENT) != 0) {
        descentGoal.mX = 0x74000;
        descentGoal.mY = 0x98000;
        flags = mFlags;
        if ((flags & SKY_CONTROL_CAN_DESCEND) != 0) {
            if (mDescentButton.GetPosition()->mY == 0x98000) {
                mFlags = mFlags | SKY_CONTROL_DESCENT_BUTTON_UP;
            }
        } else {
            mFlags = flags & ~SKY_CONTROL_DESCENT_BUTTON_UP;
            descentGoal.mY = 0xc0000;
        }
        if (mDescentButton.IsMoving() == 0) {
            if (mDescentButton.GetPosition()->mY == 0xc0000) {
                mDescentButton.SetAnim(SKY_DESCENT_BUTTON_ANIM_IDLE, 0);
            }
            if (descentGoal.mY != mDescentButton.GetPosition()->mY) {
                mDescentButton.mMover.StartMoveByFrames(&descentGoal, 5);
                descentGoal.mX = descentGoal.mX - 0x8000;
                descentGoal.mY = descentGoal.mY + 0x8000;
                mDescentButtonShadow.mMover.StartMoveByFrames(&descentGoal, 5);
            }
        }
        mDescentButton.Update(frames);
        mDescentButtonShadow.Update(frames);
    }
    if ((mEnableFlags & SKY_CONTROL_PART_STEER) != 0) {
        leftX = 0;
        mLeftSteerButton.mAlpha = (mFlags & SKY_CONTROL_STEER_LEFT) != 0 ? 0x1f : 0x10;
        mRightSteerButton.mAlpha = (mFlags & SKY_CONTROL_STEER_RIGHT) != 0 ? 0x1f : 0x10;
        rightX = 0xe0000;
        if ((mFlags & SKY_CONTROL_SHOWN) == 0) {
            leftX = rightX - 0x100000;
            rightX = 0x100000;
        }
        if (mLeftSteerButton.IsMoving() == 0) {
            if (leftX != mLeftSteerButton.GetPosition()->mX) {
                steerButtonY = mLeftSteerButton.GetPosition()->mY;
                steerButtonGoal.mX = leftX;
                steerButtonGoal.mY = steerButtonY;
                mLeftSteerButton.mMover.StartMoveByFrames(&steerButtonGoal, 5);
                steerButtonGoal.mX = rightX;
                mRightSteerButton.mMover.StartMoveByFrames(&steerButtonGoal, 5);
            }
        }
        mLeftSteerButton.Update(frames);
        mRightSteerButton.Update(frames);
    }
    if ((mEnableFlags & SKY_CONTROL_PART_MENU) == 0) {
        return;
    }
    menuGoal.mX = 0xde000;
    menuGoal.mY = 0xa7000;
    flags = mFlags;
    if ((flags & SKY_CONTROL_SHOWN) != 0) {
        if (mMenuButton.GetPosition()->mY == 0xa7000) {
            mFlags = mFlags | SKY_CONTROL_MENU_BUTTON_UP;
        }
    } else {
        mFlags = flags & ~SKY_CONTROL_MENU_BUTTON_UP;
        menuGoal.mY = 0xc0000;
    }
    if (mMenuButton.IsMoving() == 0) {
        if (mMenuButton.GetPosition()->mY == 0xc0000) {
            mMenuButton.SetAnim(SKY_MENU_BUTTON_ANIM_IDLE, 0);
        }
        if (menuGoal.mY != mMenuButton.GetPosition()->mY) {
            mMenuButton.mMover.StartMoveByFrames(&menuGoal, 5);
        }
    }
    mMenuButton.Update(frames);
}

void SkyControls::Draw() {
    if ((mEnableFlags & SKY_CONTROL_PART_DESCENT) != 0) {
        mDescentButton.Draw();
        mDescentButtonShadow.Draw();
    }
    if ((mEnableFlags & SKY_CONTROL_PART_STEER) != 0) {
        mLeftSteerButton.Draw();
        mRightSteerButton.Draw();
    }
    if ((mEnableFlags & SKY_CONTROL_PART_MENU) == 0) {
        return;
    }
    mMenuButton.Draw();
}

static inline BOOL IsPointInBounds(s32 x, s32 y, s32 minX, s32 maxX, s32 minY, s32 maxY) {
    if (x >= minX && x < maxX && y >= minY && y < maxY) {
        return TRUE;
    }
    return FALSE;
}

void SkyControls::UpdateInput() {
    if (mFlags & SKY_CONTROL_BUTTON_BUSY) {
        if (--mButtonTimer <= 0) {
            mFlags &= ~SKY_CONTROL_BUTTON_BUSY;
        }
        return;
    }
    CPadKey *padKey = gKeyInput.GetPadKey();
    CTouchPanel *touch = gTouchInput.GetTouchPanel();
    s32 touchPressed;
    u16 pressed = padKey->mPressed & PAD_BUTTON_MASK;
    u16 held = padKey->mDown & PAD_ALL_MASK;
    s32 touchDown;
    s32 touchX;
    s32 touchY;

    touchY = touch->mY << 0xc;
    touchX = touch->mX << 0xc;
    touchDown = touch->mDown;
    if (!(mEnableFlags & SKY_CONTROL_PART_INPUT) || !(mEnableFlags & SKY_CONTROL_PART_LOADED) ||
        (mFlags & (SKY_CONTROL_MENU | SKY_CONTROL_DESCEND))) {
        pressed = 0;
        held = 0;
        touchDown = 0;
    }
    if (touchDown == 1) {
        touchPressed = touch->mPressed;
    } else {
        touchY = 0x100000;
        touchPressed = 0;
        touchX = 0;
    }
    if ((mEnableFlags & SKY_CONTROL_PART_DESCENT) && (mFlags & SKY_CONTROL_CAN_DESCEND) &&
        (mFlags & SKY_CONTROL_DESCENT_BUTTON_UP)) {
        BOOL isDescentPressed = FALSE;
        if (pressed & PAD_KEY_Y) {
            isDescentPressed = TRUE;
        } else if (touch->mPressed != 0 &&
                   IsPointInBounds(touchX, touchY, 0x6c000, 0x94000, 0x98000, 0xc0000) == TRUE) {
            touchY = -FIXED12_UNIT;
            isDescentPressed = TRUE;
        }
        if (isDescentPressed == TRUE) {
            gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
            mDescentButton.SetAnim(SKY_DESCENT_BUTTON_ANIM_PRESSED, 0);
            pressed = 0;
            held = 0;
            touchDown = 0;
            mButtonTimer = 4;
            mFlags |= (SKY_CONTROL_BUTTON_BUSY | SKY_CONTROL_DESCEND);
        }
    }
    if ((mEnableFlags & SKY_CONTROL_PART_MENU) && (mFlags & SKY_CONTROL_MENU_BUTTON_UP)) {
        BOOL isMenuPressed = FALSE;
        if (pressed & PAD_KEY_X) {
            isMenuPressed = TRUE;
        } else if (touch->mPressed != 0 &&
                   IsPointInBounds(touchX, touchY, 0xde000, 0xff000, 0xa7000, 0xbf000) == TRUE) {
            isMenuPressed = TRUE;
        }
        if (isMenuPressed == TRUE) {
            gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
            mMenuButton.SetAnim(SKY_MENU_BUTTON_ANIM_PRESSED, 0);
            pressed = 0;
            held = 0;
            touchDown = 0;
            mButtonTimer = 4;
            mFlags |= (SKY_CONTROL_BUTTON_BUSY | SKY_CONTROL_MENU);
        }
    }
    if (mEnableFlags & SKY_CONTROL_PART_STEER) {
        mFlags &= ~(SKY_CONTROL_STEER_LEFT | SKY_CONTROL_STEER_RIGHT);
        BOOL isKeySteered = FALSE;
        if (held & PAD_KEY_DIRECTION_LEFT) {
            mFlags |= SKY_CONTROL_STEER_LEFT;
            mSteerPercent = 0x32;
            isKeySteered = TRUE;
        } else if (held & PAD_KEY_DIRECTION_RIGHT) {
            mFlags |= SKY_CONTROL_STEER_RIGHT;
            mSteerPercent = 0x32;
            isKeySteered = TRUE;
        }
        if (isKeySteered == FALSE && touchDown != 0) {
            if (IsPointInBounds(touchX, touchY, 0, 0x60000, 0, 0xc0000) == TRUE) {
                mFlags |= SKY_CONTROL_STEER_LEFT;
                mSteerPercent = ((0x60000 - touchX) >> 0xc) * 100 / 0x60;
                if (touchX <= 0x20000 && !(mFlags & SKY_CONTROL_ACCELERATE)) {
                    if (touchPressed != 0) {
                        mReleaseTimer = 0;
                    }
                    touchDown = 0;
                }
            } else if (IsPointInBounds(touchX, touchY, 0xa0000, 0x100000, 0, 0xc0000) == TRUE) {
                mFlags |= SKY_CONTROL_STEER_RIGHT;
                mSteerPercent = ((touchX - 0xa0000) >> 0xc) * 100 / 0x60;
                if (touchX >= 0xe0000 && !(mFlags & SKY_CONTROL_ACCELERATE)) {
                    if (touchPressed != 0) {
                        mReleaseTimer = 0;
                    }
                    touchDown = 0;
                }
            }
        }
    }
    if (mEnableFlags & SKY_CONTROL_PART_ACCELERATE) {
        if ((held & PAD_KEY_B) || touchDown != 0) {
            BOOL isAccelInput = FALSE;
            if (mFlags & SKY_CONTROL_ACCELERATE) {
                if (pressed & PAD_KEY_B) {
                    isAccelInput = TRUE;
                } else if (touchPressed != 0 && IsPointInBounds(touchX, touchY, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    isAccelInput = TRUE;
                }
                if (isAccelInput == TRUE) {
                    if (mEnableFlags & SKY_CONTROL_PART_BOOST) {
                        if (mFlags & SKY_CONTROL_BOOST) {
                            mFlags &= ~SKY_CONTROL_BOOST;
                        } else {
                            mFlags |= SKY_CONTROL_BOOST;
                        }
                    }
                    mReleaseTimer = 0x14;
                }
            } else {
                if (held & PAD_KEY_B) {
                    isAccelInput = TRUE;
                } else if (touchDown != 0 && IsPointInBounds(touchX, touchY, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    isAccelInput = TRUE;
                }
                if (isAccelInput == TRUE) {
                    mFlags |= SKY_CONTROL_ACCELERATE;
                    mReleaseTimer = 0x14;
                }
            }
        } else {
            if (mReleaseTimer != 0) {
                mReleaseTimer--;
            }
            if (mReleaseTimer <= 0) {
                mFlags &= ~(SKY_CONTROL_ACCELERATE | SKY_CONTROL_BOOST);
            }
        }
    }
}

SkyCaption::SkyCaption() {
    mFadeFrameCount = 0;
    mNextCharNo = 1;
}

SkyCaption::~SkyCaption() {}

void ReleaseSkyCaption(SkyCaption *caption) {
    caption->mText.Release();
}

void InitSkyCaption(SkyCaption *caption) {
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xc, TEXT_PALETTE_FILE_GRAY);
    caption->mText.SetupBg(BG_MAIN_3, 5, 1);
    caption->mText.InitBoxes(1);
}

void UpdateSkyCaption(SkyCaption *caption, s32 frames) {
    UpdateSkyCaptionFade(caption);
}

void SkyCaption::StartFade(s32 alpha, s32 frames) {
    if (frames != 0) {
        mFadeFrames = 0;
        mFadeFrameCount = frames;
        mStartAlpha = reg_G2_BLDALPHA & 0x1f;
        mGoalAlpha = alpha;
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1, alpha, 0x1f - alpha);
}

void UpdateSkyCaptionFade(SkyCaption *caption) {
    s32 frames;
    s32 frameCount;
    s32 alpha;
    s32 startAlpha;

    if (caption->mFadeFrameCount == 0) {
        return;
    }
    frames = caption->mFadeFrames + 1;
    caption->mFadeFrames = frames;
    frameCount = caption->mFadeFrameCount;
    if (frames >= frameCount) {
        alpha = caption->mGoalAlpha;
        caption->mFadeFrameCount = 0;
    } else {
        startAlpha = caption->mStartAlpha;
        alpha = startAlpha + frames * (caption->mGoalAlpha - startAlpha) / frameCount;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1, alpha, 0x1f - alpha);
}

static inline s32 GetVisiblePlane() {
    return GX_GetVisiblePlane();
}

void SkyCaption::Print(u32 fileId, s32 messageIndex, s32 x, s32 y) {
    s32 textX;
    const char *text;
    BOOL isCentered;

    textX = x;
    mText.InitBox(0, 0x20, 2, 0, y >> 3, mNextCharNo, 0, 2, 0xc, FONT_FILE_14, 0);
    text = gMessageFiles.GetMessage(fileId, messageIndex);
    isCentered = FALSE;
    if (textX == 0) {
        isCentered = TRUE;
        textX = 0x80;
    }
    mText.PrintText(0, textX, y & 7, TEXT_GRAY_COLOR_DARK, text, isCentered);
    GX_SetVisiblePlane(GetVisiblePlane() & ~8);
    mNextCharNo = mNextCharNo + 0x40;
}

void ShowSkyCaption(void) {
    CSkyContext *context;
    u32 plane;

    context = gCurrentSkyContext;
    context->mEnableFlags = context->mEnableFlags | SKY_ENABLE_CAPTION;
    plane = GX_GetVisiblePlane();
    GX_SetVisiblePlane(plane | GX_PLANEMASK_BG3);
}

void HideSkyCaption(void) {
    CSkyContext *context;
    u32 plane;

    context = gCurrentSkyContext;
    context->mEnableFlags = context->mEnableFlags & ~SKY_ENABLE_CAPTION;
    plane = GX_GetVisiblePlane();
    GX_SetVisiblePlane(plane & ~GX_PLANEMASK_BG3);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG3, 0x1d, 2);
}
