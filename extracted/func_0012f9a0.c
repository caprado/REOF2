void func_0012f9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0012f9a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0012f9a4: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0012f9a8: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012f9ac: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0012f9b0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012f9b4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0012f9b8: sd $ra, 0x18($sp)
    func_0012f7c8();  // 12f7c8                                 // 0x0012f9bc: jal 0x12f7c8
    s2 = a3;                                                    // 0x0012f9c0: move $s2, $a3
    a0 = s1;                                                    // 0x0012f9c4: move $a0, $s1
    func_0012f7b8();  // 12f7b8                                 // 0x0012f9c8: jal 0x12f7b8
    a1 = s0;                                                    // 0x0012f9cc: move $a1, $s0
    a0 = s1;                                                    // 0x0012f9d0: move $a0, $s1
    func_0012f848();  // 12f848                                 // 0x0012f9d4: jal 0x12f848
    a1 = s2;                                                    // 0x0012f9d8: move $a1, $s2
    a0 = s1;                                                    // 0x0012f9dc: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0012f9e0: ld $s0, 0($sp)
    a1 = 0x11c;                                                 // 0x0012f9e4: addiu $a1, $zero, 0x11c
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012f9e8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012f9ec: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0012f9f0: ld $ra, 0x18($sp)
    return func_0012f7c0();  // Tail call                       // 0x0012f9f4: j 0x12f7c0
    sp = sp + 0x20;                                             // 0x0012f9f8: addiu $sp, $sp, 0x20
}