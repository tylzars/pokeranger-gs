#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206c0ec.h"
#include "sound_archive_stream.h"
#include "main/code_02000b98.h"
// Power saving mode: sleep, or only the LCD off.
#define POWER_MANAGE_SLEEP 0
#define POWER_MANAGE_LCD_OFF 1

class SoundSystem;
struct TextBox;
struct Unk0200747cB;
struct Fonts;
class CBGText;

class SoundSystem {
public:
    SoundSystem();
    ~SoundSystem();
    void Init();
    void Release();
    void Update();
    void ClearSeqHeap();
    void ResetHeap();
    s32 LoadSeqGroup(s32 a1);
    s32 StartSeq(s32 a1, s32 a2);
    void StopSeq(s32 a1);
    void SetSeqTempoRatio(s32 a1);
    void SetSeqVolume(s32 a1);
    void MoveSeqVolume(s32 a1, s32 a2);
    BOOL IsSeqPlaying(s32 a1);
    s32 LoadGroup(s32 a1);
    void StartSeqArc(s32 a1);
    s32 StartSeqArcWithVolume(s32 a1, s32 a2);
    void StopSeqArc(s32 a1, s32 a2);
    void SetSeqArcVolume(s32 a1);
    void StartStream(s32 a1, s32 a2);
    void StopStream(s32 a1);
    BOOL IsStreamPlaying();
    s32 SaveHeapState();
    void LoadHeapState(s32 a1);
    void MeasureSeqHeap();
    void MeasureHeap();
    void StartPitchedSeqArc(s32 a1);
    void SetPitchedSeqArcPitch(s32 a1);
    void StopPitchedSeqArc();
    /* 00 */ void *mHeapMemory;
    /* 04 */ void *mSeqHeapMemory;
    /* 08 */ void *mArchiveHeapMemory;
    /* 0c */ u8 mArchive[0x94];
    /* a0 */ NNSSndHeap *mHeap;
    /* a4 */ NNSSndHeap *mSeqHeap;
    /* a8 */ NNSSndHeap *mArchiveHeap;
    /* ac */ NNSSndStrmPlayer *mStreamHandle;
    /* b0 */ NNSSndSeqPlayer *mSeqHandle;
    /* b4 */ NNSSndSeqPlayer *mSeqArcHandle;
    /* b8 */ s32 mSeqGroup;
    /* bc */ s32 mSeqNumber;
    /* c0 */ s32 mSeqTempoRatio;
    /* c4 */ s32 mSeqVolume;
    /* c8 */ s32 mStreamIndex;
    /* cc */ NNSSndSeqPlayer *mPitchedSeqArcHandle;
    /* d0 */ s32 mPitchedSeqArcIndex;
    /* d4 */ s32 mSeqArcPitch;
};

struct TextPrinter {
    void func_02007794();
    void func_020078c8();
    void func_020078f0(struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, const s8 *a5, s32 a6, s32 a7);
    u8 *func_02007a30(struct Unk0200747cB *a1, const s8 *str, s32 target);
    void func_02007ae8(s32 a1, s32 a2);
    s32 func_02007af4(s32 a1);
    /* 00 */ u8 *mText;
    /* 04 */ u8 *mReturnText;
    /* 08 */ BOOL mIsInserting;
    /* 0c */ s32 mLineHeight;
    /* 10 */ s32 mStartX;
    /* 14 */ s32 mStartY;
    /* 18 */ s32 mPenX;
    /* 1c */ s32 mPenY;
    /* 20 */ s32 mColor;
    /* 24 */ s32 mInsertIds[4];
};

struct Unk0200747cB {
    /* 0 */ NNSG2dCharCanvas *mUnk_00;
    /* 4 */ NNSG2dFont *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct TextBox {
    ~TextBox() {}

    /* 00 */ NNSG2dCharCanvas mCharCanvas;
    /* 18 */ struct Unk0200747cB mTextCanvas;
    /* 28 */ s32 mX;
    /* 2c */ s32 mY;
    /* 30 */ s32 mWidth;
    /* 34 */ s32 mHeight;
    /* 38 */ BOOL mVertical;
};

struct Unk02008cdcZ;

struct Fonts {
    Fonts();
    ~Fonts();
    void func_02008f54(s32 a1);
    void func_02008f9c(s32 a1, s32 a2);
    NNSG2dFont *func_02008fb8(s32 a1);
    s32 func_02009008(s32 a1);
    /* 0 */ s32 mFontCount;
    /* 4 */ struct Unk02008cdcZ *mFonts;
};

class CTextBase {
public:
    virtual ~CTextBase() {}
    virtual void InitBoxes(s32 a1) = 0;
    virtual void PrintText(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6) = 0;
    virtual void PrintChar(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6, s32 a7) = 0;
    virtual u8 *GetChar(s32 a1, const void *a2, s32 a3) = 0;
    virtual s32 GetStringWidth(s32 a1, void *a2) = 0;
    virtual void ClearBox(s32 a1, s32 a2) = 0;
    virtual void ClearBoxArea(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) = 0;
    virtual s32 func_v9(s32 a1) = 0;
    virtual void ArrangeBox(s32 a1) = 0;
    virtual void SetInsertId(s32 a1, s32 a2) = 0;
};

class CBGText : public CTextBase {
public:
    CBGText();
    virtual ~CBGText();
    virtual void InitBoxes(s32 a1);
    virtual void PrintText(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6);
    virtual void PrintChar(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6, s32 a7);
    virtual u8 *GetChar(s32 a1, const void *a2, s32 a3);
    virtual s32 GetStringWidth(s32 a1, void *a2);
    virtual void ClearBox(s32 a1, s32 a2);
    virtual void ClearBoxArea(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual s32 func_v9(s32 a1);
    virtual void ArrangeBox(s32 a1);
    virtual void SetInsertId(s32 a1, s32 a2);
    virtual void func_v12(s32 a1);
    void SetupBg(s32 a1, s32 a2, s32 a3);
    void InitBox(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
    void *func_02006b38(s32 a1);
    u16 *func_02006bac(s32 a1);
    void Release();

    /* 04 */ struct TextBox *mBoxes;
    /* 08 */ s32 mBg;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mBoxCount;
    /* 18 */ struct TextPrinter mPrinter;
};

extern u8 gSoundDataPath[];
extern class CPowerManage gPowerManage;
extern struct Fonts data_020aa750;

BOOL InitPowerManage(void);
void UpdatePowerManage(void);
void SetPowerManageMode(u32 mode);
void SetPowerManageWakeCallback(void (*callback)(void));
s32 CopyUppercase(s8 *src, u8 *dest, s32 size);
