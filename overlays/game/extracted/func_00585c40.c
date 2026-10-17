void func_00585c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00585c40: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00585c44: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00585c48: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00585c4c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00585c50: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00585c54: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00585c58: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00585c5c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x585c70;                           // 0x00585c60: bnez $v0, 0x585c70
    v0 = 0;                                                     // 0x00585c64: move $v0, $zero
    goto label_0x585c90;                                        // 0x00585c68: b 0x585c90
    /* nop */                                                   // 0x00585c6c: nop 
label_0x585c70:
    v1 = *(uint8_t*)((v1) + 0x2a);                              // 0x00585c70: lbu $v1, 0x2a($v1)
    if (v1 != 0) goto label_0x585c84;                           // 0x00585c74: bnez $v1, 0x585c84
    v0 = a1 & 0xff;                                             // 0x00585c78: andi $v0, $a1, 0xff
    goto label_0x585c90;                                        // 0x00585c7c: b 0x585c90
    v0 = 0;                                                     // 0x00585c80: move $v0, $zero
label_0x585c84:
    v0 = v0 + 1;                                                // 0x00585c84: addiu $v0, $v0, 1
    v0 = v1 ^ v0;                                               // 0x00585c88: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00585c8c: sltu $v0, $zero, $v0
label_0x585c90:
    return;                                                     // 0x00585c90: jr $ra
}