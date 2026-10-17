void func_006c43d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c43d0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006c43d4: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c43d8: sd $s0, 0($sp)
    a2 = 0x110;                                                 // 0x006c43dc: addiu $a2, $zero, 0x110
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c43e0: sd $ra, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x006c43e4: jal 0x107c70
    s0 = a0;                                                    // 0x006c43e8: move $s0, $a0
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006c43ec: sw $zero, 0x108($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006c43f0: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c43f4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c43f8: ld $s0, 0($sp)
    return;                                                     // 0x006c43fc: jr $ra
    sp = sp + 0x20;                                             // 0x006c4400: addiu $sp, $sp, 0x20
}