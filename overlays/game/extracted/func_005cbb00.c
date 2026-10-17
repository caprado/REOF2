void func_005cbb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cbb00: lb $v0, 0xdd7($a1)
    if (v0 >= 0) goto label_0x5cbb14;                           // 0x005cbb04: bgez $v0, 0x5cbb14
    v0 = 0;                                                     // 0x005cbb08: move $v0, $zero
    goto label_0x5cbba4;                                        // 0x005cbb0c: b 0x5cbba4
    /* nop */                                                   // 0x005cbb10: nop 
label_0x5cbb14:
    v1 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cbb14: lh $v1, 0xdd2($a1)
    if (v1 >= 0) goto label_0x5cbb28;                           // 0x005cbb18: bgez $v1, 0x5cbb28
    v0 = 0;                                                     // 0x005cbb1c: move $v0, $zero
    goto label_0x5cbba4;                                        // 0x005cbb20: b 0x5cbba4
    /* nop */                                                   // 0x005cbb24: nop 
label_0x5cbb28:
    goto label_0x5cbb4c;                                        // 0x005cbb28: b 0x5cbb4c
    a1 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005cbb2c: lw $a1, -0x6134($gp)
label_0x5cbb30:
    v0 = *(int8_t*)(a1);                                        // 0x005cbb30: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x5cbb4c;                           // 0x005cbb34: beqz $v0, 0x5cbb4c
    /* nop */                                                   // 0x005cbb38: nop 
    v0 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbb3c: lhu $v0, 0xbc8($a1)
    if (v0 == v1) goto label_0x5cbb54;                          // 0x005cbb40: beq $v0, $v1, 0x5cbb54
    /* nop */                                                   // 0x005cbb44: nop 
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x005cbb48: lw $a1, 0x1c($a1)
label_0x5cbb4c:
    if (a1 != 0) goto label_0x5cbb30;                           // 0x005cbb4c: bnez $a1, 0x5cbb30
    /* nop */                                                   // 0x005cbb50: nop 
label_0x5cbb54:
    if (a1 != 0) goto label_0x5cbb64;                           // 0x005cbb54: bnez $a1, 0x5cbb64
    v0 = 0;                                                     // 0x005cbb58: move $v0, $zero
    goto label_0x5cbba4;                                        // 0x005cbb5c: b 0x5cbba4
    /* nop */                                                   // 0x005cbb60: nop 
label_0x5cbb64:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cbb64: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cbb84;                           // 0x005cbb68: bnez $v1, 0x5cbb84
    v0 = 1;                                                     // 0x005cbb6c: addiu $v0, $zero, 1
    v1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbb70: lhu $v1, 0xbc8($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbb74: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbb78: xor $v0, $v0, $v1
    goto label_0x5cbba4;                                        // 0x005cbb7c: b 0x5cbba4
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbb80: sltiu $v0, $v0, 1
label_0x5cbb84:
    if (v1 != v0) goto label_0x5cbba0;                          // 0x005cbb84: bne $v1, $v0, 0x5cbba0
    /* nop */                                                   // 0x005cbb88: nop 
    v1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbb8c: lhu $v1, 0xbc8($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbb90: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbb94: xor $v0, $v0, $v1
    goto label_0x5cbba4;                                        // 0x005cbb98: b 0x5cbba4
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbb9c: sltu $v0, $zero, $v0
label_0x5cbba0:
    v0 = 0;                                                     // 0x005cbba0: move $v0, $zero
label_0x5cbba4:
    return;                                                     // 0x005cbba4: jr $ra
}