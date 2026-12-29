#include "overlay_image_unload.h"
#include "overlay_end_and_unload.h"

u32 FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return 1;
}
