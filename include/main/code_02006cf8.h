#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

struct TextBox;
struct ObjTextBox;

class COBJText : public CTextBase {
public:
    COBJText();
    virtual ~COBJText();
    virtual void InitBoxes(s32 count);
    virtual void PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered);
    virtual void PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered);
    virtual u8 *GetChar(s32 index, const void *text, s32 charIndex);
    virtual s32 GetStringWidth(s32 fontId, void *text);
    virtual void ClearBox(s32 index, s32 color);
    virtual void ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height);
    virtual s32 NopTextBox(s32 unused);
    virtual void ArrangeBox(s32 index);
    virtual void SetInsertId(s32 slot, s32 insertId);
    virtual void GetInsertId(s32 slot);
    void SetBoxPosition(s32 index, s32 a2, s32 a3);
    void SetBoxDoubleSize(s32 index, BOOL isDoubleSize);
    void Release();

    /* 04 */ NNSG2dFont *mFont;
    /* 08 */ struct TextBox *mBoxes;
    /* 0c */ struct ObjTextBox *mObjBoxes;
    /* 10 */ s32 mBoxCount;
    /* 14 */ struct TextPrinter mPrinter;
};
