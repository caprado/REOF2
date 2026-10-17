void func_00165c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00165c48: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00165c4c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00165c50: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x00165c54: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00165c58: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00165c5c: sd $ra, 0x10($sp)
    func_00132b10();  // 132b10                                 // 0x00165c60: jal 0x132b10
    a1 = s1;                                                    // 0x00165c64: move $a1, $s1
    a0 = s0;                                                    // 0x00165c68: move $a0, $s0
    a1 = s1;                                                    // 0x00165c6c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165c70: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00165c74: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00165c78: ld $ra, 0x10($sp)
    return func_00177b08();  // Tail call                       // 0x00165c7c: j 0x177b08
    sp = sp + 0x20;                                             // 0x00165c80: addiu $sp, $sp, 0x20
}