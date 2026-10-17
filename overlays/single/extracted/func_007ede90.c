void func_007ede90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ede90: addiu $sp, $sp, -0x20
    a3 = -1;                                                    // 0x007ede94: addiu $a3, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x007ede98: sd $ra, 0($sp)
    a2 = sp + 0x1c;                                             // 0x007ede9c: addiu $a2, $sp, 0x1c
    *(uint8_t*)((sp) + 0x1c) = a1;                              // 0x007edea0: sb $a1, 0x1c($sp)
    *(uint8_t*)((sp) + 0x1d) = 0;                               // 0x007edea4: sb $zero, 0x1d($sp)
    *(uint8_t*)((sp) + 0x1e) = 0;                               // 0x007edea8: sb $zero, 0x1e($sp)
    *(uint8_t*)((sp) + 0x1f) = 0;                               // 0x007edeac: sb $zero, 0x1f($sp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x007edeb0: lbu $a1, 3($a0)
    func_00660a90();  // 660a90                                 // 0x007edeb4: jal 0x660a90
    a0 = 0;                                                     // 0x007edeb8: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x007edebc: ld $ra, 0($sp)
    return;                                                     // 0x007edec0: jr $ra
    sp = sp + 0x20;                                             // 0x007edec4: addiu $sp, $sp, 0x20
}