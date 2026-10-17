void func_00164398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00164398: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016439c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001643a0: sd $ra, 8($sp)
    func_001303a0();  // 1303a0                                 // 0x001643a4: jal 0x1303a0
    s0 = a0;                                                    // 0x001643a8: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001643ac: ld $ra, 8($sp)
    a0 = s0;                                                    // 0x001643b0: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001643b4: ld $s0, 0($sp)
    return func_001301e0();  // Tail call                       // 0x001643b8: j 0x1301e0
    sp = sp + 0x10;                                             // 0x001643bc: addiu $sp, $sp, 0x10
}