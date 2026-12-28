#pragma once

// the planes of G2_SetBlendAlpha and G2_SetBlendBrightness; BD is the backdrop
#define GX_BLEND_PLANEMASK_NONE 0
#define GX_BLEND_PLANEMASK_BG0 1
#define GX_BLEND_PLANEMASK_BG1 2
#define GX_BLEND_PLANEMASK_BG2 4
#define GX_BLEND_PLANEMASK_BG3 8
#define GX_BLEND_PLANEMASK_OBJ 0x10
#define GX_BLEND_PLANEMASK_BD 0x20
