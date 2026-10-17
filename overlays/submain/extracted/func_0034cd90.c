void func_0034cd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034cd90: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x0034cd94: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0034cd98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034cd9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034cda0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0034cda4: move $s1, $a0
    v1 = g_003137dc;  // Global at 0x003137dc                   // 0x0034cda8: lbu $v1, 0x37dc($at)
    s0 = a1;                                                    // 0x0034cdac: move $s0, $a1
    if (v1 != 0) goto label_0x34cde4;                           // 0x0034cdb0: bnez $v1, 0x34cde4
    g_0024b054 = 0;  // Global at 0x0024b054 (gp-0x609c)        // 0x0034cdb4: sw $zero, -0x609c($gp)
    at = 0x31 << 16;                                            // 0x0034cdb8: lui $at, 0x31
    v1 = g_003137a0;  // Global at 0x003137a0                   // 0x0034cdbc: lbu $v1, 0x37a0($at)
    if (v1 == 0) goto label_0x34cde8;                           // 0x0034cdc0: beqz $v1, 0x34cde8
    a0 = s1;                                                    // 0x0034cdc4: move $a0, $s1
    at = 0x49 << 16;                                            // 0x0034cdc8: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0034cdcc: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x34cde4;                           // 0x0034cdd0: beqz $v1, 0x34cde4
    at = 0x49 << 16;                                            // 0x0034cdd4: lui $at, 0x49
    v1 = g_004912db;  // Global at 0x004912db                   // 0x0034cdd8: lbu $v1, 0x12db($at)
    if (v1 == 0) goto label_0x34cfb4;                           // 0x0034cddc: beqz $v1, 0x34cfb4
    /* nop */                                                   // 0x0034cde0: nop 
label_0x34cde4:
    a0 = s1;                                                    // 0x0034cde4: move $a0, $s1
label_0x34cde8:
    func_0034cc60();  // 34cc60                                 // 0x0034cde8: jal 0x34cc60
    a1 = s0;                                                    // 0x0034cdec: move $a1, $s0
    v0 = 0x33 << 16;                                            // 0x0034cdf0: lui $v0, 0x33
    a1 = 0;                                                     // 0x0034cdf4: move $a1, $zero
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034cdf8: addiu $v0, $v0, -0x1f10
    a2 = 0x30;                                                  // 0x0034cdfc: addiu $a2, $zero, 0x30
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ce00: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ce04: lw $v0, -0x6240($gp)
    *(uint16_t*)((v0) + 0x8c) = s1;                             // 0x0034ce08: sh $s1, 0x8c($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ce0c: lw $v0, -0x6240($gp)
    *(uint16_t*)((v0) + 0x8e) = s0;                             // 0x0034ce10: sh $s0, 0x8e($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034ce14: lw $v0, -0x6240($gp)
    s0 = v0 + 4;                                                // 0x0034ce18: addiu $s0, $v0, 4
    func_00107c70();  // 107c70                                 // 0x0034ce1c: jal 0x107c70
    a0 = s0;                                                    // 0x0034ce20: move $a0, $s0
    v1 = 0x11;                                                  // 0x0034ce24: addiu $v1, $zero, 0x11
    v0 = 3;                                                     // 0x0034ce28: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x0034ce2c: sw $v1, 0x20($s0)
    at = 0x31 << 16;                                            // 0x0034ce30: lui $at, 0x31
    *(uint32_t*)(s0) = v0;                                      // 0x0034ce34: sw $v0, 0($s0)
    v1 = g_003137dc;  // Global at 0x003137dc                   // 0x0034ce38: lbu $v1, 0x37dc($at)
    if (v1 == v0) goto label_0x34ce54;                          // 0x0034ce3c: beq $v1, $v0, 0x34ce54
    /* nop */                                                   // 0x0034ce40: nop 
    if (v1 == 0) goto label_0x34ce54;                           // 0x0034ce44: beqz $v1, 0x34ce54
    /* nop */                                                   // 0x0034ce48: nop 
    goto label_0x34ce6c;                                        // 0x0034ce4c: b 0x34ce6c
    at = 0x31 << 16;                                            // 0x0034ce50: lui $at, 0x31
label_0x34ce54:
    v1 = 0x16 << 16;                                            // 0x0034ce54: lui $v1, 0x16
    v0 = 1;                                                     // 0x0034ce58: addiu $v0, $zero, 1
    v1 = 0x0016e360;  // v1 | 0xe360                            // 0x0034ce5c: ori $v1, $v1, 0xe360
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0034ce60: sw $v1, 4($s0)
    goto label_0x34cebc;                                        // 0x0034ce64: b 0x34cebc
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0034ce68: sw $v0, 0x10($s0)
label_0x34ce6c:
    v0 = g_003137a0;  // Global at 0x003137a0                   // 0x0034ce6c: lbu $v0, 0x37a0($at)
    if (v0 != 0) goto label_0x34ce90;                           // 0x0034ce70: bnez $v0, 0x34ce90
    v0 = 2;                                                     // 0x0034ce74: addiu $v0, $zero, 2
    v1 = 2;                                                     // 0x0034ce78: addiu $v1, $zero, 2
    v0 = 0x49 << 16;                                            // 0x0034ce7c: lui $v0, 0x49
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0034ce80: sw $v1, 0x10($s0)
    v0 = 0x00493e00;  // v0 | 0x3e00                            // 0x0034ce84: ori $v0, $v0, 0x3e00
    goto label_0x34cebc;                                        // 0x0034ce88: b 0x34cebc
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0034ce8c: sw $v0, 4($s0)
label_0x34ce90:
    if (v1 != v0) goto label_0x34ceac;                          // 0x0034ce90: bne $v1, $v0, 0x34ceac
    /* nop */                                                   // 0x0034ce94: nop 
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0034ce98: sw $v0, 0x10($s0)
    v0 = 0x3d << 16;                                            // 0x0034ce9c: lui $v0, 0x3d
    v0 = 0x003d0900;  // v0 | 0x900                             // 0x0034cea0: ori $v0, $v0, 0x900
    goto label_0x34cebc;                                        // 0x0034cea4: b 0x34cebc
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0034cea8: sw $v0, 4($s0)
label_0x34ceac:
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0034ceac: sw $v0, 0x10($s0)
    v0 = 0x2d << 16;                                            // 0x0034ceb0: lui $v0, 0x2d
    v0 = 0x002dc6c0;  // v0 | 0xc6c0                            // 0x0034ceb4: ori $v0, $v0, 0xc6c0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0034ceb8: sw $v0, 4($s0)
label_0x34cebc:
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cebc: lw $v1, -0x6094($gp)
    v0 = 2;                                                     // 0x0034cec0: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x0034cec4: move $a0, $s0
    v1 = *(uint16_t*)((v1) + 8);                                // 0x0034cec8: lhu $v1, 8($v1)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0034cecc: sw $v1, 8($s0)
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034ced0: lw $v1, -0x6094($gp)
    v1 = *(uint16_t*)((v1) + 0xa);                              // 0x0034ced4: lhu $v1, 0xa($v1)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0034ced8: sw $v1, 0xc($s0)
    func_0015bc08();  // 15bc08                                 // 0x0034cedc: jal 0x15bc08
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0034cee0: sw $v0, 0x14($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0034cee4: sw $v0, 0x1c($s0)
    a1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cee8: lw $a1, -0x6094($gp)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x0034ceec: lw $a0, 0x1c($s0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0034cef0: lw $v1, 4($a1)
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0034cef4: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x34cf08;                           // 0x0034cef8: bnez $v1, 0x34cf08
    /* nop */                                                   // 0x0034cefc: nop 
    goto label_0x34cfb4;                                        // 0x0034cf00: b 0x34cfb4
    g_0024b05c = 0;  // Global at 0x0024b05c (gp-0x6094)        // 0x0034cf04: sw $zero, -0x6094($gp)
label_0x34cf08:
    v0 = *(int32_t*)(a1);                                       // 0x0034cf08: lw $v0, 0($a1)
    g_0024aeb4 = v0;  // Global at 0x0024aeb4 (gp-0x623c)       // 0x0034cf0c: sw $v0, -0x623c($gp)
    v0 = g_0024aeb4;  // Global at 0x0024aeb4 (gp-0x623c)       // 0x0034cf10: lw $v0, -0x623c($gp)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0034cf14: sw $v0, 0x18($s0)
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cf18: lw $v0, -0x6094($gp)
    a1 = *(uint16_t*)((v0) + 0xa);                              // 0x0034cf1c: lhu $a1, 0xa($v0)
    func_0034c230();  // 34c230                                 // 0x0034cf20: jal 0x34c230
    a0 = *(uint16_t*)((v0) + 8);                                // 0x0034cf24: lhu $a0, 8($v0)
    at = 0x31 << 16;                                            // 0x0034cf28: lui $at, 0x31
    v1 = 2;                                                     // 0x0034cf2c: addiu $v1, $zero, 2
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034cf30: lbu $a0, 0x37f5($at)
    if (a0 == v1) goto label_0x34cf44;                          // 0x0034cf34: beq $a0, $v1, 0x34cf44
    at = 0x49 << 16;                                            // 0x0034cf38: lui $at, 0x49
    goto label_0x34cfb4;                                        // 0x0034cf3c: b 0x34cfb4
    g_0024b05c = 0;  // Global at 0x0024b05c (gp-0x6094)        // 0x0034cf40: sw $zero, -0x6094($gp)
label_0x34cf44:
    v0 = 1;                                                     // 0x0034cf44: addiu $v0, $zero, 1
    g_004912dc = 0;  // Global at 0x004912dc                    // 0x0034cf48: sb $zero, 0x12dc($at)
    at = 0x31 << 16;                                            // 0x0034cf4c: lui $at, 0x31
    g_0024b058 = 0;  // Global at 0x0024b058 (gp-0x6098)        // 0x0034cf50: sw $zero, -0x6098($gp)
    g_003137b5 = v0;  // Global at 0x003137b5                   // 0x0034cf54: sb $v0, 0x37b5($at)
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cf58: lw $v0, -0x6094($gp)
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x0034cf5c: sw $zero, 0x18($v0)
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cf60: lw $v0, -0x6094($gp)
    a1 = *(uint16_t*)((v0) + 8);                                // 0x0034cf64: lhu $a1, 8($v0)
    a2 = *(uint16_t*)((v0) + 0xa);                              // 0x0034cf68: lhu $a2, 0xa($v0)
    func_0034cbe0();  // 34cbe0                                 // 0x0034cf6c: jal 0x34cbe0
    a0 = 0;                                                     // 0x0034cf70: move $a0, $zero
    func_0015c940();  // 15c940                                 // 0x0034cf74: jal 0x15c940
    a0 = s0;                                                    // 0x0034cf78: move $a0, $s0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034cf7c: lw $v1, -0x6240($gp)
    *(uint32_t*)(v1) = v0;                                      // 0x0034cf80: sw $v0, 0($v1)
    a0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034cf84: lw $a0, -0x6240($gp)
    v1 = *(int32_t*)(a0);                                       // 0x0034cf88: lw $v1, 0($a0)
    if (v1 != 0) goto label_0x34cfa0;                           // 0x0034cf8c: bnez $v1, 0x34cfa0
    at = 0x31 << 16;                                            // 0x0034cf90: lui $at, 0x31
    g_0024b05c = 0;  // Global at 0x0024b05c (gp-0x6094)        // 0x0034cf94: sw $zero, -0x6094($gp)
    goto label_0x34cfb4;                                        // 0x0034cf98: b 0x34cfb4
    g_003137b5 = 0;  // Global at 0x003137b5                    // 0x0034cf9c: sb $zero, 0x37b5($at)
label_0x34cfa0:
    *(uint8_t*)((a0) + 0x91) = 0;                               // 0x0034cfa0: sb $zero, 0x91($a0)
    at = 0x54 << 16;                                            // 0x0034cfa4: lui $at, 0x54
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034cfa8: lw $v1, -0x6240($gp)
    *(uint16_t*)((v1) + 0x96) = 0;                              // 0x0034cfac: sh $zero, 0x96($v1)
    g_00541ef0 = 0;  // Global at 0x00541ef0                    // 0x0034cfb0: sb $zero, 0x1ef0($at)
label_0x34cfb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034cfb4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034cfb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034cfbc: lq $s0, 0($sp)
    return;                                                     // 0x0034cfc0: jr $ra
    sp = sp + 0x30;                                             // 0x0034cfc4: addiu $sp, $sp, 0x30
}