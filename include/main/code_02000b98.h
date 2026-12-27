#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020d0ddc.h"
#include "code_02079c48.h"

struct Unk01ff8050B;
struct Unk02000e68;
struct Unk020a1e78;
struct GameSystemSetup;
class CHeap;
class CPadKey;
class CTouchPanelDirect;
// Updates before a held key or pen repeats, and between repeats.
#define INPUT_REPEAT_DELAY 0x18
#define INPUT_REPEAT_INTERVAL 4
class CPadKeyEmulator;

struct Unk01ff8050B {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ s32 (*mUnk_20)(...);
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ s32 (*mUnk_38)(...);
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 (*mUnk_40)(...);
    /* 044 */ s32 (*mUnk_44)(...);
    /* 048 */ s32 (*mUnk_48)(...);
    /* 04c */ s32 (*mUnk_4c)(...);
    /* 050 */ s32 (*mUnk_50)(...);
    /* 054 */ s32 (*mUnk_54)(...);
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ s32 (*mUnk_5c)(...);
    /* 060 */ s32 (*mUnk_60)(...);
    /* 064 */ s32 (*mUnk_64)(...);
    /* 068 */ s32 (*mUnk_68)(...);
    /* 06c */ s32 (*mUnk_6c)(...);
    /* 070 */ s32 (*mUnk_70)(...);
    /* 074 */ s32 (*mUnk_74)(...);
    /* 078 */ s32 (*mUnk_78)(...);
    /* 07c */ s32 (*mUnk_7c)(...);
    /* 080 */ s32 (*mUnk_80)(...);
    /* 084 */ s32 (*mUnk_84)(...);
    /* 088 */ s32 (*mUnk_88)(...);
    /* 08c */ s32 (*mUnk_8c)(...);
    /* 090 */ s32 (*mUnk_90)(...);
    /* 094 */ s32 (*mUnk_94)(...);
    /* 098 */ s32 (*mUnk_98)(...);
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ s32 (*mUnk_a0)(...);
    /* 0a4 */ s32 (*mUnk_a4)(...);
    /* 0a8 */ s32 (*mUnk_a8)(...);
    /* 0ac */ s32 pad_ac[5];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ s32 (*mUnk_d4)(...);
    /* 0d8 */ s32 (*mUnk_d8)(...);
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ s32 (*mUnk_e4)(...);
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ s32 (*mUnk_f0)(...);
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ s32 (*mUnk_f8)(...);
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unk02000e68 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk02000e68 *mUnk_1c;
};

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

struct Unk020a1e78 {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ s32 (*mUnk_38)(...);
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 (*mUnk_40)(...);
    /* 044 */ s32 (*mUnk_44)(...);
    /* 048 */ u8 pad_48[0x4];
    /* 04c */ s32 (*mUnk_4c)(...);
    /* 050 */ s32 (*mUnk_50)(...);
    /* 054 */ u8 pad_54[0x4];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ s32 (*mUnk_5c)(...);
    /* 060 */ s32 (*mUnk_60)(...);
    /* 064 */ s32 (*mUnk_64)(...);
    /* 068 */ s32 (*mUnk_68)(...);
    /* 06c */ s32 (*mUnk_6c)(...);
    /* 070 */ u8 pad_70[0x8];
    /* 078 */ s32 (*mUnk_78)(...);
    /* 07c */ u8 pad_7c[0x10];
    /* 08c */ s32 (*mUnk_8c)(...);
    /* 090 */ s32 (*mUnk_90)(...);
    /* 094 */ u8 pad_94[0x2c];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ s32 (*mUnk_d4)(...);
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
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
    s32 func_02000eb0();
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
    s32 func_02001068();
    void NopHeapSet(s32 a1);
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
#ifdef __cplusplus
extern "C" {
#endif
void *AllocMemory(s32 size, s32 alignment);
#ifdef __cplusplus
}
#endif
void SetCurrentHeap(s32 index);
s32 GetCurrentHeap(void);
void *operator new(unsigned long size);
void *operator new[](unsigned long a0);
void operator delete(void *block) throw();
void operator delete[](void *a0) throw();

extern u8 gStationedParamDataManage[];

#ifdef __cplusplus
extern "C" {
#endif
void FreeMemory(void *block);
#ifdef __cplusplus
}
#endif

extern CTouchPanelDirect *gTouchPanelDirect;
