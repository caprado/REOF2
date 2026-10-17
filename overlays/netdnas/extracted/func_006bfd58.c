void func_006bfd58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006bfd58: addiu $sp, $sp, -0xd0
    v0 = 4;                                                     // 0x006bfd5c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006bfd60: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006bfd64: sd $s4, 0x80($sp)
    s5 = a0;                                                    // 0x006bfd68: move $s5, $a0
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006bfd6c: sd $s3, 0x70($sp)
    s4 = a1;                                                    // 0x006bfd70: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bfd74: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006bfd78: move $s3, $zero
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006bfd7c: sd $ra, 0xc0($sp)
    s2 = 0;                                                     // 0x006bfd80: move $s2, $zero
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006bfd84: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006bfd88: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bfd8c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bfd90: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s4);                                       // 0x006bfd94: lw $v1, 0($s4)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006bfd98: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006bfd9c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s4;                             // 0x006bfda0: sw $s4, 0x28($sp)
    if (s5 == 0) goto label_0x6bfdb8;                           // 0x006bfda4: beqz $s5, 0x6bfdb8
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006bfda8: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s5);                                       // 0x006bfdac: lw $v0, 0($s5)
    if (v0 != 0) goto label_0x6bfdd4;                           // 0x006bfdb0: bnez $v0, 0x6bfdd4
    s1 = v0;                                                    // 0x006bfdb4: move $s1, $v0
label_0x6bfdb8:
    func_006c0010();  // 6c0010                                 // 0x006bfdb8: jal 0x6c0010
    /* nop */                                                   // 0x006bfdbc: nop 
    s1 = v0;                                                    // 0x006bfdc0: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s4); goto label_0x6bfdd4; } // 0x006bfdc4: bnezl $s1, 0x6bfdd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfdc8: lw $v1, 0($s4)
    goto label_0x6bff90;                                        // 0x006bfdcc: b 0x6bff90
    v0 = 0xb0;                                                  // 0x006bfdd0: addiu $v0, $zero, 0xb0
label_0x6bfdd4:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bfdd4: lw $a0, 4($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006bfdd8: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x6bfe10;                           // 0x006bfddc: blez $v0, 0x6bfe10
    s6 = v1;                                                    // 0x006bfde0: move $s6, $v1
    s0 = sp + 0x30;                                             // 0x006bfde4: addiu $s0, $sp, 0x30
label_0x6bfde8:
    func_006f9258();  // 6f9258                                 // 0x006bfde8: jal 0x6f9258
    /* nop */                                                   // 0x006bfdec: nop 
    func_006c0160();  // 6c0160                                 // 0x006bfdf0: jal 0x6c0160
    a0 = v0;                                                    // 0x006bfdf4: move $a0, $v0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bfdf8: lw $a0, 4($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006bfdfc: lw $v0, 0($a0)
    if (v0 > 0) goto label_0x6bfde8;                            // 0x006bfe00: bgtz $v0, 0x6bfde8
    /* nop */                                                   // 0x006bfe04: nop 
    goto label_0x6bfe14;                                        // 0x006bfe08: b 0x6bfe14
    v1 = *(int32_t*)(s4);                                       // 0x006bfe0c: lw $v1, 0($s4)
label_0x6bfe10:
    s0 = sp + 0x30;                                             // 0x006bfe10: addiu $s0, $sp, 0x30
label_0x6bfe14:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006bfe14: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6bfe30;                           // 0x006bfe18: beqz $v0, 0x6bfe30
    *(uint32_t*)(sp) = v1;                                      // 0x006bfe1c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bfe20: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bfe24: dsra32 $v0, $v0, 0
    goto label_0x6bfe34;                                        // 0x006bfe28: b 0x6bfe34
    v0 = v1 + v0;                                               // 0x006bfe2c: addu $v0, $v1, $v0
label_0x6bfe30:
    v0 = 0;                                                     // 0x006bfe30: move $v0, $zero
label_0x6bfe34:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bfe34: sw $v0, 0x20($sp)
    a1 = s0;                                                    // 0x006bfe38: move $a1, $s0
    func_006bf520();  // 6bf520                                 // 0x006bfe3c: jal 0x6bf520
    a0 = sp;                                                    // 0x006bfe40: move $a0, $sp
    if (v0 != 0) goto label_0x6bfe54;                           // 0x006bfe44: bnez $v0, 0x6bfe54
    s7 = 0x6c << 16;                                            // 0x006bfe48: lui $s7, 0x6c
    goto label_0x6bff90;                                        // 0x006bfe4c: b 0x6bff90
    v0 = 0xbb;                                                  // 0x006bfe50: addiu $v0, $zero, 0xbb
label_0x6bfe54:
    goto label_0x6bfef4;                                        // 0x006bfe54: b 0x6bfef4
    s0 = 0x6c << 16;                                            // 0x006bfe58: lui $s0, 0x6c
    /* nop */                                                   // 0x006bfe5c: nop 
label_0x6bfe60:
    v0 = *(int32_t*)(sp);                                       // 0x006bfe60: lw $v0, 0($sp)
    a0 = s1 + 4;                                                // 0x006bfe64: addiu $a0, $s1, 4
label_0x6bfe68:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bfe68: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006bfe6c: move $a1, $sp
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006bfe70: sw $v0, 0x24($sp)
    a3 = s7 + -0x6b0;                                           // 0x006bfe74: addiu $a3, $s7, -0x6b0
    t0 = s0 + 0x160;                                            // 0x006bfe78: addiu $t0, $s0, 0x160
    t1 = 0x11;                                                  // 0x006bfe7c: addiu $t1, $zero, 0x11
    func_006c0338();  // 6c0338                                 // 0x006bfe80: jal 0x6c0338
    t2 = 0;                                                     // 0x006bfe84: move $t2, $zero
    if (v0 == 0) goto label_0x6bff8c;                           // 0x006bfe88: beqz $v0, 0x6bff8c
    v1 = *(int32_t*)(sp);                                       // 0x006bfe8c: lw $v1, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006bfe90: lw $a0, 0x24($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bfe94: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006bfe98: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x006bfe9c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006bfea0: sd $v0, 0x18($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006bfea4: lw $v1, 4($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bfea8: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006bfeac: slt $v0, $s2, $v0
    if (v0 == 0) goto label_0x6bfef0;                           // 0x006bfeb0: beqz $v0, 0x6bfef0
    a1 = s3 + 1;                                                // 0x006bfeb4: addiu $a1, $s3, 1
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006bfeb8: lw $a0, 4($v1)
    /* nop */                                                   // 0x006bfebc: nop 
label_0x6bfec0:
    v0 = s2 << 2;                                               // 0x006bfec0: sll $v0, $s2, 2
    s2 = s2 + 1;                                                // 0x006bfec4: addiu $s2, $s2, 1
    v0 = v0 + a0;                                               // 0x006bfec8: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006bfecc: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = s3;                              // 0x006bfed0: sw $s3, 0xc($v1)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006bfed4: lw $v1, 4($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bfed8: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006bfedc: slt $v0, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6bfec0; }  // 0x006bfee0: bnezl $v0, 0x6bfec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfee4: lw $a0, 4($v1)
    goto label_0x6bfef4;                                        // 0x006bfee8: b 0x6bfef4
    s3 = a1;                                                    // 0x006bfeec: move $s3, $a1
label_0x6bfef0:
    s3 = a1;                                                    // 0x006bfef0: move $s3, $a1
label_0x6bfef4:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006bfef4: lw $v0, 0xc($sp)
    v0 = v0 & 1;                                                // 0x006bfef8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6bff18;                           // 0x006bfefc: bnez $v0, 0x6bff18
    a1 = *(int64_t*)((sp) + 0x18);                              // 0x006bff00: ld $a1, 0x18($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bff04: ld $v0, 0x18($sp)
    if (v0 <= 0) goto label_0x6bff28;                           // 0x006bff08: blez $v0, 0x6bff28
    v0 = *(int32_t*)(sp);                                       // 0x006bff0c: lw $v0, 0($sp)
    goto label_0x6bfe68;                                        // 0x006bff10: b 0x6bfe68
    a0 = s1 + 4;                                                // 0x006bff14: addiu $a0, $s1, 4
label_0x6bff18:
    func_006bf038();  // 6bf038                                 // 0x006bff18: jal 0x6bf038
    a0 = sp;                                                    // 0x006bff1c: move $a0, $sp
    if (v0 == 0) goto label_0x6bfe60;                           // 0x006bff20: beqz $v0, 0x6bfe60
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006bff24: sw $v0, 4($sp)
label_0x6bff28:
    v0 = *(int32_t*)(sp);                                       // 0x006bff28: lw $v0, 0($sp)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006bff2c: lw $a0, 0xc($s1)
    s0 = v0 - s6;                                               // 0x006bff30: subu $s0, $v0, $s6
    func_006ca1e0();  // 6ca1e0                                 // 0x006bff34: jal 0x6ca1e0
    a1 = s0;                                                    // 0x006bff38: move $a1, $s0
    if (v0 == 0) goto label_0x6bff94;                           // 0x006bff3c: beqz $v0, 0x6bff94
    a2 = s0;                                                    // 0x006bff40: move $a2, $s0
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006bff44: lw $v0, 0xc($s1)
    a1 = s6;                                                    // 0x006bff48: move $a1, $s6
    func_00107ab8();  // 107ab8                                 // 0x006bff4c: jal 0x107ab8
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006bff50: lw $a0, 4($v0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006bff54: lw $v1, 0xc($s1)
    a0 = sp;                                                    // 0x006bff58: move $a0, $sp
    *(uint32_t*)(v1) = s0;                                      // 0x006bff5c: sw $s0, 0($v1)
    func_006bf4a0();  // 6bf4a0                                 // 0x006bff60: jal 0x6bf4a0
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x006bff64: sw $zero, 8($s1)
    if (v0 != 0) goto label_0x6bff78;                           // 0x006bff68: bnez $v0, 0x6bff78
    v0 = *(int32_t*)(sp);                                       // 0x006bff6c: lw $v0, 0($sp)
    goto label_0x6bff90;                                        // 0x006bff70: b 0x6bff90
    v0 = 0xcf;                                                  // 0x006bff74: addiu $v0, $zero, 0xcf
label_0x6bff78:
    if (s5 == 0) goto label_0x6bff84;                           // 0x006bff78: beqz $s5, 0x6bff84
    *(uint32_t*)(s4) = v0;                                      // 0x006bff7c: sw $v0, 0($s4)
    *(uint32_t*)(s5) = s1;                                      // 0x006bff80: sw $s1, 0($s5)
label_0x6bff84:
    goto label_0x6bffe4;                                        // 0x006bff84: b 0x6bffe4
    v0 = s1;                                                    // 0x006bff88: move $v0, $s1
label_0x6bff8c:
    v0 = 0xc0;                                                  // 0x006bff8c: addiu $v0, $zero, 0xc0
label_0x6bff90:
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bff90: sw $v0, 0x2c($sp)
label_0x6bff94:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bff94: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006bff98: addiu $a0, $zero, 0xd
    a1 = 0xa7;                                                  // 0x006bff9c: addiu $a1, $zero, 0xa7
    a3 = 0;                                                     // 0x006bffa0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bffa4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bffa8: move $t0, $zero
    a0 = *(int32_t*)(s4);                                       // 0x006bffac: lw $a0, 0($s4)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bffb0: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006bffb4: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006bffb8: subu $a1, $a1, $a0
    if (s1 == 0) goto label_0x6bffe4;                           // 0x006bffbc: beqz $s1, 0x6bffe4
    v0 = 0;                                                     // 0x006bffc0: move $v0, $zero
    if (s5 == 0) goto label_0x6bffd8;                           // 0x006bffc4: beqz $s5, 0x6bffd8
    /* nop */                                                   // 0x006bffc8: nop 
    v0 = *(int32_t*)(s5);                                       // 0x006bffcc: lw $v0, 0($s5)
    if (v0 == s1) goto label_0x6bffe4;                          // 0x006bffd0: beq $v0, $s1, 0x6bffe4
    v0 = 0;                                                     // 0x006bffd4: move $v0, $zero
label_0x6bffd8:
    func_006c00a8();  // 6c00a8                                 // 0x006bffd8: jal 0x6c00a8
    a0 = s1;                                                    // 0x006bffdc: move $a0, $s1
    v0 = 0;                                                     // 0x006bffe0: move $v0, $zero
label_0x6bffe4:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006bffe4: ld $ra, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006bffe8: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006bffec: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006bfff0: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006bfff4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006bfff8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bfffc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006c0000: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006c0004: ld $s0, 0x40($sp)
    return;                                                     // 0x006c0008: jr $ra
    sp = sp + 0xd0;                                             // 0x006c000c: addiu $sp, $sp, 0xd0
}