#include "ov004/edit_keyboard_create.h"
#include "ov004/menu_pair_objects.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "types.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_0227d1c8.h"

struct Unkov004_02297f74 *func_ov004_022988b4(u32 a0, s32 a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

void DeleteLoadedFile(void *block, ...);
u8 *BuildFilePathWithLanguage(const char *path);
char *gMenuPairScreenMapPaths[5] = {
    "char/jtStep1.nsc.l", "char/jtStep2.nsc.l", "char/jtStep3.nsc.l", "char/jtOption.nsc.l", "char/jtTop.nsc.l",
};
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);

void LoadMenuPairScreenMap(u32 pathIndex) {
    gMenuPairScreenMap.mUnk_00 = LoadFile(BuildFilePathWithLanguage(gMenuPairScreenMapPaths[pathIndex]), NULL, 4);
    func_ov004_022988b4((u32) 1, (s32) AdvanceUploadMenuPairScreenMap, NULL, (u32) 0x78);
}

void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg) {
    DC_FlushRange(gMenuPairScreenMap.mUnk_00, (0x00000600u));
    func_020758c8(gMenuPairScreenMap.mUnk_00, 0, (0x00000600u));
    DeleteLoadedFile(gMenuPairScreenMap.mUnk_00);
    func_ov004_0229895c(1, task);
}
