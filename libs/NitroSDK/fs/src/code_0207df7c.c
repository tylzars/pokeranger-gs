#include "code_0207df7c.h"

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 func_0207df6c(FSOverlayInfo *info);
void func_0207dd88(FSOverlayInfo *info);
u32 FS_LoadOverlayImage(FSOverlayInfo *info);

// Loads an overlay and starts it.
u32 FS_LoadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (FS_LoadOverlayInfo(&info, selector, index) == 0 || FS_LoadOverlayImage(&info) == 0) {
        return 0;
    }
    func_0207dd88(&info);
    return 1;
}

// Ends a loaded overlay.
u32 FS_UnloadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (FS_LoadOverlayInfo(&info, selector, index) == 0 || func_0207df6c(&info) == 0) {
        return 0;
    }
    return 1;
}
