void func_007eaa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007eaa30: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x007eaa34: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007eaa38: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007eaa3c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007eaa40: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007eaa44: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007eaa48: sq $s1, 0x10($sp)
    s2 = 0x48 << 16;                                            // 0x007eaa4c: lui $s2, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x007eaa50: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007eaa54: move $s1, $zero
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x007eaa58: lbu $a0, 3($a0)
    if (a0 != v1) goto label_0x7eaa70;                          // 0x007eaa5c: bne $a0, $v1, 0x7eaa70
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x007eaa60: addiu $s2, $s2, -0x42d0
    s0 = 0x48 << 16;                                            // 0x007eaa64: lui $s0, 0x48
    goto label_0x7eaa78;                                        // 0x007eaa68: b 0x7eaa78
    s0 = 0x0047df30;  // s0 + -0x20d0                           // 0x007eaa6c: addiu $s0, $s0, -0x20d0
label_0x7eaa70:
    s0 = 0x48 << 16;                                            // 0x007eaa70: lui $s0, 0x48
    s0 = 0x0047ce30;  // s0 + -0x31d0                           // 0x007eaa74: addiu $s0, $s0, -0x31d0
label_0x7eaa78:
    v1 = *(int8_t*)((s3) + 0x1090);                             // 0x007eaa78: lb $v1, 0x1090($s3)
    if (v1 == 0) goto label_0x7eb09c;                           // 0x007eaa7c: beqz $v1, 0x7eb09c
    /* nop */                                                   // 0x007eaa80: nop 
    a0 = *(uint8_t*)((s3) + 0x54b);                             // 0x007eaa84: lbu $a0, 0x54b($s3)
    v1 = 0x3b;                                                  // 0x007eaa88: addiu $v1, $zero, 0x3b
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaa8c: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaa90: nop 
    v1 = 0x2f;                                                  // 0x007eaa94: addiu $v1, $zero, 0x2f
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaa98: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaa9c: nop 
    v1 = 0x2e;                                                  // 0x007eaaa0: addiu $v1, $zero, 0x2e
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaaa4: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaaa8: nop 
    v1 = 0x2d;                                                  // 0x007eaaac: addiu $v1, $zero, 0x2d
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaab0: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaab4: nop 
    v1 = 0x24;                                                  // 0x007eaab8: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaabc: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaac0: nop 
    v1 = 0x23;                                                  // 0x007eaac4: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaac8: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaacc: nop 
    v1 = 0x22;                                                  // 0x007eaad0: addiu $v1, $zero, 0x22
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaad4: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaad8: nop 
    v1 = 0x21;                                                  // 0x007eaadc: addiu $v1, $zero, 0x21
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaae0: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaae4: nop 
    v1 = 0x31;                                                  // 0x007eaae8: addiu $v1, $zero, 0x31
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaaec: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaaf0: nop 
    v1 = 0x27;                                                  // 0x007eaaf4: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eaaf8: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eaafc: nop 
    v1 = 0x1a;                                                  // 0x007eab00: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eab04: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eab08: nop 
    v1 = 5;                                                     // 0x007eab0c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eab10: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eab14: nop 
    v1 = 3;                                                     // 0x007eab18: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eab1c: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eab20: nop 
    v1 = 2;                                                     // 0x007eab24: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eab28: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eab2c: nop 
    v1 = 1;                                                     // 0x007eab30: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7eab4c;                          // 0x007eab34: beq $a0, $v1, 0x7eab4c
    /* nop */                                                   // 0x007eab38: nop 
    if (a0 == 0) goto label_0x7eab4c;                           // 0x007eab3c: beqz $a0, 0x7eab4c
    /* nop */                                                   // 0x007eab40: nop 
    goto label_0x7eb0a0;                                        // 0x007eab44: b 0x7eb0a0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007eab48: ld $ra, 0x40($sp)
label_0x7eab4c:
    a0 = *(int32_t*)((s3) + 0xbbc);                             // 0x007eab4c: lw $a0, 0xbbc($s3)
    v1 = 0x401 << 16;                                           // 0x007eab50: lui $v1, 0x401
    v1 = a0 & v1;                                               // 0x007eab54: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x7eb09c;                           // 0x007eab58: bnez $v1, 0x7eb09c
    /* nop */                                                   // 0x007eab5c: nop 
    func_007d7020();  // 7d7020                                 // 0x007eab60: jal 0x7d7020
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eab64: lhu $a0, 0x1e2($s3)
    if (v0 == 0) goto label_0x7eb09c;                           // 0x007eab68: beqz $v0, 0x7eb09c
    /* nop */                                                   // 0x007eab6c: nop 
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x007eab70: lbu $a0, 0xbb0($s3)
    v1 = 5;                                                     // 0x007eab74: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x7eac18;                          // 0x007eab78: bne $a0, $v1, 0x7eac18
    /* nop */                                                   // 0x007eab7c: nop 
    a0 = *(uint8_t*)((s3) + 0x54b);                             // 0x007eab80: lbu $a0, 0x54b($s3)
    v1 = 0x33;                                                  // 0x007eab84: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x7eac18;                          // 0x007eab88: beq $a0, $v1, 0x7eac18
    /* nop */                                                   // 0x007eab8c: nop 
    a3 = g_0024b51c;  // Global at 0x0024b51c (gp-0x5bd4)       // 0x007eab90: lw $a3, -0x5bd4($gp)
    a2 = 0x80 << 16;                                            // 0x007eab94: lui $a2, 0x80
    t0 = 0;                                                     // 0x007eab98: move $t0, $zero
    a0 = 0xd;                                                   // 0x007eab9c: addiu $a0, $zero, 0xd
    goto label_0x7eac0c;                                        // 0x007eaba0: b 0x7eac0c
    a2 = 0x00805640;  // a2 + 0x5640                            // 0x007eaba4: addiu $a2, $a2, 0x5640
    v1 = t0 << 2;                                               // 0x007eaba8: sll $v1, $t0, 2
label_0x7eabac:
    v1 = a2 + v1;                                               // 0x007eabac: addu $v1, $a2, $v1
    a1 = *(int32_t*)(v1);                                       // 0x007eabb0: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x7eac08;                           // 0x007eabb4: beqz $a1, 0x7eac08
    /* nop */                                                   // 0x007eabb8: nop 
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x007eabbc: lbu $v1, 0x30($a1)
    if (v1 != a0) goto label_0x7eac08;                          // 0x007eabc0: bne $v1, $a0, 0x7eac08
    /* nop */                                                   // 0x007eabc4: nop 
    func_007ee0e0();  // 7ee0e0                                 // 0x007eabc8: jal 0x7ee0e0
    a0 = s3;                                                    // 0x007eabcc: move $a0, $s3
    v1 = v0 & 0xff;                                             // 0x007eabd0: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x7eac18;                           // 0x007eabd4: beqz $v1, 0x7eac18
    /* nop */                                                   // 0x007eabd8: nop 
    *(uint8_t*)((s3) + 0xc92) = v1;                             // 0x007eabdc: sb $v1, 0xc92($s3)
    a0 = s3;                                                    // 0x007eabe0: move $a0, $s3
    *(uint8_t*)((s3) + 0xc8f) = v1;                             // 0x007eabe4: sb $v1, 0xc8f($s3)
    a1 = 1;                                                     // 0x007eabe8: addiu $a1, $zero, 1
    func_006370e0();  // 6370e0                                 // 0x007eabec: jal 0x6370e0
    a2 = 2;                                                     // 0x007eabf0: addiu $a2, $zero, 2
    a0 = s3;                                                    // 0x007eabf4: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eabf8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007eabfc: move $a1, $zero
    goto label_0x7eb09c;                                        // 0x007eac00: b 0x7eb09c
    /* nop */                                                   // 0x007eac04: nop 
label_0x7eac08:
    t0 = t0 + 1;                                                // 0x007eac08: addiu $t0, $t0, 1
label_0x7eac0c:
    v1 = (t0 < a3) ? 1 : 0;                                     // 0x007eac0c: slt $v1, $t0, $a3
    if (v1 != 0) goto label_0x7eabac;                           // 0x007eac10: bnez $v1, 0x7eabac
    v1 = t0 << 2;                                               // 0x007eac14: sll $v1, $t0, 2
label_0x7eac18:
    *(uint8_t*)((s3) + 0x10a3) = 0;                             // 0x007eac18: sb $zero, 0x10a3($s3)
    v1 = *(uint16_t*)((s3) + 0x10ba);                           // 0x007eac1c: lhu $v1, 0x10ba($s3)
    v1 = v1 & 0x200;                                            // 0x007eac20: andi $v1, $v1, 0x200
    if (v1 != 0) goto label_0x7eac50;                           // 0x007eac24: bnez $v1, 0x7eac50
    /* nop */                                                   // 0x007eac28: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x007eac2c: lw $v1, 0xbb8($s3)
    v1 = v1 & 8;                                                // 0x007eac30: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x7eac50;                           // 0x007eac34: beqz $v1, 0x7eac50
    /* nop */                                                   // 0x007eac38: nop 
    a0 = s3;                                                    // 0x007eac3c: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eac40: jal 0x7ea9e0
    a1 = 0xd;                                                   // 0x007eac44: addiu $a1, $zero, 0xd
    goto label_0x7eb09c;                                        // 0x007eac48: b 0x7eb09c
    /* nop */                                                   // 0x007eac4c: nop 
label_0x7eac50:
    a0 = *(uint8_t*)((s3) + 0x54b);                             // 0x007eac50: lbu $a0, 0x54b($s3)
    v1 = 0x3b;                                                  // 0x007eac54: addiu $v1, $zero, 0x3b
    if (a0 != v1) goto label_0x7eac74;                          // 0x007eac58: bne $a0, $v1, 0x7eac74
    /* nop */                                                   // 0x007eac5c: nop 
    a0 = s3;                                                    // 0x007eac60: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eac64: jal 0x7ea9e0
    a1 = 0xe;                                                   // 0x007eac68: addiu $a1, $zero, 0xe
    goto label_0x7eb09c;                                        // 0x007eac6c: b 0x7eb09c
    /* nop */                                                   // 0x007eac70: nop 
label_0x7eac74:
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eac74: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eac78: lhu $v1, 0x1e2($s3)
    if (a0 != v1) goto label_0x7eae18;                          // 0x007eac7c: bne $a0, $v1, 0x7eae18
    /* nop */                                                   // 0x007eac80: nop 
    v1 = *(uint8_t*)((s3) + 0x10a1);                            // 0x007eac84: lbu $v1, 0x10a1($s3)
    if (v1 != 0) goto label_0x7eae18;                           // 0x007eac88: bnez $v1, 0x7eae18
    /* nop */                                                   // 0x007eac8c: nop 
    a0 = *(uint16_t*)((s0) + 0x1010);                           // 0x007eac90: lhu $a0, 0x1010($s0)
    v1 = 0xa;                                                   // 0x007eac94: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x7eae18;                          // 0x007eac98: beq $a0, $v1, 0x7eae18
    /* nop */                                                   // 0x007eac9c: nop 
    a1 = *(int32_t*)((s2) + 0xbb8);                             // 0x007eaca0: lw $a1, 0xbb8($s2)
    v1 = a1 & 8;                                                // 0x007eaca4: andi $v1, $a1, 8
    if (v1 == 0) goto label_0x7eacb4;                           // 0x007eaca8: beqz $v1, 0x7eacb4
    /* nop */                                                   // 0x007eacac: nop 
    s1 = 1;                                                     // 0x007eacb0: daddiu $s1, $zero, 1
label_0x7eacb4:
    a0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x007eacb4: lbu $a0, 0xbb2($s2)
    v1 = 2;                                                     // 0x007eacb8: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x7eaccc;                          // 0x007eacbc: bne $a0, $v1, 0x7eaccc
    v1 = a1 & 0x1f0;                                            // 0x007eacc0: andi $v1, $a1, 0x1f0
    s1 = 4;                                                     // 0x007eacc4: daddiu $s1, $zero, 4
    v1 = a1 & 0x1f0;                                            // 0x007eacc8: andi $v1, $a1, 0x1f0
label_0x7eaccc:
    if (v1 == 0) goto label_0x7eacd8;                           // 0x007eaccc: beqz $v1, 0x7eacd8
    /* nop */                                                   // 0x007eacd0: nop 
    s1 = 0;                                                     // 0x007eacd4: move $s1, $zero
label_0x7eacd8:
    if (s1 == 0) goto label_0x7eadb8;                           // 0x007eacd8: beqz $s1, 0x7eadb8
    /* nop */                                                   // 0x007eacdc: nop 
    a0 = *(uint8_t*)((s2) + 0x1091);                            // 0x007eace0: lbu $a0, 0x1091($s2)
    v1 = 5;                                                     // 0x007eace4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x7ead18;                          // 0x007eace8: bne $a0, $v1, 0x7ead18
    /* nop */                                                   // 0x007eacec: nop 
    v1 = *(uint16_t*)((s3) + 0x10a4);                           // 0x007eacf0: lhu $v1, 0x10a4($s3)
    if (v1 == 0) goto label_0x7ead18;                           // 0x007eacf4: beqz $v1, 0x7ead18
    /* nop */                                                   // 0x007eacf8: nop 
    a0 = s3;                                                    // 0x007eacfc: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ead00: jal 0x7ea9e0
    a1 = 0xa;                                                   // 0x007ead04: addiu $a1, $zero, 0xa
    v1 = s1 & 0xff;                                             // 0x007ead08: andi $v1, $s1, 0xff
    v1 = v1 + -1;                                               // 0x007ead0c: addiu $v1, $v1, -1
    goto label_0x7eb09c;                                        // 0x007ead10: b 0x7eb09c
    *(uint8_t*)((s3) + 0x101b) = v1;                            // 0x007ead14: sb $v1, 0x101b($s3)
label_0x7ead18:
    v1 = *(uint16_t*)((s3) + 0x10d4);                           // 0x007ead18: lhu $v1, 0x10d4($s3)
    if (v1 != 0) goto label_0x7eadb8;                           // 0x007ead1c: bnez $v1, 0x7eadb8
    /* nop */                                                   // 0x007ead20: nop 
    s0 = s1 & 0xff;                                             // 0x007ead24: andi $s0, $s1, 0xff
    v0 = 1;                                                     // 0x007ead28: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x7ead3c;                          // 0x007ead2c: bne $s0, $v0, 0x7ead3c
    /* nop */                                                   // 0x007ead30: nop 
    goto label_0x7ead44;                                        // 0x007ead34: b 0x7ead44
    s1 = v0 & 0xff;                                             // 0x007ead38: andi $s1, $v0, 0xff
label_0x7ead3c:
    v0 = 0;                                                     // 0x007ead3c: move $v0, $zero
    s1 = v0 & 0xff;                                             // 0x007ead40: andi $s1, $v0, 0xff
label_0x7ead44:
    func_001ae5c0();  // 1ae5c0                                 // 0x007ead44: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ead48: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x007ead4c: andi $a1, $v0, 0xffff
    v1 = 0x64;                                                  // 0x007ead50: addiu $v1, $zero, 0x64
    lo = a1 / v1; hi = a1 % v1;                                 // 0x007ead54: div $zero, $a1, $v1
    a0 = s1 & 0xff;                                             // 0x007ead58: andi $a0, $s1, 0xff
    a2 = *(uint8_t*)((s3) + 0x1093);                            // 0x007ead5c: lbu $a2, 0x1093($s3)
    a1 = 0x7f << 16;                                            // 0x007ead60: lui $a1, 0x7f
    v1 = a0 << 1;                                               // 0x007ead64: sll $v1, $a0, 1
    a1 = 0x007f1eb0;  // a1 + 0x1eb0                            // 0x007ead68: addiu $a1, $a1, 0x1eb0
    v1 = v1 + a0;                                               // 0x007ead6c: addu $v1, $v1, $a0
    a0 = a1 + a2;                                               // 0x007ead70: addu $a0, $a1, $a2
    v1 = v1 + a0;                                               // 0x007ead74: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x007ead78: lb $v1, 0($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007ead7c: mtc1 $v1, $f0
    v1 = hi;                                                    // 0x007ead80: mfhi $v1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007ead84: cvt.s.w $f0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007ead88: mtc1 $v1, $f1
    /* nop */                                                   // 0x007ead8c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007ead90: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007ead94: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7eadb8;                         // 0x007ead98: bc1f 0x7eadb8
    /* nop */                                                   // 0x007ead9c: nop 
    a0 = s3;                                                    // 0x007eada0: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eada4: jal 0x7ea9e0
    a1 = 0xa;                                                   // 0x007eada8: addiu $a1, $zero, 0xa
    v1 = s0 + -1;                                               // 0x007eadac: addiu $v1, $s0, -1
    goto label_0x7eb09c;                                        // 0x007eadb0: b 0x7eb09c
    *(uint8_t*)((s3) + 0x101b) = v1;                            // 0x007eadb4: sb $v1, 0x101b($s3)
label_0x7eadb8:
    a1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007eadb8: lbu $a1, 0x54b($s2)
    v1 = 0x30;                                                  // 0x007eadbc: addiu $v1, $zero, 0x30
    if (a1 != v1) goto label_0x7eadf8;                          // 0x007eadc0: bne $a1, $v1, 0x7eadf8
    v1 = 0x25;                                                  // 0x007eadc4: addiu $v1, $zero, 0x25
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x007eadc8: lw $a0, 0xbbc($s2)
    v1 = 0x100 << 16;                                           // 0x007eadcc: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x007eadd0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x7eadf4;                           // 0x007eadd4: beqz $v1, 0x7eadf4
    /* nop */                                                   // 0x007eadd8: nop 
    a0 = s3;                                                    // 0x007eaddc: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eade0: jal 0x7ea9e0
    a1 = 0xa;                                                   // 0x007eade4: addiu $a1, $zero, 0xa
    v1 = 1;                                                     // 0x007eade8: addiu $v1, $zero, 1
    goto label_0x7eb09c;                                        // 0x007eadec: b 0x7eb09c
    *(uint8_t*)((s3) + 0x101b) = v1;                            // 0x007eadf0: sb $v1, 0x101b($s3)
label_0x7eadf4:
    v1 = 0x25;                                                  // 0x007eadf4: addiu $v1, $zero, 0x25
label_0x7eadf8:
    if (a1 != v1) goto label_0x7eae18;                          // 0x007eadf8: bne $a1, $v1, 0x7eae18
    /* nop */                                                   // 0x007eadfc: nop 
    a0 = s3;                                                    // 0x007eae00: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eae04: jal 0x7ea9e0
    a1 = 0xa;                                                   // 0x007eae08: addiu $a1, $zero, 0xa
    v1 = 2;                                                     // 0x007eae0c: addiu $v1, $zero, 2
    goto label_0x7eb09c;                                        // 0x007eae10: b 0x7eb09c
    *(uint8_t*)((s3) + 0x101b) = v1;                            // 0x007eae14: sb $v1, 0x101b($s3)
label_0x7eae18:
    a0 = *(uint8_t*)((s3) + 0x10a0);                            // 0x007eae18: lbu $a0, 0x10a0($s3)
    v1 = 1;                                                     // 0x007eae1c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7eae44;                          // 0x007eae20: bne $a0, $v1, 0x7eae44
    /* nop */                                                   // 0x007eae24: nop 
    v0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x007eae28: lbu $v0, 0xc8f($s2)
    a0 = s3;                                                    // 0x007eae2c: move $a0, $s3
    a1 = 0xb;                                                   // 0x007eae30: addiu $a1, $zero, 0xb
    func_007ea9e0();  // 7ea9e0                                 // 0x007eae34: jal 0x7ea9e0
    *(uint8_t*)((s3) + 0x10ad) = v0;                            // 0x007eae38: sb $v0, 0x10ad($s3)
    goto label_0x7eb09c;                                        // 0x007eae3c: b 0x7eb09c
    /* nop */                                                   // 0x007eae40: nop 
label_0x7eae44:
    v1 = *(uint16_t*)((s3) + 0x10aa);                           // 0x007eae44: lhu $v1, 0x10aa($s3)
    if (v1 == 0) goto label_0x7eae88;                           // 0x007eae48: beqz $v1, 0x7eae88
    /* nop */                                                   // 0x007eae4c: nop 
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eae50: lhu $a0, 0x1e2($s3)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eae54: lhu $v1, 0x1e2($s2)
    if (a0 != v1) goto label_0x7eae88;                          // 0x007eae58: bne $a0, $v1, 0x7eae88
    /* nop */                                                   // 0x007eae5c: nop 
    *(uint16_t*)((s3) + 0x10aa) = 0;                            // 0x007eae60: sh $zero, 0x10aa($s3)
    v1 = *(uint16_t*)((s3) + 0x10ba);                           // 0x007eae64: lhu $v1, 0x10ba($s3)
    v1 = v1 & 0x40;                                             // 0x007eae68: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x7eae88;                           // 0x007eae6c: bnez $v1, 0x7eae88
    /* nop */                                                   // 0x007eae70: nop 
    a0 = s3;                                                    // 0x007eae74: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eae78: jal 0x7ea9e0
    a1 = 0xc;                                                   // 0x007eae7c: addiu $a1, $zero, 0xc
    goto label_0x7eb09c;                                        // 0x007eae80: b 0x7eb09c
    /* nop */                                                   // 0x007eae84: nop 
label_0x7eae88:
    v1 = *(uint16_t*)((s3) + 0x10b4);                           // 0x007eae88: lhu $v1, 0x10b4($s3)
    if (v1 == 0) goto label_0x7eaec0;                           // 0x007eae8c: beqz $v1, 0x7eaec0
    /* nop */                                                   // 0x007eae90: nop 
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eae94: lhu $a0, 0x1e2($s3)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eae98: lhu $v1, 0x1e2($s2)
    if (a0 != v1) goto label_0x7eaec0;                          // 0x007eae9c: bne $a0, $v1, 0x7eaec0
    /* nop */                                                   // 0x007eaea0: nop 
    *(uint16_t*)((s3) + 0x10b4) = 0;                            // 0x007eaea4: sh $zero, 0x10b4($s3)
    v0 = 0x20;                                                  // 0x007eaea8: addiu $v0, $zero, 0x20
    *(uint16_t*)((s3) + 0x10b0) = v0;                           // 0x007eaeac: sh $v0, 0x10b0($s3)
    func_007eb0c0();  // 7eb0c0                                 // 0x007eaeb0: jal 0x7eb0c0
    a0 = s3;                                                    // 0x007eaeb4: move $a0, $s3
    if (v0 != 0) goto label_0x7eb09c;                           // 0x007eaeb8: bnez $v0, 0x7eb09c
    /* nop */                                                   // 0x007eaebc: nop 
label_0x7eaec0:
    v1 = *(uint16_t*)((s3) + 0x10b2);                           // 0x007eaec0: lhu $v1, 0x10b2($s3)
    if (v1 != 0) goto label_0x7eaf4c;                           // 0x007eaec4: bnez $v1, 0x7eaf4c
    /* nop */                                                   // 0x007eaec8: nop 
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eaecc: lhu $a0, 0x1e2($s3)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eaed0: lhu $v1, 0x1e2($s2)
    if (a0 != v1) goto label_0x7eaf4c;                          // 0x007eaed4: bne $a0, $v1, 0x7eaf4c
    /* nop */                                                   // 0x007eaed8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x007eaedc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007eaee0: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x007eaee4: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x007eaee8: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007eaeec: div $zero, $a0, $v1
    a0 = *(uint8_t*)((s3) + 0x1093);                            // 0x007eaef0: lbu $a0, 0x1093($s3)
    v1 = 0x7f << 16;                                            // 0x007eaef4: lui $v1, 0x7f
    v1 = 0x007f1eb6;  // v1 + 0x1eb6                            // 0x007eaef8: addiu $v1, $v1, 0x1eb6
    v1 = v1 + a0;                                               // 0x007eaefc: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x007eaf00: lb $v1, 0($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007eaf04: mtc1 $v1, $f0
    v1 = hi;                                                    // 0x007eaf08: mfhi $v1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007eaf0c: cvt.s.w $f0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007eaf10: mtc1 $v1, $f1
    /* nop */                                                   // 0x007eaf14: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007eaf18: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007eaf1c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7eaf4c;                         // 0x007eaf20: bc1f 0x7eaf4c
    /* nop */                                                   // 0x007eaf24: nop 
    a0 = s3;                                                    // 0x007eaf28: move $a0, $s3
    func_007e6ef0();  // 7e6ef0                                 // 0x007eaf2c: jal 0x7e6ef0
    *(uint16_t*)((s3) + 0x10aa) = 0;                            // 0x007eaf30: sh $zero, 0x10aa($s3)
    *(uint8_t*)((s3) + 0x10ac) = v0;                            // 0x007eaf34: sb $v0, 0x10ac($s3)
    a0 = s3;                                                    // 0x007eaf38: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eaf3c: jal 0x7ea9e0
    a1 = 0xc;                                                   // 0x007eaf40: addiu $a1, $zero, 0xc
    goto label_0x7eb09c;                                        // 0x007eaf44: b 0x7eb09c
    /* nop */                                                   // 0x007eaf48: nop 
label_0x7eaf4c:
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x007eaf4c: lbu $a0, 0xbb0($s3)
    v1 = 7;                                                     // 0x007eaf50: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x7eafa4;                          // 0x007eaf54: bne $a0, $v1, 0x7eafa4
    a2 = 0xff;                                                  // 0x007eaf58: daddiu $a2, $zero, 0xff
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007eaf5c: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007eaf60: lhu $v1, 0x1e2($s3)
    if (a0 != v1) goto label_0x7eafa0;                          // 0x007eaf64: bne $a0, $v1, 0x7eafa0
    /* nop */                                                   // 0x007eaf68: nop 
    a1 = s2;                                                    // 0x007eaf6c: move $a1, $s2
    a0 = s3;                                                    // 0x007eaf70: move $a0, $s3
    func_007e69f0();  // 7e69f0                                 // 0x007eaf74: jal 0x7e69f0
    a2 = s3 + 0x10ad;                                           // 0x007eaf78: addiu $a2, $s3, 0x10ad
    v1 = (int64_t)v0 << 0x38;                                   // 0x007eaf7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007eaf80: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x7eafa0;                           // 0x007eaf84: beqz $v1, 0x7eafa0
    /* nop */                                                   // 0x007eaf88: nop 
    a0 = s3;                                                    // 0x007eaf8c: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eaf90: jal 0x7ea9e0
    a1 = 0xf;                                                   // 0x007eaf94: addiu $a1, $zero, 0xf
    goto label_0x7eb09c;                                        // 0x007eaf98: b 0x7eb09c
    /* nop */                                                   // 0x007eaf9c: nop 
label_0x7eafa0:
    a2 = 0xff;                                                  // 0x007eafa0: daddiu $a2, $zero, 0xff
label_0x7eafa4:
    a3 = 0;                                                     // 0x007eafa4: move $a3, $zero
    a1 = 0;                                                     // 0x007eafa8: move $a1, $zero
    a0 = s3 + a1;                                               // 0x007eafac: addu $a0, $s3, $a1
label_0x7eafb0:
    v1 = a3 & 0xff;                                             // 0x007eafb0: andi $v1, $a3, 0xff
    a0 = *(uint8_t*)((a0) + 0x10f4);                            // 0x007eafb4: lbu $a0, 0x10f4($a0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x007eafb8: slt $at, $v1, $a0
    if (at == 0) goto label_0x7eafcc;                           // 0x007eafbc: beqz $at, 0x7eafcc
    /* nop */                                                   // 0x007eafc0: nop 
    a3 = a0;                                                    // 0x007eafc4: move $a3, $a0
    a2 = a1 & 0xff;                                             // 0x007eafc8: andi $a2, $a1, 0xff
label_0x7eafcc:
    a1 = a1 + 1;                                                // 0x007eafcc: addiu $a1, $a1, 1
    v1 = (a1 < 8) ? 1 : 0;                                      // 0x007eafd0: slti $v1, $a1, 8
    if (v1 != 0) goto label_0x7eafb0;                           // 0x007eafd4: bnez $v1, 0x7eafb0
    a0 = s3 + a1;                                               // 0x007eafd8: addu $a0, $s3, $a1
    a0 = a2 & 0xff;                                             // 0x007eafdc: andi $a0, $a2, 0xff
    a2 = 4;                                                     // 0x007eafe0: addiu $a2, $zero, 4
    if (a0 == a2) goto label_0x7eb090;                          // 0x007eafe4: beq $a0, $a2, 0x7eb090
    /* nop */                                                   // 0x007eafe8: nop 
    a1 = 3;                                                     // 0x007eafec: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x7eb058;                          // 0x007eaff0: beq $a0, $a1, 0x7eb058
    /* nop */                                                   // 0x007eaff4: nop 
    v1 = 2;                                                     // 0x007eaff8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7eb044;                          // 0x007eaffc: beq $a0, $v1, 0x7eb044
    /* nop */                                                   // 0x007eb000: nop 
    v1 = 1;                                                     // 0x007eb004: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7eb030;                          // 0x007eb008: beq $a0, $v1, 0x7eb030
    /* nop */                                                   // 0x007eb00c: nop 
    if (a0 == 0) goto label_0x7eb020;                           // 0x007eb010: beqz $a0, 0x7eb020
    /* nop */                                                   // 0x007eb014: nop 
    goto label_0x7eb09c;                                        // 0x007eb018: b 0x7eb09c
    /* nop */                                                   // 0x007eb01c: nop 
label_0x7eb020:
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb020: jal 0x7ea9e0
    a0 = s3;                                                    // 0x007eb024: move $a0, $s3
    goto label_0x7eb09c;                                        // 0x007eb028: b 0x7eb09c
    /* nop */                                                   // 0x007eb02c: nop 
label_0x7eb030:
    a0 = s3;                                                    // 0x007eb030: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb034: jal 0x7ea9e0
    a1 = a2;                                                    // 0x007eb038: move $a1, $a2
    goto label_0x7eb09c;                                        // 0x007eb03c: b 0x7eb09c
    /* nop */                                                   // 0x007eb040: nop 
label_0x7eb044:
    a0 = s3;                                                    // 0x007eb044: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb048: jal 0x7ea9e0
    a1 = v1;                                                    // 0x007eb04c: move $a1, $v1
    goto label_0x7eb09c;                                        // 0x007eb050: b 0x7eb09c
    /* nop */                                                   // 0x007eb054: nop 
label_0x7eb058:
    func_007e36b0();  // 7e36b0                                 // 0x007eb058: jal 0x7e36b0
    a0 = s3;                                                    // 0x007eb05c: move $a0, $s3
    if (v0 != 0) goto label_0x7eb080;                           // 0x007eb060: bnez $v0, 0x7eb080
    a0 = s3;                                                    // 0x007eb064: move $a0, $s3
    a0 = s3;                                                    // 0x007eb068: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb06c: jal 0x7ea9e0
    a1 = 5;                                                     // 0x007eb070: addiu $a1, $zero, 5
    goto label_0x7eb09c;                                        // 0x007eb074: b 0x7eb09c
    /* nop */                                                   // 0x007eb078: nop 
    a0 = s3;                                                    // 0x007eb07c: move $a0, $s3
label_0x7eb080:
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb080: jal 0x7ea9e0
    a1 = 2;                                                     // 0x007eb084: addiu $a1, $zero, 2
    goto label_0x7eb09c;                                        // 0x007eb088: b 0x7eb09c
    /* nop */                                                   // 0x007eb08c: nop 
label_0x7eb090:
    a0 = s3;                                                    // 0x007eb090: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007eb094: jal 0x7ea9e0
    a1 = 1;                                                     // 0x007eb098: addiu $a1, $zero, 1
label_0x7eb09c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007eb09c: ld $ra, 0x40($sp)
label_0x7eb0a0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007eb0a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007eb0a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007eb0a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007eb0ac: lq $s0, 0($sp)
    return;                                                     // 0x007eb0b0: jr $ra
    sp = sp + 0x50;                                             // 0x007eb0b4: addiu $sp, $sp, 0x50
}