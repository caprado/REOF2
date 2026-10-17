void func_006d8c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d8c58: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d8c5c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d8c60: sd $ra, 0x10($sp)
    func_006d9108();  // 6d9108                                 // 0x006d8c64: jal 0x6d9108
    s0 = a0;                                                    // 0x006d8c68: move $s0, $a0
    a0 = s0;                                                    // 0x006d8c6c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d8c70: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8c74: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x006d8c78: move $a1, $v0
    return func_006d8ef8();  // Tail call                       // 0x006d8c7c: j 0x6d8ef8
    sp = sp + 0x20;                                             // 0x006d8c80: addiu $sp, $sp, 0x20
}