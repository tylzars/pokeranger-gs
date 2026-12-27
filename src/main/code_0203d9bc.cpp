#include "main/code_0203d9bc.h"
#include "main/code_0203e6e4.h"

extern "C" char SDK_OVERLAY_OV001_ID[];
extern "C" char SDK_OVERLAY_OV002_ID[];
extern "C" char SDK_OVERLAY_OV003_ID[];
extern "C" char SDK_OVERLAY_OV005_ID[];
extern "C" char SDK_OVERLAY_OV006_ID[];
extern "C" char SDK_OVERLAY_OV007_ID[];
extern "C" char SDK_OVERLAY_OV008_ID[];
extern "C" char SDK_OVERLAY_OV009_ID[];
extern "C" char SDK_OVERLAY_OV010_ID[];
extern "C" char SDK_OVERLAY_OV011_ID[];
extern "C" char SDK_OVERLAY_OV012_ID[];
extern "C" char SDK_OVERLAY_OV013_ID[];
extern "C" char SDK_OVERLAY_OV014_ID[];
extern "C" char SDK_OVERLAY_OV015_ID[];
extern "C" char SDK_OVERLAY_OV016_ID[];
extern "C" char SDK_OVERLAY_OV017_ID[];
extern "C" char SDK_OVERLAY_OV018_ID[];
extern "C" char SDK_OVERLAY_OV019_ID[];
extern "C" char SDK_OVERLAY_OV020_ID[];
extern "C" char SDK_OVERLAY_OV021_ID[];
extern "C" char SDK_OVERLAY_OV022_ID[];
extern "C" char SDK_OVERLAY_OV023_ID[];
extern "C" char SDK_OVERLAY_OV024_ID[];
extern "C" char SDK_OVERLAY_OV025_ID[];
extern "C" char SDK_OVERLAY_OV026_ID[];
extern "C" char SDK_OVERLAY_OV027_ID[];
extern "C" char SDK_OVERLAY_OV028_ID[];
extern "C" char SDK_OVERLAY_OV029_ID[];
extern "C" char SDK_OVERLAY_OV030_ID[];
extern "C" char SDK_OVERLAY_OV031_ID[];
extern "C" char SDK_OVERLAY_OV032_ID[];
extern "C" char SDK_OVERLAY_OV033_ID[];

s32 LoadSceneOverlayAndGetHeapRange(s32 sceneId, void **heapStart, void **heapEnd) {
    s32 v1;

    v1 = 0;
    switch (sceneId) {
        case 0:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV001_ID, heapStart, heapEnd, v1);
            break;
        case 1:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case 2:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case 3:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case 4:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case 5:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case 6:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV005_ID, heapStart, heapEnd, v1);
            break;
        case 7:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV007_ID, heapStart, heapEnd, v1);
            break;
        case 8:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV008_ID, heapStart, heapEnd, v1);
            break;
        case 9:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV009_ID, heapStart, heapEnd, v1);
            break;
        case 0xa:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV010_ID, heapStart, heapEnd, v1);
            break;
        case 0xb:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV011_ID, heapStart, heapEnd, v1);
            break;
        case 0xc:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV012_ID, heapStart, heapEnd, v1);
            break;
        case 0xd:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV013_ID, heapStart, heapEnd, v1);
            break;
        case 0xe:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV014_ID, heapStart, heapEnd, v1);
            break;
        case 0xf:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV015_ID, heapStart, heapEnd, v1);
            break;
        case 0x10:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV017_ID, heapStart, heapEnd, v1);
            break;
        case 0x11:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV018_ID, heapStart, heapEnd, v1);
            break;
        case 0x12:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV019_ID, heapStart, heapEnd, v1);
            break;
        case 0x13:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case 0x14:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, v1);
            break;
        case 0x15:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, v1);
            break;
        case 0x16:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV023_ID, heapStart, heapEnd, v1);
            break;
        case 0x17:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case 0x18:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case 0x19:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV025_ID, heapStart, heapEnd, v1);
            break;
        case 0x1a:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case 0x1b:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case 0x1c:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV024_ID, heapStart, heapEnd, v1);
            break;
        case 0x1d:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV020_ID, heapStart, heapEnd, v1);
            break;
        case 0x1e:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV021_ID, heapStart, heapEnd, v1);
            break;
        case 0x1f:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case 0x20:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x21:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x22:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x23:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x24:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x25:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, v1);
            break;
        case 0x26:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x27:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x28:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x29:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV022_ID, heapStart, heapEnd, v1);
            break;
        case 0x2a:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x2b:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV027_ID, heapStart, heapEnd, TRUE);
            break;
        case 0x2c:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, v1);
            break;
        case 0x2d:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case 0x2e:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x2f:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case 0x30:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV029_ID, heapStart, heapEnd, v1);
            break;
        case 0x31:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case 0x32:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case 0x33:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV031_ID, heapStart, heapEnd, v1);
            break;
        case 0x34:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case 0x35:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case 0x36:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case 0x37:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case 0x38:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV006_ID, heapStart, heapEnd, v1);
            break;
        case 0x39:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV033_ID, heapStart, heapEnd, v1);
            break;
    }
    return v1;
}
