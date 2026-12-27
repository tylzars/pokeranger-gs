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
    virtual void GetInsertId(s32 a1);
    void SetBoxPosition(s32 a1, s32 a2, s32 a3);
    void SetBoxDoubleSize(s32 a1, BOOL a2);
    void Release();

    /* 04 */ NNSG2dFont *mFont;
    /* 08 */ struct TextBox *mBoxes;
    /* 0c */ struct ObjTextBox *mObjBoxes;
    /* 10 */ s32 mBoxCount;
    /* 14 */ struct TextPrinter mPrinter;
};
