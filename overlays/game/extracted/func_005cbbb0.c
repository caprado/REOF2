void func_005cbbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cbbb0: lb $v0, 0xdd7($a1)
    if (v0 >= 0) goto label_0x5cbbc4;                           // 0x005cbbb4: bgez $v0, 0x5cbbc4
    v0 = 0;                                                     // 0x005cbbb8: move $v0, $zero
    goto label_0x5cbc54;                                        // 0x005cbbbc: b 0x5cbc54
    /* nop */                                                   // 0x005cbbc0: nop 
label_0x5cbbc4:
    v1 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cbbc4: lh $v1, 0xdd2($a1)
    if (v1 >= 0) goto label_0x5cbbd8;                           // 0x005cbbc8: bgez $v1, 0x5cbbd8
    v0 = 0;                                                     // 0x005cbbcc: move $v0, $zero
    goto label_0x5cbc54;                                        // 0x005cbbd0: b 0x5cbc54
    /* nop */                                                   // 0x005cbbd4: nop 
label_0x5cbbd8:
    goto label_0x5cbbfc;                                        // 0x005cbbd8: b 0x5cbbfc
    a1 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005cbbdc: lw $a1, -0x6134($gp)
label_0x5cbbe0:
    v0 = *(int8_t*)(a1);                                        // 0x005cbbe0: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x5cbbfc;                           // 0x005cbbe4: beqz $v0, 0x5cbbfc
    /* nop */                                                   // 0x005cbbe8: nop 
    v0 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbbec: lhu $v0, 0xbc8($a1)
    if (v0 == v1) goto label_0x5cbc04;                          // 0x005cbbf0: beq $v0, $v1, 0x5cbc04
    /* nop */                                                   // 0x005cbbf4: nop 
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x005cbbf8: lw $a1, 0x1c($a1)
label_0x5cbbfc:
    if (a1 != 0) goto label_0x5cbbe0;                           // 0x005cbbfc: bnez $a1, 0x5cbbe0
    /* nop */                                                   // 0x005cbc00: nop 
label_0x5cbc04:
    if (a1 != 0) goto label_0x5cbc14;                           // 0x005cbc04: bnez $a1, 0x5cbc14
    v0 = 0;                                                     // 0x005cbc08: move $v0, $zero
    goto label_0x5cbc54;                                        // 0x005cbc0c: b 0x5cbc54
    /* nop */                                                   // 0x005cbc10: nop 
label_0x5cbc14:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cbc14: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cbc34;                           // 0x005cbc18: bnez $v1, 0x5cbc34
    v0 = 1;                                                     // 0x005cbc1c: addiu $v0, $zero, 1
    v1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbc20: lhu $v1, 0xbc8($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbc24: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbc28: xor $v0, $v0, $v1
    goto label_0x5cbc54;                                        // 0x005cbc2c: b 0x5cbc54
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbc30: sltiu $v0, $v0, 1
label_0x5cbc34:
    if (v1 != v0) goto label_0x5cbc50;                          // 0x005cbc34: bne $v1, $v0, 0x5cbc50
    /* nop */                                                   // 0x005cbc38: nop 
    v1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005cbc3c: lhu $v1, 0xbc8($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbc40: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbc44: xor $v0, $v0, $v1
    goto label_0x5cbc54;                                        // 0x005cbc48: b 0x5cbc54
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbc4c: sltu $v0, $zero, $v0
label_0x5cbc50:
    v0 = 0;                                                     // 0x005cbc50: move $v0, $zero
label_0x5cbc54:
    return;                                                     // 0x005cbc54: jr $ra
}