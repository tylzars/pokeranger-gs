#pragma once

#include "System/types.h"
#include "Field/Map/MapPlacementDataLayerEventRect.h"

class MenuManager;
struct SignSceneDataBase;
// CommuMessageBar.mFlags
#define COMMU_MESSAGE_BAR_REQUESTED 1
#define COMMU_MESSAGE_BAR_SHOWN 2
#define COMMU_MESSAGE_BAR_MOVING 4
// set when the status text is printed
#define COMMU_MESSAGE_BAR_STATUS_PRINTED 8
#define COMMU_MESSAGE_BAR_HAS_ICON 0x10
#define COMMU_MESSAGE_BAR_STATUS_TEXT 0x20
// the status text goes with the icon of the target pokemon
#define COMMU_MESSAGE_BAR_STATUS_HAS_ICON 0x40
#define COMMU_MESSAGE_BAR_ALERT 0x80
// Prints one line of text into a menu label and slides it on and off the screen.
class CommuMessageBar {
public:
    CommuMessageBar();
    ~CommuMessageBar();
    void Init(class MenuManager *menuManager, class CCommuDataManager *commuDataManager);
    void Update();
    void ArrangeText();
    void FormatQuestText(char *out, s32 targetKind, s32 targetPokemonId, s32 count);
    void UpdateStatusText();
    void UpdateSlideOut();
    void UpdateSlideIn();
    void RequestMessage(s32 messageIndex);
    void PrintText(const void *text);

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

// SignSceneData.mSignIndex; 0 to 3 are the PLAYER_RIDE_ kinds
#define SIGN_INDEX_HO_OH 5
// the sign that adds a partner
#define SIGN_INDEX_PARTNER_ADD 24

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
    struct SignSceneDataBase *SetSignIndex(s32 signIndex);
    void SetCaptureBgIndex(s32 bgIndex);
    void SetSignScore(s32 score);
    s32 GetCaptureBgIndex();
};

extern SignSceneData gSignSceneData;

class CCommuFieldUpperMap : public CFieldUpperMap {
public:
    CCommuFieldUpperMap();
    virtual ~CCommuFieldUpperMap();
    virtual void ScrollAndCopyView(s32 centerX, s32 centerY);
    virtual void ScrollAndCopyNewTiles(s32 centerX, s32 centerY);
    virtual void LoadScreenFile(s32 fileId);

    /* 28cc */ struct BgFiles mUnusedBgFiles;
    /* 2924 */ s32 mUnused2924;
    /* 2928 */ u8 pad_2928[0x4];
};
