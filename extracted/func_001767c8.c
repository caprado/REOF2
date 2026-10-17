void func_001767c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001767c8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001767cc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001767d0: move $s1, $a0
    a0 = 0x7530;                                                // 0x001767d4: addiu $a0, $zero, 0x7530
    *(uint64_t*)(sp) = s0;                                      // 0x001767d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001767dc: sd $ra, 0x10($sp)
    func_00176720();  // 176720                                 // 0x001767e0: jal 0x176720
    s0 = a3;                                                    // 0x001767e4: move $s0, $a3
    *(uint32_t*)(s0) = s1;                                      // 0x001767e8: sw $s1, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001767ec: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001767f0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001767f4: ld $s1, 8($sp)
    return;                                                     // 0x001767f8: jr $ra
    sp = sp + 0x20;                                             // 0x001767fc: addiu $sp, $sp, 0x20
}