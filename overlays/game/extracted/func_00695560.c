void func_00695560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00695560: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x00695564: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00695568: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0069556c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00695570: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00695574: sq $s1, 0x10($sp)
    if (a0 == v1) goto label_0x6955b4;                          // 0x00695578: beq $a0, $v1, 0x6955b4
    *(vec128_t*)(sp) = s0;                                      // 0x0069557c: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x00695580: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6955a8;                          // 0x00695584: beq $a0, $v1, 0x6955a8
    at = 0x31 << 16;                                            // 0x00695588: lui $at, 0x31
    if (a0 == 0) goto label_0x69559c;                           // 0x0069558c: beqz $a0, 0x69559c
    at = 0x31 << 16;                                            // 0x00695590: lui $at, 0x31
    goto label_0x6955d0;                                        // 0x00695594: b 0x6955d0
    v1 = a1 << 3;                                               // 0x00695598: sll $v1, $a1, 3
label_0x69559c:
    s1 = g_0031382c;  // Global at 0x0031382c                   // 0x0069559c: lw $s1, 0x382c($at)
    goto label_0x6955cc;                                        // 0x006955a0: b 0x6955cc
    a0 = s1 + 4;                                                // 0x006955a4: addiu $a0, $s1, 4
label_0x6955a8:
    s1 = g_00313828;  // Global at 0x00313828                   // 0x006955a8: lw $s1, 0x3828($at)
    goto label_0x6955cc;                                        // 0x006955ac: b 0x6955cc
    a0 = s1 + 4;                                                // 0x006955b0: addiu $a0, $s1, 4
label_0x6955b4:
    func_001c1610();  // 1c1610                                 // 0x006955b4: jal 0x1c1610
    a0 = a1;                                                    // 0x006955b8: move $a0, $a1
    func_001b4450();  // 1b4450                                 // 0x006955bc: jal 0x1b4450
    a0 = v0;                                                    // 0x006955c0: move $a0, $v0
    goto label_0x695610;                                        // 0x006955c4: b 0x695610
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006955c8: ld $ra, 0x40($sp)
label_0x6955cc:
    v1 = a1 << 3;                                               // 0x006955cc: sll $v1, $a1, 3
label_0x6955d0:
    s0 = 0;                                                     // 0x006955d0: move $s0, $zero
    a0 = a0 + v1;                                               // 0x006955d4: addu $a0, $a0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x006955d8: lw $v1, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006955dc: lw $s2, 4($a0)
    goto label_0x695600;                                        // 0x006955e0: b 0x695600
    s3 = s1 + v1;                                               // 0x006955e4: addu $s3, $s1, $v1
label_0x6955e8:
    v0 = s0 << 2;                                               // 0x006955e8: sll $v0, $s0, 2
    v0 = s3 + v0;                                               // 0x006955ec: addu $v0, $s3, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006955f0: lw $v0, 0($v0)
    func_001b4450();  // 1b4450                                 // 0x006955f4: jal 0x1b4450
    a0 = s1 + v0;                                               // 0x006955f8: addu $a0, $s1, $v0
    s0 = s0 + 1;                                                // 0x006955fc: addiu $s0, $s0, 1
label_0x695600:
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x00695600: slt $v1, $s0, $s2
    if (v1 != 0) goto label_0x6955e8;                           // 0x00695604: bnez $v1, 0x6955e8
    /* nop */                                                   // 0x00695608: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0069560c: ld $ra, 0x40($sp)
label_0x695610:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00695610: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00695614: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00695618: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069561c: lq $s0, 0($sp)
    return;                                                     // 0x00695620: jr $ra
    sp = sp + 0x50;                                             // 0x00695624: addiu $sp, $sp, 0x50
}