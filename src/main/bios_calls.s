    .text
    .incbin "extract/usa/arm9/arm9.bin", 0x0, 0x84
    .thumb

// Widens packed bit fields through the BIOS: swi 16.
    .global BitUnPack
    .type BitUnPack, @function
BitUnPack:
    swi 16
    bx lr
    .size BitUnPack, . - BitUnPack
    .incbin "extract/usa/arm9/arm9.bin", 0x88, 0x60

// Waits for the vertical blank interrupt through the BIOS: swi 5.
    .global VBlankIntrWait
    .type VBlankIntrWait, @function
VBlankIntrWait:
    mov r2, #0
    swi 5
    bx lr
    .size VBlankIntrWait, . - VBlankIntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0xee, 0x64

// Busy-wait loop in the BIOS: swi 3.
    .global WaitByLoop
    .type WaitByLoop, @function
WaitByLoop:
    swi 3
    bx lr
    .size WaitByLoop, . - WaitByLoop
    .incbin "extract/usa/arm9/arm9.bin", 0x156, 0x5e

// Run-length decompression with 8-bit writes through the BIOS: swi 20.
    .global RLUnCompReadNormalWrite8bit
    .type RLUnCompReadNormalWrite8bit, @function
RLUnCompReadNormalWrite8bit:
    swi 20
    bx lr
    .size RLUnCompReadNormalWrite8bit, . - RLUnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0x1b8, 0x50

// Memory copy or fill through the BIOS: swi 11.
    .global CpuSet
    .type CpuSet, @function
CpuSet:
    swi 11
    bx lr
    .size CpuSet, . - CpuSet
    .incbin "extract/usa/arm9/arm9.bin", 0x20c, 0x8a

// LZ77 decompression with 8-bit writes through the BIOS: swi 17.
    .global LZ77UnCompReadNormalWrite8bit
    .type LZ77UnCompReadNormalWrite8bit, @function
LZ77UnCompReadNormalWrite8bit:
    swi 17
    bx lr
    .size LZ77UnCompReadNormalWrite8bit, . - LZ77UnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0x29a, 0x5e

// Square root through the BIOS: swi 13.
    .global Sqrt
    .type Sqrt, @function
Sqrt:
    swi 13
    bx lr
    .size Sqrt, . - Sqrt
    .incbin "extract/usa/arm9/arm9.bin", 0x2fc, 0x66

// Asks the BIOS whether a debugger unit is in use: swi 15.
    .global IsDebugger
    .type IsDebugger, @function
IsDebugger:
    swi 15
    bx lr
    .size IsDebugger, . - IsDebugger
    .incbin "extract/usa/arm9/arm9.bin", 0x366, 0x6e

// Run-length decompression with callback reads and 16-bit writes through the BIOS: swi 21.
    .global RLUnCompReadByCallbackWrite16bit
    .type RLUnCompReadByCallbackWrite16bit, @function
RLUnCompReadByCallbackWrite16bit:
    swi 21
    bx lr
    .size RLUnCompReadByCallbackWrite16bit, . - RLUnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x3d8, 0x52

// Signed division through the BIOS: swi 9.
    .global Div
    .type Div, @function
Div:
    swi 9
    bx lr
    .size Div, . - Div
    .incbin "extract/usa/arm9/arm9.bin", 0x42e, 0x76

// Waits for chosen interrupts through the BIOS: swi 4.
    .global IntrWait
    .type IntrWait, @function
IntrWait:
    swi 4
    bx lr
    .size IntrWait, . - IntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0x4a8, 0x76

// CRC-16 through the BIOS: swi 14.
    .global GetCRC16
    .type GetCRC16, @function
GetCRC16:
    swi 14
    bx lr
    .size GetCRC16, . - GetCRC16
    .incbin "extract/usa/arm9/arm9.bin", 0x522, 0x40

// Fast memory copy or fill through the BIOS: swi 12.
    .global CpuFastSet
    .type CpuFastSet, @function
CpuFastSet:
    swi 12
    bx lr
    .size CpuFastSet, . - CpuFastSet
    .incbin "extract/usa/arm9/arm9.bin", 0x566, 0x5a

// Huffman decompression with callback reads through the BIOS: swi 19.
    .global HuffUnCompReadByCallback
    .type HuffUnCompReadByCallback, @function
HuffUnCompReadByCallback:
    swi 19
    bx lr
    .size HuffUnCompReadByCallback, . - HuffUnCompReadByCallback
    .incbin "extract/usa/arm9/arm9.bin", 0x5c4, 0x78

// Halts the processor until an interrupt through the BIOS: swi 6.
    .global Halt
    .type Halt, @function
Halt:
    swi 6
    bx lr
    .size Halt, . - Halt
    .incbin "extract/usa/arm9/arm9.bin", 0x640, 0x68

// Software reset through the BIOS: swi 0.
    .global SoftReset
    .type SoftReset, @function
SoftReset:
    swi 0
    bx lr
    .size SoftReset, . - SoftReset
    .incbin "extract/usa/arm9/arm9.bin", 0x6ac, 0x66

// LZ77 decompression with callback reads and 16-bit writes through the BIOS: swi 18.
    .global LZ77UnCompReadByCallbackWrite16bit
    .type LZ77UnCompReadByCallbackWrite16bit, @function
LZ77UnCompReadByCallbackWrite16bit:
    swi 18
    bx lr
    .size LZ77UnCompReadByCallbackWrite16bit, . - LZ77UnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x716, 0x74

// Signed remainder through the BIOS division: swi 9.
    .global Mod
    .type Mod, @function
Mod:
    swi 9
    add r0, r1, #0
    bx lr
    .size Mod, . - Mod
    .incbin "extract/usa/arm9/arm9.bin", 0x790, 0x70
