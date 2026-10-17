void func_006ec970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ec970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec974: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec978: sd $s2, 0x20($sp)
    s1 = a0;                                                    // 0x006ec97c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ec980: sd $ra, 0x30($sp)
    func_006f7b58();  // 6f7b58                                 // 0x006ec984: jal 0x6f7b58
    *(uint64_t*)(sp) = s0;                                      // 0x006ec988: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6ec9b4;                           // 0x006ec98c: bnez $s1, 0x6ec9b4
    s2 = *(int32_t*)((v0) + 8);                                 // 0x006ec990: lw $s2, 8($v0)
    a0 = 0x14;                                                  // 0x006ec994: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ec998: addiu $a1, $zero, 0xa8
    a2 = 0xc4;                                                  // 0x006ec99c: addiu $a2, $zero, 0xc4
    a3 = 0;                                                     // 0x006ec9a0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ec9a4: jal 0x6d3230
    t0 = 0;                                                     // 0x006ec9a8: move $t0, $zero
    goto label_0x6ecc24;                                        // 0x006ec9ac: b 0x6ecc24
    v0 = 0;                                                     // 0x006ec9b0: move $v0, $zero
label_0x6ec9b4:
    func_006def58();  // 6def58                                 // 0x006ec9b4: jal 0x6def58
    a0 = 0x120;                                                 // 0x006ec9b8: addiu $a0, $zero, 0x120
    s0 = v0;                                                    // 0x006ec9bc: move $s0, $v0
    if (s0 == 0) goto label_0x6ecbf8;                           // 0x006ec9c0: beqz $s0, 0x6ecbf8
    a0 = s0;                                                    // 0x006ec9c4: move $a0, $s0
    a1 = 0;                                                     // 0x006ec9c8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ec9cc: jal 0x107c70
    a2 = 0x120;                                                 // 0x006ec9d0: addiu $a2, $zero, 0x120
    v1 = 2;                                                     // 0x006ec9d4: addiu $v1, $zero, 2
    v0 = 0x5000;                                                // 0x006ec9d8: addiu $v0, $zero, 0x5000
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006ec9dc: sw $v1, 0x30($s0)
    *(uint64_t*)((s0) + 0x20) = v0;                             // 0x006ec9e0: sd $v0, 0x20($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x006ec9e4: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006ec9e8: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006ec9ec: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006ec9f0: sw $zero, 0x2c($s0)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ec9f4: lw $v0, 0x50($s1)
    /* call function at address in v0 */                        // 0x006ec9f8: jalr $v0
    /* nop */                                                   // 0x006ec9fc: nop 
    *(uint32_t*)((s0) + 0x40) = 0;                              // 0x006eca00: sw $zero, 0x40($s0)
    a0 = s0 + 0x4c;                                             // 0x006eca04: addiu $a0, $s0, 0x4c
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006eca08: sw $zero, 0x44($s0)
    a1 = 0;                                                     // 0x006eca0c: move $a1, $zero
    *(uint32_t*)((s0) + 0x48) = 0;                              // 0x006eca10: sw $zero, 0x48($s0)
    a2 = 0x2c;                                                  // 0x006eca14: addiu $a2, $zero, 0x2c
    func_00107c70();  // 107c70                                 // 0x006eca18: jal 0x107c70
    *(uint64_t*)((s0) + 0x38) = v0;                             // 0x006eca1c: sd $v0, 0x38($s0)
    v1 = 1;                                                     // 0x006eca20: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x006eca24: addiu $v0, $zero, -1
    *(uint32_t*)((s0) + 0x7c) = 0;                              // 0x006eca28: sw $zero, 0x7c($s0)
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006eca2c: sw $zero, 0x80($s0)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006eca30: sw $zero, 0x84($s0)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006eca34: sw $zero, 0x88($s0)
    *(uint32_t*)((s0) + 0x8c) = 0;                              // 0x006eca38: sw $zero, 0x8c($s0)
    *(uint32_t*)((s0) + 0x90) = 0;                              // 0x006eca3c: sw $zero, 0x90($s0)
    *(uint32_t*)((s0) + 0x94) = 0;                              // 0x006eca40: sw $zero, 0x94($s0)
    *(uint32_t*)((s0) + 0x98) = 0;                              // 0x006eca44: sw $zero, 0x98($s0)
    *(uint32_t*)((s0) + 0x9c) = 0;                              // 0x006eca48: sw $zero, 0x9c($s0)
    *(uint32_t*)((s0) + 0xa4) = 0;                              // 0x006eca4c: sw $zero, 0xa4($s0)
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x006eca50: sw $zero, 0xac($s0)
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006eca54: sw $zero, 0xb0($s0)
    *(uint32_t*)((s0) + 0x78) = v1;                             // 0x006eca58: sw $v1, 0x78($s0)
    func_006eb898();  // 6eb898                                 // 0x006eca5c: jal 0x6eb898
    *(uint32_t*)((s0) + 0xa8) = v0;                             // 0x006eca60: sw $v0, 0xa8($s0)
    if (v0 == 0) goto label_0x6ecbf8;                           // 0x006eca64: beqz $v0, 0x6ecbf8
    *(uint32_t*)((s0) + 0xa0) = v0;                             // 0x006eca68: sw $v0, 0xa0($s0)
    *(uint32_t*)((s0) + 0xd8) = 0;                              // 0x006eca6c: sw $zero, 0xd8($s0)
    a0 = 0x6f << 16;                                            // 0x006eca70: lui $a0, 0x6f
    *(uint32_t*)((s0) + 0xdc) = 0;                              // 0x006eca74: sw $zero, 0xdc($s0)
    a1 = 0x6f << 16;                                            // 0x006eca78: lui $a1, 0x6f
    a0 = 0x006ec900;  // a0 + -0x3700                           // 0x006eca7c: addiu $a0, $a0, -0x3700
    func_006d5ed0();  // 6d5ed0                                 // 0x006eca80: jal 0x6d5ed0
    a1 = 0x006ec930;  // a1 + -0x36d0                           // 0x006eca84: addiu $a1, $a1, -0x36d0
    if (v0 == 0) goto label_0x6ecbf8;                           // 0x006eca88: beqz $v0, 0x6ecbf8
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006eca8c: sw $v0, 0x1c($s0)
    func_006cc670();  // 6cc670                                 // 0x006eca90: jal 0x6cc670
    /* nop */                                                   // 0x006eca94: nop 
    if (v0 == 0) goto label_0x6ecad0;                           // 0x006eca98: beqz $v0, 0x6ecad0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006eca9c: sw $v0, 0x18($s0)
    func_006eb848();  // 6eb848                                 // 0x006ecaa0: jal 0x6eb848
    /* nop */                                                   // 0x006ecaa4: nop 
    if (v0 >= 0) goto label_0x6ecad4;                           // 0x006ecaa8: bgez $v0, 0x6ecad4
    a3 = 0x71 << 16;                                            // 0x006ecaac: lui $a3, 0x71
    a0 = 0x14;                                                  // 0x006ecab0: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ecab4: addiu $a1, $zero, 0xa8
    a2 = 0x10d;                                                 // 0x006ecab8: addiu $a2, $zero, 0x10d
    a3 = 0;                                                     // 0x006ecabc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ecac0: jal 0x6d3230
    t0 = 0;                                                     // 0x006ecac4: move $t0, $zero
    goto label_0x6ecbfc;                                        // 0x006ecac8: b 0x6ecbfc
    a0 = 0x14;                                                  // 0x006ecacc: addiu $a0, $zero, 0x14
label_0x6ecad0:
    a3 = 0x71 << 16;                                            // 0x006ecad0: lui $a3, 0x71
label_0x6ecad4:
    a0 = *(int32_t*)(s0);                                       // 0x006ecad4: lw $a0, 0($s0)
    a3 = 0x0070d070;  // a3 + -0x2f90                           // 0x006ecad8: addiu $a3, $a3, -0x2f90
    a1 = s0 + 0x10;                                             // 0x006ecadc: addiu $a1, $s0, 0x10
    func_006f5ac8();  // 6f5ac8                                 // 0x006ecae0: jal 0x6f5ac8
    a2 = s0 + 0x14;                                             // 0x006ecae4: addiu $a2, $s0, 0x14
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ecae8: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6ecb04;                           // 0x006ecaec: beqz $v0, 0x6ecb04
    a0 = 0x14;                                                  // 0x006ecaf0: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)(v0);                                       // 0x006ecaf4: lw $v0, 0($v0)
    if (v0 > 0) goto label_0x6ecb10;                            // 0x006ecaf8: bgtz $v0, 0x6ecb10
    a0 = 0x71 << 16;                                            // 0x006ecafc: lui $a0, 0x71
    a0 = 0x14;                                                  // 0x006ecb00: addiu $a0, $zero, 0x14
label_0x6ecb04:
    a1 = 0xa8;                                                  // 0x006ecb04: addiu $a1, $zero, 0xa8
    goto label_0x6ecba4;                                        // 0x006ecb08: b 0x6ecba4
    a2 = 0xa1;                                                  // 0x006ecb0c: addiu $a2, $zero, 0xa1
label_0x6ecb10:
    func_006d49a0();  // 6d49a0                                 // 0x006ecb10: jal 0x6d49a0
    a0 = 0x0070d0a0;  // a0 + -0x2f60                           // 0x006ecb14: addiu $a0, $a0, -0x2f60
    if (v0 != 0) goto label_0x6ecb30;                           // 0x006ecb18: bnez $v0, 0x6ecb30
    *(uint32_t*)((s0) + 0x100) = v0;                            // 0x006ecb1c: sw $v0, 0x100($s0)
    a0 = 0x14;                                                  // 0x006ecb20: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ecb24: addiu $a1, $zero, 0xa8
    goto label_0x6ecba4;                                        // 0x006ecb28: b 0x6ecba4
    a2 = 0xf1;                                                  // 0x006ecb2c: addiu $a2, $zero, 0xf1
label_0x6ecb30:
    a0 = 0x71 << 16;                                            // 0x006ecb30: lui $a0, 0x71
    func_006d49a0();  // 6d49a0                                 // 0x006ecb34: jal 0x6d49a0
    a0 = 0x0070d0b0;  // a0 + -0x2f50                           // 0x006ecb38: addiu $a0, $a0, -0x2f50
    if (v0 != 0) goto label_0x6ecb54;                           // 0x006ecb3c: bnez $v0, 0x6ecb54
    *(uint32_t*)((s0) + 0x104) = v0;                            // 0x006ecb40: sw $v0, 0x104($s0)
    a0 = 0x14;                                                  // 0x006ecb44: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ecb48: addiu $a1, $zero, 0xa8
    goto label_0x6ecba4;                                        // 0x006ecb4c: b 0x6ecba4
    a2 = 0xf2;                                                  // 0x006ecb50: addiu $a2, $zero, 0xf2
label_0x6ecb54:
    a0 = 0x71 << 16;                                            // 0x006ecb54: lui $a0, 0x71
    func_006d49a0();  // 6d49a0                                 // 0x006ecb58: jal 0x6d49a0
    a0 = 0x0070d0c0;  // a0 + -0x2f40                           // 0x006ecb5c: addiu $a0, $a0, -0x2f40
    if (v0 != 0) goto label_0x6ecb78;                           // 0x006ecb60: bnez $v0, 0x6ecb78
    *(uint32_t*)((s0) + 0x108) = v0;                            // 0x006ecb64: sw $v0, 0x108($s0)
    a0 = 0x14;                                                  // 0x006ecb68: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ecb6c: addiu $a1, $zero, 0xa8
    goto label_0x6ecba4;                                        // 0x006ecb70: b 0x6ecba4
    a2 = 0xf3;                                                  // 0x006ecb74: addiu $a2, $zero, 0xf3
label_0x6ecb78:
    func_006ed818();  // 6ed818                                 // 0x006ecb78: jal 0x6ed818
    a0 = 2;                                                     // 0x006ecb7c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6ecbb8;                           // 0x006ecb80: beqz $v0, 0x6ecbb8
    a0 = 0x71 << 16;                                            // 0x006ecb84: lui $a0, 0x71
    func_006d49a0();  // 6d49a0                                 // 0x006ecb88: jal 0x6d49a0
    a0 = 0x0070d0d0;  // a0 + -0x2f30                           // 0x006ecb8c: addiu $a0, $a0, -0x2f30
    if (v0 != 0) goto label_0x6ecbbc;                           // 0x006ecb90: bnez $v0, 0x6ecbbc
    *(uint32_t*)((s0) + 0x10c) = v0;                            // 0x006ecb94: sw $v0, 0x10c($s0)
    a0 = 0x14;                                                  // 0x006ecb98: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006ecb9c: addiu $a1, $zero, 0xa8
    a2 = 0x44e;                                                 // 0x006ecba0: addiu $a2, $zero, 0x44e
label_0x6ecba4:
    a3 = 0;                                                     // 0x006ecba4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ecba8: jal 0x6d3230
    t0 = 0;                                                     // 0x006ecbac: move $t0, $zero
    goto label_0x6ecc10;                                        // 0x006ecbb0: b 0x6ecc10
    /* nop */                                                   // 0x006ecbb4: nop 
label_0x6ecbb8:
    *(uint32_t*)((s0) + 0x10c) = 0;                             // 0x006ecbb8: sw $zero, 0x10c($s0)
label_0x6ecbbc:
    func_006f7f90();  // 6f7f90                                 // 0x006ecbbc: jal 0x6f7f90
    a0 = 0;                                                     // 0x006ecbc0: move $a0, $zero
    if (v0 == 0) goto label_0x6ecbf8;                           // 0x006ecbc4: beqz $v0, 0x6ecbf8
    *(uint32_t*)((s0) + 0xe0) = v0;                             // 0x006ecbc8: sw $v0, 0xe0($s0)
    a0 = s2;                                                    // 0x006ecbcc: move $a0, $s2
    a1 = s0;                                                    // 0x006ecbd0: move $a1, $s0
    func_006d4f48();  // 6d4f48                                 // 0x006ecbd4: jal 0x6d4f48
    a2 = s0 + 0xf8;                                             // 0x006ecbd8: addiu $a2, $s0, 0xf8
    v0 = 0x1000;                                                // 0x006ecbdc: addiu $v0, $zero, 0x1000
    v1 = 0x4000;                                                // 0x006ecbe0: addiu $v1, $zero, 0x4000
    *(uint32_t*)((s0) + 0x118) = v0;                            // 0x006ecbe4: sw $v0, 0x118($s0)
    v0 = s0;                                                    // 0x006ecbe8: move $v0, $s0
    *(uint32_t*)((s0) + 0x114) = v1;                            // 0x006ecbec: sw $v1, 0x114($s0)
    goto label_0x6ecc24;                                        // 0x006ecbf0: b 0x6ecc24
    *(uint32_t*)((s0) + 0x110) = 0;                             // 0x006ecbf4: sw $zero, 0x110($s0)
label_0x6ecbf8:
    a0 = 0x14;                                                  // 0x006ecbf8: addiu $a0, $zero, 0x14
label_0x6ecbfc:
    a1 = 0xa8;                                                  // 0x006ecbfc: addiu $a1, $zero, 0xa8
    a2 = 0x21;                                                  // 0x006ecc00: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ecc04: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ecc08: jal 0x6d3230
    t0 = 0;                                                     // 0x006ecc0c: move $t0, $zero
label_0x6ecc10:
    if (s0 == 0) goto label_0x6ecc24;                           // 0x006ecc10: beqz $s0, 0x6ecc24
    v0 = 0;                                                     // 0x006ecc14: move $v0, $zero
    func_006ecc40();  // 6ecc40                                 // 0x006ecc18: jal 0x6ecc40
    a0 = s0;                                                    // 0x006ecc1c: move $a0, $s0
    v0 = 0;                                                     // 0x006ecc20: move $v0, $zero
label_0x6ecc24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ecc24: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ecc28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ecc2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecc30: ld $s0, 0($sp)
    return;                                                     // 0x006ecc34: jr $ra
    sp = sp + 0x40;                                             // 0x006ecc38: addiu $sp, $sp, 0x40
}