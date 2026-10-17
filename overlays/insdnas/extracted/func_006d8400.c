void func_006d8400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1;                                                    // 0x006d8400: move $t0, $a1
    v0 = a3;                                                    // 0x006d8404: move $v0, $a3
    v1 = a0;                                                    // 0x006d8408: move $v1, $a0
    a0 = v0;                                                    // 0x006d840c: move $a0, $v0
    sp = sp + -0x10;                                            // 0x006d8410: addiu $sp, $sp, -0x10
    t1 = a2;                                                    // 0x006d8414: move $t1, $a2
    a3 = (unsigned)t0 >> 4;                                     // 0x006d8418: srl $a3, $t0, 4
    *(uint64_t*)(sp) = ra;                                      // 0x006d841c: sd $ra, 0($sp)
    a2 = v0;                                                    // 0x006d8420: move $a2, $v0
    a1 = v1;                                                    // 0x006d8424: move $a1, $v1
    if (t1 != v0) goto label_0x6d8440;                          // 0x006d8428: bne $t1, $v0, 0x6d8440
    t0 = a3;                                                    // 0x006d842c: move $t0, $a3
    func_006d6368();  // 6d6368                                 // 0x006d8430: jal 0x6d6368
    a2 = a1 + 0x10;                                             // 0x006d8434: addiu $a2, $a1, 0x10
    goto label_0x6d8450;                                        // 0x006d8438: b 0x6d8450
    ra = *(int64_t*)(sp);                                       // 0x006d843c: ld $ra, 0($sp)
label_0x6d8440:
    a0 = t1;                                                    // 0x006d8440: move $a0, $t1
    func_006d62d8();  // 6d62d8                                 // 0x006d8444: jal 0x6d62d8
    a3 = a1 + 0x10;                                             // 0x006d8448: addiu $a3, $a1, 0x10
    ra = *(int64_t*)(sp);                                       // 0x006d844c: ld $ra, 0($sp)
label_0x6d8450:
    v0 = 0;                                                     // 0x006d8450: move $v0, $zero
    return;                                                     // 0x006d8454: jr $ra
    sp = sp + 0x10;                                             // 0x006d8458: addiu $sp, $sp, 0x10
}