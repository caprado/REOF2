void func_0070b550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b550: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070b554: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070b558: sd $ra, 8($sp)
    func_0070b7a0();  // 70b7a0                                 // 0x0070b55c: jal 0x70b7a0
    s0 = a0;                                                    // 0x0070b560: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070b564: ld $ra, 8($sp)
    a0 = s0 + 0xc;                                              // 0x0070b568: addiu $a0, $s0, 0xc
    s0 = *(int64_t*)(sp);                                       // 0x0070b56c: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x0070b570: move $a1, $zero
    a2 = 8;                                                     // 0x0070b574: addiu $a2, $zero, 8
    return func_00714288();  // Tail call                       // 0x0070b578: j 0x714288
    sp = sp + 0x10;                                             // 0x0070b57c: addiu $sp, $sp, 0x10
}