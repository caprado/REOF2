void func_006d6080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6080: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006d6084: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006d6088: sd $s0, 0($sp)
    a2 = 0x40;                                                  // 0x006d608c: addiu $a2, $zero, 0x40
    s0 = a0;                                                    // 0x006d6090: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6094: sd $ra, 0x10($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006d6098: sw $zero, 0($s0)
    func_00107c70();  // 107c70                                 // 0x006d609c: jal 0x107c70
    a0 = s0 + 0x54;                                             // 0x006d60a0: addiu $a0, $s0, 0x54
    a0 = s0 + 0x14;                                             // 0x006d60a4: addiu $a0, $s0, 0x14
    a1 = 0;                                                     // 0x006d60a8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d60ac: jal 0x107c70
    a2 = 0x40;                                                  // 0x006d60b0: addiu $a2, $zero, 0x40
    a0 = s0 + 4;                                                // 0x006d60b4: addiu $a0, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d60b8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d60bc: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006d60c0: move $a1, $zero
    a2 = 0x10;                                                  // 0x006d60c4: addiu $a2, $zero, 0x10
    return func_00107c70();  // Tail call                       // 0x006d60c8: j 0x107c70
    sp = sp + 0x20;                                             // 0x006d60cc: addiu $sp, $sp, 0x20
}