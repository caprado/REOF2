void func_00708a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00708a10: lhu $v1, 0x1f2($a0)
    v0 = *(uint16_t*)((a0) + 0x212);                            // 0x00708a14: lhu $v0, 0x212($a0)
    if (v1 != v0) goto label_0x708a28;                          // 0x00708a18: bne $v1, $v0, 0x708a28
    v0 = v1 + -0x6e;                                            // 0x00708a1c: addiu $v0, $v1, -0x6e
    goto label_0x708a44;                                        // 0x00708a20: b 0x708a44
    v0 = 0;                                                     // 0x00708a24: move $v0, $zero
label_0x708a28:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00708a28: sltiu $at, $v0, 2
    if (at != 0) goto label_0x708a40;                           // 0x00708a2c: bnez $at, 0x708a40
    /* nop */                                                   // 0x00708a30: nop 
    v0 = 0x70;                                                  // 0x00708a34: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x708a44;                          // 0x00708a38: bne $v1, $v0, 0x708a44
    v0 = 0;                                                     // 0x00708a3c: move $v0, $zero
label_0x708a40:
    v0 = 1;                                                     // 0x00708a40: addiu $v0, $zero, 1
label_0x708a44:
    return;                                                     // 0x00708a44: jr $ra
}