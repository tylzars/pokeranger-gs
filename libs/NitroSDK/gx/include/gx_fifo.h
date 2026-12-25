#pragma once

#ifdef __cplusplus
extern "C" {
#endif

asm void GX_SendFifo64B(const void *src, volatile void *dst);

#ifdef __cplusplus
}
#endif
