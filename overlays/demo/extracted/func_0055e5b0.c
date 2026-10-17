void func_0055e5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0055e5b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055e5b4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055e5b8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055e5bc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055e5c0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e5c4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e5c8: sq $s1, 0x10($sp)
    func_001c1c40();  // 1c1c40                                 // 0x0055e5cc: jal 0x1c1c40
    *(vec128_t*)(sp) = s0;                                      // 0x0055e5d0: sq $s0, 0($sp)
    s0 = 0x57 << 16;                                            // 0x0055e5d4: lui $s0, 0x57
    s4 = v0;                                                    // 0x0055e5d8: move $s4, $v0
    s0 = 0x0056a9f0;  // s0 + -0x5610                           // 0x0055e5dc: addiu $s0, $s0, -0x5610
    s1 = 0;                                                     // 0x0055e5e0: move $s1, $zero
label_0x55e5e4:
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0055e5e4: lb $v0, 2($s0)
    if (v0 != 0) goto label_0x55e604;                           // 0x0055e5e8: bnez $v0, 0x55e604
    a0 = s0;                                                    // 0x0055e5ec: move $a0, $s0
    a1 = 1;                                                     // 0x0055e5f0: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e5f4: jal 0x55f750
    a2 = -1;                                                    // 0x0055e5f8: addiu $a2, $zero, -1
    goto label_0x55e618;                                        // 0x0055e5fc: b 0x55e618
    s1 = s1 + 1;                                                // 0x0055e600: addiu $s1, $s1, 1
label_0x55e604:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055e604: lw $a2, -0x7a40($gp)
    a0 = s0;                                                    // 0x0055e608: move $a0, $s0
    func_0055f750();  // 55f750                                 // 0x0055e60c: jal 0x55f750
    a1 = 1;                                                     // 0x0055e610: addiu $a1, $zero, 1
    s1 = s1 + 1;                                                // 0x0055e614: addiu $s1, $s1, 1
label_0x55e618:
    v0 = (s1 < 0x16) ? 1 : 0;                                   // 0x0055e618: slti $v0, $s1, 0x16
    if (v0 != 0) goto label_0x55e5e4;                           // 0x0055e61c: bnez $v0, 0x55e5e4
    s0 = s0 + 0xc;                                              // 0x0055e620: addiu $s0, $s0, 0xc
    func_001b5010();  // 1b5010                                 // 0x0055e624: jal 0x1b5010
    a0 = -2;                                                    // 0x0055e628: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055e62c: jal 0x1b5040
    a0 = 0;                                                     // 0x0055e630: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055e634: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055e638: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055e63c: ori $a0, $v0, 0x8080
    s0 = 0;                                                     // 0x0055e640: move $s0, $zero
    s2 = 0x18;                                                  // 0x0055e644: addiu $s2, $zero, 0x18
label_0x55e648:
    v0 = 0x14;                                                  // 0x0055e648: addiu $v0, $zero, 0x14
    if (s0 != 0) s2 = v0;                                       // 0x0055e64c: movn $s2, $v0, $s0
    s1 = s0 << 2;                                               // 0x0055e650: sll $s1, $s0, 2
    v0 = 0x57 << 16;                                            // 0x0055e654: lui $v0, 0x57
    v0 = 0x0056aaf8;  // v0 + -0x5508                           // 0x0055e658: addiu $v0, $v0, -0x5508
    v0 = v0 + s1;                                               // 0x0055e65c: addu $v0, $v0, $s1
    s5 = *(int16_t*)((v0) + 2);                                 // 0x0055e660: lh $s5, 2($v0)
    if (s0 != 0) goto label_0x55e6a4;                           // 0x0055e664: bnez $s0, 0x55e6a4
    s3 = *(int16_t*)(v0);                                       // 0x0055e668: lh $s3, 0($v0)
    v0 = s4 + s1;                                               // 0x0055e66c: addu $v0, $s4, $s1
    func_001b6150();  // 1b6150                                 // 0x0055e670: jal 0x1b6150
    a0 = *(int32_t*)(v0);                                       // 0x0055e674: lw $a0, 0($v0)
    if (s2 >= 0) goto label_0x55e688;                           // 0x0055e678: bgez $s2, 0x55e688
    v1 = s2 >> 1;                                               // 0x0055e67c: sra $v1, $s2, 1
    v1 = s2 + 1;                                                // 0x0055e680: addiu $v1, $s2, 1
    v1 = v1 >> 1;                                               // 0x0055e684: sra $v1, $v1, 1
label_0x55e688:
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055e688: mult $v0, $v0, $v1
    v1 = 0x280;                                                 // 0x0055e68c: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0055e690: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x55e6a4;                           // 0x0055e694: bgez $v0, 0x55e6a4
    s3 = v0 >> 1;                                               // 0x0055e698: sra $s3, $v0, 1
    v0 = v0 + 1;                                                // 0x0055e69c: addiu $v0, $v0, 1
    s3 = v0 >> 1;                                               // 0x0055e6a0: sra $s3, $v0, 1
label_0x55e6a4:
    func_001b4fd0();  // 1b4fd0                                 // 0x0055e6a4: jal 0x1b4fd0
    a0 = s2;                                                    // 0x0055e6a8: move $a0, $s2
    a0 = s3;                                                    // 0x0055e6ac: move $a0, $s3
    func_001b4ff0();  // 1b4ff0                                 // 0x0055e6b0: jal 0x1b4ff0
    a1 = s5;                                                    // 0x0055e6b4: move $a1, $s5
    v0 = s4 + s1;                                               // 0x0055e6b8: addu $v0, $s4, $s1
    func_001b5090();  // 1b5090                                 // 0x0055e6bc: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055e6c0: lw $a0, 0($v0)
    s0 = s0 + 1;                                                // 0x0055e6c4: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x0055e6c8: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x55e648;                           // 0x0055e6cc: bnez $v0, 0x55e648
    s2 = 0x18;                                                  // 0x0055e6d0: addiu $s2, $zero, 0x18
    a0 = 0x120;                                                 // 0x0055e6d4: addiu $a0, $zero, 0x120
    func_001b4ff0();  // 1b4ff0                                 // 0x0055e6d8: jal 0x1b4ff0
    a1 = 0xe8;                                                  // 0x0055e6dc: addiu $a1, $zero, 0xe8
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e6e0: lw $v0, -0x6064($gp)
    a2 = *(int8_t*)((v0) + 0x1a);                               // 0x0055e6e4: lb $a2, 0x1a($v0)
    if (a2 != 0) goto label_0x55e704;                           // 0x0055e6e8: bnez $a2, 0x55e704
    a1 = 0x57 << 16;                                            // 0x0055e6ec: lui $a1, 0x57
    a0 = sp + 0x70;                                             // 0x0055e6f0: addiu $a0, $sp, 0x70
    func_0010ac68();  // 10ac68                                 // 0x0055e6f4: jal 0x10ac68
    a1 = 0x0056c608;  // a1 + -0x39f8                           // 0x0055e6f8: addiu $a1, $a1, -0x39f8
    goto label_0x55e734;                                        // 0x0055e6fc: b 0x55e734
    a0 = sp + 0x70;                                             // 0x0055e700: addiu $a0, $sp, 0x70
label_0x55e704:
    if (a2 <= 0) goto label_0x55e724;                           // 0x0055e704: blez $a2, 0x55e724
    a1 = 0x57 << 16;                                            // 0x0055e708: lui $a1, 0x57
    a1 = 0x57 << 16;                                            // 0x0055e70c: lui $a1, 0x57
    a0 = sp + 0x70;                                             // 0x0055e710: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x0055e714: jal 0x10a4d8
    a1 = 0x0056c610;  // a1 + -0x39f0                           // 0x0055e718: addiu $a1, $a1, -0x39f0
    goto label_0x55e730;                                        // 0x0055e71c: b 0x55e730
    /* nop */                                                   // 0x0055e720: nop 
label_0x55e724:
    a0 = sp + 0x70;                                             // 0x0055e724: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x0055e728: jal 0x10a4d8
    a1 = 0x0056c618;  // a1 + -0x39e8                           // 0x0055e72c: addiu $a1, $a1, -0x39e8
label_0x55e730:
    a0 = sp + 0x70;                                             // 0x0055e730: addiu $a0, $sp, 0x70
label_0x55e734:
    func_001b5090();  // 1b5090                                 // 0x0055e734: jal 0x1b5090
    /* nop */                                                   // 0x0055e738: nop 
    a0 = 0x120;                                                 // 0x0055e73c: addiu $a0, $zero, 0x120
    func_001b4ff0();  // 1b4ff0                                 // 0x0055e740: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0055e744: addiu $a1, $zero, 0x108
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e748: lw $v0, -0x6064($gp)
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x0055e74c: lb $v0, 0x1b($v0)
    if (v0 != 0) goto label_0x55e76c;                           // 0x0055e750: bnez $v0, 0x55e76c
    a1 = 0x57 << 16;                                            // 0x0055e754: lui $a1, 0x57
    a0 = sp + 0x70;                                             // 0x0055e758: addiu $a0, $sp, 0x70
    func_0010ac68();  // 10ac68                                 // 0x0055e75c: jal 0x10ac68
    a1 = 0x0056c620;  // a1 + -0x39e0                           // 0x0055e760: addiu $a1, $a1, -0x39e0
    goto label_0x55e7bc;                                        // 0x0055e764: b 0x55e7bc
    a0 = sp + 0x70;                                             // 0x0055e768: addiu $a0, $sp, 0x70
label_0x55e76c:
    if (v0 <= 0) goto label_0x55e79c;                           // 0x0055e76c: blez $v0, 0x55e79c
    a2 = v0 >> 1;                                               // 0x0055e770: sra $a2, $v0, 1
    if (v0 >= 0) goto label_0x55e784;                           // 0x0055e774: bgez $v0, 0x55e784
    a2 = v0 >> 1;                                               // 0x0055e778: sra $a2, $v0, 1
    v0 = v0 + 1;                                                // 0x0055e77c: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x0055e780: sra $a2, $v0, 1
label_0x55e784:
    a1 = 0x57 << 16;                                            // 0x0055e784: lui $a1, 0x57
    a0 = sp + 0x70;                                             // 0x0055e788: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x0055e78c: jal 0x10a4d8
    a1 = 0x0056c628;  // a1 + -0x39d8                           // 0x0055e790: addiu $a1, $a1, -0x39d8
    goto label_0x55e7b8;                                        // 0x0055e794: b 0x55e7b8
    /* nop */                                                   // 0x0055e798: nop 
label_0x55e79c:
    if (v0 >= 0) goto label_0x55e7ac;                           // 0x0055e79c: bgez $v0, 0x55e7ac
    a1 = 0x57 << 16;                                            // 0x0055e7a0: lui $a1, 0x57
    v0 = v0 + 1;                                                // 0x0055e7a4: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x0055e7a8: sra $a2, $v0, 1
label_0x55e7ac:
    a0 = sp + 0x70;                                             // 0x0055e7ac: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x0055e7b0: jal 0x10a4d8
    a1 = 0x0056c630;  // a1 + -0x39d0                           // 0x0055e7b4: addiu $a1, $a1, -0x39d0
label_0x55e7b8:
    a0 = sp + 0x70;                                             // 0x0055e7b8: addiu $a0, $sp, 0x70
label_0x55e7bc:
    func_001b5090();  // 1b5090                                 // 0x0055e7bc: jal 0x1b5090
    /* nop */                                                   // 0x0055e7c0: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055e7c4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055e7c8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055e7cc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e7d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e7d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e7d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e7dc: lq $s0, 0($sp)
    return;                                                     // 0x0055e7e0: jr $ra
    sp = sp + 0x80;                                             // 0x0055e7e4: addiu $sp, $sp, 0x80
}