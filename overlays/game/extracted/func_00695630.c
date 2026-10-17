void func_00695630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00695630: addiu $sp, $sp, -0x70
    v0 = 2;                                                     // 0x00695634: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00695638: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0069563c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00695640: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00695644: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00695648: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069564c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00695650: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00695654: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x00695658: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x695698;                          // 0x0069565c: beq $v1, $v0, 0x695698
    s4 = a1;                                                    // 0x00695660: move $s4, $a1
    v0 = 1;                                                     // 0x00695664: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x69568c;                          // 0x00695668: beq $v1, $v0, 0x69568c
    at = 0x31 << 16;                                            // 0x0069566c: lui $at, 0x31
    if (v1 == 0) goto label_0x695680;                           // 0x00695670: beqz $v1, 0x695680
    at = 0x31 << 16;                                            // 0x00695674: lui $at, 0x31
    goto label_0x6956c8;                                        // 0x00695678: b 0x6956c8
    v0 = *(int32_t*)((s5) + 4);                                 // 0x0069567c: lw $v0, 4($s5)
label_0x695680:
    s3 = g_0031382c;  // Global at 0x0031382c                   // 0x00695680: lw $s3, 0x382c($at)
    goto label_0x6956c4;                                        // 0x00695684: b 0x6956c4
    a0 = s3 + 4;                                                // 0x00695688: addiu $a0, $s3, 4
label_0x69568c:
    s3 = g_00313828;  // Global at 0x00313828                   // 0x0069568c: lw $s3, 0x3828($at)
    goto label_0x6956c4;                                        // 0x00695690: b 0x6956c4
    a0 = s3 + 4;                                                // 0x00695694: addiu $a0, $s3, 4
label_0x695698:
    func_001c1610();  // 1c1610                                 // 0x00695698: jal 0x1c1610
    a0 = *(int32_t*)((s5) + 4);                                 // 0x0069569c: lw $a0, 4($s5)
    a1 = *(int32_t*)((s5) + 8);                                 // 0x006956a0: lw $a1, 8($s5)
    a0 = s4;                                                    // 0x006956a4: move $a0, $s4
    a2 = *(int32_t*)((s5) + 0xc);                               // 0x006956a8: lw $a2, 0xc($s5)
    a3 = *(int32_t*)((s5) + 0x10);                              // 0x006956ac: lw $a3, 0x10($s5)
    t0 = *(int32_t*)((s5) + 0x14);                              // 0x006956b0: lw $t0, 0x14($s5)
    func_001b42c0();  // 1b42c0                                 // 0x006956b4: jal 0x1b42c0
    t1 = v0;                                                    // 0x006956b8: move $t1, $v0
    goto label_0x695728;                                        // 0x006956bc: b 0x695728
    v0 = 0;                                                     // 0x006956c0: move $v0, $zero
label_0x6956c4:
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006956c4: lw $v0, 4($s5)
label_0x6956c8:
    s1 = 0;                                                     // 0x006956c8: move $s1, $zero
    v0 = v0 << 3;                                               // 0x006956cc: sll $v0, $v0, 3
    v1 = a0 + v0;                                               // 0x006956d0: addu $v1, $a0, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006956d4: lw $v0, 0($v1)
    s0 = *(int32_t*)((v1) + 4);                                 // 0x006956d8: lw $s0, 4($v1)
    goto label_0x69571c;                                        // 0x006956dc: b 0x69571c
    s2 = s3 + v0;                                               // 0x006956e0: addu $s2, $s3, $v0
label_0x6956e4:
    a2 = *(int32_t*)((s5) + 0x18);                              // 0x006956e4: lw $a2, 0x18($s5)
    v0 = s1 << 2;                                               // 0x006956e8: sll $v0, $s1, 2
    v0 = s2 + v0;                                               // 0x006956ec: addu $v0, $s2, $v0
    v1 = *(int32_t*)((s5) + 0xc);                               // 0x006956f0: lw $v1, 0xc($s5)
    v0 = *(int32_t*)(v0);                                       // 0x006956f4: lw $v0, 0($v0)
    a0 = s4;                                                    // 0x006956f8: move $a0, $s4
    a1 = *(int32_t*)((s5) + 8);                                 // 0x006956fc: lw $a1, 8($s5)
    a3 = *(int32_t*)((s5) + 0x10);                              // 0x00695700: lw $a3, 0x10($s5)
    t0 = *(int32_t*)((s5) + 0x14);                              // 0x00695704: lw $t0, 0x14($s5)
    a2 = lo = (uint64_t)s1 * a2; hi = high32;                   // 0x00695708: mult $a2, $s1, $a2
    t1 = s3 + v0;                                               // 0x0069570c: addu $t1, $s3, $v0
    func_001b42c0();  // 1b42c0                                 // 0x00695710: jal 0x1b42c0
    a2 = v1 + a2;                                               // 0x00695714: addu $a2, $v1, $a2
    s1 = s1 + 1;                                                // 0x00695718: addiu $s1, $s1, 1
label_0x69571c:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0069571c: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x6956e4;                           // 0x00695720: bnez $v0, 0x6956e4
    v0 = s2;                                                    // 0x00695724: move $v0, $s2
label_0x695728:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00695728: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0069572c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00695730: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00695734: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00695738: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069573c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00695740: lq $s0, 0($sp)
    return;                                                     // 0x00695744: jr $ra
    sp = sp + 0x70;                                             // 0x00695748: addiu $sp, $sp, 0x70
}