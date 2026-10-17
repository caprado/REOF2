void func_0058ddb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058ddb0: addiu $sp, $sp, -0x50
    at = 0x49 << 16;                                            // 0x0058ddb4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058ddb8: sd $ra, 0x40($sp)
    v0 = 4;                                                     // 0x0058ddbc: addiu $v0, $zero, 4
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058ddc0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058ddc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ddc8: sq $s1, 0x10($sp)
    s2 = 0x39 << 16;                                            // 0x0058ddcc: lui $s2, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x0058ddd0: sq $s0, 0($sp)
    s3 = g_004912bd;  // Global at 0x004912bd                   // 0x0058ddd4: lbu $s3, 0x12bd($at)
    at = 0x49 << 16;                                            // 0x0058ddd8: lui $at, 0x49
    v1 = g_004912a0;  // Global at 0x004912a0                   // 0x0058dddc: lb $v1, 0x12a0($at)
    if (v1 != v0) goto label_0x58ded8;                          // 0x0058dde0: bne $v1, $v0, 0x58ded8
    s2 = 0x00388df0;  // s2 + -0x7210                           // 0x0058dde4: addiu $s2, $s2, -0x7210
    s1 = 0x39 << 16;                                            // 0x0058dde8: lui $s1, 0x39
    s0 = 0;                                                     // 0x0058ddec: move $s0, $zero
    s1 = 0x00388dd0;  // s1 + -0x7230                           // 0x0058ddf0: addiu $s1, $s1, -0x7230
label_0x58ddf4:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0058ddf4: lw $v1, 4($s1)
    if (v1 == 0) goto label_0x58de34;                           // 0x0058ddf8: beqz $v1, 0x58de34
    a0 = s0;                                                    // 0x0058ddfc: move $a0, $s0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0058de00: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x58de34;                           // 0x0058de04: beqz $v0, 0x58de34
    /* nop */                                                   // 0x0058de08: nop 
    v0 = *(uint8_t*)(v1);                                       // 0x0058de0c: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x58de24;                           // 0x0058de10: beqz $v0, 0x58de24
    a0 = s0;                                                    // 0x0058de14: move $a0, $s0
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x0058de18: lbu $v0, 3($v1)
    if (v0 != 0) goto label_0x58de3c;                           // 0x0058de1c: bnez $v0, 0x58de3c
    /* nop */                                                   // 0x0058de20: nop 
label_0x58de24:
    func_00590550();  // 590550                                 // 0x0058de24: jal 0x590550
    /* nop */                                                   // 0x0058de28: nop 
    goto label_0x58de40;                                        // 0x0058de2c: b 0x58de40
    s0 = s0 + 1;                                                // 0x0058de30: addiu $s0, $s0, 1
label_0x58de34:
    func_00590550();  // 590550                                 // 0x0058de34: jal 0x590550
    /* nop */                                                   // 0x0058de38: nop 
label_0x58de3c:
    s0 = s0 + 1;                                                // 0x0058de3c: addiu $s0, $s0, 1
label_0x58de40:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0058de40: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x58ddf4;                           // 0x0058de44: bnez $v0, 0x58ddf4
    /* nop */                                                   // 0x0058de48: nop 
    s0 = 0;                                                     // 0x0058de4c: move $s0, $zero
label_0x58de50:
    func_001afb10();  // 1afb10                                 // 0x0058de50: jal 0x1afb10
    /* nop */                                                   // 0x0058de54: nop 
    v1 = 1;                                                     // 0x0058de58: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58de6c;                          // 0x0058de5c: bne $v0, $v1, 0x58de6c
    s1 = 0;                                                     // 0x0058de60: move $s1, $zero
    at = 0x49 << 16;                                            // 0x0058de64: lui $at, 0x49
    g_004912bd = s0;  // Global at 0x004912bd                   // 0x0058de68: sb $s0, 0x12bd($at)
label_0x58de6c:
    v0 = *(uint8_t*)(s2);                                       // 0x0058de6c: lbu $v0, 0($s2)
    if (v0 == 0) goto label_0x58de84;                           // 0x0058de70: beqz $v0, 0x58de84
    a0 = s2;                                                    // 0x0058de74: move $a0, $s2
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0058de78: lbu $v1, 3($s2)
    if (v1 != 0) goto label_0x58de98;                           // 0x0058de7c: bnez $v1, 0x58de98
    /* nop */                                                   // 0x0058de80: nop 
label_0x58de84:
    a1 = 0;                                                     // 0x0058de84: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058de88: jal 0x107c70
    a2 = 0x110;                                                 // 0x0058de8c: addiu $a2, $zero, 0x110
    goto label_0x58deb4;                                        // 0x0058de90: b 0x58deb4
    s1 = s1 + 1;                                                // 0x0058de94: addiu $s1, $s1, 1
label_0x58de98:
    v0 = *(int8_t*)((s2) + 4);                                  // 0x0058de98: lb $v0, 4($s2)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0058de9c: sb $v0, 3($s2)
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058dea0: sb $v1, 4($s2)
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x0058dea4: lw $v0, 0x1c($s2)
    /* call function at address in v0 */                        // 0x0058dea8: jalr $v0
    a0 = s2;                                                    // 0x0058deac: move $a0, $s2
    s1 = s1 + 1;                                                // 0x0058deb0: addiu $s1, $s1, 1
label_0x58deb4:
    v1 = (s1 < 0xa) ? 1 : 0;                                    // 0x0058deb4: slti $v1, $s1, 0xa
    if (v1 != 0) goto label_0x58de6c;                           // 0x0058deb8: bnez $v1, 0x58de6c
    s2 = s2 + 0x110;                                            // 0x0058debc: addiu $s2, $s2, 0x110
    s0 = s0 + 1;                                                // 0x0058dec0: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x0058dec4: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x58de50;                           // 0x0058dec8: bnez $v1, 0x58de50
    /* nop */                                                   // 0x0058decc: nop 
    goto label_0x58df78;                                        // 0x0058ded0: b 0x58df78
    /* nop */                                                   // 0x0058ded4: nop 
label_0x58ded8:
    s2 = 0x39 << 16;                                            // 0x0058ded8: lui $s2, 0x39
    s1 = 1;                                                     // 0x0058dedc: addiu $s1, $zero, 1
    s2 = 0x00389890;  // s2 + -0x6770                           // 0x0058dee0: addiu $s2, $s2, -0x6770
label_0x58dee4:
    func_001afb10();  // 1afb10                                 // 0x0058dee4: jal 0x1afb10
    /* nop */                                                   // 0x0058dee8: nop 
    v1 = 1;                                                     // 0x0058deec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58df00;                          // 0x0058def0: bne $v0, $v1, 0x58df00
    s0 = 0;                                                     // 0x0058def4: move $s0, $zero
    at = 0x49 << 16;                                            // 0x0058def8: lui $at, 0x49
    g_004912bd = s1;  // Global at 0x004912bd                   // 0x0058defc: sb $s1, 0x12bd($at)
label_0x58df00:
    v0 = *(uint8_t*)(s2);                                       // 0x0058df00: lbu $v0, 0($s2)
    if (v0 == 0) goto label_0x58df3c;                           // 0x0058df04: beqz $v0, 0x58df3c
    /* nop */                                                   // 0x0058df08: nop 
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x0058df0c: lw $v0, 0x1c($s2)
    if (v0 == 0) goto label_0x58df3c;                           // 0x0058df10: beqz $v0, 0x58df3c
    /* nop */                                                   // 0x0058df14: nop 
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0058df18: lbu $v1, 3($s2)
    if (v1 == 0) goto label_0x58df3c;                           // 0x0058df1c: beqz $v1, 0x58df3c
    /* nop */                                                   // 0x0058df20: nop 
    v0 = *(int8_t*)((s2) + 4);                                  // 0x0058df24: lb $v0, 4($s2)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0058df28: sb $v0, 3($s2)
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058df2c: sb $v1, 4($s2)
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x0058df30: lw $v0, 0x1c($s2)
    /* call function at address in v0 */                        // 0x0058df34: jalr $v0
    a0 = s2;                                                    // 0x0058df38: move $a0, $s2
label_0x58df3c:
    s0 = s0 + 1;                                                // 0x0058df3c: addiu $s0, $s0, 1
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x0058df40: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x58df00;                           // 0x0058df44: bnez $v0, 0x58df00
    s2 = s2 + 0x110;                                            // 0x0058df48: addiu $s2, $s2, 0x110
    s1 = s1 + 1;                                                // 0x0058df4c: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x0058df50: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x58dee4;                           // 0x0058df54: bnez $v0, 0x58dee4
    /* nop */                                                   // 0x0058df58: nop 
    func_005905b0();  // 5905b0                                 // 0x0058df5c: jal 0x5905b0
    /* nop */                                                   // 0x0058df60: nop 
    a0 = 0x39 << 16;                                            // 0x0058df64: lui $a0, 0x39
    a1 = 0;                                                     // 0x0058df68: move $a1, $zero
    a0 = 0x00388df0;  // a0 + -0x7210                           // 0x0058df6c: addiu $a0, $a0, -0x7210
    func_00107c70();  // 107c70                                 // 0x0058df70: jal 0x107c70
    a2 = 0x1fe0;                                                // 0x0058df74: addiu $a2, $zero, 0x1fe0
label_0x58df78:
    at = 0x49 << 16;                                            // 0x0058df78: lui $at, 0x49
    g_004912bd = s3;  // Global at 0x004912bd                   // 0x0058df7c: sb $s3, 0x12bd($at)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058df80: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058df84: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058df88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058df8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058df90: lq $s0, 0($sp)
    return;                                                     // 0x0058df94: jr $ra
    sp = sp + 0x50;                                             // 0x0058df98: addiu $sp, $sp, 0x50
}