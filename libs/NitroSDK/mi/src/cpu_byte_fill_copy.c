#include "cpu_byte_fill_copy.h"

// Fills size bytes at dest with the low byte of data using halfword and word stores. An odd first or last byte
// is merged into its halfword by read-modify-write. Does nothing when size is 0.
// clang-format off
asm void MI_CpuFill8(void *dest, u8 data, u32 size) {
    // size 0: return
    cmp r2, #0
    beq returnSizeZero
    b checkOddDest
returnSizeZero:
    bx lr
    // odd dest: put the byte in the high half of the halfword at dest - 1; step 1, return if nothing is left
checkOddDest:
    tst r0, #1
    beq startHalfwords
    ldrh ip, [r0, #-1]
    and ip, ip, #0xff
    orr r3, ip, r1, lsl #8
    strh r3, [r0, #-1]
    add r0, r0, #1
    subs r2, r2, #1
    beq returnAfterOddByte
    b startHalfwords
returnAfterOddByte:
    bx lr
    // under 2 bytes left: go to the last byte. Otherwise repeat the byte into a halfword, and store one
    // halfword if dest is not word aligned; return if nothing is left
startHalfwords:
    cmp r2, #2
    bcc tailByte
    orr r1, r1, r1, lsl #8
    tst r0, #2
    beq fillWords
    strh r1, [r0], #2
    subs r2, r2, #2
    beq returnAfterHalfword
    b fillWords
returnAfterHalfword:
    bx lr
    // repeat the halfword into a word and store words for the whole words of size
fillWords:
    orr r1, r1, r1, lsl #16
    bics r3, r2, #3
    beq tailHalfword
    sub r2, r2, r3
    add ip, r3, r0
wordStoreLoop:
    str r1, [r0], #4
    cmp r0, ip
    bcc wordStoreLoop
    // a halfword left: store it
tailHalfword:
    tst r2, #2
    bne storeTailHalfword
    b tailByte
storeTailHalfword:
    strh r1, [r0], #2
    // a byte left: put it in the low half of the halfword at dest, keeping the high half
tailByte:
    tst r2, #1
    beq returnNoTailByte
    b mergeTailByte
returnNoTailByte:
    bx lr
mergeTailByte:
    ldrh r3, [r0]
    and r3, r3, #0xff00
    and r1, r1, #0xff
    orr r1, r1, r3
    strh r1, [r0]
    bx lr
}

// Copies size bytes from src to dest using halfword and word accesses only, for any alignment of src and dest.
// An odd first or last byte is merged into its halfword by read-modify-write; when src and dest differ in parity
// the source halfwords are shifted by a byte on the way.
// clang-format off
asm void MI_CpuCopy8(const void *src, void *dest, u32 size) {
    // size 0: return
    cmp r2, #0
    beq returnSizeZero
    b checkOddDest
returnSizeZero:
    bx lr
    // odd dest: ip = the byte below dest; r3 = the src byte (high half of the halfword at src - 1 for an odd
    // src, low half of the halfword at src for an even one)
checkOddDest:
    tst r1, #1
    beq checkParity
    ldrh ip, [r1, #-1]
    and ip, ip, #0xff
    tst r0, #1
    bne loadOddSrc
    b testShiftOddSrc
loadOddSrc:
    ldrh r3, [r0, #-1]
testShiftOddSrc:
    bne shiftOddSrc
    b testLoadEvenSrc
shiftOddSrc:
    mov r3, r3, lsr #8
testLoadEvenSrc:
    beq loadEvenSrc
    b storeFirstByte
loadEvenSrc:
    ldrh r3, [r0]
    // store the two bytes as the halfword at dest - 1; step 1, return if nothing is left
storeFirstByte:
    orr r3, ip, r3, lsl #8
    strh r3, [r1, #-1]
    add r0, r0, #1
    add r1, r1, #1
    subs r2, r2, #1
    beq returnAfterFirstByte
    b checkParity
returnAfterFirstByte:
    bx lr
    // dest is even here. src odd: align src down, r3 = its first byte
checkParity:
    eor ip, r1, r0
    tst ip, #1
    beq checkWordAlign
    bic r0, r0, #1
    ldrh ip, [r0], #2
    mov r3, ip, lsr #8
    subs r2, r2, #2
    bcc shiftedTail
    // per halfword: next src halfword, store the carried byte with its low byte above it, carry its high byte
shiftedLoop:
    ldrh ip, [r0], #2
    orr ip, r3, ip, lsl #8
    strh ip, [r1], #2
    mov r3, ip, lsr #16
    subs r2, r2, #2
    bcs shiftedLoop
    // a byte left: put the carried byte in the low half of the halfword at dest
shiftedTail:
    tst r2, #1
    beq returnNoShiftedByte
    b mergeShiftedByte
returnNoShiftedByte:
    bx lr
mergeShiftedByte:
    ldrh ip, [r1]
    and ip, ip, #0xff00
    orr ip, ip, r3
    strh ip, [r1]
    bx lr
    // same parity but not the same word alignment: copy halfwords, then the last byte
checkWordAlign:
    tst ip, #2
    beq startSameAlign
    bics r3, r2, #1
    beq tailByte
    sub r2, r2, r3
    add ip, r3, r1
halfwordLoop:
    ldrh r3, [r0], #2
    strh r3, [r1], #2
    cmp r1, ip
    bcc halfwordLoop
    b tailByte
    // same word alignment: under 2 bytes left, go to the last byte; copy a halfword if dest is not word
    // aligned, return if nothing is left
startSameAlign:
    cmp r2, #2
    bcc tailByte
    tst r1, #2
    beq copyWords
    ldrh r3, [r0], #2
    strh r3, [r1], #2
    subs r2, r2, #2
    beq returnAfterHalfword
    b copyWords
returnAfterHalfword:
    bx lr
    // copy words for the whole words of size
copyWords:
    bics r3, r2, #3
    beq tailHalfword
    sub r2, r2, r3
    add ip, r3, r1
wordLoop:
    ldr r3, [r0], #4
    str r3, [r1], #4
    cmp r1, ip
    bcc wordLoop
    // a halfword left: copy it
tailHalfword:
    tst r2, #2
    bne loadTailHalfword
    b testStoreTailHalfword
loadTailHalfword:
    ldrh r3, [r0], #2
testStoreTailHalfword:
    bne storeTailHalfword
    b tailByte
storeTailHalfword:
    strh r3, [r1], #2
    // a byte left: put the src byte in the low half of the halfword at dest
tailByte:
    tst r2, #1
    beq returnNoTailByte
    b mergeTailByte
returnNoTailByte:
    bx lr
mergeTailByte:
    ldrh r2, [r1]
    ldrh r0, [r0]
    and r2, r2, #0xff00
    and r0, r0, #0xff
    orr r0, r2, r0
    strh r0, [r1]
    bx lr
}
