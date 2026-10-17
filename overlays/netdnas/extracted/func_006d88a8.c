void func_006d88a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d88a8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d88ac: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d88b0: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d88b4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d88b8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006d88bc: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006d88c0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d88c4: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d88c8: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006d88cc: move $s0, $a2
    func_006c18f0();  // 6c18f0                                 // 0x006d88d0: jal 0x6c18f0
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006d88d4: lw $a0, 0x10($s1)
    if (s0 != 0) { *(uint64_t*)(s0) = v0; goto label_0x6d88e0; }  // 0x006d88d8: bnezl $s0, 0x6d88e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d88dc: sd $v0, 0($s0)
label_0x6d88e0:
    if (s2 != 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6d88f0; }  // 0x006d88e0: bnezl $s2, 0x6d88f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d88e4: lw $a0, 0x10($s1)
    goto label_0x6d8900;                                        // 0x006d88e8: b 0x6d8900
    v0 = 0;                                                     // 0x006d88ec: move $v0, $zero
label_0x6d88f0:
    a1 = s2;                                                    // 0x006d88f0: move $a1, $s2
    a2 = s0;                                                    // 0x006d88f4: move $a2, $s0
    func_006c0ef8();  // 6c0ef8                                 // 0x006d88f8: jal 0x6c0ef8
    a3 = s3;                                                    // 0x006d88fc: move $a3, $s3
label_0x6d8900:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d8900: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d8904: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d8908: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d890c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8910: ld $s0, 0($sp)
    return;                                                     // 0x006d8914: jr $ra
    sp = sp + 0x50;                                             // 0x006d8918: addiu $sp, $sp, 0x50
}