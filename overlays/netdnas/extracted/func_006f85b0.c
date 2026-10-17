void func_006f85b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f85b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f85b4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f85b8: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f85bc: move $s1, $a1
    if (a0 == 0) goto label_0x6f85d0;                           // 0x006f85c0: beqz $a0, 0x6f85d0
    *(uint64_t*)(sp) = s0;                                      // 0x006f85c4: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6f85d8;                           // 0x006f85c8: bnez $s1, 0x6f85d8
    /* nop */                                                   // 0x006f85cc: nop 
label_0x6f85d0:
    goto label_0x6f85f4;                                        // 0x006f85d0: b 0x6f85f4
    v0 = 0;                                                     // 0x006f85d4: move $v0, $zero
label_0x6f85d8:
    func_006dfa40();  // 6dfa40                                 // 0x006f85d8: jal 0x6dfa40
    s0 = *(int32_t*)((a0) + 0xa8);                              // 0x006f85dc: lw $s0, 0xa8($a0)
    a0 = s0;                                                    // 0x006f85e0: move $a0, $s0
    a2 = v0;                                                    // 0x006f85e4: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006f85e8: jal 0x107ab8
    a1 = s1;                                                    // 0x006f85ec: move $a1, $s1
    v0 = s1;                                                    // 0x006f85f0: move $v0, $s1
label_0x6f85f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f85f4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f85f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f85fc: ld $s0, 0($sp)
    return;                                                     // 0x006f8600: jr $ra
    sp = sp + 0x30;                                             // 0x006f8604: addiu $sp, $sp, 0x30
}