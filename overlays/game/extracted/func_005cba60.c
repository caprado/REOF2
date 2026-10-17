void func_005cba60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cba60: lb $v0, 0xdd7($a1)
    if (v0 < 0) goto label_0x5cba74;                            // 0x005cba64: bltz $v0, 0x5cba74
    v0 = 0;                                                     // 0x005cba68: move $v0, $zero
    goto label_0x5cbaf8;                                        // 0x005cba6c: b 0x5cbaf8
    /* nop */                                                   // 0x005cba70: nop 
label_0x5cba74:
    a1 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cba74: lh $a1, 0xdd2($a1)
    if (a1 >= 0) goto label_0x5cba88;                           // 0x005cba78: bgez $a1, 0x5cba88
    v0 = 0;                                                     // 0x005cba7c: move $v0, $zero
    goto label_0x5cbaf8;                                        // 0x005cba80: b 0x5cbaf8
    /* nop */                                                   // 0x005cba84: nop 
label_0x5cba88:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cba88: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cbac0;                           // 0x005cba8c: bnez $v1, 0x5cbac0
    v0 = 1;                                                     // 0x005cba90: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cba94: lw $v0, 4($a0)
    v1 = a1 << 4;                                               // 0x005cba98: sll $v1, $a1, 4
    a0 = v1 + a1;                                               // 0x005cba9c: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x005cbaa0: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x005cbaa4: sll $a0, $a0, 8
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x005cbaa8: addiu $v1, $v1, -0x3720
    v1 = v1 + a0;                                               // 0x005cbaac: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005cbab0: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x005cbab4: xor $v0, $v0, $v1
    goto label_0x5cbaf8;                                        // 0x005cbab8: b 0x5cbaf8
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbabc: sltiu $v0, $v0, 1
label_0x5cbac0:
    if (v1 != v0) goto label_0x5cbaf4;                          // 0x005cbac0: bne $v1, $v0, 0x5cbaf4
    /* nop */                                                   // 0x005cbac4: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbac8: lw $v0, 4($a0)
    v1 = a1 << 4;                                               // 0x005cbacc: sll $v1, $a1, 4
    a0 = v1 + a1;                                               // 0x005cbad0: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x005cbad4: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x005cbad8: sll $a0, $a0, 8
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x005cbadc: addiu $v1, $v1, -0x3720
    v1 = v1 + a0;                                               // 0x005cbae0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005cbae4: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x005cbae8: xor $v0, $v0, $v1
    goto label_0x5cbaf8;                                        // 0x005cbaec: b 0x5cbaf8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbaf0: sltu $v0, $zero, $v0
label_0x5cbaf4:
    v0 = 0;                                                     // 0x005cbaf4: move $v0, $zero
label_0x5cbaf8:
    return;                                                     // 0x005cbaf8: jr $ra
}