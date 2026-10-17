void func_006d84a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d84a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d84a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d84a8: sd $ra, 0x10($sp)
    func_006d8970();  // 6d8970                                 // 0x006d84ac: jal 0x6d8970
    s0 = a0;                                                    // 0x006d84b0: move $s0, $a0
    a0 = s0;                                                    // 0x006d84b4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d84b8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d84bc: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x006d84c0: move $a1, $v0
    return func_006d8770();  // Tail call                       // 0x006d84c4: j 0x6d8770
    sp = sp + 0x20;                                             // 0x006d84c8: addiu $sp, $sp, 0x20
}