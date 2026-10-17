void func_005bfd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bfd40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005bfd44: sd $ra, 0($sp)
    func_005c4950();  // 5c4950                                 // 0x005bfd48: jal 0x5c4950
    /* nop */                                                   // 0x005bfd4c: nop 
    v0 = g_0024b4dc;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfd50: lw $v0, -0x5c14($gp)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x005bfd54: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x5c0328;                           // 0x005bfd58: beqz $at, 0x5c0328
    v1 = 0x60 << 16;                                            // 0x005bfd5c: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005bfd60: sll $v0, $v0, 2
    v1 = 0x005fc3c0;  // v1 + -0x3c40                           // 0x005bfd64: addiu $v1, $v1, -0x3c40
    v0 = v0 + v1;                                               // 0x005bfd68: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bfd6c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005bfd70: jr $v0
    /* nop */                                                   // 0x005bfd74: nop 
label_0x5bfd78:
    func_005c87b0();  // 5c87b0                                 // 0x005bfd78: jal 0x5c87b0
    /* nop */                                                   // 0x005bfd7c: nop 
    at = 0x31 << 16;                                            // 0x005bfd80: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x005bfd84: lui $v0, 1
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005bfd88: lw $v1, 0x37fc($at)
    a1 = 0;                                                     // 0x005bfd8c: move $a1, $zero
    g_0024b4d0 = v1;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfd90: sw $v1, -0x5c20($gp)
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfd94: lw $a0, -0x5c20($gp)
    func_00107c70();  // 107c70                                 // 0x005bfd98: jal 0x107c70
    a2 = 0x0001af00;  // v0 | 0xaf00                            // 0x005bfd9c: ori $a2, $v0, 0xaf00
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfda0: lw $v0, -0x5c20($gp)
    func_005be550();  // 5be550                                 // 0x005bfda4: jal 0x5be550
    a0 = v0 + 0x1180;                                           // 0x005bfda8: addiu $a0, $v0, 0x1180
    at = 0x6b << 16;                                            // 0x005bfdac: lui $at, 0x6b
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfdb0: lw $v0, -0x5c20($gp)
    v1 = g_006ae370;  // Global at 0x006ae370                   // 0x005bfdb4: lw $v1, -0x1c90($at)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005bfdb8: sw $v1, 8($v0)
    at = 0x6b << 16;                                            // 0x005bfdbc: lui $at, 0x6b
    v1 = g_006ae374;  // Global at 0x006ae374                   // 0x005bfdc0: lw $v1, -0x1c8c($at)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfdc4: lw $v0, -0x5c20($gp)
    func_005bf610();  // 5bf610                                 // 0x005bfdc8: jal 0x5bf610
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005bfdcc: sw $v1, 0xc($v0)
    func_005c52c0();  // 5c52c0                                 // 0x005bfdd0: jal 0x5c52c0
    /* nop */                                                   // 0x005bfdd4: nop 
    v0 = g_0024b4d8;  // Global at 0x0024b4d8 (gp-0x5c18)       // 0x005bfdd8: lw $v0, -0x5c18($gp)
    if (v0 != 0) goto label_0x5bfdfc;                           // 0x005bfddc: bnez $v0, 0x5bfdfc
    v0 = 2;                                                     // 0x005bfde0: addiu $v0, $zero, 2
    a0 = 0x14;                                                  // 0x005bfde4: addiu $a0, $zero, 0x14
    func_001aefd0();  // 1aefd0                                 // 0x005bfde8: jal 0x1aefd0
    a1 = 0xff00 << 16;                                          // 0x005bfdec: lui $a1, 0xff00
    v0 = 1;                                                     // 0x005bfdf0: addiu $v0, $zero, 1
    goto label_0x5bfe00;                                        // 0x005bfdf4: b 0x5bfe00
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfdf8: sw $v0, -0x5c14($gp)
label_0x5bfdfc:
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfdfc: sw $v0, -0x5c14($gp)
label_0x5bfe00:
    func_00552ad0();  // 552ad0                                 // 0x005bfe00: jal 0x552ad0
    /* nop */                                                   // 0x005bfe04: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe08: lw $v0, -0x5c20($gp)
    v1 = 0x38;                                                  // 0x005bfe0c: addiu $v1, $zero, 0x38
    goto label_0x5c0328;                                        // 0x005bfe10: b 0x5c0328
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005bfe14: sb $v1, 0x4e($v0)
label_0x5bfe18:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe18: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x29);                              // 0x005bfe1c: lbu $v0, 0x29($v1)
    v0 = v0 + 1;                                                // 0x005bfe20: addiu $v0, $v0, 1
    func_005c0410();  // 5c0410                                 // 0x005bfe24: jal 0x5c0410
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005bfe28: sb $v0, 0x29($v1)
    v1 = -3;                                                    // 0x005bfe2c: addiu $v1, $zero, -3
    if (v0 == v1) goto label_0x5bfed4;                          // 0x005bfe30: beq $v0, $v1, 0x5bfed4
    v1 = -2;                                                    // 0x005bfe34: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5bfeac;                          // 0x005bfe38: beq $v0, $v1, 0x5bfeac
    /* nop */                                                   // 0x005bfe3c: nop 
    v1 = -1;                                                    // 0x005bfe40: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5bfe88;                          // 0x005bfe44: beq $v0, $v1, 0x5bfe88
    v1 = 1;                                                     // 0x005bfe48: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5bfe64;                          // 0x005bfe4c: beq $v0, $v1, 0x5bfe64
    /* nop */                                                   // 0x005bfe50: nop 
    if (v0 == 0) goto label_0x5c0328;                           // 0x005bfe54: beqz $v0, 0x5c0328
    /* nop */                                                   // 0x005bfe58: nop 
    goto label_0x5c032c;                                        // 0x005bfe5c: b 0x5c032c
    v1 = g_0024b4dc;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfe60: lw $v1, -0x5c14($gp)
label_0x5bfe64:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe64: lw $v0, -0x5c20($gp)
    v1 = 5;                                                     // 0x005bfe68: addiu $v1, $zero, 5
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfe6c: sw $v1, -0x5c14($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005bfe70: sb $zero, 0x2c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe74: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005bfe78: sb $zero, 0x10($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe7c: lw $v0, -0x5c20($gp)
    goto label_0x5c0328;                                        // 0x005bfe80: b 0x5c0328
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005bfe84: sb $zero, 0x4e($v0)
label_0x5bfe88:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe88: lw $v0, -0x5c20($gp)
    v1 = 5;                                                     // 0x005bfe8c: addiu $v1, $zero, 5
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfe90: sw $v1, -0x5c14($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005bfe94: sb $zero, 0x2c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfe98: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005bfe9c: sb $zero, 0x10($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfea0: lw $v0, -0x5c20($gp)
    goto label_0x5c0328;                                        // 0x005bfea4: b 0x5c0328
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005bfea8: sb $zero, 0x4e($v0)
label_0x5bfeac:
    v0 = 8;                                                     // 0x005bfeac: addiu $v0, $zero, 8
    v1 = 6;                                                     // 0x005bfeb0: addiu $v1, $zero, 6
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfeb4: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfeb8: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005bfebc: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfec0: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005bfec4: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005bfec8: sb $zero, 0x1f($v0)
    goto label_0x5c0328;                                        // 0x005bfecc: b 0x5c0328
    /* nop */                                                   // 0x005bfed0: nop 
label_0x5bfed4:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfed4: lw $v0, -0x5c20($gp)
    v1 = 9;                                                     // 0x005bfed8: addiu $v1, $zero, 9
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bfedc: sw $v1, -0x5c14($gp)
    v1 = 0x1d;                                                  // 0x005bfee0: addiu $v1, $zero, 0x1d
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005bfee4: sb $zero, 0x2c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfee8: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005bfeec: sb $zero, 0x10($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfef0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005bfef4: sb $zero, 0x1f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bfef8: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005bfefc: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005bff00: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff04: lw $v0, -0x5c20($gp)
    a0 = 1;                                                     // 0x005bff08: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x005bff0c: addiu $v1, $zero, 4
    *(uint8_t*)((v0) + 0x4a) = a0;                              // 0x005bff10: sb $a0, 0x4a($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff14: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4b) = v1;                              // 0x005bff18: sb $v1, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff1c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = a0;                              // 0x005bff20: sb $a0, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff24: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = a0;                              // 0x005bff28: sb $a0, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff2c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = a0;                              // 0x005bff30: sb $a0, 0x4f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff34: lw $v0, -0x5c20($gp)
    goto label_0x5c0328;                                        // 0x005bff38: b 0x5c0328
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005bff3c: sb $zero, 0x50($v0)
label_0x5bff40:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff40: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x29);                              // 0x005bff44: lbu $v0, 0x29($v1)
    v0 = v0 + 1;                                                // 0x005bff48: addiu $v0, $v0, 1
    func_005c0750();  // 5c0750                                 // 0x005bff4c: jal 0x5c0750
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005bff50: sb $v0, 0x29($v1)
    v0 = v0 + 5;                                                // 0x005bff54: addi $v0, $v0, 5
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005bff58: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5c0328;                           // 0x005bff5c: beqz $at, 0x5c0328
    v1 = 0x60 << 16;                                            // 0x005bff60: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005bff64: sll $v0, $v0, 2
    v1 = 0x005fc3a0;  // v1 + -0x3c60                           // 0x005bff68: addiu $v1, $v1, -0x3c60
    v0 = v0 + v1;                                               // 0x005bff6c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bff70: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005bff74: jr $v0
    /* nop */                                                   // 0x005bff78: nop 
label_0x5bff7c:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff7c: lw $v0, -0x5c20($gp)
    v1 = 6;                                                     // 0x005bff80: addiu $v1, $zero, 6
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bff84: sw $v1, -0x5c14($gp)
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005bff88: sb $zero, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff8c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4a) = 0;                               // 0x005bff90: sb $zero, 0x4a($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff94: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4b) = 0;                               // 0x005bff98: sb $zero, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bff9c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = 0;                               // 0x005bffa0: sb $zero, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bffa4: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = 0;                               // 0x005bffa8: sb $zero, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bffac: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = 0;                               // 0x005bffb0: sb $zero, 0x4f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bffb4: lw $v0, -0x5c20($gp)
    goto label_0x5c0328;                                        // 0x005bffb8: b 0x5c0328
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005bffbc: sb $zero, 0x50($v0)
label_0x5bffc0:
    v0 = 8;                                                     // 0x005bffc0: addiu $v0, $zero, 8
    v1 = 0x2b;                                                  // 0x005bffc4: addiu $v1, $zero, 0x2b
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bffc8: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bffcc: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005bffd0: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005bffd4: sb $v1, 0x4e($v0)
    goto label_0x5c0328;                                        // 0x005bffd8: b 0x5c0328
    /* nop */                                                   // 0x005bffdc: nop 
label_0x5bffe0:
    v0 = 8;                                                     // 0x005bffe0: addiu $v0, $zero, 8
    v1 = 6;                                                     // 0x005bffe4: addiu $v1, $zero, 6
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005bffe8: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005bffec: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005bfff0: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005bfff4: sb $v1, 0x4e($v0)
    goto label_0x5c0328;                                        // 0x005bfff8: b 0x5c0328
    /* nop */                                                   // 0x005bfffc: nop 
label_0x5c0000:
    v0 = 8;                                                     // 0x005c0000: addiu $v0, $zero, 8
    v1 = 5;                                                     // 0x005c0004: addiu $v1, $zero, 5
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0008: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c000c: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0010: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0014: sb $v1, 0x4e($v0)
    goto label_0x5c0328;                                        // 0x005c0018: b 0x5c0328
    /* nop */                                                   // 0x005c001c: nop 
label_0x5c0020:
    v0 = 8;                                                     // 0x005c0020: addiu $v0, $zero, 8
    v1 = 0x2b;                                                  // 0x005c0024: addiu $v1, $zero, 0x2b
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0028: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c002c: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0030: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0034: sb $v1, 0x4e($v0)
    goto label_0x5c0328;                                        // 0x005c0038: b 0x5c0328
    /* nop */                                                   // 0x005c003c: nop 
label_0x5c0040:
    v0 = 8;                                                     // 0x005c0040: addiu $v0, $zero, 8
    v1 = 0x1d;                                                  // 0x005c0044: addiu $v1, $zero, 0x1d
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0048: sw $v0, -0x5c14($gp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c004c: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0050: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0054: sb $v1, 0x4e($v0)
    goto label_0x5c0328;                                        // 0x005c0058: b 0x5c0328
    /* nop */                                                   // 0x005c005c: nop 
label_0x5c0060:
    func_005c5340();  // 5c5340                                 // 0x005c0060: jal 0x5c5340
    /* nop */                                                   // 0x005c0064: nop 
    goto label_0x5c0328;                                        // 0x005c0068: b 0x5c0328
    /* nop */                                                   // 0x005c006c: nop 
label_0x5c0070:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0070: lw $v1, -0x5c20($gp)
    a0 = 0x31 << 16;                                            // 0x005c0074: lui $a0, 0x31
    a0 = 0x003135f0;  // a0 + 0x35f0                            // 0x005c0078: addiu $a0, $a0, 0x35f0
    v0 = *(uint8_t*)((v1) + 0x29);                              // 0x005c007c: lbu $v0, 0x29($v1)
    v0 = v0 + 1;                                                // 0x005c0080: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005c0084: sb $v0, 0x29($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0088: lw $v0, -0x5c20($gp)
    func_005c4770();  // 5c4770                                 // 0x005c008c: jal 0x5c4770
    *(uint8_t*)((v0) + 0x41) = 0;                               // 0x005c0090: sb $zero, 0x41($v0)
    func_005c0970();  // 5c0970                                 // 0x005c0094: jal 0x5c0970
    /* nop */                                                   // 0x005c0098: nop 
    v1 = -2;                                                    // 0x005c009c: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5c0188;                          // 0x005c00a0: beq $v0, $v1, 0x5c0188
    v1 = -1;                                                    // 0x005c00a4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c0150;                          // 0x005c00a8: beq $v0, $v1, 0x5c0150
    /* nop */                                                   // 0x005c00ac: nop 
    v1 = 2;                                                     // 0x005c00b0: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5c0118;                          // 0x005c00b4: beq $v0, $v1, 0x5c0118
    v1 = 1;                                                     // 0x005c00b8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c00d4;                          // 0x005c00bc: beq $v0, $v1, 0x5c00d4
    /* nop */                                                   // 0x005c00c0: nop 
    if (v0 == 0) goto label_0x5c0328;                           // 0x005c00c4: beqz $v0, 0x5c0328
    /* nop */                                                   // 0x005c00c8: nop 
    goto label_0x5c0328;                                        // 0x005c00cc: b 0x5c0328
    /* nop */                                                   // 0x005c00d0: nop 
label_0x5c00d4:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c00d4: lw $v0, -0x5c20($gp)
    v1 = 6;                                                     // 0x005c00d8: addiu $v1, $zero, 6
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c00dc: sw $v1, -0x5c14($gp)
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005c00e0: sb $zero, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c00e4: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4a) = 0;                               // 0x005c00e8: sb $zero, 0x4a($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c00ec: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4b) = 0;                               // 0x005c00f0: sb $zero, 0x4b($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c00f4: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4c) = 0;                               // 0x005c00f8: sb $zero, 0x4c($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c00fc: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4d) = 0;                               // 0x005c0100: sb $zero, 0x4d($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0104: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4f) = 0;                               // 0x005c0108: sb $zero, 0x4f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c010c: lw $v0, -0x5c20($gp)
    goto label_0x5c0328;                                        // 0x005c0110: b 0x5c0328
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005c0114: sb $zero, 0x50($v0)
label_0x5c0118:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0118: lw $v0, -0x5c20($gp)
    v1 = 3;                                                     // 0x005c011c: addiu $v1, $zero, 3
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0120: sw $v1, -0x5c14($gp)
    v1 = 0x1a;                                                  // 0x005c0124: addiu $v1, $zero, 0x1a
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005c0128: sb $zero, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c012c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005c0130: sb $zero, 0x10($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0134: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0138: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c013c: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0140: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005c0144: sb $zero, 0x1f($v0)
    goto label_0x5c0328;                                        // 0x005c0148: b 0x5c0328
    /* nop */                                                   // 0x005c014c: nop 
label_0x5c0150:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0150: lw $v0, -0x5c20($gp)
    v1 = 7;                                                     // 0x005c0154: addiu $v1, $zero, 7
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0158: sw $v1, -0x5c14($gp)
    v1 = 0x1a;                                                  // 0x005c015c: addiu $v1, $zero, 0x1a
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005c0160: sb $zero, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0164: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0168: sb $v1, 0x4e($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c016c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005c0170: sb $zero, 0x10($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0174: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c0178: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005c017c: sb $zero, 0x1f($v0)
    goto label_0x5c0328;                                        // 0x005c0180: b 0x5c0328
    /* nop */                                                   // 0x005c0184: nop 
label_0x5c0188:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0188: lw $v0, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c018c: addiu $v1, $zero, 1
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0190: sw $v1, -0x5c14($gp)
    goto label_0x5c0328;                                        // 0x005c0194: b 0x5c0328
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005c0198: sb $zero, 0x20($v0)
label_0x5c019c:
    func_005c03e0();  // 5c03e0                                 // 0x005c019c: jal 0x5c03e0
    /* nop */                                                   // 0x005c01a0: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c01a4: lw $v0, -0x5c20($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x005c01a8: lbu $v0, 0x2e($v0)
    goto label_0x5c03cc;                                        // 0x005c01ac: b 0x5c03cc
    v0 = v0 + 1;                                                // 0x005c01b0: addiu $v0, $v0, 1
label_0x5c01b4:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c01b4: lw $v1, -0x5c20($gp)
    at = 0x31 << 16;                                            // 0x005c01b8: lui $at, 0x31
    v0 = *(uint8_t*)((v1) + 0x29);                              // 0x005c01bc: lbu $v0, 0x29($v1)
    v0 = v0 + 1;                                                // 0x005c01c0: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005c01c4: sb $v0, 0x29($v1)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c01c8: lw $v1, 0x35f0($at)
    v0 = v1 & 0x10;                                             // 0x005c01cc: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c01f0;                           // 0x005c01d0: beqz $v0, 0x5c01f0
    v0 = v1 & 0x20;                                             // 0x005c01d4: andi $v0, $v1, 0x20
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c01d8: lw $v0, -0x5c20($gp)
    func_005c8790();  // 5c8790                                 // 0x005c01dc: jal 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c01e0: sb $zero, 0x4e($v0)
    v0 = 5;                                                     // 0x005c01e4: addiu $v0, $zero, 5
    goto label_0x5c0328;                                        // 0x005c01e8: b 0x5c0328
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c01ec: sw $v0, -0x5c14($gp)
label_0x5c01f0:
    if (v0 == 0) goto label_0x5c0234;                           // 0x005c01f0: beqz $v0, 0x5c0234
    /* nop */                                                   // 0x005c01f4: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c01f8: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c01fc: lb $v0, 0x1f($v1)
    if (v0 == 0) goto label_0x5c0220;                           // 0x005c0200: beqz $v0, 0x5c0220
    /* nop */                                                   // 0x005c0204: nop 
    func_005c8770();  // 5c8770                                 // 0x005c0208: jal 0x5c8770
    /* nop */                                                   // 0x005c020c: nop 
    func_005c03e0();  // 5c03e0                                 // 0x005c0210: jal 0x5c03e0
    /* nop */                                                   // 0x005c0214: nop 
    goto label_0x5c03cc;                                        // 0x005c0218: b 0x5c03cc
    v0 = -1;                                                    // 0x005c021c: addiu $v0, $zero, -1
label_0x5c0220:
    func_005c8790();  // 5c8790                                 // 0x005c0220: jal 0x5c8790
    *(uint8_t*)((v1) + 0x4e) = 0;                               // 0x005c0224: sb $zero, 0x4e($v1)
    v0 = 5;                                                     // 0x005c0228: addiu $v0, $zero, 5
    goto label_0x5c0328;                                        // 0x005c022c: b 0x5c0328
    g_0024b4dc = v0;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0230: sw $v0, -0x5c14($gp)
label_0x5c0234:
    v0 = v1 & 3;                                                // 0x005c0234: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x5c0328;                           // 0x005c0238: beqz $v0, 0x5c0328
    v0 = v1 & 1;                                                // 0x005c023c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c0258;                           // 0x005c0240: beqz $v0, 0x5c0258
    at = 0x31 << 16;                                            // 0x005c0244: lui $at, 0x31
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0248: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c024c: lb $v0, 0x1f($v1)
    v0 = v0 + -1;                                               // 0x005c0250: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c0254: sb $v0, 0x1f($v1)
label_0x5c0258:
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0258: lw $v0, 0x35f0($at)
    v0 = v0 & 2;                                                // 0x005c025c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5c0278;                           // 0x005c0260: beqz $v0, 0x5c0278
    /* nop */                                                   // 0x005c0264: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0268: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x1f);                               // 0x005c026c: lb $v0, 0x1f($v1)
    v0 = v0 + 1;                                                // 0x005c0270: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x1f) = v0;                              // 0x005c0274: sb $v0, 0x1f($v1)
label_0x5c0278:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0278: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1f;                                             // 0x005c027c: addiu $a0, $v0, 0x1f
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c0280: lb $v0, 0x1f($v0)
    v1 = v0 + 2;                                                // 0x005c0284: addiu $v1, $v0, 2
    if (v1 >= 0) goto label_0x5c029c;                           // 0x005c0288: bgez $v1, 0x5c029c
    v0 = v1 & 1;                                                // 0x005c028c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c029c;                           // 0x005c0290: beqz $v0, 0x5c029c
    /* nop */                                                   // 0x005c0294: nop 
    v0 = v0 + -2;                                               // 0x005c0298: addiu $v0, $v0, -2
label_0x5c029c:
    func_005c8760();  // 5c8760                                 // 0x005c029c: jal 0x5c8760
    *(uint8_t*)(a0) = v0;                                       // 0x005c02a0: sb $v0, 0($a0)
    goto label_0x5c0328;                                        // 0x005c02a4: b 0x5c0328
    /* nop */                                                   // 0x005c02a8: nop 
label_0x5c02ac:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c02ac: lw $v1, -0x5c20($gp)
    at = 0x31 << 16;                                            // 0x005c02b0: lui $at, 0x31
    v0 = *(uint8_t*)((v1) + 0x29);                              // 0x005c02b4: lbu $v0, 0x29($v1)
    v0 = v0 + 1;                                                // 0x005c02b8: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x29) = v0;                              // 0x005c02bc: sb $v0, 0x29($v1)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c02c0: lw $v1, 0x35f0($at)
    v0 = v1 & 0x20;                                             // 0x005c02c4: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x5c02d8;                           // 0x005c02c8: bnez $v0, 0x5c02d8
    v0 = v1 & 0x10;                                             // 0x005c02cc: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c0328;                           // 0x005c02d0: beqz $v0, 0x5c0328
    /* nop */                                                   // 0x005c02d4: nop 
label_0x5c02d8:
    func_005c8770();  // 5c8770                                 // 0x005c02d8: jal 0x5c8770
    /* nop */                                                   // 0x005c02dc: nop 
    func_005c03e0();  // 5c03e0                                 // 0x005c02e0: jal 0x5c03e0
    /* nop */                                                   // 0x005c02e4: nop 
    at = 0x6b << 16;                                            // 0x005c02e8: lui $at, 0x6b
    v0 = -1;                                                    // 0x005c02ec: addiu $v0, $zero, -1
    goto label_0x5c03cc;                                        // 0x005c02f0: b 0x5c03cc
    g_006ae228 = 0;  // Global at 0x006ae228                    // 0x005c02f4: sh $zero, -0x1dd8($at)
label_0x5c02f8:
    at = 0x31 << 16;                                            // 0x005c02f8: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c02fc: lw $v1, 0x35f0($at)
    v0 = v1 & 0x20;                                             // 0x005c0300: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x5c0314;                           // 0x005c0304: bnez $v0, 0x5c0314
    v0 = v1 & 0x10;                                             // 0x005c0308: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5c0328;                           // 0x005c030c: beqz $v0, 0x5c0328
    /* nop */                                                   // 0x005c0310: nop 
label_0x5c0314:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0314: lw $v0, -0x5c20($gp)
    v1 = 5;                                                     // 0x005c0318: addiu $v1, $zero, 5
    g_0024b4dc = v1;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c031c: sw $v1, -0x5c14($gp)
    func_005c8770();  // 5c8770                                 // 0x005c0320: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c0324: sb $zero, 0x4e($v0)
label_0x5c0328:
    v1 = g_0024b4dc;  // Global at 0x0024b4dc (gp-0x5c14)       // 0x005c0328: lw $v1, -0x5c14($gp)
label_0x5c032c:
    v0 = 3;                                                     // 0x005c032c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5c0340;                          // 0x005c0330: bne $v1, $v0, 0x5c0340
    v0 = 0;                                                     // 0x005c0334: move $v0, $zero
    goto label_0x5c03d0;                                        // 0x005c0338: b 0x5c03d0
    ra = *(int64_t*)(sp);                                       // 0x005c033c: ld $ra, 0($sp)
label_0x5c0340:
    func_005c44a0();  // 5c44a0                                 // 0x005c0340: jal 0x5c44a0
    /* nop */                                                   // 0x005c0344: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0348: lw $v1, -0x5c20($gp)
    a0 = 1;                                                     // 0x005c034c: addiu $a0, $zero, 1
    func_005c4490();  // 5c4490                                 // 0x005c0350: jal 0x5c4490
    *(uint8_t*)((v1) + 0x22) = v0;                              // 0x005c0354: sb $v0, 0x22($v1)
    v0 = 0x8080 << 16;                                          // 0x005c0358: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c035c: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c0360: ori $a0, $v0, 0x8080
    a0 = 0x16;                                                  // 0x005c0364: addiu $a0, $zero, 0x16
    func_005c4460();  // 5c4460                                 // 0x005c0368: jal 0x5c4460
    a1 = 0x14;                                                  // 0x005c036c: addiu $a1, $zero, 0x14
    func_005c4480();  // 5c4480                                 // 0x005c0370: jal 0x5c4480
    a0 = -0x20;                                                 // 0x005c0374: addiu $a0, $zero, -0x20
    func_005c29a0();  // 5c29a0                                 // 0x005c0378: jal 0x5c29a0
    /* nop */                                                   // 0x005c037c: nop 
    func_005c2a10();  // 5c2a10                                 // 0x005c0380: jal 0x5c2a10
    /* nop */                                                   // 0x005c0384: nop 
    func_005c2890();  // 5c2890                                 // 0x005c0388: jal 0x5c2890
    /* nop */                                                   // 0x005c038c: nop 
    func_005c38c0();  // 5c38c0                                 // 0x005c0390: jal 0x5c38c0
    /* nop */                                                   // 0x005c0394: nop 
    func_005c4210();  // 5c4210                                 // 0x005c0398: jal 0x5c4210
    /* nop */                                                   // 0x005c039c: nop 
    func_005c4a80();  // 5c4a80                                 // 0x005c03a0: jal 0x5c4a80
    /* nop */                                                   // 0x005c03a4: nop 
    v0 = g_0024b4d4;  // Global at 0x0024b4d4 (gp-0x5c1c)       // 0x005c03a8: lw $v0, -0x5c1c($gp)
    if (v0 == 0) goto label_0x5c03bc;                           // 0x005c03ac: beqz $v0, 0x5c03bc
    a0 = 0;                                                     // 0x005c03b0: move $a0, $zero
    func_005546f0();  // 5546f0                                 // 0x005c03b4: jal 0x5546f0
    /* nop */                                                   // 0x005c03b8: nop 
label_0x5c03bc:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c03bc: lw $v0, -0x5c20($gp)
    func_005c4490();  // 5c4490                                 // 0x005c03c0: jal 0x5c4490
    a0 = *(int8_t*)((v0) + 0x22);                               // 0x005c03c4: lb $a0, 0x22($v0)
    v0 = 0;                                                     // 0x005c03c8: move $v0, $zero
label_0x5c03cc:
    ra = *(int64_t*)(sp);                                       // 0x005c03cc: ld $ra, 0($sp)
label_0x5c03d0:
    return;                                                     // 0x005c03d0: jr $ra
    sp = sp + 0x10;                                             // 0x005c03d4: addiu $sp, $sp, 0x10
}