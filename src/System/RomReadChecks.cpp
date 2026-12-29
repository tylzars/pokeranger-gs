#include "System/RunIfChecks.h"
#include "System/FunctionEncryption.h"
#include "System/RomReadChecks.h"
#include "mac_address_getter.h"
#include "lock_declaration.h"
#include "card_rom_read_and_dma.h"
#include "System/OSLockId.h"
#include "System/registers.h"

const u8 gListedMacInverted[8] = {0xff, 0xf6, 0x40, 0xff, 0xff, 0xce, 0, 0};

static inline s32 PickListedValueByMac(u8 *data) {
    for (s32 i = 0; i < 6; i++, data++) {
        if (*data != 0) {
            return 0xf1;
        }
    }
    return 0xfb;
}

s32 GetListedConsoleValueBody(void) {
    u8 macAddress[6];
    OSOwnerInfo ownerInfo;
    s32 matchCount;
    s32 value;

    OS_GetMacAddress(macAddress);
    for (matchCount = 0; matchCount < 6; matchCount++) {
        if (gListedMacInverted[matchCount] != (macAddress[matchCount] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&ownerInfo);
    if (matchCount == 6 && ownerInfo.birthMonth == 1 && ownerInfo.birthDay == 1 && ownerInfo.nickNameLength == 0) {
        value = 0xfb;
    } else {
        value = PickListedValueByMac(macAddress);
    }
    return value * 0xad;
}

static inline s32 PickUnlistedValueByMac(u8 *data) {
    for (s32 i = 0; i < 6; i++, data++) {
        if (*data != 0) {
            return 0xfb;
        }
    }
    return 0xf1;
}

s32 GetUnlistedConsoleValueBody(void) {
    u8 macAddress[6];
    OSOwnerInfo ownerInfo;
    s32 matchCount;
    s32 value;

    OS_GetMacAddress(macAddress);
    for (matchCount = 0; matchCount < 6; matchCount++) {
        if (gListedMacInverted[matchCount] != (macAddress[matchCount] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&ownerInfo);
    if (matchCount == 6 && ownerInfo.birthMonth == 1 && ownerInfo.birthDay == 1 && ownerInfo.nickNameLength == 0) {
        value = 0xf1;
    } else {
        value = PickUnlistedValueByMac(macAddress);
    }
    return value * 0xb3;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void GetListedConsoleValue(void) {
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
    dcd GetListedConsoleValueBody + 0x1600
    dcd DSProt_BSS + 0x16ac
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void GetUnlistedConsoleValue(void) {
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
    dcd GetUnlistedConsoleValueBody + 0x1600
    dcd DSProt_BSS + 0x16ac
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}
// clang-format on

#pragma opt_propagation off
void ReadRomByRegistersBody(u8 *dest, u32 address, s32 size) {
    u8 savedCommand[8];
    vu8 *ioRegisters;
    u8 command;
    u32 ioBase;
    u32 control;
    s32 offset;
    u16 savedExmemcnt;
    u32 addressMiddle;
    u32 dataPort;
    s32 i;
    u8 *commandByte;
    u32 maskOffset;
    u32 word;

    ioBase = 1;
    savedExmemcnt = reg_MI_EXMEMCNT;
    ioBase <<= 26;
    maskOffset = 5;
    reg_MI_EXMEMCNT &= ~0x800;
    control = (*(u32 *) ((((*(vu8 *) (ioBase + 0x4000) & 1) + 5 << 18) - 0xd) << 5) & ~0x7000000) | 0xa1000000;
    offset = -(address & (0x204 - maskOffset));
    while (*(vu32 *) (ioBase + 0x1a4) & 0x80000000) {
    }
    *(vu8 *) (ioBase + 0x1a1) = 0x80;
    commandByte = savedCommand;
    i = 0;
    do {
        *commandByte++ = *(&reg_MI_MCCMD0_B0 + i);
        i++;
    } while (i < 8);
    address += offset;
    if (offset < size) {
        addressMiddle = address >> 8;
        dataPort = ioBase + 0x100000;
        command = 0xb7;
        ioRegisters = (vu8 *) 0x04000000;
        do {
            ioRegisters[0x1a8] = command;
            ioRegisters[0x1a8 + 1] = address >> 24;
            ioRegisters[0x1a8 + 2] = address >> 16;
            ioRegisters[0x1a8 + 3] = addressMiddle;
            ioRegisters[0x1a8 + 4] = address;
            ioRegisters[0x1a8 + 5] = 0;
            ioRegisters[0x1a8 + 6] = 0;
            ioRegisters[0x1a8 + 7] = 0;
            *(vu32 *) (ioBase + 0x1a4) = control;
            do {
                if (*(vu32 *) (ioBase + 0x1a4) & 0x800000) {
                    word = *(vu32 *) (dataPort + 0x10);
                    if (offset >= 0 && offset < size) {
                        *(u32 *) (dest + offset) = word;
                    }
                    offset += 4;
                }
            } while (*(vu32 *) (ioBase + 0x1a4) & 0x80000000);
            addressMiddle += 2;
            address += 0x200;
        } while (offset < size);
    }
    commandByte = savedCommand;
    i = 0;
    do {
        *(&reg_MI_MCCMD0_B0 + i) = *commandByte++;
        i++;
    } while (i < 8);
    *(vu16 *) (ioBase + 0x204) = savedExmemcnt;
}
#pragma opt_propagation reset

u32 ComputeCrc32Body(u8 *data, s32 size) {
    u32 crc;

    crc = 0xffffffff;
    while (size--) {
        crc ^= *data++;
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
        if (crc & 1) {
            crc >>= 1;
        } else {
            crc = (crc >> 1) ^ 0xedb88320;
        }
    }
    return ~crc;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm s32 ReadRomByRegisters(u32 *buffer, u32 offset, u32 size) {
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
    dcd ReadRomByRegistersBody + 0x1600
    dcd DSProt_BSS + 0x174c
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm s32 ComputeCrc32(u32 *buffer, u32 size) {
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
    dcd ComputeCrc32Body + 0x1600
    dcd DSProt_BSS + 0x1690
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}// clang-format on

s32 GetRomDifferValueBody(s32 unused) {
    s32 offset = 0x1000;
    u32 crc[7];
    u32 buffer[0x80];
    u16 lockId = OS_GetLockID();
    CARD_LockRom(lockId);
    for (s32 i = 0; i < 3; i++) {
        ReadRomByRegisters(buffer, offset, 0x200);
        crc[i] = ComputeCrc32(buffer, 0x200);
        CARDi_ReadRom(-1, offset + 0x7000, buffer, 0x200, NULL, NULL, 0);
        crc[i + 3] = ComputeCrc32(buffer, 0x200);
        offset += 0x200;
    }
    CARD_UnlockRom(lockId);
    OS_ReleaseLockID(lockId);
    s32 value;
    u32 libraryCrc = crc[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        if (libraryCrc != crc[i]) {
            value = 0xfb;
            goto done;
        }
    }
    if (libraryCrc == crc[4] && libraryCrc == crc[5]) {
        value = 0xfb;
    } else {
        value = 0xf1;
    }
done:
    for (s32 j = 0; j < 0x80; j++) {
        buffer[j] = j;
    }
    return value * 0xbf;
}

s32 GetRomMatchValueBody(s32 unused) {
    s32 offset = 0x1000;
    u32 crc[7];
    u32 buffer[0x80];
    u16 lockId = OS_GetLockID();
    CARD_LockRom(lockId);
    for (s32 i = 0; i < 3; i++) {
        ReadRomByRegisters(buffer, offset, 0x200);
        crc[i] = ComputeCrc32(buffer, 0x200);
        CARDi_ReadRom(-1, offset + 0x7000, buffer, 0x200, NULL, NULL, 0);
        crc[i + 3] = ComputeCrc32(buffer, 0x200);
        offset += 0x200;
    }
    CARD_UnlockRom(lockId);
    OS_ReleaseLockID(lockId);
    s32 value;
    u32 libraryCrc = crc[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        if (libraryCrc != crc[i]) {
            value = 0xf1;
            goto done;
        }
    }
    if (libraryCrc == crc[4] && libraryCrc == crc[5]) {
        value = 0xf1;
    } else {
        value = 0xfb;
    }
done:
    for (s32 j = 0; j < 0x80; j++) {
        buffer[j] = j;
    }
    return value * 0xb5;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void GetRomDifferValue(void) {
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
    dcd GetRomDifferValueBody + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void GetRomMatchValue(void) {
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
    dcd GetRomMatchValueBody + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}// clang-format on

s32 GetRunNeverValueBody(void) {
    return 0xb5b1;
}

s32 GetRunAlwaysValueBody(void) {
    return 0xc127;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void GetRunNeverValue(void) {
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
    dcd GetRunNeverValueBody + 0x1600
    dcd DSProt_BSS + 0x1608
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void GetRunAlwaysValue(void) {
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
    dcd GetRunAlwaysValueBody + 0x1600
    dcd DSProt_BSS + 0x1608
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Passes the table behind it on.
asm void DecryptHelperStubs(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne DecryptFunctions
    dcd GetRomDifferValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd GetRomMatchValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd GetListedConsoleValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd GetUnlistedConsoleValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd ReadRomByRegisters + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd ComputeCrc32 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd GetRunNeverValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd GetRunAlwaysValue + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
}
// clang-format on

// Run when the overlay is loaded, before anything calls into it.
#pragma define_section LOAD_FUNCTION ".ctor" abs32 RW
#pragma section LOAD_FUNCTION begin
void (*DecryptHelperStubsOnLoad)(void) = DecryptHelperStubs;
#pragma section LOAD_FUNCTION end
