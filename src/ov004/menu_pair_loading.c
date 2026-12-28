#include "ov004/task_input.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/messages.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_022969a4.h"
#include "ov004/main_menu.h"
#include "ov004/slide_buttons.h"
#include "cache_flush_and_invalidate.h"
#include "string.h"
#include "sprite_animation_control.h"

const OriginSizeRect gPrintMessageAndTextRect = {0xd, 0x3c, 0xe6, 0x5e};
const OriginSizeRect gPrintMessageRect = {0xd, 0x28, 0xe6, 0x70};
const u16 gPrintMessageTextPositions[7][2] = {{0x6b, 0x22}, {0x6c, 0x22}, {0x7c, 0x22}, {0x5d, 0x22},
                                              {0x5f, 0x22}, {0x7d, 0x22}, {0x50, 0x22}};
const u32 gLanguageTextFlags[7] = {
    TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER, TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE,
    TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE,   TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE,
    TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE,   TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE,
    TEXT_CANVAS_FLAG_LEFT | TEXT_CANVAS_FLAG_MIDDLE};
const u8 gLanguagePathLetters[8] = "jefgisk";
u8 gLanguagePathBuffer[64];

u8 *BuildFilePathWithLanguage(const char *path) {
    s32 language;

    strncpy(gLanguagePathBuffer, path, 0x3f);
    if (((const u8 *) path)[5] == 'x') {
        return gLanguagePathBuffer;
    }
    language = GetLanguageIndex();
    if (((const u8 *) path)[5] == 'y' && language != 0) {
        return gLanguagePathBuffer;
    }
    gLanguagePathBuffer[5] = gLanguagePathLetters[language];
    return gLanguagePathBuffer;
}

u32 LoadFileToVram(const char *path, void (*loader)(const void *, u32, u32)) {
    u32 size;
    void *data;

    data = LoadFile(BuildFilePathWithLanguage(path), &size, 4);
    DC_FlushRange(data, size);
    loader(data, 0, size);
    DeleteLoadedFile(data);
}

void CreateObjectsForMenuPair(u32 row) {
    s32 first;

    GetPrimaryMenuPair(&first, NULL);
    if (first == 1) {
        CreateMenuPairObjects(row);
    } else if (first == 2) {
        ChangeMenuPairObjectImages(row);
    }
}

void CreateSlideButtonsForMenuPair(u32 kind) {
    s32 second;

    GetPrimaryMenuPair(NULL, &second);
    if (second == 1) {
        CreateSlideButtons(kind);
    }
}

void PrintMessage(u32 messageIndex) {
    struct BgTextCanvas *canvas;
    void *message;

    canvas = InitBgTextCanvas(0, 0);
    message = GetMessageEntry(gMessages, messageIndex);
    DrawCanvasTextRect(&canvas->mCanvas, gPrintMessageRect.mX, gPrintMessageRect.mY, gPrintMessageRect.mWidth,
                       gPrintMessageRect.mHeight, 2, GetLanguageTextFlags(), message);
    RequestBgTextCanvasUpload(canvas);
}

void PrintMessageAndText(void *text, u32 messageIndex) {
    struct BgTextCanvas *canvas;
    void *message;
    s32 language;

    canvas = InitBgTextCanvas(0, 0);
    message = GetMessageEntry(gMessages, messageIndex);
    DrawCanvasTextRect(&canvas->mCanvas, gPrintMessageAndTextRect.mX, gPrintMessageAndTextRect.mY,
                       gPrintMessageAndTextRect.mWidth, gPrintMessageAndTextRect.mHeight, 2, GetLanguageTextFlags(),
                       message);
    language = GetLanguageIndex();
    DrawCanvasText(canvas, gPrintMessageTextPositions[language][0], gPrintMessageTextPositions[GetLanguageIndex()][1],
                   2, 0x209, text);
    RequestBgTextCanvasUpload(canvas);
}

u32 GetLanguageTextFlags(void) {
    return gLanguageTextFlags[GetLanguageIndex()];
}
