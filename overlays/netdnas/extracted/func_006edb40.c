void func_006edb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006edb40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edb44: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006edb48: sd $s2, 0x20($sp)
    s1 = a0;                                                    // 0x006edb4c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006edb50: sd $ra, 0x30($sp)
    func_006f8988();  // 6f8988                                 // 0x006edb54: jal 0x6f8988
    *(uint64_t*)(sp) = s0;                                      // 0x006edb58: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6edb84;                           // 0x006edb5c: bnez $s1, 0x6edb84
    s2 = *(int32_t*)((v0) + 8);                                 // 0x006edb60: lw $s2, 8($v0)
    a0 = 0x14;                                                  // 0x006edb64: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edb68: addiu $a1, $zero, 0xa8
    a2 = 0xc4;                                                  // 0x006edb6c: addiu $a2, $zero, 0xc4
    a3 = 0;                                                     // 0x006edb70: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006edb74: jal 0x6d2f80
    t0 = 0;                                                     // 0x006edb78: move $t0, $zero
    goto label_0x6eddf4;                                        // 0x006edb7c: b 0x6eddf4
    v0 = 0;                                                     // 0x006edb80: move $v0, $zero
label_0x6edb84:
    func_006e0128();  // 6e0128                                 // 0x006edb84: jal 0x6e0128
    a0 = 0x120;                                                 // 0x006edb88: addiu $a0, $zero, 0x120
    s0 = v0;                                                    // 0x006edb8c: move $s0, $v0
    if (s0 == 0) goto label_0x6eddc8;                           // 0x006edb90: beqz $s0, 0x6eddc8
    a0 = s0;                                                    // 0x006edb94: move $a0, $s0
    a1 = 0;                                                     // 0x006edb98: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006edb9c: jal 0x107c70
    a2 = 0x120;                                                 // 0x006edba0: addiu $a2, $zero, 0x120
    v1 = 2;                                                     // 0x006edba4: addiu $v1, $zero, 2
    v0 = 0x5000;                                                // 0x006edba8: addiu $v0, $zero, 0x5000
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006edbac: sw $v1, 0x30($s0)
    *(uint64_t*)((s0) + 0x20) = v0;                             // 0x006edbb0: sd $v0, 0x20($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x006edbb4: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006edbb8: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006edbbc: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006edbc0: sw $zero, 0x2c($s0)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006edbc4: lw $v0, 0x50($s1)
    /* call function at address in v0 */                        // 0x006edbc8: jalr $v0
    /* nop */                                                   // 0x006edbcc: nop 
    *(uint32_t*)((s0) + 0x40) = 0;                              // 0x006edbd0: sw $zero, 0x40($s0)
    a0 = s0 + 0x4c;                                             // 0x006edbd4: addiu $a0, $s0, 0x4c
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006edbd8: sw $zero, 0x44($s0)
    a1 = 0;                                                     // 0x006edbdc: move $a1, $zero
    *(uint32_t*)((s0) + 0x48) = 0;                              // 0x006edbe0: sw $zero, 0x48($s0)
    a2 = 0x2c;                                                  // 0x006edbe4: addiu $a2, $zero, 0x2c
    func_00107c70();  // 107c70                                 // 0x006edbe8: jal 0x107c70
    *(uint64_t*)((s0) + 0x38) = v0;                             // 0x006edbec: sd $v0, 0x38($s0)
    v1 = 1;                                                     // 0x006edbf0: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x006edbf4: addiu $v0, $zero, -1
    *(uint32_t*)((s0) + 0x7c) = 0;                              // 0x006edbf8: sw $zero, 0x7c($s0)
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006edbfc: sw $zero, 0x80($s0)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006edc00: sw $zero, 0x84($s0)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006edc04: sw $zero, 0x88($s0)
    *(uint32_t*)((s0) + 0x8c) = 0;                              // 0x006edc08: sw $zero, 0x8c($s0)
    *(uint32_t*)((s0) + 0x90) = 0;                              // 0x006edc0c: sw $zero, 0x90($s0)
    *(uint32_t*)((s0) + 0x94) = 0;                              // 0x006edc10: sw $zero, 0x94($s0)
    *(uint32_t*)((s0) + 0x98) = 0;                              // 0x006edc14: sw $zero, 0x98($s0)
    *(uint32_t*)((s0) + 0x9c) = 0;                              // 0x006edc18: sw $zero, 0x9c($s0)
    *(uint32_t*)((s0) + 0xa4) = 0;                              // 0x006edc1c: sw $zero, 0xa4($s0)
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x006edc20: sw $zero, 0xac($s0)
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006edc24: sw $zero, 0xb0($s0)
    *(uint32_t*)((s0) + 0x78) = v1;                             // 0x006edc28: sw $v1, 0x78($s0)
    func_006eca68();  // 6eca68                                 // 0x006edc2c: jal 0x6eca68
    *(uint32_t*)((s0) + 0xa8) = v0;                             // 0x006edc30: sw $v0, 0xa8($s0)
    if (v0 == 0) goto label_0x6eddc8;                           // 0x006edc34: beqz $v0, 0x6eddc8
    *(uint32_t*)((s0) + 0xa0) = v0;                             // 0x006edc38: sw $v0, 0xa0($s0)
    *(uint32_t*)((s0) + 0xd8) = 0;                              // 0x006edc3c: sw $zero, 0xd8($s0)
    a0 = 0x6f << 16;                                            // 0x006edc40: lui $a0, 0x6f
    *(uint32_t*)((s0) + 0xdc) = 0;                              // 0x006edc44: sw $zero, 0xdc($s0)
    a1 = 0x6f << 16;                                            // 0x006edc48: lui $a1, 0x6f
    a0 = 0x006edad0;  // a0 + -0x2530                           // 0x006edc4c: addiu $a0, $a0, -0x2530
    func_006d5748();  // 6d5748                                 // 0x006edc50: jal 0x6d5748
    a1 = 0x006edb00;  // a1 + -0x2500                           // 0x006edc54: addiu $a1, $a1, -0x2500
    if (v0 == 0) goto label_0x6eddc8;                           // 0x006edc58: beqz $v0, 0x6eddc8
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006edc5c: sw $v0, 0x1c($s0)
    func_006cc3c0();  // 6cc3c0                                 // 0x006edc60: jal 0x6cc3c0
    /* nop */                                                   // 0x006edc64: nop 
    if (v0 == 0) goto label_0x6edca0;                           // 0x006edc68: beqz $v0, 0x6edca0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006edc6c: sw $v0, 0x18($s0)
    func_006eca18();  // 6eca18                                 // 0x006edc70: jal 0x6eca18
    /* nop */                                                   // 0x006edc74: nop 
    if (v0 >= 0) goto label_0x6edca4;                           // 0x006edc78: bgez $v0, 0x6edca4
    a3 = 0x75 << 16;                                            // 0x006edc7c: lui $a3, 0x75
    a0 = 0x14;                                                  // 0x006edc80: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edc84: addiu $a1, $zero, 0xa8
    a2 = 0x10d;                                                 // 0x006edc88: addiu $a2, $zero, 0x10d
    a3 = 0;                                                     // 0x006edc8c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006edc90: jal 0x6d2f80
    t0 = 0;                                                     // 0x006edc94: move $t0, $zero
    goto label_0x6eddcc;                                        // 0x006edc98: b 0x6eddcc
    a0 = 0x14;                                                  // 0x006edc9c: addiu $a0, $zero, 0x14
label_0x6edca0:
    a3 = 0x75 << 16;                                            // 0x006edca0: lui $a3, 0x75
label_0x6edca4:
    a0 = *(int32_t*)(s0);                                       // 0x006edca4: lw $a0, 0($s0)
    a3 = 0x0074e1e0;  // a3 + -0x1e20                           // 0x006edca8: addiu $a3, $a3, -0x1e20
    a1 = s0 + 0x10;                                             // 0x006edcac: addiu $a1, $s0, 0x10
    func_006f68f8();  // 6f68f8                                 // 0x006edcb0: jal 0x6f68f8
    a2 = s0 + 0x14;                                             // 0x006edcb4: addiu $a2, $s0, 0x14
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006edcb8: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6edcd4;                           // 0x006edcbc: beqz $v0, 0x6edcd4
    a0 = 0x14;                                                  // 0x006edcc0: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)(v0);                                       // 0x006edcc4: lw $v0, 0($v0)
    if (v0 > 0) goto label_0x6edce0;                            // 0x006edcc8: bgtz $v0, 0x6edce0
    a0 = 0x75 << 16;                                            // 0x006edccc: lui $a0, 0x75
    a0 = 0x14;                                                  // 0x006edcd0: addiu $a0, $zero, 0x14
label_0x6edcd4:
    a1 = 0xa8;                                                  // 0x006edcd4: addiu $a1, $zero, 0xa8
    goto label_0x6edd74;                                        // 0x006edcd8: b 0x6edd74
    a2 = 0xa1;                                                  // 0x006edcdc: addiu $a2, $zero, 0xa1
label_0x6edce0:
    func_006d46f0();  // 6d46f0                                 // 0x006edce0: jal 0x6d46f0
    a0 = 0x0074e210;  // a0 + -0x1df0                           // 0x006edce4: addiu $a0, $a0, -0x1df0
    if (v0 != 0) goto label_0x6edd00;                           // 0x006edce8: bnez $v0, 0x6edd00
    *(uint32_t*)((s0) + 0x100) = v0;                            // 0x006edcec: sw $v0, 0x100($s0)
    a0 = 0x14;                                                  // 0x006edcf0: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edcf4: addiu $a1, $zero, 0xa8
    goto label_0x6edd74;                                        // 0x006edcf8: b 0x6edd74
    a2 = 0xf1;                                                  // 0x006edcfc: addiu $a2, $zero, 0xf1
label_0x6edd00:
    a0 = 0x75 << 16;                                            // 0x006edd00: lui $a0, 0x75
    func_006d46f0();  // 6d46f0                                 // 0x006edd04: jal 0x6d46f0
    a0 = 0x0074e220;  // a0 + -0x1de0                           // 0x006edd08: addiu $a0, $a0, -0x1de0
    if (v0 != 0) goto label_0x6edd24;                           // 0x006edd0c: bnez $v0, 0x6edd24
    *(uint32_t*)((s0) + 0x104) = v0;                            // 0x006edd10: sw $v0, 0x104($s0)
    a0 = 0x14;                                                  // 0x006edd14: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edd18: addiu $a1, $zero, 0xa8
    goto label_0x6edd74;                                        // 0x006edd1c: b 0x6edd74
    a2 = 0xf2;                                                  // 0x006edd20: addiu $a2, $zero, 0xf2
label_0x6edd24:
    a0 = 0x75 << 16;                                            // 0x006edd24: lui $a0, 0x75
    func_006d46f0();  // 6d46f0                                 // 0x006edd28: jal 0x6d46f0
    a0 = 0x0074e230;  // a0 + -0x1dd0                           // 0x006edd2c: addiu $a0, $a0, -0x1dd0
    if (v0 != 0) goto label_0x6edd48;                           // 0x006edd30: bnez $v0, 0x6edd48
    *(uint32_t*)((s0) + 0x108) = v0;                            // 0x006edd34: sw $v0, 0x108($s0)
    a0 = 0x14;                                                  // 0x006edd38: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edd3c: addiu $a1, $zero, 0xa8
    goto label_0x6edd74;                                        // 0x006edd40: b 0x6edd74
    a2 = 0xf3;                                                  // 0x006edd44: addiu $a2, $zero, 0xf3
label_0x6edd48:
    func_006ee9e8();  // 6ee9e8                                 // 0x006edd48: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006edd4c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6edd88;                           // 0x006edd50: beqz $v0, 0x6edd88
    a0 = 0x75 << 16;                                            // 0x006edd54: lui $a0, 0x75
    func_006d46f0();  // 6d46f0                                 // 0x006edd58: jal 0x6d46f0
    a0 = 0x0074e240;  // a0 + -0x1dc0                           // 0x006edd5c: addiu $a0, $a0, -0x1dc0
    if (v0 != 0) goto label_0x6edd8c;                           // 0x006edd60: bnez $v0, 0x6edd8c
    *(uint32_t*)((s0) + 0x10c) = v0;                            // 0x006edd64: sw $v0, 0x10c($s0)
    a0 = 0x14;                                                  // 0x006edd68: addiu $a0, $zero, 0x14
    a1 = 0xa8;                                                  // 0x006edd6c: addiu $a1, $zero, 0xa8
    a2 = 0x44e;                                                 // 0x006edd70: addiu $a2, $zero, 0x44e
label_0x6edd74:
    a3 = 0;                                                     // 0x006edd74: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006edd78: jal 0x6d2f80
    t0 = 0;                                                     // 0x006edd7c: move $t0, $zero
    goto label_0x6edde0;                                        // 0x006edd80: b 0x6edde0
    /* nop */                                                   // 0x006edd84: nop 
label_0x6edd88:
    *(uint32_t*)((s0) + 0x10c) = 0;                             // 0x006edd88: sw $zero, 0x10c($s0)
label_0x6edd8c:
    func_006f8dc0();  // 6f8dc0                                 // 0x006edd8c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006edd90: move $a0, $zero
    if (v0 == 0) goto label_0x6eddc8;                           // 0x006edd94: beqz $v0, 0x6eddc8
    *(uint32_t*)((s0) + 0xe0) = v0;                             // 0x006edd98: sw $v0, 0xe0($s0)
    a0 = s2;                                                    // 0x006edd9c: move $a0, $s2
    a1 = s0;                                                    // 0x006edda0: move $a1, $s0
    func_006d4c98();  // 6d4c98                                 // 0x006edda4: jal 0x6d4c98
    a2 = s0 + 0xf8;                                             // 0x006edda8: addiu $a2, $s0, 0xf8
    v0 = 0x1000;                                                // 0x006eddac: addiu $v0, $zero, 0x1000
    v1 = 0x4000;                                                // 0x006eddb0: addiu $v1, $zero, 0x4000
    *(uint32_t*)((s0) + 0x118) = v0;                            // 0x006eddb4: sw $v0, 0x118($s0)
    v0 = s0;                                                    // 0x006eddb8: move $v0, $s0
    *(uint32_t*)((s0) + 0x114) = v1;                            // 0x006eddbc: sw $v1, 0x114($s0)
    goto label_0x6eddf4;                                        // 0x006eddc0: b 0x6eddf4
    *(uint32_t*)((s0) + 0x110) = 0;                             // 0x006eddc4: sw $zero, 0x110($s0)
label_0x6eddc8:
    a0 = 0x14;                                                  // 0x006eddc8: addiu $a0, $zero, 0x14
label_0x6eddcc:
    a1 = 0xa8;                                                  // 0x006eddcc: addiu $a1, $zero, 0xa8
    a2 = 0x21;                                                  // 0x006eddd0: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eddd4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eddd8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006edddc: move $t0, $zero
label_0x6edde0:
    if (s0 == 0) goto label_0x6eddf4;                           // 0x006edde0: beqz $s0, 0x6eddf4
    v0 = 0;                                                     // 0x006edde4: move $v0, $zero
    func_006ede10();  // 6ede10                                 // 0x006edde8: jal 0x6ede10
    a0 = s0;                                                    // 0x006eddec: move $a0, $s0
    v0 = 0;                                                     // 0x006eddf0: move $v0, $zero
label_0x6eddf4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eddf4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eddf8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eddfc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ede00: ld $s0, 0($sp)
    return;                                                     // 0x006ede04: jr $ra
    sp = sp + 0x40;                                             // 0x006ede08: addiu $sp, $sp, 0x40
}