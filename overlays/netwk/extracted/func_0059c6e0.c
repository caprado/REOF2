void func_0059c6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059c6e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059c6e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c6e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c6ec: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0059c6f0: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c6f4: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0059c6f8: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0059c6fc: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x0059c700: move $s1, $a3
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c704: lw $a1, -0x5d18($gp)
    a3 = 0x69 << 16;                                            // 0x0059c708: lui $a3, 0x69
    a2 = s1;                                                    // 0x0059c70c: move $a2, $s1
    func_0059cc80();  // 59cc80                                 // 0x0059c710: jal 0x59cc80
    a3 = 0x006950a0;  // a3 + 0x50a0                            // 0x0059c714: addiu $a3, $a3, 0x50a0
    a0 = 0x69 << 16;                                            // 0x0059c718: lui $a0, 0x69
    a1 = 0x69 << 16;                                            // 0x0059c71c: lui $a1, 0x69
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x0059c720: addiu $a0, $a0, 0x50a0
    a1 = 0x00695000;  // a1 + 0x5000                            // 0x0059c724: addiu $a1, $a1, 0x5000
    func_0059d4a0();  // 59d4a0                                 // 0x0059c728: jal 0x59d4a0
    a2 = v0;                                                    // 0x0059c72c: move $a2, $v0
    s0 = v0;                                                    // 0x0059c730: move $s0, $v0
    a0 = 0x69 << 16;                                            // 0x0059c734: lui $a0, 0x69
    a0 = 0x00695000;  // a0 + 0x5000                            // 0x0059c738: addiu $a0, $a0, 0x5000
    func_0059c800();  // 59c800                                 // 0x0059c73c: jal 0x59c800
    a1 = s0;                                                    // 0x0059c740: move $a1, $s0
    if (v0 == 0) goto label_0x59c75c;                           // 0x0059c744: beqz $v0, 0x59c75c
    a0 = s1;                                                    // 0x0059c748: move $a0, $s1
    func_0059d9e0();  // 59d9e0                                 // 0x0059c74c: jal 0x59d9e0
    /* nop */                                                   // 0x0059c750: nop 
    goto label_0x59c7dc;                                        // 0x0059c754: b 0x59c7dc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c758: ld $ra, 0x40($sp)
label_0x59c75c:
    a0 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c75c: lw $a0, -0x5ccc($gp)
    v0 = 0x68 << 16;                                            // 0x0059c760: lui $v0, 0x68
    v0 = 0x00683480;  // v0 + 0x3480                            // 0x0059c764: addiu $v0, $v0, 0x3480
    v1 = a0 + s0;                                               // 0x0059c768: addu $v1, $a0, $s0
    v1 = v1 + 1;                                                // 0x0059c76c: addiu $v1, $v1, 1
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0059c770: sltu $at, $v0, $v1
    if (at != 0) goto label_0x59c7ac;                           // 0x0059c774: bnez $at, 0x59c7ac
    /* nop */                                                   // 0x0059c778: nop 
    *(uint8_t*)(a0) = s0;                                       // 0x0059c77c: sb $s0, 0($a0)
    a1 = 0x69 << 16;                                            // 0x0059c780: lui $a1, 0x69
    v0 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c784: lw $v0, -0x5ccc($gp)
    a1 = 0x00695000;  // a1 + 0x5000                            // 0x0059c788: addiu $a1, $a1, 0x5000
    v0 = v0 + 1;                                                // 0x0059c78c: addiu $v0, $v0, 1
    g_0024b424 = v0;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c790: sw $v0, -0x5ccc($gp)
    a0 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c794: lw $a0, -0x5ccc($gp)
    func_0010b2a0();  // 10b2a0                                 // 0x0059c798: jal 0x10b2a0
    a2 = s0;                                                    // 0x0059c79c: move $a2, $s0
    v0 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c7a0: lw $v0, -0x5ccc($gp)
    v0 = v0 + s0;                                               // 0x0059c7a4: addu $v0, $v0, $s0
    g_0024b424 = v0;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c7a8: sw $v0, -0x5ccc($gp)
label_0x59c7ac:
    v0 = *(int32_t*)(s3);                                       // 0x0059c7ac: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x59c7c4;                           // 0x0059c7b0: bnez $v0, 0x59c7c4
    /* nop */                                                   // 0x0059c7b4: nop 
    *(uint32_t*)(s2) = s1;                                      // 0x0059c7b8: sw $s1, 0($s2)
    goto label_0x59c7cc;                                        // 0x0059c7bc: b 0x59c7cc
    *(uint32_t*)(s3) = s1;                                      // 0x0059c7c0: sw $s1, 0($s3)
label_0x59c7c4:
    v0 = *(int32_t*)(s2);                                       // 0x0059c7c4: lw $v0, 0($s2)
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x0059c7c8: sw $s1, 0x10($v0)
label_0x59c7cc:
    func_0059c8f0();  // 59c8f0                                 // 0x0059c7cc: jal 0x59c8f0
    a0 = s1;                                                    // 0x0059c7d0: move $a0, $s1
    *(uint32_t*)(s2) = v0;                                      // 0x0059c7d4: sw $v0, 0($s2)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c7d8: ld $ra, 0x40($sp)
label_0x59c7dc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c7dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c7e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c7e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c7e8: lq $s0, 0($sp)
    return;                                                     // 0x0059c7ec: jr $ra
    sp = sp + 0x50;                                             // 0x0059c7f0: addiu $sp, $sp, 0x50
}