void func_006d1718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1718: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006d171c: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006d1720: sd $ra, 0($sp)
    a2 = a1;                                                    // 0x006d1724: move $a2, $a1
    t1 = a3;                                                    // 0x006d1728: move $t1, $a3
    a1 = 0x12;                                                  // 0x006d172c: addiu $a1, $zero, 0x12
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d1730: lw $a0, 4($a0)
    a3 = 2;                                                     // 0x006d1734: addiu $a3, $zero, 2
    func_006df540();  // 6df540                                 // 0x006d1738: jal 0x6df540
    t2 = 0x12;                                                  // 0x006d173c: addiu $t2, $zero, 0x12
    ra = *(int64_t*)(sp);                                       // 0x006d1740: ld $ra, 0($sp)
    return;                                                     // 0x006d1744: jr $ra
    sp = sp + 0x10;                                             // 0x006d1748: addiu $sp, $sp, 0x10
}