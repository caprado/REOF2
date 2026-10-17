void func_0059f3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059f3b0: addiu $sp, $sp, -0x40
    v0 = 3;                                                     // 0x0059f3b4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059f3b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059f3bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f3c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f3c4: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f3c8: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f3dc;                          // 0x0059f3cc: beq $v1, $v0, 0x59f3dc
    s0 = 0;                                                     // 0x0059f3d0: move $s0, $zero
    goto label_0x59f454;                                        // 0x0059f3d4: b 0x59f454
    v0 = 0;                                                     // 0x0059f3d8: move $v0, $zero
label_0x59f3dc:
    v1 = *(int32_t*)((a0) + -4);                                // 0x0059f3dc: lw $v1, -4($a0)
    v0 = 0x17;                                                  // 0x0059f3e0: addiu $v0, $zero, 0x17
    s1 = *(int32_t*)((a0) + 4);                                 // 0x0059f3e4: lw $s1, 4($a0)
    if (v1 == v0) goto label_0x59f41c;                          // 0x0059f3e8: beq $v1, $v0, 0x59f41c
    s2 = *(int32_t*)(a0);                                       // 0x0059f3ec: lw $s2, 0($a0)
    v0 = 0x16;                                                  // 0x0059f3f0: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x59f404;                          // 0x0059f3f4: beq $v1, $v0, 0x59f404
    a0 = 0;                                                     // 0x0059f3f8: move $a0, $zero
    goto label_0x59f438;                                        // 0x0059f3fc: b 0x59f438
    a0 = s2;                                                    // 0x0059f400: move $a0, $s2
label_0x59f404:
    func_0059cf00();  // 59cf00                                 // 0x0059f404: jal 0x59cf00
    a1 = 0;                                                     // 0x0059f408: move $a1, $zero
    if (v0 != 0) goto label_0x59f434;                           // 0x0059f40c: bnez $v0, 0x59f434
    /* nop */                                                   // 0x0059f410: nop 
    goto label_0x59f434;                                        // 0x0059f414: b 0x59f434
    s0 = 1;                                                     // 0x0059f418: addiu $s0, $zero, 1
label_0x59f41c:
    a0 = 0;                                                     // 0x0059f41c: move $a0, $zero
    func_0059ce60();  // 59ce60                                 // 0x0059f420: jal 0x59ce60
    a1 = 0;                                                     // 0x0059f424: move $a1, $zero
    if (v0 != 0) goto label_0x59f434;                           // 0x0059f428: bnez $v0, 0x59f434
    /* nop */                                                   // 0x0059f42c: nop 
    s0 = 1;                                                     // 0x0059f430: addiu $s0, $zero, 1
label_0x59f434:
    a0 = s2;                                                    // 0x0059f434: move $a0, $s2
label_0x59f438:
    func_0059f200();  // 59f200                                 // 0x0059f438: jal 0x59f200
    a1 = s1;                                                    // 0x0059f43c: move $a1, $s1
    if (s0 == 0) goto label_0x59f450;                           // 0x0059f440: beqz $s0, 0x59f450
    v0 = 0;                                                     // 0x0059f444: move $v0, $zero
    goto label_0x59f454;                                        // 0x0059f448: b 0x59f454
    /* nop */                                                   // 0x0059f44c: nop 
label_0x59f450:
    v0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f450: lw $v0, -0x5cc4($gp)
label_0x59f454:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059f454: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f458: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f45c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f460: lq $s0, 0($sp)
    return;                                                     // 0x0059f464: jr $ra
    sp = sp + 0x40;                                             // 0x0059f468: addiu $sp, $sp, 0x40
}