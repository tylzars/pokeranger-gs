#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "command_table_release.h"

struct GameSystemSetup;
class CHeap;
class CPadKey;
class CTouchPanelDirect;
// Updates before a held key or pen repeats, and between repeats.
#define INPUT_REPEAT_DELAY 0x18
#define INPUT_REPEAT_INTERVAL 4
class CPadKeyEmulator;

class CPadKey {
public:
    void Init();
    CPadKey();
    virtual ~CPadKey();
    virtual void Reset();
    virtual s32 ReadKeys();
    s16 *Update();
    inline u16 GetPressedKeys(u16 keys) {
        return mPressed & keys;
    }
    inline u16 GetRepeatedKeys(u16 keys) {
        return mRepeat & keys;
    }

    /* 04 */ u16 mDown;
    /* 06 */ u16 mPressed;
    /* 08 */ u16 mReleased;
    /* 0a */ u16 mRepeat;
    /* 0c */ u8 mRepeatDelay;
    /* 0d */ u8 mRepeatInterval;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mRepeatTimers[0x10];
};

struct GameSystemParams {
    GameSystemParams() : mFirstHeapSize(0x20000), mSecondHeapSize(0x20000), mArchiveCount(0), mArchiveNames(0) {}

    /* 00 */ s32 mFirstHeapSize;
    /* 04 */ s32 mSecondHeapSize;
    /* 08 */ s32 mArchiveCount;
    /* 0c */ const char **mArchiveNames;
    /* 10 */ u8 *mArchiveDir;
};

struct GameSystemSetup {
    /* 00 */ class CGameSystem *mGameSystem;
    /* 04 */ s32 mInitFlags;
    /* 08 */ struct GameSystemParams mParams;
};

class CHeap {
public:
    CHeap();
    ~CHeap();
    BOOL Release();
    virtual s32 Create(u8 *buffer, s32 size);
    virtual void *Alloc(s32 size, s32 alignment);
    BOOL Free(void *block);
    BOOL Contains(void *block);
    s32 NopHeap();
    s32 GetFreeSize();
    s32 SetGroupId(s32 groupId);

    /* 4 */ NNSiFndHeapHead *mHeapHandle;
    /* 8 */ s32 mInitialFreeSize;
};

class CPadKeyEmulator : public CPadKey {
public:
    CPadKeyEmulator();
    virtual ~CPadKeyEmulator();
    virtual void Reset();
    virtual s32 ReadKeys();

    /* 30 */ u16 mKeys;
    /* 32 */ u8 pad_32[0x2];
};

class CHeapP : public CHeap {
public:
    virtual s32 Create(u8 *buffer, s32 size);
    virtual void *Alloc(s32 size, s32 alignment);
};

struct HeapSet {
    HeapSet() : mCurrentIndex(-1) {
        mHeaps[0] = &mFirstHeap;
    }
    ~HeapSet() {}
    BOOL SetCurrent(s32 index);
    BOOL ReleaseHeap(s32 index);
    BOOL CreateHeap(s32 index, s32 buffer, s32 size);
    s32 NopAllHeaps();
    void NopHeapSet(s32 unused);
    s32 GetFreeSize(s32 index);
    CHeap *GetHeap(s32 index);
    void *Alloc(s32 size, s32 alignment);
    BOOL Free(void *block);
    void SetHeap(s32 index, class CHeap *heap);
    void *AllocFromHeap(s32 index, s32 size, s32 alignment);

    /* 00 */ CHeap *mHeaps[4];
    /* 10 */ CHeap mFirstHeap;
    /* 1c */ s32 mCurrentIndex;
};

extern const char *gArchiveNames[3];
extern struct GameSystemSetup gGameSystemSetup;
extern struct HeapSet gHeaps;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
s32 NitroStartUp(s32 argument);
const void *OSi_ReferSymbol(const void *symbol);
#ifdef __cplusplus
}
#endif
void InitGameSystemParams(void);
void SetCurrentHeap(s32 index);
s32 GetCurrentHeap(void);
void *operator new(unsigned long size);
void *operator new[](unsigned long size);
void operator delete(void *block) throw();
void operator delete[](void *memory) throw();

extern u8 gStationedParamDataManage[];

#ifdef __cplusplus
extern "C" {
#endif
void FreeMemory(void *block);
#ifdef __cplusplus
}
#endif

extern CTouchPanelDirect *gTouchPanelDirect;
extern const s32 gRangerNetButtonPositions[];
// The list of the blocks do_autoload copies and clears; the image has it behind the static data.
extern u8 gAutoloadList[];
extern u8 gAutoloadListEnd[];
