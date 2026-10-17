void func_001611a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001611a8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001611ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001611b0: sd $ra, 8($sp)
    func_00160850();  // 160850                                 // 0x001611b4: jal 0x160850
    s0 = a1;                                                    // 0x001611b8: move $s0, $a1
    ra = *(int64_t*)((sp) + 8);                                 // 0x001611bc: ld $ra, 8($sp)
    a1 = s0;                                                    // 0x001611c0: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001611c4: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x001611c8: move $a0, $v0
    return func_0017cf08();  // Tail call                       // 0x001611cc: j 0x17cf08
    sp = sp + 0x10;                                             // 0x001611d0: addiu $sp, $sp, 0x10
}