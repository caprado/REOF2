void func_005aab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005aab30: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x005aab34: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005aab38: sd $ra, 0x50($sp)
    at = 0x63 << 16;                                            // 0x005aab3c: lui $at, 0x63
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005aab40: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005aab44: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aab48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aab4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aab50: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005aab54: move $s0, $a0
    func_00549240();  // 549240                                 // 0x005aab58: jal 0x549240
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x005aab5c: sb $v0, -0x1dd3($at)
    s2 = (int64_t)s0 << 0x38;                                   // 0x005aab60: dsll32 $s2, $s0, 0x18
    v0 = 3;                                                     // 0x005aab64: addiu $v0, $zero, 3
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005aab68: dsra32 $s2, $s2, 0x18
    if (s2 == v0) goto label_0x5aad00;                          // 0x005aab6c: beq $s2, $v0, 0x5aad00
    s1 = 0;                                                     // 0x005aab70: move $s1, $zero
    v0 = 2;                                                     // 0x005aab74: addiu $v0, $zero, 2
    if (s2 == v0) goto label_0x5aac40;                          // 0x005aab78: beq $s2, $v0, 0x5aac40
    v0 = 1;                                                     // 0x005aab7c: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x5aab98;                          // 0x005aab80: beq $s2, $v0, 0x5aab98
    /* nop */                                                   // 0x005aab84: nop 
    if (s2 == 0) goto label_0x5aab98;                           // 0x005aab88: beqz $s2, 0x5aab98
    /* nop */                                                   // 0x005aab8c: nop 
    goto label_0x5aad8c;                                        // 0x005aab90: b 0x5aad8c
    /* nop */                                                   // 0x005aab94: nop 
label_0x5aab98:
    func_00549280();  // 549280                                 // 0x005aab98: jal 0x549280
    /* nop */                                                   // 0x005aab9c: nop 
    v1 = 1;                                                     // 0x005aaba0: addiu $v1, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005aaba4: lui $a0, 0x5b
    *(uint8_t*)(v0) = v1;                                       // 0x005aaba8: sb $v1, 0($v0)
    a1 = 0x50;                                                  // 0x005aabac: addiu $a1, $zero, 0x50
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005aabb0: sb $v1, 1($v0)
    a0 = 0x005ab670;  // a0 + -0x4990                           // 0x005aabb4: addiu $a0, $a0, -0x4990
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005aabb8: sh $a1, 0x22($v0)
    v1 = 2;                                                     // 0x005aabbc: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005aabc0: sw $a0, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005aabc4: jal 0x549280
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005aabc8: sb $v1, 2($v0)
    a2 = 1;                                                     // 0x005aabcc: addiu $a2, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005aabd0: lui $a0, 0x5b
    *(uint8_t*)(v0) = a2;                                       // 0x005aabd4: sb $a2, 0($v0)
    a1 = 0x51;                                                  // 0x005aabd8: addiu $a1, $zero, 0x51
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x005aabdc: sb $a2, 1($v0)
    a0 = 0x005ab670;  // a0 + -0x4990                           // 0x005aabe0: addiu $a0, $a0, -0x4990
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005aabe4: sh $a1, 0x22($v0)
    v1 = 2;                                                     // 0x005aabe8: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005aabec: sw $a0, 0xc($v0)
    s1 = 0;                                                     // 0x005aabf0: move $s1, $zero
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005aabf4: sb $v1, 2($v0)
    *(uint8_t*)((v0) + 3) = a2;                                 // 0x005aabf8: sb $a2, 3($v0)
label_0x5aabfc:
    func_00549280();  // 549280                                 // 0x005aabfc: jal 0x549280
    /* nop */                                                   // 0x005aac00: nop 
    a1 = 1;                                                     // 0x005aac04: addiu $a1, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005aac08: lui $a0, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005aac0c: sb $a1, 0($v0)
    v1 = s1 + 0xd9;                                             // 0x005aac10: addiu $v1, $s1, 0xd9
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005aac14: sb $a1, 1($v0)
    a0 = 0x005ab8c0;  // a0 + -0x4740                           // 0x005aac18: addiu $a0, $a0, -0x4740
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x005aac1c: sb $s1, 2($v0)
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005aac20: sb $a1, 3($v0)
    s1 = s1 + 1;                                                // 0x005aac24: addiu $s1, $s1, 1
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005aac28: sh $v1, 0x22($v0)
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x005aac2c: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x5aabfc;                           // 0x005aac30: bnez $v1, 0x5aabfc
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005aac34: sw $a0, 0xc($v0)
    goto label_0x5aacd0;                                        // 0x005aac38: b 0x5aacd0
    /* nop */                                                   // 0x005aac3c: nop 
label_0x5aac40:
    func_00549280();  // 549280                                 // 0x005aac40: jal 0x549280
    /* nop */                                                   // 0x005aac44: nop 
    a1 = 1;                                                     // 0x005aac48: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005aac4c: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005aac50: sb $a1, 0($v0)
    a0 = 0x50;                                                  // 0x005aac54: addiu $a0, $zero, 0x50
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005aac58: sb $a1, 1($v0)
    v1 = 0x005ab670;  // v1 + -0x4990                           // 0x005aac5c: addiu $v1, $v1, -0x4990
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005aac60: sh $a0, 0x22($v0)
    func_00549280();  // 549280                                 // 0x005aac64: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005aac68: sw $v1, 0xc($v0)
    a1 = 1;                                                     // 0x005aac6c: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005aac70: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005aac74: sb $a1, 0($v0)
    a0 = 0x51;                                                  // 0x005aac78: addiu $a0, $zero, 0x51
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005aac7c: sb $a1, 1($v0)
    v1 = 0x005ab670;  // v1 + -0x4990                           // 0x005aac80: addiu $v1, $v1, -0x4990
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005aac84: sh $a0, 0x22($v0)
    s1 = 0;                                                     // 0x005aac88: move $s1, $zero
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005aac8c: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005aac90: sb $a1, 3($v0)
label_0x5aac94:
    func_00549280();  // 549280                                 // 0x005aac94: jal 0x549280
    /* nop */                                                   // 0x005aac98: nop 
    a1 = 1;                                                     // 0x005aac9c: addiu $a1, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005aaca0: lui $a0, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005aaca4: sb $a1, 0($v0)
    v1 = s1 + 0xd9;                                             // 0x005aaca8: addiu $v1, $s1, 0xd9
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005aacac: sb $a1, 1($v0)
    a0 = 0x005ab8c0;  // a0 + -0x4740                           // 0x005aacb0: addiu $a0, $a0, -0x4740
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x005aacb4: sb $s1, 2($v0)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005aacb8: sb $zero, 3($v0)
    s1 = s1 + 1;                                                // 0x005aacbc: addiu $s1, $s1, 1
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005aacc0: sh $v1, 0x22($v0)
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x005aacc4: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x5aac94;                           // 0x005aacc8: bnez $v1, 0x5aac94
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005aaccc: sw $a0, 0xc($v0)
label_0x5aacd0:
    func_00549280();  // 549280                                 // 0x005aacd0: jal 0x549280
    /* nop */                                                   // 0x005aacd4: nop 
    a1 = 1;                                                     // 0x005aacd8: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005aacdc: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005aace0: sb $a1, 0($v0)
    a0 = 0x50;                                                  // 0x005aace4: addiu $a0, $zero, 0x50
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005aace8: sb $a1, 1($v0)
    v1 = 0x005ab670;  // v1 + -0x4990                           // 0x005aacec: addiu $v1, $v1, -0x4990
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005aacf0: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005aacf4: sw $v1, 0xc($v0)
    goto label_0x5aad8c;                                        // 0x005aacf8: b 0x5aad8c
    *(uint8_t*)((v0) + 2) = a1;                                 // 0x005aacfc: sb $a1, 2($v0)
label_0x5aad00:
    goto label_0x5aad80;                                        // 0x005aad00: b 0x5aad80
    s3 = s0 & 0xff;                                             // 0x005aad04: andi $s3, $s0, 0xff
label_0x5aad08:
    v0 = 0x5f << 16;                                            // 0x005aad08: lui $v0, 0x5f
    v1 = v1 + s1;                                               // 0x005aad0c: addu $v1, $v1, $s1
    v0 = 0x005e8270;  // v0 + -0x7d90                           // 0x005aad10: addiu $v0, $v0, -0x7d90
    v1 = v1 << 2;                                               // 0x005aad14: sll $v1, $v1, 2
    s4 = v0 + v1;                                               // 0x005aad18: addu $s4, $v0, $v1
    func_0054f5c0();  // 54f5c0                                 // 0x005aad1c: jal 0x54f5c0
    a0 = s4;                                                    // 0x005aad20: move $a0, $s4
    if (v0 == 0) goto label_0x5aae40;                           // 0x005aad24: beqz $v0, 0x5aae40
    /* nop */                                                   // 0x005aad28: nop 
    a0 = *(int16_t*)((s4) + 2);                                 // 0x005aad2c: lh $a0, 2($s4)
    a1 = 0x5f << 16;                                            // 0x005aad30: lui $a1, 0x5f
    a1 = 0x005e8460;  // a1 + -0x7ba0                           // 0x005aad34: addiu $a1, $a1, -0x7ba0
    v1 = 2;                                                     // 0x005aad38: addiu $v1, $zero, 2
    a0 = a0 << 2;                                               // 0x005aad3c: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005aad40: addu $a0, $a1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x005aad44: lh $a0, 0($a0)
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x005aad48: sh $a0, 0x26($v0)
    a0 = *(int16_t*)((s4) + 2);                                 // 0x005aad4c: lh $a0, 2($s4)
    a0 = a0 << 2;                                               // 0x005aad50: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005aad54: addu $a0, $a1, $a0
    a0 = *(int16_t*)((a0) + 2);                                 // 0x005aad58: lh $a0, 2($a0)
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x005aad5c: sh $a0, 0x28($v0)
    if (s1 != v1) goto label_0x5aad74;                          // 0x005aad60: bne $s1, $v1, 0x5aad74
    *(uint8_t*)((v0) + 2) = s3;                                 // 0x005aad64: sb $s3, 2($v0)
    v1 = 0x3200 << 16;                                          // 0x005aad68: lui $v1, 0x3200
    v1 = 0x32003cff;  // v1 | 0x3cff                            // 0x005aad6c: ori $v1, $v1, 0x3cff
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x005aad70: sw $v1, 0x2c($v0)
label_0x5aad74:
    v1 = 1;                                                     // 0x005aad74: addiu $v1, $zero, 1
    s1 = s1 + 1;                                                // 0x005aad78: addiu $s1, $s1, 1
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005aad7c: sw $v1, 0x30($v0)
label_0x5aad80:
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x005aad80: sltiu $v0, $s1, 3
    if (v0 != 0) goto label_0x5aad08;                           // 0x005aad84: bnez $v0, 0x5aad08
    v1 = s1 << 1;                                               // 0x005aad88: sll $v1, $s1, 1
label_0x5aad8c:
    v0 = 0x5f << 16;                                            // 0x005aad8c: lui $v0, 0x5f
    v1 = s2 << 2;                                               // 0x005aad90: sll $v1, $s2, 2
    v0 = 0x005e8450;  // v0 + -0x7bb0                           // 0x005aad94: addiu $v0, $v0, -0x7bb0
    v0 = v0 + v1;                                               // 0x005aad98: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x005aad9c: lw $s1, 0($v0)
    goto label_0x5aadf8;                                        // 0x005aada0: b 0x5aadf8
    s3 = s0 & 0xff;                                             // 0x005aada4: andi $s3, $s0, 0xff
label_0x5aada8:
    func_0054f5c0();  // 54f5c0                                 // 0x005aada8: jal 0x54f5c0
    a0 = s1;                                                    // 0x005aadac: move $a0, $s1
    if (v0 == 0) goto label_0x5aae40;                           // 0x005aadb0: beqz $v0, 0x5aae40
    /* nop */                                                   // 0x005aadb4: nop 
    a0 = *(int16_t*)((s1) + 2);                                 // 0x005aadb8: lh $a0, 2($s1)
    a1 = 0x5f << 16;                                            // 0x005aadbc: lui $a1, 0x5f
    a1 = 0x005e8460;  // a1 + -0x7ba0                           // 0x005aadc0: addiu $a1, $a1, -0x7ba0
    v1 = 1;                                                     // 0x005aadc4: addiu $v1, $zero, 1
    a0 = a0 << 2;                                               // 0x005aadc8: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005aadcc: addu $a0, $a1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x005aadd0: lh $a0, 0($a0)
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x005aadd4: sh $a0, 0x26($v0)
    a0 = *(int16_t*)((s1) + 2);                                 // 0x005aadd8: lh $a0, 2($s1)
    a0 = a0 << 2;                                               // 0x005aaddc: sll $a0, $a0, 2
    s1 = s1 + 0xc;                                              // 0x005aade0: addiu $s1, $s1, 0xc
    a0 = a1 + a0;                                               // 0x005aade4: addu $a0, $a1, $a0
    a0 = *(int16_t*)((a0) + 2);                                 // 0x005aade8: lh $a0, 2($a0)
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x005aadec: sh $a0, 0x28($v0)
    *(uint8_t*)((v0) + 2) = s3;                                 // 0x005aadf0: sb $s3, 2($v0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005aadf4: sw $v1, 0x30($v0)
label_0x5aadf8:
    v0 = *(int16_t*)(s1);                                       // 0x005aadf8: lh $v0, 0($s1)
    if (v0 >= 0) goto label_0x5aada8;                           // 0x005aadfc: bgez $v0, 0x5aada8
    v0 = 1;                                                     // 0x005aae00: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x5aae1c;                          // 0x005aae04: bne $s2, $v0, 0x5aae1c
    a0 = 0x1c;                                                  // 0x005aae08: addiu $a0, $zero, 0x1c
    func_005518e0();  // 5518e0                                 // 0x005aae0c: jal 0x5518e0
    /* nop */                                                   // 0x005aae10: nop 
    goto label_0x5aae38;                                        // 0x005aae14: b 0x5aae38
    /* nop */                                                   // 0x005aae18: nop 
label_0x5aae1c:
    if (s0 == 0) goto label_0x5aae30;                           // 0x005aae1c: beqz $s0, 0x5aae30
    a0 = 0xb;                                                   // 0x005aae20: addiu $a0, $zero, 0xb
    v0 = 2;                                                     // 0x005aae24: addiu $v0, $zero, 2
    if (s2 != v0) goto label_0x5aae38;                          // 0x005aae28: bne $s2, $v0, 0x5aae38
    /* nop */                                                   // 0x005aae2c: nop 
label_0x5aae30:
    func_005518e0();  // 5518e0                                 // 0x005aae30: jal 0x5518e0
    /* nop */                                                   // 0x005aae34: nop 
label_0x5aae38:
    func_00551b40();  // 551b40                                 // 0x005aae38: jal 0x551b40
    /* nop */                                                   // 0x005aae3c: nop 
label_0x5aae40:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005aae40: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005aae44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aae48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aae4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aae50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aae54: lq $s0, 0($sp)
    return;                                                     // 0x005aae58: jr $ra
    sp = sp + 0x60;                                             // 0x005aae5c: addiu $sp, $sp, 0x60
}