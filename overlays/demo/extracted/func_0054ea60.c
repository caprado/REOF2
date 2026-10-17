void func_0054ea60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1c0;                                           // 0x0054ea60: addiu $sp, $sp, -0x1c0
    v1 = 1;                                                     // 0x0054ea64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0054ea68: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054ea6c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054ea70: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054ea74: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054ea78: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0054ea7c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ea80: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0054ea84: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ea88: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0054ea8c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0054ea90: sq $s0, 0($sp)
    if (s4 != v1) goto label_0x54eabc;                          // 0x0054ea94: bne $s4, $v1, 0x54eabc
    s1 = a3;                                                    // 0x0054ea98: move $s1, $a3
    if (s3 == v1) goto label_0x54ed1c;                          // 0x0054ea9c: beq $s3, $v1, 0x54ed1c
    a0 = s1;                                                    // 0x0054eaa0: move $a0, $s1
    func_001c28b0();  // 1c28b0                                 // 0x0054eaa4: jal 0x1c28b0
    /* nop */                                                   // 0x0054eaa8: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054eaac: lw $v0, -0x607c($gp)
    v1 = 1;                                                     // 0x0054eab0: addiu $v1, $zero, 1
    goto label_0x54ed08;                                        // 0x0054eab4: b 0x54ed08
    *(uint32_t*)((v0) + 0x22d4) = v1;                           // 0x0054eab8: sw $v1, 0x22d4($v0)
label_0x54eabc:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054eabc: lw $v0, -0x607c($gp)
    s6 = sp + 0x84;                                             // 0x0054eac0: addiu $s6, $sp, 0x84
    at = 0x31 << 16;                                            // 0x0054eac4: lui $at, 0x31
    s5 = sp + 0x90;                                             // 0x0054eac8: addiu $s5, $sp, 0x90
    a1 = 0;                                                     // 0x0054eacc: move $a1, $zero
    *(uint32_t*)((v0) + 0x22d4) = 0;                            // 0x0054ead0: sw $zero, 0x22d4($v0)
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x0054ead4: sw $zero, 0x80($sp)
    *(uint32_t*)(s6) = 0;                                       // 0x0054ead8: sw $zero, 0($s6)
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x0054eadc: lw $v0, 0x37fc($at)
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x0054eae0: sw $zero, 0x88($sp)
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x0054eae4: sw $zero, 0x8c($sp)
    *(uint32_t*)(s5) = v0;                                      // 0x0054eae8: sw $v0, 0($s5)
    a0 = *(int32_t*)(s5);                                       // 0x0054eaec: lw $a0, 0($s5)
    func_00107c70();  // 107c70                                 // 0x0054eaf0: jal 0x107c70
    a2 = 0x3000;                                                // 0x0054eaf4: addiu $a2, $zero, 0x3000
    at = 0x31 << 16;                                            // 0x0054eaf8: lui $at, 0x31
    v0 = 6;                                                     // 0x0054eafc: addiu $v0, $zero, 6
    g_003137ba = s4;  // Global at 0x003137ba                   // 0x0054eb00: sh $s4, 0x37ba($at)
    if (s4 != v0) goto label_0x54eb60;                          // 0x0054eb04: bne $s4, $v0, 0x54eb60
    s0 = 0;                                                     // 0x0054eb08: move $s0, $zero
    v0 = 1;                                                     // 0x0054eb0c: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x54eb30;                          // 0x0054eb10: bne $s3, $v0, 0x54eb30
    v0 = 9;                                                     // 0x0054eb14: addiu $v0, $zero, 9
    if (s2 != 0) goto label_0x54eb2c;                           // 0x0054eb18: bnez $s2, 0x54eb2c
    /* nop */                                                   // 0x0054eb1c: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054eb20: lw $v0, -0x607c($gp)
    v1 = 0x28;                                                  // 0x0054eb24: addiu $v1, $zero, 0x28
    *(uint32_t*)((v0) + 0x22e0) = v1;                           // 0x0054eb28: sw $v1, 0x22e0($v0)
label_0x54eb2c:
    v0 = 9;                                                     // 0x0054eb2c: addiu $v0, $zero, 9
label_0x54eb30:
    if (s3 != v0) goto label_0x54eb48;                          // 0x0054eb30: bne $s3, $v0, 0x54eb48
    v0 = 0xa;                                                   // 0x0054eb34: addiu $v0, $zero, 0xa
    v0 = 2;                                                     // 0x0054eb38: addiu $v0, $zero, 2
    if (s2 == v0) goto label_0x54eb5c;                          // 0x0054eb3c: beq $s2, $v0, 0x54eb5c
    /* nop */                                                   // 0x0054eb40: nop 
    v0 = 0xa;                                                   // 0x0054eb44: addiu $v0, $zero, 0xa
label_0x54eb48:
    if (s3 != v0) goto label_0x54eb64;                          // 0x0054eb48: bne $s3, $v0, 0x54eb64
    v0 = 2;                                                     // 0x0054eb4c: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x0054eb50: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x54eb60;                          // 0x0054eb54: bne $s2, $v0, 0x54eb60
    /* nop */                                                   // 0x0054eb58: nop 
label_0x54eb5c:
    s0 = 1;                                                     // 0x0054eb5c: addiu $s0, $zero, 1
label_0x54eb60:
    v0 = 2;                                                     // 0x0054eb60: addiu $v0, $zero, 2
label_0x54eb64:
    if (s4 != v0) goto label_0x54eba4;                          // 0x0054eb64: bne $s4, $v0, 0x54eba4
    /* nop */                                                   // 0x0054eb68: nop 
    if (s3 != 0) goto label_0x54eb84;                           // 0x0054eb6c: bnez $s3, 0x54eb84
    v0 = 1;                                                     // 0x0054eb70: addiu $v0, $zero, 1
    v0 = 0x28;                                                  // 0x0054eb74: addiu $v0, $zero, 0x28
    at = 0x31 << 16;                                            // 0x0054eb78: lui $at, 0x31
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x0054eb7c: sh $v0, 0x37ba($at)
    v0 = 1;                                                     // 0x0054eb80: addiu $v0, $zero, 1
label_0x54eb84:
    if (s3 != v0) goto label_0x54eba4;                          // 0x0054eb84: bne $s3, $v0, 0x54eba4
    /* nop */                                                   // 0x0054eb88: nop 
    s3 = v0;                                                    // 0x0054eb8c: move $s3, $v0
    at = 0x31 << 16;                                            // 0x0054eb90: lui $at, 0x31
    v0 = 6;                                                     // 0x0054eb94: addiu $v0, $zero, 6
    s2 = 3;                                                     // 0x0054eb98: addiu $s2, $zero, 3
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x0054eb9c: sh $v0, 0x37ba($at)
    s1 = 0;                                                     // 0x0054eba0: move $s1, $zero
label_0x54eba4:
    at = 0x31 << 16;                                            // 0x0054eba4: lui $at, 0x31
    a1 = 0x57 << 16;                                            // 0x0054eba8: lui $a1, 0x57
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x0054ebac: lw $v1, 0x37fc($at)
    a3 = s2;                                                    // 0x0054ebb0: move $a3, $s2
    v0 = 1 << 16;                                               // 0x0054ebb4: lui $v0, 1
    a2 = s3;                                                    // 0x0054ebb8: move $a2, $s3
    t0 = s1 + 0x61;                                             // 0x0054ebbc: addiu $t0, $s1, 0x61
    a0 = sp + 0xc0;                                             // 0x0054ebc0: addiu $a0, $sp, 0xc0
    a1 = 0x0056c050;  // a1 + -0x3fb0                           // 0x0054ebc4: addiu $a1, $a1, -0x3fb0
    func_0010a4d8();  // 10a4d8                                 // 0x0054ebc8: jal 0x10a4d8
    s2 = v1 + v0;                                               // 0x0054ebcc: addu $s2, $v1, $v0
    s4 = sp + 0xc0;                                             // 0x0054ebd0: addiu $s4, $sp, 0xc0
    v0 = 1 << 16;                                               // 0x0054ebd4: lui $v0, 1
    a1 = s2;                                                    // 0x0054ebd8: move $a1, $s2
    a0 = s4;                                                    // 0x0054ebdc: move $a0, $s4
    a2 = 0x00010001;  // v0 | 1                                 // 0x0054ebe0: ori $a2, $v0, 1
    func_001d3390();  // 1d3390                                 // 0x0054ebe4: jal 0x1d3390
    a3 = 0;                                                     // 0x0054ebe8: move $a3, $zero
    if (v0 == 0) goto label_0x54ed1c;                           // 0x0054ebec: beqz $v0, 0x54ed1c
    a0 = s2;                                                    // 0x0054ebf0: move $a0, $s2
    func_0054ee50();  // 54ee50                                 // 0x0054ebf4: jal 0x54ee50
    a1 = sp + 0xa0;                                             // 0x0054ebf8: addiu $a1, $sp, 0xa0
    if (v0 != 0) goto label_0x54ec14;                           // 0x0054ebfc: bnez $v0, 0x54ec14
    s3 = 0;                                                     // 0x0054ec00: move $s3, $zero
    a0 = sp + 0xa0;                                             // 0x0054ec04: addiu $a0, $sp, 0xa0
    func_0054ed50();  // 54ed50                                 // 0x0054ec08: jal 0x54ed50
    a1 = sp + 0x80;                                             // 0x0054ec0c: addiu $a1, $sp, 0x80
    s3 = 0;                                                     // 0x0054ec10: move $s3, $zero
label_0x54ec14:
    goto label_0x54ecac;                                        // 0x0054ec14: b 0x54ecac
    v0 = (s3 < s0) ? 1 : 0;                                     // 0x0054ec18: slt $v0, $s3, $s0
label_0x54ec1c:
    v0 = s3 << 1;                                               // 0x0054ec1c: sll $v0, $s3, 1
    a3 = *(int32_t*)((at) + 0x37fc);                            // 0x0054ec20: lw $a3, 0x37fc($at)
    a0 = v0 + s3;                                               // 0x0054ec24: addu $a0, $v0, $s3
    v1 = 0x57 << 16;                                            // 0x0054ec28: lui $v1, 0x57
    a1 = 1 << 16;                                               // 0x0054ec2c: lui $a1, 1
    v1 = 0x00568950;  // v1 + -0x76b0                           // 0x0054ec30: addiu $v1, $v1, -0x76b0
    a0 = a0 << 2;                                               // 0x0054ec34: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054ec38: addu $v1, $v1, $a0
    v0 = -1;                                                    // 0x0054ec3c: addiu $v0, $zero, -1
    a2 = *(int32_t*)(v1);                                       // 0x0054ec40: lw $a2, 0($v1)
    s2 = a3 + a1;                                               // 0x0054ec44: addu $s2, $a3, $a1
    a3 = *(int32_t*)((v1) + 4);                                 // 0x0054ec48: lw $a3, 4($v1)
    v1 = *(int32_t*)((v1) + 8);                                 // 0x0054ec4c: lw $v1, 8($v1)
    if (v1 != v0) goto label_0x54ec5c;                          // 0x0054ec50: bne $v1, $v0, 0x54ec5c
    a1 = 0x57 << 16;                                            // 0x0054ec54: lui $a1, 0x57
    v1 = s1;                                                    // 0x0054ec58: move $v1, $s1
label_0x54ec5c:
    t0 = v1 + 0x61;                                             // 0x0054ec5c: addiu $t0, $v1, 0x61
    a0 = sp + 0xc0;                                             // 0x0054ec60: addiu $a0, $sp, 0xc0
    func_0010a4d8();  // 10a4d8                                 // 0x0054ec64: jal 0x10a4d8
    a1 = 0x0056c050;  // a1 + -0x3fb0                           // 0x0054ec68: addiu $a1, $a1, -0x3fb0
    v0 = 1 << 16;                                               // 0x0054ec6c: lui $v0, 1
    a0 = s4;                                                    // 0x0054ec70: move $a0, $s4
    a1 = s2;                                                    // 0x0054ec74: move $a1, $s2
    a3 = 0;                                                     // 0x0054ec78: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x0054ec7c: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x0054ec80: ori $a2, $v0, 1
    if (v0 == 0) goto label_0x54ed1c;                           // 0x0054ec84: beqz $v0, 0x54ed1c
    a0 = s2;                                                    // 0x0054ec88: move $a0, $s2
    func_0054ee50();  // 54ee50                                 // 0x0054ec8c: jal 0x54ee50
    a1 = sp + 0xa0;                                             // 0x0054ec90: addiu $a1, $sp, 0xa0
    if (v0 != 0) goto label_0x54eca4;                           // 0x0054ec94: bnez $v0, 0x54eca4
    a0 = sp + 0xa0;                                             // 0x0054ec98: addiu $a0, $sp, 0xa0
    func_0054ed50();  // 54ed50                                 // 0x0054ec9c: jal 0x54ed50
    a1 = sp + 0x80;                                             // 0x0054eca0: addiu $a1, $sp, 0x80
label_0x54eca4:
    s3 = s3 + 1;                                                // 0x0054eca4: addiu $s3, $s3, 1
    v0 = (s3 < s0) ? 1 : 0;                                     // 0x0054eca8: slt $v0, $s3, $s0
label_0x54ecac:
    if (v0 != 0) goto label_0x54ec1c;                           // 0x0054ecac: bnez $v0, 0x54ec1c
    at = 0x31 << 16;                                            // 0x0054ecb0: lui $at, 0x31
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054ecb4: lw $v0, -0x607c($gp)
    a1 = 0;                                                     // 0x0054ecb8: move $a1, $zero
    a2 = 0 | 0x8000;                                            // 0x0054ecbc: ori $a2, $zero, 0x8000
    s0 = *(int32_t*)((v0) + 0x22d8);                            // 0x0054ecc0: lw $s0, 0x22d8($v0)
    func_00107c70();  // 107c70                                 // 0x0054ecc4: jal 0x107c70
    a0 = s0;                                                    // 0x0054ecc8: move $a0, $s0
    v1 = *(int32_t*)(s6);                                       // 0x0054eccc: lw $v1, 0($s6)
    a0 = s0;                                                    // 0x0054ecd0: move $a0, $s0
    a1 = *(int32_t*)(s5);                                       // 0x0054ecd4: lw $a1, 0($s5)
    v0 = v1 << 1;                                               // 0x0054ecd8: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0054ecdc: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x0054ece0: jal 0x107ab8
    a2 = v0 << 3;                                               // 0x0054ece4: sll $a2, $v0, 3
    v0 = *(int32_t*)(s6);                                       // 0x0054ece8: lw $v0, 0($s6)
    if (v0 == 0) goto label_0x54ed0c;                           // 0x0054ecec: beqz $v0, 0x54ed0c
    a0 = 6;                                                     // 0x0054ecf0: addiu $a0, $zero, 6
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054ecf4: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x22d4) = s0;                           // 0x0054ecf8: sw $s0, 0x22d4($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054ecfc: lw $v0, -0x607c($gp)
    func_0054e9f0();  // 54e9f0                                 // 0x0054ed00: jal 0x54e9f0
    a0 = *(int32_t*)((v0) + 0x22dc);                            // 0x0054ed04: lw $a0, 0x22dc($v0)
label_0x54ed08:
    a0 = 6;                                                     // 0x0054ed08: addiu $a0, $zero, 6
label_0x54ed0c:
    func_001b45a0();  // 1b45a0                                 // 0x0054ed0c: jal 0x1b45a0
    /* nop */                                                   // 0x0054ed10: nop 
    func_001b44c0();  // 1b44c0                                 // 0x0054ed14: jal 0x1b44c0
    /* nop */                                                   // 0x0054ed18: nop 
label_0x54ed1c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0054ed1c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054ed20: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054ed24: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054ed28: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054ed2c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054ed30: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054ed34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ed38: lq $s0, 0($sp)
    return;                                                     // 0x0054ed3c: jr $ra
    sp = sp + 0x1c0;                                            // 0x0054ed40: addiu $sp, $sp, 0x1c0
}