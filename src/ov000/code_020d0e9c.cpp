#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"
#include "ov000/code_020d0e9c.h"
#include "code_020790cc.h"
#include "code_02076e84.h"
#include "code_02083370.h"
#include "code_02083c0c.h"
#include "main/code_02274d3c_types.h"
#include "registers.h"

const u8 data_ov000_020d1b2c[8] = {0xff, 0xf6, 0x40, 0xff, 0xff, 0xce, 0, 0};

static inline s32 func_ov000_020d0e9c_inline(u8 *a0) {
    for (s32 v9 = 0; v9 < 6; v9++, a0++) {
        if (*a0 != 0) {
            return 0xf1;
        }
    }
    return 0xfb;
}

s32 func_ov000_020d0e9c(void) {
    u8 b0[6];
    OSOwnerInfo b6;
    s32 v3;
    s32 v7;

    OS_GetMacAddress(b0);
    for (v3 = 0; v3 < 6; v3++) {
        if (data_ov000_020d1b2c[v3] != (b0[v3] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&b6);
    if (v3 == 6 && b6.birthMonth == 1 && b6.birthDay == 1 && b6.nickNameLength == 0) {
        v7 = 0xfb;
    } else {
        v7 = func_ov000_020d0e9c_inline(b0);
    }
    return v7 * 0xad;
}

static inline s32 func_ov000_020d0f4c_inline(u8 *a0) {
    for (s32 v9 = 0; v9 < 6; v9++, a0++) {
        if (*a0 != 0) {
            return 0xfb;
        }
    }
    return 0xf1;
}

s32 func_ov000_020d0f4c(void) {
    u8 b0[6];
    OSOwnerInfo b6;
    s32 v3;
    s32 v7;

    OS_GetMacAddress(b0);
    for (v3 = 0; v3 < 6; v3++) {
        if (data_ov000_020d1b2c[v3] != (b0[v3] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&b6);
    if (v3 == 6 && b6.birthMonth == 1 && b6.birthDay == 1 && b6.nickNameLength == 0) {
        v7 = 0xf1;
    } else {
        v7 = func_ov000_020d0f4c_inline(b0);
    }
    return v7 * 0xb3;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0ffc(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d0e9c + 0x1600
    dcd DSProt_BSS + 0x16ac
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d1038(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d0f4c + 0x1600
    dcd DSProt_BSS + 0x16ac
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}
// clang-format on

#pragma opt_propagation off
void func_ov000_020d1074(u8 *a0, u32 a1, s32 a2) {
    u8 b[8];
    vu8 *io;
    u8 cmd;
    u32 r;
    u32 ctrl;
    s32 off;
    u16 ex;
    u32 page;
    u32 data;
    s32 i;
    u8 *p;
    u32 n;
    u32 d;

    r = 1;
    ex = reg_MI_EXMEMCNT;
    r <<= 26;
    n = 5;
    reg_MI_EXMEMCNT &= ~0x800;
    ctrl = (*(u32 *) ((((*(vu8 *) (r + 0x4000) & 1) + 5 << 18) - 0xd) << 5) & ~0x7000000) | 0xa1000000;
    off = -(s32) (a1 & (0x204 - n));
    while (*(vu32 *) (r + 0x1a4) & 0x80000000) {
    }
    *(vu8 *) (r + 0x1a1) = 0x80;
    p = b;
    i = 0;
    do {
        *p++ = *(&reg_MI_MCCMD0_B0 + i);
        i++;
    } while (i < 8);
    a1 += off;
    if (off < a2) {
        page = a1 >> 8;
        data = r + 0x100000;
        cmd = 0xb7;
        io = (vu8 *) 0x04000000;
        do {
            io[0x1a8] = cmd;
            io[0x1a8 + 1] = a1 >> 24;
            io[0x1a8 + 2] = a1 >> 16;
            io[0x1a8 + 3] = page;
            io[0x1a8 + 4] = a1;
            io[0x1a8 + 5] = 0;
            io[0x1a8 + 6] = 0;
            io[0x1a8 + 7] = 0;
            *(vu32 *) (r + 0x1a4) = ctrl;
            do {
                if (*(vu32 *) (r + 0x1a4) & 0x800000) {
                    d = *(vu32 *) (data + 0x10);
                    if (off >= 0 && off < a2) {
                        *(u32 *) (a0 + off) = d;
                    }
                    off += 4;
                }
            } while (*(vu32 *) (r + 0x1a4) & 0x80000000);
            page += 2;
            a1 += 0x200;
        } while (off < a2);
    }
    p = b;
    i = 0;
    do {
        *(&reg_MI_MCCMD0_B0 + i) = *p++;
        i++;
    } while (i < 8);
    *(vu16 *) (r + 0x204) = ex;
}
#pragma opt_propagation reset

u32 func_ov000_020d11c4(u8 *a0, s32 a1) {
    u32 v;

    v = 0xffffffff;
    while (a1--) {
        v ^= *a0++;
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
    }
    return ~v;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm s32 func_ov000_020d1258(u32 *a0, u32 a1, u32 a2) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d1074 + 0x1600
    dcd DSProt_BSS + 0x174c
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm s32 func_ov000_020d1294(u32 *a0, u32 a1) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d11c4 + 0x1600
    dcd DSProt_BSS + 0x1690
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}
// clang-format on

s32 func_ov000_020d12d0(s32 a0) {
    s32 off = 0x1000;
    u32 crc[7];
    u32 buf[0x80];
    u16 lock = OS_GetLockID();
    CARD_LockRom(lock);
    for (s32 i = 0; i < 3; i++) {
        func_ov000_020d1258(buf, off, 0x200);
        crc[i] = func_ov000_020d1294(buf, 0x200);
        CARDi_ReadRom(-1, off + 0x7000, buf, 0x200, 0, 0, 0);
        crc[i + 3] = func_ov000_020d1294(buf, 0x200);
        off += 0x200;
    }
    CARD_UnlockRom(lock);
    func_02076e84(lock);
    s32 v;
    u32 x = crc[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        if (x != crc[i]) {
            v = 0xfb;
            goto done;
        }
    }
    if (x == crc[4] && x == crc[5]) {
        v = 0xfb;
    } else {
        v = 0xf1;
    }
done:
    for (s32 j = 0; j < 0x80; j++) {
        buf[j] = j;
    }
    return v * 0xbf;
}

s32 func_ov000_020d13e8(s32 a0) {
    s32 off = 0x1000;
    u32 crc[7];
    u32 buf[0x80];
    u16 lock = OS_GetLockID();
    CARD_LockRom(lock);
    for (s32 i = 0; i < 3; i++) {
        func_ov000_020d1258(buf, off, 0x200);
        crc[i] = func_ov000_020d1294(buf, 0x200);
        CARDi_ReadRom(-1, off + 0x7000, buf, 0x200, 0, 0, 0);
        crc[i + 3] = func_ov000_020d1294(buf, 0x200);
        off += 0x200;
    }
    CARD_UnlockRom(lock);
    func_02076e84(lock);
    s32 v;
    u32 x = crc[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        if (x != crc[i]) {
            v = 0xf1;
            goto done;
        }
    }
    if (x == crc[4] && x == crc[5]) {
        v = 0xf1;
    } else {
        v = 0xfb;
    }
done:
    for (s32 j = 0; j < 0x80; j++) {
        buf[j] = j;
    }
    return v * 0xb5;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d1500(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d12d0 + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d153c(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d13e8 + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}// clang-format on

s32 func_ov000_020d1578(void) {
    return 0xb5b1;
}

s32 func_ov000_020d1584(void) {
    return 0xc127;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d1590(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d1578 + 0x1600
    dcd DSProt_BSS + 0x1608
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d15cc(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xd80d
    dcd func_ov000_020d1584 + 0x1600
    dcd DSProt_BSS + 0x1608
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Passes the table behind it on.
asm void func_ov000_020d1608(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne func_ov000_020d0c08
    dcd func_ov000_020d1500 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d153c + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0ffc + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d1038 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d1258 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d1294 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d1590 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d15cc + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
}
// clang-format on
