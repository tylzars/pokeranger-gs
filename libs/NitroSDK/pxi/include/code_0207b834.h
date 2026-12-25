#pragma once

#include "types.h"
#include "code_020766f0.h"
#include "code_020781a8.h"
#include "os_reset.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define TEST_BIT(v, n) (((1 << (n)) & (v)) != 0)

#define FILE_STAT_BUSY 0x01

#define FS_FILE_CANCEL_REQUESTED 0x02

#define FILE_STAT_SYNC 0x04

#define FILE_STAT_ASYNC 0x08

#define FILE_STAT_STARTED 0x40

#define FILE_STAT_COMMAND_MASK                                                                                         \
    (FILE_STAT_BUSY | FS_FILE_CANCEL_REQUESTED | FILE_STAT_SYNC | FILE_STAT_ASYNC | FILE_STAT_STARTED)

// Registers this module reads and writes.
#define reg_PXI_SUBPINTF (*(vu16 *) 0x04000180)

#define reg_PXI_SUBP_FIFO_CNT (*(vu16 *) 0x04000184)

#define reg_PXI_SEND_FIFO (*(vu32 *) 0x04000188)

#define reg_PXI_RECV_FIFO (*(vu32 *) 0x04100000)

#define IPCFIFOCNT_SEND_FULL 0x0002

#define IPCFIFOCNT_SEND_CLEAR 0x0008

#define IPCFIFOCNT_RECV_EMPTY 0x0100

#define IPCFIFOCNT_RECV_NOT_EMPTY_IRQ 0x0400

#define IPCFIFOCNT_ERROR 0x4000

#define IPCFIFOCNT_ENABLE 0x8000

#define IRQ_MASK_IPC_RECV_FIFO_NOT_EMPTY 0x40000

#define PXI_TAG_COUNT 32

typedef union {
    u32 raw;
    struct {
        u32 tag : 5;
        u32 err : 1;
        u32 data : 26;
    } bits;
} PxiWord;

#ifdef __cplusplus
extern "C" {
#endif

void PxiFifoSetup(void);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void PXIi_HandlerRecvFifoNotEmpty(void);
void FSi_ReleaseCommand(FSFile *file, FSResult result);

#ifdef __cplusplus
}
#endif
