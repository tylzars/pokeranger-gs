#pragma once

#include "types.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

class MenuManager;
struct Unk01ff8050B;
struct SignSceneDataBase;
class CActor;
class CActorIcon;

// Prints one line of text into a menu label and slides it on and off the screen.
class CommuMessageBar {
public:
    CommuMessageBar();
    ~CommuMessageBar();
    void Init(class MenuManager *a1, class CCommuDataManager *a2);
    void Update();
    void ArrangeText();
    void FormatQuestText(char *a1, s32 a2, s32 a3, s32 a4);
    void UpdateStatusText();
    void UpdateSlideOut();
    void UpdateSlideIn();
    void RequestMessage(s32 a1);
    void PrintText(const void *a1);

    /* 00 */ s32 mFlags;
    /* 04 */ class MenuManager *mMenuManager;
    /* 08 */ class CCommuDataManager *mCommuDataManager;
    /* 0c */ char mStatusText[0x40];
    /* 4c */ s32 mHideTimer;
    /* 50 */ s32 mStatusMessageIndex;
    /* 54 */ s32 mRemainingCount;
    /* 58 */ s32 mMessageIndex;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mIconOffsetX;
};

// The values passed to and from the sign scene; the release scene loads the background index too.
struct SignSceneDataBase {
    /* 0 */ s32 mSignIndex;
    /* 4 */ s32 mSignScore;
    /* 8 */ u16 mCaptureBgIndex;
    /* a */ u8 pad_0a[0x2];
};

class SignSceneData : public SignSceneDataBase {
public:
    SignSceneData();
    ~SignSceneData();
    s32 GetSignIndex();
    s32 GetSignScore();
    struct SignSceneDataBase *SetSignIndex(s32 a1);
    void SetCaptureBgIndex(s32 a1);
    void SetSignScore(s32 a1);
    s32 GetCaptureBgIndex();
};

extern SignSceneData gSignSceneData;

class CCommuFieldUpperMap : public CFieldUpperMap {
public:
    CCommuFieldUpperMap();
    virtual ~CCommuFieldUpperMap();
    virtual void ScrollAndCopyView(s32 a1, s32 a2);
    virtual void ScrollAndCopyNewTiles(s32 a1, s32 a2);
    virtual void LoadScreenFile(s32 a1);

    /* 28cc */ struct BgFiles mUnk_28cc;
    /* 2924 */ s32 mUnk_2924;
    /* 2928 */ u8 pad_2928[0x4];
};

