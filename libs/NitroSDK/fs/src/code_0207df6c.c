#include "code_0207df6c.h"
#include "code_0207de7c.h"
#include "overlay_rom_loader.h"

u32 FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return 1;
}
