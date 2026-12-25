#include "ov004/edit_keyboard_create.h"
#include "ov004/menu_pair_objects.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "types.h"

extern void *gMenuPairScreenMap;
void func_ov004_0229895c(u32 listIndex, TaskEntry *entry);
void DeleteLoadedFile(void *block, ...);
TaskEntry *func_ov004_022988b4(u32 listIndex, TaskCallback function, void *arg, u32 priority);
u8 *BuildFilePathWithLanguage(const char *path);
extern char *gMenuPairScreenMapPaths[5];
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);

void LoadMenuPairScreenMap(u32 pathIndex) {
    gMenuPairScreenMap = LoadFile(BuildFilePathWithLanguage(gMenuPairScreenMapPaths[pathIndex]), NULL, 4);
    func_ov004_022988b4(1, AdvanceUploadMenuPairScreenMap, NULL, 0x78);
}

void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg) {
    DC_FlushRange(gMenuPairScreenMap, (0x00000600u));
    func_020758c8(gMenuPairScreenMap, 0, (0x00000600u));
    DeleteLoadedFile(gMenuPairScreenMap);
    func_ov004_0229895c(1, task);
}
