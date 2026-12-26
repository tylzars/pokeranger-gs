#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "types.h"
#include "string.h"
#include "cache_flush_and_invalidate.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_02290fa8.h"
#include "ov004/code_022969a4.h"

u8 *BuildFilePathWithLanguage(const char *a0) {
    s32 v1;

    strncpy((char *) gLanguagePathBuffer, a0, 0x3f);
    if (((const u8 *) a0)[5] == 'x') {
        return gLanguagePathBuffer;
    }
    v1 = GetLanguageIndex();
    if (((const u8 *) a0)[5] == 'y' && v1 != 0) {
        return gLanguagePathBuffer;
    }
    gLanguagePathBuffer[5] = gLanguagePathLetters[v1];
    return gLanguagePathBuffer;
}

const u8 gLanguagePathLetters[8] = "jefgisk";
u8 gLanguagePathBuffer[64];

u8 *BuildFilePathWithLanguage(const char *path);
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);
void DeleteLoadedFile(void *block, ...);

u32 LoadFileToVram(const char *path, void *loader) {
    u32 size;
    void *data;

    data = LoadFile(BuildFilePathWithLanguage(path), &size, 4);
    DC_FlushRange(data, size);
    ((void (*)(void *, u32, u32)) loader)(data, 0, size);
    DeleteLoadedFile(data);
}

const s32 gLanguageTextFlags[7] = {0x480, 0x280, 0x280, 0x280, 0x280, 0x280, 0x280};
const struct ObjectPosition gPrintMessageTextPositions[7] = {{0x6b, 0x22}, {0x6c, 0x22}, {0x7c, 0x22}, {0x5d, 0x22},
                                                             {0x5f, 0x22}, {0x7d, 0x22}, {0x50, 0x22}};

void CreateObjectsForMenuPair(s32 a0) {
    s32 v1;

    GetPrimaryMenuPair(&v1, 0);
    if (v1 == 1) {
        CreateMenuPairObjects(a0);
    } else if (v1 == 2) {
        ChangeMenuPairObjectImages(a0);
    }
}

void CreateSlideButtonsForMenuPair(u32 a0) {
    s32 v1;

    GetPrimaryMenuPair(0, &v1);
    if (v1 == 1) {
        CreateSlideButtons(a0);
    }
}

void PrintMessage(s32 a0) {
    struct Unkov004_02296dfc *v1;
    void *v2;

    v1 = InitBgTextCanvas(0, 0);
    v2 = GetMessageEntry(gMessages, a0);
    DrawCanvasTextRect(v1, 0xd, 0x28, 0xe6, 0x70, 2, GetLanguageTextFlags(), v2);
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) v1);
}

void PrintMessageAndText(u8 *a0, s32 a1) {
    struct Unkov004_02296dfc *v1;
    void *v2;
    s32 v3;

    v1 = InitBgTextCanvas(0, 0);
    v2 = GetMessageEntry(gMessages, a1);
    DrawCanvasTextRect(v1, 0xd, 0x3c, 0xe6, 0x5e, 2, GetLanguageTextFlags(), v2);
    v3 = GetLanguageIndex();
    DrawCanvasText(v1, gPrintMessageTextPositions[v3].mX, gPrintMessageTextPositions[GetLanguageIndex()].mY, 2, 0x209,
                   a0);
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) v1);
}

s32 GetLanguageTextFlags(void) {
    return gLanguageTextFlags[GetLanguageIndex()];
}
