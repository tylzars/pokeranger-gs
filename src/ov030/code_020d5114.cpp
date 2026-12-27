#include "ov030/code_020d5114.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d4eb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "graphics_hardware_startup.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201c000.h"
#include "ov030/code_020d226c.h"
#include "main/code_0205f000.h"
#include "main/code_0203e000.h"
#include "registers.h"

CSignMemoWindow::CSignMemoWindow() {}

CSignMemoWindow::~CSignMemoWindow() {}

void CSignMemoWindow::ResetWrapper() {
    Reset();
}

void CSignMemoWindow::UnloadIconFiles() {
    mIconFiles.UnloadCharFile();
    mIconFiles.UnloadPaletteFile();
    mIconFiles.UnloadCellFile();
    mIconFiles.UnloadAnimFile();
}

static inline void SetVec2Values(Vec2 *vector, s32 x, s32 y) {
    vector->mX = x;
    vector->mY = y;
}
static inline s32 GetObjCharVramMode() {
    return reg_GX_DISPCNT & 0x300010;
}
void DrawSignMemoWindow(CSignMemoWindow *window, Vec2 *scroll) {
    s32 y;
    s32 x;
    s32 lineX;
    struct Vec2 position;

    x = window->mListX + scroll->mX;
    y = window->mListY + scroll->mY;
    if (y <= -0x10000) {
        return;
    }
    if (y >= 0x98000) {
        return;
    }
    lineX = x + 0x18000;
    position.mX = lineX;
    position.mY = y + 0x24000;
    window->mPositionX = lineX;
    window->mPositionY = position.mY;
    window->Draw();
    SetVec2Values(&position, x + 0xc000, y + 0x3000);
    CG2DCell &cell = *window;
    DrawOamsToOamBuffer(&cell, GetObjCharVramMode(), (OamBuffer *) (&gScreenOamBuffers), &position);
}
