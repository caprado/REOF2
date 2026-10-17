void func_001666a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001666a0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x001666a4: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x001666a8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001666ac: sd $ra, 8($sp)
    func_001666e0();  // 1666e0                                 // 0x001666b0: jal 0x1666e0
    s0 = a0;                                                    // 0x001666b4: move $s0, $a0
    a0 = s0;                                                    // 0x001666b8: move $a0, $s0
    func_001666e0();  // 1666e0                                 // 0x001666bc: jal 0x1666e0
    a1 = 1;                                                     // 0x001666c0: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x001666c4: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001666c8: ld $ra, 8($sp)
    a1 = 2;                                                     // 0x001666cc: addiu $a1, $zero, 2
    s0 = *(int64_t*)(sp);                                       // 0x001666d0: ld $s0, 0($sp)
    return func_001666e0();  // Tail call                       // 0x001666d4: j 0x1666e0
    sp = sp + 0x10;                                             // 0x001666d8: addiu $sp, $sp, 0x10
}