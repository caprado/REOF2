void func_006fc6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fc6f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fc6f4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc6f8: sd $s1, 0x10($sp)
    s4 = 1;                                                     // 0x006fc6fc: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fc700: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006fc704: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fc708: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc70c: sd $s2, 0x20($sp)
    if (a1 != 0) goto label_0x6fc720;                           // 0x006fc710: bnez $a1, 0x6fc720
    *(uint64_t*)(sp) = s0;                                      // 0x006fc714: sd $s0, 0($sp)
    goto label_0x6fc7e4;                                        // 0x006fc718: b 0x6fc7e4
    v0 = 0;                                                     // 0x006fc71c: move $v0, $zero
label_0x6fc720:
    func_006e0128();  // 6e0128                                 // 0x006fc720: jal 0x6e0128
    a0 = 8;                                                     // 0x006fc724: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fc728: move $s0, $v0
    if (s0 != 0) goto label_0x6fc754;                           // 0x006fc72c: bnez $s0, 0x6fc754
    v0 = 0x75 << 16;                                            // 0x006fc730: lui $v0, 0x75
    a0 = 0xb;                                                   // 0x006fc734: addiu $a0, $zero, 0xb
    a1 = 0xe9;                                                  // 0x006fc738: addiu $a1, $zero, 0xe9
    a2 = 0x21;                                                  // 0x006fc73c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fc740: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fc744: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fc748: move $t0, $zero
    goto label_0x6fc7e4;                                        // 0x006fc74c: b 0x6fc7e4
    v0 = 0;                                                     // 0x006fc750: move $v0, $zero
label_0x6fc754:
    a0 = 9;                                                     // 0x006fc754: addiu $a0, $zero, 9
    s3 = 0x0074fa58;  // v0 + -0x5a8                            // 0x006fc758: addiu $s3, $v0, -0x5a8
    a1 = 0xb;                                                   // 0x006fc75c: addiu $a1, $zero, 0xb
    a2 = s3;                                                    // 0x006fc760: move $a2, $s3
    func_006dfe38();  // 6dfe38                                 // 0x006fc764: jal 0x6dfe38
    a3 = 0x71;                                                  // 0x006fc768: addiu $a3, $zero, 0x71
    func_006fc468();  // 6fc468                                 // 0x006fc76c: jal 0x6fc468
    a0 = s0;                                                    // 0x006fc770: move $a0, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fc774: lw $a0, 4($s1)
    func_006d58f8();  // 6d58f8                                 // 0x006fc778: jal 0x6d58f8
    a1 = s0;                                                    // 0x006fc77c: move $a1, $s0
    s2 = v0;                                                    // 0x006fc780: move $s2, $v0
    if (s2 == 0) goto label_0x6fc7cc;                           // 0x006fc784: beqz $s2, 0x6fc7cc
    a1 = s0;                                                    // 0x006fc788: move $a1, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fc78c: lw $a0, 4($s1)
    func_006d59e8();  // 6d59e8                                 // 0x006fc790: jal 0x6d59e8
    s4 = 0;                                                     // 0x006fc794: move $s4, $zero
    func_006fc488();  // 6fc488                                 // 0x006fc798: jal 0x6fc488
    a0 = s0;                                                    // 0x006fc79c: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006fc7a0: jal 0x6e0178
    a0 = s0;                                                    // 0x006fc7a4: move $a0, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fc7a8: lw $a0, 4($s1)
    func_006d58f8();  // 6d58f8                                 // 0x006fc7ac: jal 0x6d58f8
    a1 = s2;                                                    // 0x006fc7b0: move $a1, $s2
    a0 = 0xb;                                                   // 0x006fc7b4: addiu $a0, $zero, 0xb
    a1 = 0xe9;                                                  // 0x006fc7b8: addiu $a1, $zero, 0xe9
    a2 = 0x9b;                                                  // 0x006fc7bc: addiu $a2, $zero, 0x9b
    a3 = 0;                                                     // 0x006fc7c0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fc7c4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fc7c8: move $t0, $zero
label_0x6fc7cc:
    a2 = s3;                                                    // 0x006fc7cc: move $a2, $s3
    a0 = 0xa;                                                   // 0x006fc7d0: addiu $a0, $zero, 0xa
    a1 = 0xb;                                                   // 0x006fc7d4: addiu $a1, $zero, 0xb
    func_006dfe38();  // 6dfe38                                 // 0x006fc7d8: jal 0x6dfe38
    a3 = 0x80;                                                  // 0x006fc7dc: addiu $a3, $zero, 0x80
    v0 = s4;                                                    // 0x006fc7e0: move $v0, $s4
label_0x6fc7e4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fc7e4: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fc7e8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fc7ec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc7f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc7f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc7f8: ld $s0, 0($sp)
    return;                                                     // 0x006fc7fc: jr $ra
    sp = sp + 0x60;                                             // 0x006fc800: addiu $sp, $sp, 0x60
}