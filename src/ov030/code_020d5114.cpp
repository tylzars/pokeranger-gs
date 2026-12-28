#include "ov030/code_020d5114.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "code_02074a94.h"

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
