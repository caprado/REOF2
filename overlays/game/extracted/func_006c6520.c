void func_006c6520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c6520: addiu $sp, $sp, -0x60
    at = 0x77 << 16;                                            // 0x006c6524: lui $at, 0x77
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c6528: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c652c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c6530: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c6534: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c6538: sq $s2, 0x20($sp)
    a0 = 0xff;                                                  // 0x006c653c: addiu $a0, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c6540: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c6544: sq $s0, 0($sp)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6548: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x307e) = 0;                             // 0x006c654c: sb $zero, 0x307e($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6550: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x307f) = 0;                             // 0x006c6554: sb $zero, 0x307f($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6558: lw $v1, -0x5ec4($gp)
    *(uint32_t*)((v1) + 0x3100) = 0;                            // 0x006c655c: sw $zero, 0x3100($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6560: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x3077) = a0;                            // 0x006c6564: sb $a0, 0x3077($v1)
    v1 = g_0076a6b8;  // Global at 0x0076a6b8                   // 0x006c6568: lw $v1, -0x5948($at)
    if (v1 == 0) goto label_0x6c6678;                           // 0x006c656c: beqz $v1, 0x6c6678
    /* nop */                                                   // 0x006c6570: nop 
    s2 = g_0024b224;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006c6574: lw $s2, -0x5ecc($gp)
    if (s2 == 0) goto label_0x6c6678;                           // 0x006c6578: beqz $s2, 0x6c6678
    s1 = s2;                                                    // 0x006c657c: move $s1, $s2
    a0 = 0x5b;                                                  // 0x006c6580: addiu $a0, $zero, 0x5b
    func_001b7a70();  // 1b7a70                                 // 0x006c6584: jal 0x1b7a70
    s2 = s2 + 4;                                                // 0x006c6588: addiu $s2, $s2, 4
    if (v0 != 0) goto label_0x6c65f4;                           // 0x006c658c: bnez $v0, 0x6c65f4
    v1 = 0;                                                     // 0x006c6590: move $v1, $zero
    s0 = 0;                                                     // 0x006c6594: move $s0, $zero
    goto label_0x6c65d8;                                        // 0x006c6598: b 0x6c65d8
    s3 = 0;                                                     // 0x006c659c: move $s3, $zero
label_0x6c65a0:
    func_005439e0();  // 5439e0                                 // 0x006c65a0: jal 0x5439e0
    a0 = s3;                                                    // 0x006c65a4: move $a0, $s3
    v1 = 1;                                                     // 0x006c65a8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c65cc;                          // 0x006c65ac: bne $v0, $v1, 0x6c65cc
    /* nop */                                                   // 0x006c65b0: nop 
    if (s0 != s4) goto label_0x6c65c8;                          // 0x006c65b4: bne $s0, $s4, 0x6c65c8
    /* nop */                                                   // 0x006c65b8: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c65bc: lw $v0, -0x5ec4($gp)
    goto label_0x6c6620;                                        // 0x006c65c0: b 0x6c6620
    *(uint8_t*)((v0) + 0x3077) = s3;                            // 0x006c65c4: sb $s3, 0x3077($v0)
label_0x6c65c8:
    s0 = s0 + 1;                                                // 0x006c65c8: addiu $s0, $s0, 1
label_0x6c65cc:
    v0 = *(int32_t*)(s2);                                       // 0x006c65cc: lw $v0, 0($s2)
    s3 = s3 + 1;                                                // 0x006c65d0: addiu $s3, $s3, 1
    s2 = s1 + v0;                                               // 0x006c65d4: addu $s2, $s1, $v0
label_0x6c65d8:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c65d8: lw $v0, -0x5ec4($gp)
    v0 = *(int16_t*)((v0) + 0x3078);                            // 0x006c65dc: lh $v0, 0x3078($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006c65e0: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6c65a0;                           // 0x006c65e4: bnez $v0, 0x6c65a0
    /* nop */                                                   // 0x006c65e8: nop 
    goto label_0x6c6624;                                        // 0x006c65ec: b 0x6c6624
    s3 = *(int32_t*)(s2);                                       // 0x006c65f0: lw $s3, 0($s2)
label_0x6c65f4:
    goto label_0x6c660c;                                        // 0x006c65f4: b 0x6c660c
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x006c65f8: slt $v0, $v1, $s4
label_0x6c65fc:
    v0 = *(int32_t*)(s2);                                       // 0x006c65fc: lw $v0, 0($s2)
    v1 = v1 + 1;                                                // 0x006c6600: addiu $v1, $v1, 1
    s2 = s1 + v0;                                               // 0x006c6604: addu $s2, $s1, $v0
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x006c6608: slt $v0, $v1, $s4
label_0x6c660c:
    /* nop */                                                   // 0x006c660c: nop 
    if (v0 != 0) goto label_0x6c65fc;                           // 0x006c6610: bnez $v0, 0x6c65fc
    /* nop */                                                   // 0x006c6614: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6618: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3077) = s4;                            // 0x006c661c: sb $s4, 0x3077($v0)
label_0x6c6620:
    s3 = *(int32_t*)(s2);                                       // 0x006c6620: lw $s3, 0($s2)
label_0x6c6624:
    v1 = s2 + 0xc;                                              // 0x006c6624: addiu $v1, $s2, 0xc
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006c6628: lw $s0, 4($s2)
    a1 = s1;                                                    // 0x006c662c: move $a1, $s1
    a2 = *(int32_t*)((s2) + 8);                                 // 0x006c6630: lw $a2, 8($s2)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6634: lw $v0, -0x5ec4($gp)
    *(uint32_t*)((v0) + 0x3100) = v1;                           // 0x006c6638: sw $v1, 0x3100($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c663c: lw $v0, -0x5ec4($gp)
    a3 = *(int32_t*)((s2) + 0xc);                               // 0x006c6640: lw $a3, 0xc($s2)
    func_006c5f10();  // 6c5f10                                 // 0x006c6644: jal 0x6c5f10
    a0 = v0 + 0x3080;                                           // 0x006c6648: addiu $a0, $v0, 0x3080
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c664c: lw $a2, -0x5ec4($gp)
    v1 = 0xffff << 16;                                          // 0x006c6650: lui $v1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x006c6654: andi $a3, $s0, 0xffff
    v1 = s0 & v1;                                               // 0x006c6658: and $v1, $s0, $v1
    a1 = (unsigned)v1 >> 0x10;                                  // 0x006c665c: srl $a1, $v1, 0x10
    a0 = s1 + s3;                                               // 0x006c6660: addu $a0, $s1, $s3
    *(uint8_t*)((a2) + 0x307e) = a3;                            // 0x006c6664: sb $a3, 0x307e($a2)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6668: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x3108) = a1;                            // 0x006c666c: sb $a1, 0x3108($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6670: lw $v1, -0x5ec4($gp)
    *(uint32_t*)((v1) + 0x3104) = a0;                           // 0x006c6674: sw $a0, 0x3104($v1)
label_0x6c6678:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c6678: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c667c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c6680: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c6684: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6688: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c668c: lq $s0, 0($sp)
    return;                                                     // 0x006c6690: jr $ra
    sp = sp + 0x60;                                             // 0x006c6694: addiu $sp, $sp, 0x60
}