#pragma once

// the first three arguments of G3_PolygonAttr and AddCommandListPolygonAttr
#define GX_LIGHTMASK_NONE 0
#define GX_POLYGONMODE_MODULATE 0
#define GX_POLYGONMODE_DECAL 1
#define GX_CULL_ALL 0
#define GX_CULL_FRONT 1
#define GX_CULL_BACK 2
#define GX_CULL_NONE 3
// translucent polygons write the depth buffer too
#define GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE 0x800
