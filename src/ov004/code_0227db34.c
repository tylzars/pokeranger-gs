#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "types.h"
#include "string.h"
#include "cache_flush_and_invalidate.h"
#include "ov004/code_02281ccc.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_02291188.h"
#include "ov004/code_022969a4.h"

u8 *BuildFilePathWithLanguage(const char *a0) {
    s32 v1;

    strncpy((char *) data_ov004_022f1950, a0, 0x3f);
    if (((const u8 *) a0)[5] == 'x') {
        return data_ov004_022f1950;
    }
    v1 = func_ov004_02281be4();
    if (((const u8 *) a0)[5] == 'y' && v1 != 0) {
        return data_ov004_022f1950;
    }
    data_ov004_022f1950[5] = data_ov004_022af4e8[v1];
    return data_ov004_022f1950;
}

const u8 data_ov004_022af4e8[8] = "jefgisk";
u8 data_ov004_022f1950[64];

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

const s32 data_ov004_022af4b0[7] = {0x480, 0x280, 0x280, 0x280, 0x280, 0x280, 0x280};
const struct Unkov004_022af474 data_ov004_022af4cc[7] = {{0x6b, 0x22}, {0x6c, 0x22}, {0x7c, 0x22}, {0x5d, 0x22},
                                                         {0x5f, 0x22}, {0x7d, 0x22}, {0x50, 0x22}};

void func_ov004_0227dbd4(s32 a0) {
    s32 v1;

    func_ov004_02281b80(&v1, 0);
    if (v1 == 1) {
        func_ov004_02290fa8(a0);
    } else if (v1 == 2) {
        func_ov004_0229153c(a0);
    }
}

void func_ov004_0227dc24(u32 a0) {
    s32 v1;

    func_ov004_02281b80(0, &v1);
    if (v1 == 1) {
        func_ov004_0227d3a0(a0);
    }
}

void func_ov004_0227dc5c(s32 a0) {
    struct Unkov004_02296dfc *v1;
    void *v2;

    v1 = func_ov004_02296bfc(0, 0);
    v2 = GetMessageEntry(data_ov004_022f19d8, a0);
    func_ov004_0229701c(v1, 0xd, 0x28, 0xe6, 0x70, 2, func_ov004_0227dd8c(), v2);
    func_ov004_02297188((Unkov004_02296dfc *) v1);
}

void func_ov004_0227dcd0(u8 *a0, s32 a1) {
    struct Unkov004_02296dfc *v1;
    void *v2;
    s32 v3;

    v1 = func_ov004_02296bfc(0, 0);
    v2 = GetMessageEntry(data_ov004_022f19d8, a1);
    func_ov004_0229701c(v1, 0xd, 0x3c, 0xe6, 0x5e, 2, func_ov004_0227dd8c(), v2);
    v3 = func_ov004_02281be4();
    func_ov004_02296e84(v1, data_ov004_022af4cc[v3].mUnk_00, data_ov004_022af4cc[func_ov004_02281be4()].mUnk_02, 2,
                        0x209, a0);
    func_ov004_02297188((Unkov004_02296dfc *) v1);
}

s32 func_ov004_0227dd8c(void) {
    return data_ov004_022af4b0[func_ov004_02281be4()];
}
