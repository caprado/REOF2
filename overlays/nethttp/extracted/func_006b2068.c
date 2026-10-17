void func_006b2068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2068: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x006b206c: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b2070: sd $ra, 0($sp)
    v0 = *(int32_t*)((a1) + 0x38);                              // 0x006b2074: lw $v0, 0x38($a1)
    if (v0 != 0) { v0 = 1; goto label_0x6b2090; }               // 0x006b2078: bnezl $v0, 0x6b2090
    /* (delay slot executed only when the branch above is taken) */  // 0x006b207c: addiu $v0, $zero, 1
    v0 = -0x3ec;                                                // 0x006b2080: addiu $v0, $zero, -0x3ec
    *(uint32_t*)((a1) + 0x20) = v0;                             // 0x006b2084: sw $v0, 0x20($a1)
    goto label_0x6b20ac;                                        // 0x006b2088: b 0x6b20ac
    v0 = -1;                                                    // 0x006b208c: addiu $v0, $zero, -1
label_0x6b2090:
    a0 = *(int32_t*)((a1) + 0x5c);                              // 0x006b2090: lw $a0, 0x5c($a1)
    v1 = -1;                                                    // 0x006b2094: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6b20a8;                          // 0x006b2098: beq $a0, $v1, 0x6b20a8
    *(uint32_t*)((a1) + 0x3c) = v0;                             // 0x006b209c: sw $v0, 0x3c($a1)
    func_006b52e0();  // 6b52e0                                 // 0x006b20a0: jal 0x6b52e0
    a0 = a1;                                                    // 0x006b20a4: move $a0, $a1
label_0x6b20a8:
    v0 = 0;                                                     // 0x006b20a8: move $v0, $zero
label_0x6b20ac:
    ra = *(int64_t*)(sp);                                       // 0x006b20ac: ld $ra, 0($sp)
    return;                                                     // 0x006b20b0: jr $ra
    sp = sp + 0x10;                                             // 0x006b20b4: addiu $sp, $sp, 0x10
}