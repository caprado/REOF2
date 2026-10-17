void func_006bca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bca20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bca24: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bca28: sd $ra, 8($sp)
    func_006bcc70();  // 6bcc70                                 // 0x006bca2c: jal 0x6bcc70
    s0 = a0;                                                    // 0x006bca30: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bca34: ld $ra, 8($sp)
    a0 = s0 + 0xc;                                              // 0x006bca38: addiu $a0, $s0, 0xc
    s0 = *(int64_t*)(sp);                                       // 0x006bca3c: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006bca40: move $a1, $zero
    a2 = 8;                                                     // 0x006bca44: addiu $a2, $zero, 8
    return func_006c8d20();  // Tail call                       // 0x006bca48: j 0x6c8d20
    sp = sp + 0x10;                                             // 0x006bca4c: addiu $sp, $sp, 0x10
}