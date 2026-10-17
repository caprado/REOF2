void func_005c3dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x005c3dc0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c3e80;                          // 0x005c3dc4: beq $a0, $v1, 0x5c3e80
    v0 = 0;                                                     // 0x005c3dc8: move $v0, $zero
    v1 = 2;                                                     // 0x005c3dcc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c3e5c;                          // 0x005c3dd0: beq $a0, $v1, 0x5c3e5c
    at = 0x49 << 16;                                            // 0x005c3dd4: lui $at, 0x49
    v1 = 5;                                                     // 0x005c3dd8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5c3df8;                          // 0x005c3ddc: beq $a0, $v1, 0x5c3df8
    at = 0x36 << 16;                                            // 0x005c3de0: lui $at, 0x36
    v1 = 1;                                                     // 0x005c3de4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c3df8;                          // 0x005c3de8: beq $a0, $v1, 0x5c3df8
    /* nop */                                                   // 0x005c3dec: nop 
    goto label_0x5c3ee4;                                        // 0x005c3df0: b 0x5c3ee4
    /* nop */                                                   // 0x005c3df4: nop 
label_0x5c3df8:
    v1 = g_00361820;  // Global at 0x00361820                   // 0x005c3df8: lw $v1, 0x1820($at)
    if (v1 >= 0) goto label_0x5c3e0c;                           // 0x005c3dfc: bgez $v1, 0x5c3e0c
    v0 = 0x49 << 16;                                            // 0x005c3e00: lui $v0, 0x49
    goto label_0x5c3ee4;                                        // 0x005c3e04: b 0x5c3ee4
    v0 = 0;                                                     // 0x005c3e08: move $v0, $zero
label_0x5c3e0c:
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x005c3e0c: addiu $v0, $v0, 0xf44
    v0 = v0 + v1;                                               // 0x005c3e10: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c3e14: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5c3e28;                           // 0x005c3e18: bnez $v0, 0x5c3e28
    a0 = v0 & 0xff;                                             // 0x005c3e1c: andi $a0, $v0, 0xff
    goto label_0x5c3ee4;                                        // 0x005c3e20: b 0x5c3ee4
    v0 = 0;                                                     // 0x005c3e24: move $v0, $zero
label_0x5c3e28:
    v1 = a0 << 4;                                               // 0x005c3e28: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x005c3e2c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005c3e30: addu $v1, $v1, $a0
    v0 = 0x0047b7e1;  // v0 + -0x481f                           // 0x005c3e34: addiu $v0, $v0, -0x481f
    v1 = v1 << 8;                                               // 0x005c3e38: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c3e3c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c3e40: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5c3e54;                           // 0x005c3e44: bnez $v0, 0x5c3e54
    v0 = 1;                                                     // 0x005c3e48: addiu $v0, $zero, 1
    goto label_0x5c3ee4;                                        // 0x005c3e4c: b 0x5c3ee4
    v0 = 0;                                                     // 0x005c3e50: move $v0, $zero
label_0x5c3e54:
    goto label_0x5c3ee4;                                        // 0x005c3e54: b 0x5c3ee4
    /* nop */                                                   // 0x005c3e58: nop 
label_0x5c3e5c:
    v0 = 0x48 << 16;                                            // 0x005c3e5c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c3e60: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005c3e64: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005c3e68: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005c3e6c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c3e70: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c3e74: addu $v0, $v0, $v1
    goto label_0x5c3ee4;                                        // 0x005c3e78: b 0x5c3ee4
    v0 = *(uint8_t*)(v0);                                       // 0x005c3e7c: lbu $v0, 0($v0)
label_0x5c3e80:
    at = 0x36 << 16;                                            // 0x005c3e80: lui $at, 0x36
    v0 = 0x49 << 16;                                            // 0x005c3e84: lui $v0, 0x49
    v1 = g_00361820;  // Global at 0x00361820                   // 0x005c3e88: lw $v1, 0x1820($at)
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x005c3e8c: addiu $v0, $v0, 0xf44
    v0 = v0 + v1;                                               // 0x005c3e90: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c3e94: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5c3ec8;                           // 0x005c3e98: bnez $v0, 0x5c3ec8
    a0 = v0 & 0xff;                                             // 0x005c3e9c: andi $a0, $v0, 0xff
    at = 0x49 << 16;                                            // 0x005c3ea0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005c3ea4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c3ea8: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005c3eac: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005c3eb0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005c3eb4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c3eb8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c3ebc: addu $v0, $v0, $v1
    goto label_0x5c3ee4;                                        // 0x005c3ec0: b 0x5c3ee4
    v0 = *(uint8_t*)(v0);                                       // 0x005c3ec4: lbu $v0, 0($v0)
label_0x5c3ec8:
    v1 = a0 << 4;                                               // 0x005c3ec8: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x005c3ecc: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005c3ed0: addu $v1, $v1, $a0
    v0 = 0x0047b7e0;  // v0 + -0x4820                           // 0x005c3ed4: addiu $v0, $v0, -0x4820
    v1 = v1 << 8;                                               // 0x005c3ed8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c3edc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c3ee0: lbu $v0, 0($v0)
label_0x5c3ee4:
    return;                                                     // 0x005c3ee4: jr $ra
}