void func_00586d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d50: lw $a1, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00586d54: addiu $v1, $zero, -0xa
    a1 = *(int8_t*)((a1) + 0x186);                              // 0x00586d58: lb $a1, 0x186($a1)
    if (a1 != v1) goto label_0x586e48;                          // 0x00586d5c: bne $a1, $v1, 0x586e48
    /* nop */                                                   // 0x00586d60: nop 
    *(uint8_t*)((a0) + 0x4c) = 0;                               // 0x00586d64: sb $zero, 0x4c($a0)
    *(uint8_t*)((a0) + 0x4d) = 0;                               // 0x00586d68: sb $zero, 0x4d($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d6c: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe02);                            // 0x00586d70: lhu $v1, 0xe02($v1)
    *(uint16_t*)((a0) + 0x1c) = v1;                             // 0x00586d74: sh $v1, 0x1c($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d78: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe04);                            // 0x00586d7c: lhu $v1, 0xe04($v1)
    *(uint16_t*)((a0) + 0x1e) = v1;                             // 0x00586d80: sh $v1, 0x1e($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d84: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe02);                            // 0x00586d88: lhu $v1, 0xe02($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x00586d8c: sh $v1, 0x26($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d90: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe02);                            // 0x00586d94: lhu $v1, 0xe02($v1)
    if (v1 == 0) goto label_0x586dac;                           // 0x00586d98: beqz $v1, 0x586dac
    /* nop */                                                   // 0x00586d9c: nop 
    v1 = *(uint8_t*)((a0) + 0x46);                              // 0x00586da0: lbu $v1, 0x46($a0)
    v1 = v1 | 5;                                                // 0x00586da4: ori $v1, $v1, 5
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x00586da8: sb $v1, 0x46($a0)
label_0x586dac:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586dac: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe04);                            // 0x00586db0: lhu $v1, 0xe04($v1)
    if (v1 == 0) goto label_0x586dc8;                           // 0x00586db4: beqz $v1, 0x586dc8
    /* nop */                                                   // 0x00586db8: nop 
    v1 = *(uint8_t*)((a0) + 0x46);                              // 0x00586dbc: lbu $v1, 0x46($a0)
    v1 = v1 | 2;                                                // 0x00586dc0: ori $v1, $v1, 2
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x00586dc4: sb $v1, 0x46($a0)
label_0x586dc8:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586dc8: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xdfc);                             // 0x00586dcc: lbu $v1, 0xdfc($v1)
    *(uint8_t*)((a0) + 0x45) = v1;                              // 0x00586dd0: sb $v1, 0x45($a0)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586dd4: lw $a1, -0x5d74($gp)
    v1 = *(uint8_t*)((a1) + 0xdfc);                             // 0x00586dd8: lbu $v1, 0xdfc($a1)
    if (v1 == 0) goto label_0x586dfc;                           // 0x00586ddc: beqz $v1, 0x586dfc
    /* nop */                                                   // 0x00586de0: nop 
    v1 = *(uint16_t*)((a1) + 0xdfe);                            // 0x00586de4: lhu $v1, 0xdfe($a1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00586de8: slti $at, $v1, 2
    if (at == 0) goto label_0x586dfc;                           // 0x00586dec: beqz $at, 0x586dfc
    a2 = a1 + 0xdfe;                                            // 0x00586df0: addiu $a2, $a1, 0xdfe
    v1 = 2;                                                     // 0x00586df4: addiu $v1, $zero, 2
    *(uint16_t*)(a2) = v1;                                      // 0x00586df8: sh $v1, 0($a2)
label_0x586dfc:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586dfc: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe00);                            // 0x00586e00: lhu $v1, 0xe00($v1)
    *(uint16_t*)((a0) + 0x32) = v1;                             // 0x00586e04: sh $v1, 0x32($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586e08: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xdfe);                            // 0x00586e0c: lhu $v1, 0xdfe($v1)
    *(uint16_t*)((a0) + 0x30) = v1;                             // 0x00586e10: sh $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x44) = 0;                               // 0x00586e14: sb $zero, 0x44($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586e18: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xe02);                            // 0x00586e1c: lhu $v1, 0xe02($v1)
    *(uint16_t*)((a0) + 0x20) = v1;                             // 0x00586e20: sh $v1, 0x20($a0)
    a2 = *(uint8_t*)((a0) + 0x45);                              // 0x00586e24: lbu $a2, 0x45($a0)
    a1 = *(uint16_t*)((a0) + 0x32);                             // 0x00586e28: lhu $a1, 0x32($a0)
    v1 = *(uint16_t*)((a0) + 0x1c);                             // 0x00586e2c: lhu $v1, 0x1c($a0)
    a1 = a2 + a1;                                               // 0x00586e30: addu $a1, $a2, $a1
    a1 = a1 << 1;                                               // 0x00586e34: sll $a1, $a1, 1
    at = (v1 < a1) ? 1 : 0;                                     // 0x00586e38: slt $at, $v1, $a1
    if (at == 0) goto label_0x586e48;                           // 0x00586e3c: beqz $at, 0x586e48
    /* nop */                                                   // 0x00586e40: nop 
    *(uint16_t*)((a0) + 0x1c) = a1;                             // 0x00586e44: sh $a1, 0x1c($a0)
label_0x586e48:
    return;                                                     // 0x00586e48: jr $ra
}