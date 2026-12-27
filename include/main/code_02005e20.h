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
    s32 LoadSeqGroup(s32 group);
    s32 StartSeq(s32 seqNo, s32 fadeFrames);
    void StopSeq(s32 fadeFrames);
    void SetSeqTempoRatio(s32 ratio);
    void SetSeqVolume(s32 volume);
    void MoveSeqVolume(s32 volume, s32 frames);
    BOOL IsSeqPlaying(s32 seqNo);
    s32 LoadGroup(s32 group);
    void StartSeqArc(s32 index);
    s32 StartSeqArcWithVolume(s32 index, s32 volume);
    void StopSeqArc(s32 index, s32 fadeFrames);
    void SetSeqArcVolume(s32 volume);
    void StartStream(s32 streamNo, s32 pan);
    void StopStream(s32 fadeFrames);
    BOOL IsStreamPlaying();
    s32 SaveHeapState();
    void LoadHeapState(s32 level);
    void MeasureSeqHeap();
    void MeasureHeap();
    void StartPitchedSeqArc(s32 index);
    void SetPitchedSeqArcPitch(s32 pitch);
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
    void InsertNpcNameText();
    void BreakColumn();
    void PrintChar(struct Unk0200747cB *textCanvas, s32 left, s32 top, s32 color, const s8 *text, s32 charIndex,
                   s32 centered);
    u8 *GetChar(struct Unk0200747cB *textCanvas, const s8 *str, s32 target);
    void SetInsertId(s32 slot, s32 insertId);
    s32 GetInsertId(s32 slot);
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

struct TextFont;

struct Fonts {
    Fonts();
    ~Fonts();
    void InitFonts(s32 count);
    void LoadFont(s32 index, s32 fileId);
    NNSG2dFont *FindFont(s32 fileId);
    s32 FindFontIndex(s32 fileId);
    /* 0 */ s32 mFontCount;
    /* 4 */ struct TextFont *mFonts;
};

class CTextBase {
public:
    virtual ~CTextBase() {}
    virtual void InitBoxes(s32 count) = 0;
    virtual void PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered) = 0;
    virtual void PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered) = 0;
    virtual u8 *GetChar(s32 index, const void *text, s32 charIndex) = 0;
    virtual s32 GetStringWidth(s32 fontId, void *text) = 0;
    virtual void ClearBox(s32 index, s32 color) = 0;
    virtual void ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height) = 0;
    virtual s32 func_v9(s32 a1) = 0;
    virtual void ArrangeBox(s32 index) = 0;
    virtual void SetInsertId(s32 slot, s32 insertId) = 0;
};

class CBGText : public CTextBase {
public:
    CBGText();
    virtual ~CBGText();
    virtual void InitBoxes(s32 count);
    virtual void PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered);
    virtual void PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered);
    virtual u8 *GetChar(s32 index, const void *text, s32 charIndex);
    virtual s32 GetStringWidth(s32 fontId, void *text);
    virtual void ClearBox(s32 index, s32 color);
    virtual void ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height);
    virtual s32 func_v9(s32 a1);
    virtual void ArrangeBox(s32 index);
    virtual void SetInsertId(s32 slot, s32 insertId);
    virtual void GetInsertId(s32 slot);
    void SetupBg(s32 bgNumber, s32 screenBase, s32 charBase);
    void InitBox(s32 index, s32 width, s32 height, s32 a4, s32 a5, s32 charNo, s32 charSpacing, s32 lineSpacing,
                 s32 palette, s32 fontId, s32 color);
    void *GetBgCharPtr(s32 bgNumber);
    u16 *GetBgScrPtr(s32 bgNumber);
    void Release();

    /* 04 */ struct TextBox *mBoxes;
    /* 08 */ s32 mBg;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mBoxCount;
    /* 18 */ struct TextPrinter mPrinter;
};

extern u8 gSoundDataPath[];
extern class CPowerManage gPowerManage;
extern struct Fonts gFonts;

BOOL InitPowerManage(void);
void UpdatePowerManage(void);
void SetPowerManageMode(u32 mode);
void SetPowerManageWakeCallback(void (*callback)(void));
s32 CopyUppercase(s8 *src, u8 *dest, s32 size);
