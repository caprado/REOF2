void func_0018c760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x0018c760: addiu $sp, $sp, -0x100
    v1 = 7 << 16;                                               // 0x0018c764: lui $v1, 7
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0018c768: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0018c76c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0018c770: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0018c774: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x0018c778: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0018c77c: sq $s5, 0x50($sp)
    s5 = a3;                                                    // 0x0018c780: move $s5, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018c784: sq $s4, 0x40($sp)
    lo = (unsigned)s5 / (unsigned)v1; hi = (unsigned)s5 % (unsigned)v1;  // 0x0018c788: divu $zero, $s5, $v1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018c78c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018c790: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018c794: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0018c798: sq $s0, 0($sp)
    v0 = *(int16_t*)((sp) + 0x108);                             // 0x0018c79c: lh $v0, 0x108($sp)
    s3 = lo;                                                    // 0x0018c7a0: mflo $s3
    lo = (unsigned)s5 / (unsigned)v1; hi = (unsigned)s5 % (unsigned)v1;  // 0x0018c7a4: divu $zero, $s5, $v1
    /* nop */                                                   // 0x0018c7a8: nop 
    /* nop */                                                   // 0x0018c7ac: nop 
    v1 = hi;                                                    // 0x0018c7b0: mfhi $v1
    if (v1 == 0) goto label_0x18c7c0;                           // 0x0018c7b4: beqz $v1, 0x18c7c0
    *(uint32_t*)((sp) + 0xf0) = 0;                              // 0x0018c7b8: sw $zero, 0xf0($sp)
    s3 = s3 + 1;                                                // 0x0018c7bc: addiu $s3, $s3, 1
label_0x18c7c0:
    a3 = 1;                                                     // 0x0018c7c0: addiu $a3, $zero, 1
    if (s3 != a3) goto label_0x18c7d4;                          // 0x0018c7c4: bne $s3, $a3, 0x18c7d4
    a2 = (int64_t)t2 << 0x30;                                   // 0x0018c7c8: dsll32 $a2, $t2, 0x10
    goto label_0x18c8c0;                                        // 0x0018c7cc: b 0x18c8c0
    s1 = *(int16_t*)((sp) + 0x110);                             // 0x0018c7d0: lh $s1, 0x110($sp)
label_0x18c7d4:
    v1 = 0x14;                                                  // 0x0018c7d4: addiu $v1, $zero, 0x14
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0018c7d8: dsra32 $a2, $a2, 0x10
    if (a2 == v1) goto label_0x18c898;                          // 0x0018c7dc: beq $a2, $v1, 0x18c898
    v1 = 0x13;                                                  // 0x0018c7e0: addiu $v1, $zero, 0x13
    if (a2 == v1) goto label_0x18c870;                          // 0x0018c7e4: beq $a2, $v1, 0x18c870
    /* nop */                                                   // 0x0018c7e8: nop 
    v1 = 0xa;                                                   // 0x0018c7ec: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x18c844;                          // 0x0018c7f0: beq $a2, $v1, 0x18c844
    v1 = 2;                                                     // 0x0018c7f4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x18c844;                          // 0x0018c7f8: beq $a2, $v1, 0x18c844
    /* nop */                                                   // 0x0018c7fc: nop 
    if (a2 == a3) goto label_0x18c818;                          // 0x0018c800: beq $a2, $a3, 0x18c818
    /* nop */                                                   // 0x0018c804: nop 
    if (a2 == 0) goto label_0x18c818;                           // 0x0018c808: beqz $a2, 0x18c818
    /* nop */                                                   // 0x0018c80c: nop 
    goto label_0x18c8c4;                                        // 0x0018c810: b 0x18c8c4
    v1 = (int64_t)t1 << 0x30;                                   // 0x0018c814: dsll32 $v1, $t1, 0x10
label_0x18c818:
    a2 = (int64_t)v0 << 0x30;                                   // 0x0018c818: dsll32 $a2, $v0, 0x10
    v1 = 7 << 16;                                               // 0x0018c81c: lui $v1, 7
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0018c820: dsra32 $a2, $a2, 0x10
    a2 = a2 << 2;                                               // 0x0018c824: sll $a2, $a2, 2
    lo = v1 / a2; hi = v1 % a2;                                 // 0x0018c828: div $zero, $v1, $a2
    /* nop */                                                   // 0x0018c82c: nop 
    /* nop */                                                   // 0x0018c830: nop 
    v1 = lo;                                                    // 0x0018c834: mflo $v1
    s1 = (int64_t)v1 << 0x30;                                   // 0x0018c838: dsll32 $s1, $v1, 0x10
    goto label_0x18c8c0;                                        // 0x0018c83c: b 0x18c8c0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0018c840: dsra32 $s1, $s1, 0x10
label_0x18c844:
    a2 = (int64_t)v0 << 0x30;                                   // 0x0018c844: dsll32 $a2, $v0, 0x10
    v1 = 7 << 16;                                               // 0x0018c848: lui $v1, 7
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0018c84c: dsra32 $a2, $a2, 0x10
    a2 = a2 << 1;                                               // 0x0018c850: sll $a2, $a2, 1
    lo = v1 / a2; hi = v1 % a2;                                 // 0x0018c854: div $zero, $v1, $a2
    /* nop */                                                   // 0x0018c858: nop 
    /* nop */                                                   // 0x0018c85c: nop 
    v1 = lo;                                                    // 0x0018c860: mflo $v1
    s1 = (int64_t)v1 << 0x30;                                   // 0x0018c864: dsll32 $s1, $v1, 0x10
    goto label_0x18c8c0;                                        // 0x0018c868: b 0x18c8c0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0018c86c: dsra32 $s1, $s1, 0x10
label_0x18c870:
    v1 = (int64_t)v0 << 0x30;                                   // 0x0018c870: dsll32 $v1, $v0, 0x10
    a2 = 7 << 16;                                               // 0x0018c874: lui $a2, 7
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0018c878: dsra32 $v1, $v1, 0x10
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0018c87c: div $zero, $a2, $v1
    /* nop */                                                   // 0x0018c880: nop 
    /* nop */                                                   // 0x0018c884: nop 
    v1 = lo;                                                    // 0x0018c888: mflo $v1
    s1 = (int64_t)v1 << 0x30;                                   // 0x0018c88c: dsll32 $s1, $v1, 0x10
    goto label_0x18c8c0;                                        // 0x0018c890: b 0x18c8c0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0018c894: dsra32 $s1, $s1, 0x10
label_0x18c898:
    a2 = (int64_t)v0 << 0x30;                                   // 0x0018c898: dsll32 $a2, $v0, 0x10
    v1 = 7 << 16;                                               // 0x0018c89c: lui $v1, 7
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0018c8a0: dsra32 $a2, $a2, 0x10
    a2 = a2 >> 1;                                               // 0x0018c8a4: sra $a2, $a2, 1
    lo = v1 / a2; hi = v1 % a2;                                 // 0x0018c8a8: div $zero, $v1, $a2
    /* nop */                                                   // 0x0018c8ac: nop 
    /* nop */                                                   // 0x0018c8b0: nop 
    v1 = lo;                                                    // 0x0018c8b4: mflo $v1
    s1 = (int64_t)v1 << 0x30;                                   // 0x0018c8b8: dsll32 $s1, $v1, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0018c8bc: dsra32 $s1, $s1, 0x10
label_0x18c8c0:
    v1 = (int64_t)t1 << 0x30;                                   // 0x0018c8c0: dsll32 $v1, $t1, 0x10
label_0x18c8c4:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0018c8c4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x18c8d4;                           // 0x0018c8c8: bnez $v1, 0x18c8d4
    s6 = (int64_t)v0 << 0x30;                                   // 0x0018c8cc: dsll32 $s6, $v0, 0x10
    t1 = 1;                                                     // 0x0018c8d0: addiu $t1, $zero, 1
label_0x18c8d4:
    s0 = (int64_t)t2 << 0x30;                                   // 0x0018c8d4: dsll32 $s0, $t2, 0x10
    v0 = (int64_t)t0 << 0x30;                                   // 0x0018c8d8: dsll32 $v0, $t0, 0x10
    s4 = a0;                                                    // 0x0018c8dc: move $s4, $a0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c8e0: dsra32 $v0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0018c8e4: dsra32 $s0, $s0, 0x10
    a0 = (int64_t)v0 << 0x20;                                   // 0x0018c8e8: dsll32 $a0, $v0, 0
    s6 = (int64_t)s6 >> 0x30;                                   // 0x0018c8ec: dsra32 $s6, $s6, 0x10
    v0 = (int64_t)t1 << 0x30;                                   // 0x0018c8f0: dsll32 $v0, $t1, 0x10
    *(uint32_t*)((sp) + 0xcc) = a1;                             // 0x0018c8f4: sw $a1, 0xcc($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c8f8: dsra32 $v0, $v0, 0x10
    fp = 0;                                                     // 0x0018c8fc: move $fp, $zero
    v1 = (int64_t)v0 << 0x30;                                   // 0x0018c900: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)t3 << 0x30;                                   // 0x0018c904: dsll32 $v0, $t3, 0x10
    a0 = a0 | v1;                                               // 0x0018c908: or $a0, $a0, $v1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c90c: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)s0 << 0x38;                                   // 0x0018c910: dsll32 $v1, $s0, 0x18
    v0 = (int64_t)v0 << 0x20;                                   // 0x0018c914: dsll32 $v0, $v0, 0
    *(uint64_t*)((sp) + 0xd0) = v0;                             // 0x0018c918: sd $v0, 0xd0($sp)
    v0 = *(int16_t*)((sp) + 0x110);                             // 0x0018c91c: lh $v0, 0x110($sp)
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0018c920: sw $v0, 0xb0($sp)
    v0 = v1 | a0;                                               // 0x0018c924: or $v0, $v1, $a0
    goto label_0x18cb58;                                        // 0x0018c928: b 0x18cb58
    *(uint64_t*)((sp) + 0xe0) = v0;                             // 0x0018c92c: sd $v0, 0xe0($sp)
label_0x18c930:
    if (s0 == v0) goto label_0x18c9a8;                          // 0x0018c930: beq $s0, $v0, 0x18c9a8
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c934: dsll32 $v0, $s1, 0x10
    v0 = 0x13;                                                  // 0x0018c938: addiu $v0, $zero, 0x13
    if (s0 == v0) goto label_0x18c99c;                          // 0x0018c93c: beq $s0, $v0, 0x18c99c
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c940: dsll32 $v0, $s1, 0x10
    v0 = 0xa;                                                   // 0x0018c944: addiu $v0, $zero, 0xa
    if (s0 == v0) goto label_0x18c98c;                          // 0x0018c948: beq $s0, $v0, 0x18c98c
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c94c: dsll32 $v0, $s1, 0x10
    v0 = 2;                                                     // 0x0018c950: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x18c988;                          // 0x0018c954: beq $s0, $v0, 0x18c988
    v0 = 1;                                                     // 0x0018c958: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x18c974;                          // 0x0018c95c: beq $s0, $v0, 0x18c974
    /* nop */                                                   // 0x0018c960: nop 
    if (s0 == 0) goto label_0x18c978;                           // 0x0018c964: beqz $s0, 0x18c978
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c968: dsll32 $v0, $s1, 0x10
    goto label_0x18c9c4;                                        // 0x0018c96c: b 0x18c9c4
    a0 = s4;                                                    // 0x0018c970: move $a0, $s4
label_0x18c974:
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c974: dsll32 $v0, $s1, 0x10
label_0x18c978:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c978: dsra32 $v0, $v0, 0x10
    v0 = lo = (uint64_t)s6 * v0; hi = high32;                   // 0x0018c97c: mult $v0, $s6, $v0
    goto label_0x18c9c0;                                        // 0x0018c980: b 0x18c9c0
    s2 = v0 << 2;                                               // 0x0018c984: sll $s2, $v0, 2
label_0x18c988:
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018c988: dsll32 $v0, $s1, 0x10
label_0x18c98c:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c98c: dsra32 $v0, $v0, 0x10
    v0 = lo = (uint64_t)s6 * v0; hi = high32;                   // 0x0018c990: mult $v0, $s6, $v0
    goto label_0x18c9c0;                                        // 0x0018c994: b 0x18c9c0
    s2 = v0 << 1;                                               // 0x0018c998: sll $s2, $v0, 1
label_0x18c99c:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c99c: dsra32 $v0, $v0, 0x10
    goto label_0x18c9c0;                                        // 0x0018c9a0: b 0x18c9c0
    s2 = lo = (uint64_t)s6 * v0; hi = high32;                   // 0x0018c9a4: mult $s2, $s6, $v0
label_0x18c9a8:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018c9a8: dsra32 $v0, $v0, 0x10
    v0 = lo = (uint64_t)s6 * v0; hi = high32;                   // 0x0018c9ac: mult $v0, $s6, $v0
    if (v0 >= 0) goto label_0x18c9c0;                           // 0x0018c9b0: bgez $v0, 0x18c9c0
    s2 = v0 >> 1;                                               // 0x0018c9b4: sra $s2, $v0, 1
    v0 = v0 + 1;                                                // 0x0018c9b8: addiu $v0, $v0, 1
    s2 = v0 >> 1;                                               // 0x0018c9bc: sra $s2, $v0, 1
label_0x18c9c0:
    a0 = s4;                                                    // 0x0018c9c0: move $a0, $s4
label_0x18c9c4:
    a1 = 6;                                                     // 0x0018c9c4: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x0018c9c8: move $a2, $zero
    func_0018c490();  // 18c490                                 // 0x0018c9cc: jal 0x18c490
    a3 = 0;                                                     // 0x0018c9d0: move $a3, $zero
    v1 = 0x1300 << 16;                                          // 0x0018c9d4: lui $v1, 0x1300
    v0 = 0x5100 << 16;                                          // 0x0018c9d8: lui $v0, 0x5100
    *(uint32_t*)((s4) + 8) = v1;                                // 0x0018c9dc: sw $v1, 8($s4)
    v0 = 0x51000006;  // v0 | 6                                 // 0x0018c9e0: ori $v0, $v0, 6
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x0018c9e4: sw $v0, 0xc($s4)
    a0 = 0x50;                                                  // 0x0018c9e8: addiu $a0, $zero, 0x50
    v0 = 0x1000 << 16;                                          // 0x0018c9ec: lui $v0, 0x1000
    v1 = (int64_t)v0 << 0x20;                                   // 0x0018c9f0: dsll32 $v1, $v0, 0
    v0 = 4;                                                     // 0x0018c9f4: addiu $v0, $zero, 4
    v1 = v0 | v1;                                               // 0x0018c9f8: or $v1, $v0, $v1
    v0 = 0xe;                                                   // 0x0018c9fc: addiu $v0, $zero, 0xe
    *(uint64_t*)((s4) + 0x10) = v1;                             // 0x0018ca00: sd $v1, 0x10($s4)
    *(uint64_t*)((s4) + 0x18) = v0;                             // 0x0018ca04: sd $v0, 0x18($s4)
    v0 = *(int16_t*)((sp) + 0x100);                             // 0x0018ca08: lh $v0, 0x100($sp)
    v0 = v0;                                                    // 0x0018ca0c: move $v0, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0018ca10: dsll32 $v1, $v0, 0x10
    v0 = *(int64_t*)((sp) + 0xe0);                              // 0x0018ca14: ld $v0, 0xe0($sp)
    *(uint64_t*)((s4) + 0x20) = v0;                             // 0x0018ca18: sd $v0, 0x20($s4)
    *(uint64_t*)((s4) + 0x28) = a0;                             // 0x0018ca1c: sd $a0, 0x28($s4)
    v0 = *(int64_t*)((sp) + 0xd0);                              // 0x0018ca20: ld $v0, 0xd0($sp)
    a0 = 0x52;                                                  // 0x0018ca24: addiu $a0, $zero, 0x52
    v0 = v0 | v1;                                               // 0x0018ca28: or $v0, $v0, $v1
    *(uint64_t*)((s4) + 0x30) = v0;                             // 0x0018ca2c: sd $v0, 0x30($s4)
    v1 = 0x53;                                                  // 0x0018ca30: addiu $v1, $zero, 0x53
    v0 = 0x51;                                                  // 0x0018ca34: addiu $v0, $zero, 0x51
    *(uint64_t*)((s4) + 0x38) = v0;                             // 0x0018ca38: sd $v0, 0x38($s4)
    v0 = (int64_t)s1 << 0x30;                                   // 0x0018ca3c: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0018ca40: dsra32 $v0, $v0, 0x10
    v0 = (int64_t)v0 << 0x20;                                   // 0x0018ca44: dsll32 $v0, $v0, 0
    v0 = s6 | v0;                                               // 0x0018ca48: or $v0, $s6, $v0
    *(uint64_t*)((s4) + 0x40) = v0;                             // 0x0018ca4c: sd $v0, 0x40($s4)
    v0 = s3 + -1;                                               // 0x0018ca50: addiu $v0, $s3, -1
    *(uint64_t*)((s4) + 0x48) = a0;                             // 0x0018ca54: sd $a0, 0x48($s4)
    *(uint64_t*)((s4) + 0x50) = 0;                              // 0x0018ca58: sd $zero, 0x50($s4)
    v0 = ((unsigned)fp < (unsigned)v0) ? 1 : 0;                 // 0x0018ca5c: sltu $v0, $fp, $v0
    if (v0 != 0) goto label_0x18cacc;                           // 0x0018ca60: bnez $v0, 0x18cacc
    *(uint64_t*)((s4) + 0x58) = v1;                             // 0x0018ca64: sd $v1, 0x58($s4)
    v0 = (unsigned)s5 >> 4;                                     // 0x0018ca68: srl $v0, $s5, 4
    v1 = 0 | 0x8000;                                            // 0x0018ca6c: ori $v1, $zero, 0x8000
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x0018ca70: sw $v0, 0xa0($sp)
    a2 = s7;                                                    // 0x0018ca74: move $a2, $s7
    v0 = 0x800 << 16;                                           // 0x0018ca78: lui $v0, 0x800
    a0 = (int64_t)v0 << 0x20;                                   // 0x0018ca7c: dsll32 $a0, $v0, 0
    v0 = *(uint32_t*)((sp) + 0xa0);                             // 0x0018ca80: lwu $v0, 0xa0($sp)
    a1 = v0;                                                    // 0x0018ca84: move $a1, $v0
    v0 = s4 + 0x70;                                             // 0x0018ca88: addiu $v0, $s4, 0x70
    *(uint32_t*)((sp) + 0xf0) = v0;                             // 0x0018ca8c: sw $v0, 0xf0($sp)
    v0 = v1 | a0;                                               // 0x0018ca90: or $v0, $v1, $a0
    v0 = a1 | v0;                                               // 0x0018ca94: or $v0, $a1, $v0
    a0 = *(int32_t*)((sp) + 0xf0);                              // 0x0018ca98: lw $a0, 0xf0($sp)
    a1 = *(int32_t*)((sp) + 0xa0);                              // 0x0018ca9c: lw $a1, 0xa0($sp)
    *(uint64_t*)((s4) + 0x60) = v0;                             // 0x0018caa0: sd $v0, 0x60($s4)
    *(uint64_t*)((s4) + 0x68) = 0;                              // 0x0018caa4: sd $zero, 0x68($s4)
    a3 = *(int32_t*)((sp) + 0xcc);                              // 0x0018caa8: lw $a3, 0xcc($sp)
    func_0018c580();  // 18c580                                 // 0x0018caac: jal 0x18c580
    t0 = 0;                                                     // 0x0018cab0: move $t0, $zero
    *(uint32_t*)((s4) + 0x78) = 0;                              // 0x0018cab4: sw $zero, 0x78($s4)
    v1 = 0x5100 << 16;                                          // 0x0018cab8: lui $v1, 0x5100
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x0018cabc: lw $v0, 0xa0($sp)
    v0 = v0 | v1;                                               // 0x0018cac0: or $v0, $v0, $v1
    goto label_0x18cb54;                                        // 0x0018cac4: b 0x18cb54
    *(uint32_t*)((s4) + 0x7c) = v0;                             // 0x0018cac8: sw $v0, 0x7c($s4)
label_0x18cacc:
    v1 = 0x800 << 16;                                           // 0x0018cacc: lui $v1, 0x800
    v0 = 0 | 0xf000;                                            // 0x0018cad0: ori $v0, $zero, 0xf000
    v1 = (int64_t)v1 << 0x20;                                   // 0x0018cad4: dsll32 $v1, $v1, 0
    a0 = s4 + 0x70;                                             // 0x0018cad8: addiu $a0, $s4, 0x70
    v0 = v0 | v1;                                               // 0x0018cadc: or $v0, $v0, $v1
    a1 = 0x7000;                                                // 0x0018cae0: addiu $a1, $zero, 0x7000
    *(uint64_t*)((s4) + 0x60) = v0;                             // 0x0018cae4: sd $v0, 0x60($s4)
    a2 = s7;                                                    // 0x0018cae8: move $a2, $s7
    a3 = 0;                                                     // 0x0018caec: move $a3, $zero
    t0 = 0;                                                     // 0x0018caf0: move $t0, $zero
    func_0018c520();  // 18c520                                 // 0x0018caf4: jal 0x18c520
    *(uint64_t*)((s4) + 0x68) = 0;                              // 0x0018caf8: sd $zero, 0x68($s4)
    v0 = 0x5100 << 16;                                          // 0x0018cafc: lui $v0, 0x5100
    v1 = (int64_t)s1 << 0x30;                                   // 0x0018cb00: dsll32 $v1, $s1, 0x10
    *(uint32_t*)((s4) + 0x78) = 0;                              // 0x0018cb04: sw $zero, 0x78($s4)
    v0 = 0x51007000;  // v0 | 0x7000                            // 0x0018cb08: ori $v0, $v0, 0x7000
    *(uint32_t*)((s4) + 0x7c) = v0;                             // 0x0018cb0c: sw $v0, 0x7c($s4)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0018cb10: dsra32 $v1, $v1, 0x10
    v0 = *(int16_t*)((sp) + 0x100);                             // 0x0018cb14: lh $v0, 0x100($sp)
    s7 = s7 + s2;                                               // 0x0018cb18: addu $s7, $s7, $s2
    v0 = v0 + s1;                                               // 0x0018cb1c: addu $v0, $v0, $s1
    *(uint16_t*)((sp) + 0x100) = v0;                            // 0x0018cb20: sh $v0, 0x100($sp)
    v0 = *(int16_t*)((sp) + 0x100);                             // 0x0018cb24: lh $v0, 0x100($sp)
    v1 = v0 + v1;                                               // 0x0018cb28: addu $v1, $v0, $v1
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0018cb2c: lw $v0, 0xb0($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0018cb30: slt $at, $v0, $v1
    if (at == 0) goto label_0x18cb50;                           // 0x0018cb34: beqz $at, 0x18cb50
    s4 = s4 + 0x80;                                             // 0x0018cb38: addiu $s4, $s4, 0x80
    v1 = v0;                                                    // 0x0018cb3c: move $v1, $v0
    v0 = *(int16_t*)((sp) + 0x100);                             // 0x0018cb40: lh $v0, 0x100($sp)
    v0 = v1 - v0;                                               // 0x0018cb44: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x0018cb48: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0018cb4c: dsra32 $s1, $s1, 0x10
label_0x18cb50:
    s5 = s5 - s2;                                               // 0x0018cb50: subu $s5, $s5, $s2
label_0x18cb54:
    fp = fp + 1;                                                // 0x0018cb54: addiu $fp, $fp, 1
label_0x18cb58:
    v0 = ((unsigned)fp < (unsigned)s3) ? 1 : 0;                 // 0x0018cb58: sltu $v0, $fp, $s3
    if (v0 != 0) goto label_0x18c930;                           // 0x0018cb5c: bnez $v0, 0x18c930
    v0 = 0x14;                                                  // 0x0018cb60: addiu $v0, $zero, 0x14
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x0018cb64: lw $v0, 0xf0($sp)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0018cb68: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0018cb6c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0018cb70: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0018cb74: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0018cb78: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018cb7c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018cb80: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018cb84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018cb88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018cb8c: lq $s0, 0($sp)
    return;                                                     // 0x0018cb90: jr $ra
    sp = sp + 0x100;                                            // 0x0018cb94: addiu $sp, $sp, 0x100
}