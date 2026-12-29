#pragma once

#include "System/types.h"

struct CHeap;

// CHeap's Alloc and Free under their linker names, for the C files.
void *_ZN5CHeap5AllocEii(struct CHeap *heap, s32 size, s32 alignment);
s32 _ZN5CHeap4FreeEPv(struct CHeap *heap, void *block);
