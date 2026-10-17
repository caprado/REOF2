void func_00172598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00172598: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0017259c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001725a0: sd $ra, 8($sp)
    func_001725c8();  // 1725c8                                 // 0x001725a4: jal 0x1725c8
    s0 = a0;                                                    // 0x001725a8: move $s0, $a0
    func_00172670();  // 172670                                 // 0x001725ac: jal 0x172670
    a0 = s0;                                                    // 0x001725b0: move $a0, $s0
    a0 = s0;                                                    // 0x001725b4: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001725b8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001725bc: ld $s0, 0($sp)
    return func_001726f8();  // Tail call                       // 0x001725c0: j 0x1726f8
    sp = sp + 0x10;                                             // 0x001725c4: addiu $sp, $sp, 0x10
}