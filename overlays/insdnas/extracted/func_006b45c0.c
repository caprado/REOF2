void func_006b45c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b45c0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x006b45c4: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b45c8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b45cc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b45d0: sd $ra, 8($sp)
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x006b45d4: lw $a2, 0x34($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b45d8: jal 0x6c8d20
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b45dc: lw $a0, 0x30($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006b45e0: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b45e4: lw $a0, 0x30($s0)
    a0 = s0;                                                    // 0x006b45e8: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b45ec: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b45f0: ld $s0, 0($sp)
    return func_006b38b0();  // Tail call                       // 0x006b45f4: j 0x6b38b0
    sp = sp + 0x10;                                             // 0x006b45f8: addiu $sp, $sp, 0x10
}