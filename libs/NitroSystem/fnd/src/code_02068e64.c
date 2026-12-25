#include "code_02068e64.h"
#include "linked_texture_vram_alloc.h"
#include "linked_palette_vram_alloc.h"

s32 func_02068e64(void) {
    return 0;
}

s32 func_02068e6c(void) {
    return -1;
}

s32 func_02068e74(void) {
    return 0;
}

s32 func_02068e7c(void) {
    return -1;
}

// The managers installed until one of the linked-list managers takes over.
u32 (*data_020a9800)(s32 szByte, s32 is4x4comp, s32 opt) = (u32(*)(s32, s32, s32)) func_02068e64;
s32 (*data_020a9804)(u32) = (s32(*)(u32)) func_02068e6c;
u32 (*data_020a9808)(s32 szByte, s32 is4pltt, s32 opt) = (u32(*)(s32, s32, s32)) func_02068e74;
s32 (*data_020a980c)(u32) = (s32(*)(u32)) func_02068e7c;
