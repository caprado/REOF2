void func_00687e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00687e30: lbu $v1, 8($a0)
    v0 = 4;                                                     // 0x00687e34: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x687e48;                          // 0x00687e38: beq $v1, $v0, 0x687e48
    v0 = 0;                                                     // 0x00687e3c: move $v0, $zero
    goto label_0x687e84;                                        // 0x00687e40: b 0x687e84
    /* nop */                                                   // 0x00687e44: nop 
label_0x687e48:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00687e48: lbu $v1, 9($a0)
    if (v1 != 0) goto label_0x687e5c;                           // 0x00687e4c: bnez $v1, 0x687e5c
    v0 = 2;                                                     // 0x00687e50: addiu $v0, $zero, 2
    goto label_0x687e84;                                        // 0x00687e54: b 0x687e84
    v0 = 1;                                                     // 0x00687e58: addiu $v0, $zero, 1
label_0x687e5c:
    if (v1 != v0) goto label_0x687e6c;                          // 0x00687e5c: bne $v1, $v0, 0x687e6c
    /* nop */                                                   // 0x00687e60: nop 
    goto label_0x687e84;                                        // 0x00687e64: b 0x687e84
    v0 = 1;                                                     // 0x00687e68: addiu $v0, $zero, 1
label_0x687e6c:
    v0 = 0xa;                                                   // 0x00687e6c: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x687e80;                          // 0x00687e70: bne $v1, $v0, 0x687e80
    v0 = v1 ^ 0xb;                                              // 0x00687e74: xori $v0, $v1, 0xb
    goto label_0x687e84;                                        // 0x00687e78: b 0x687e84
    v0 = 1;                                                     // 0x00687e7c: addiu $v0, $zero, 1
label_0x687e80:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00687e80: sltiu $v0, $v0, 1
label_0x687e84:
    return;                                                     // 0x00687e84: jr $ra
}