void func_001737c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001737c0: addiu $sp, $sp, -0x10
    a1 = 7;                                                     // 0x001737c4: addiu $a1, $zero, 7
    a2 = 6;                                                     // 0x001737c8: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x001737cc: move $a3, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x001737d0: sd $ra, 0($sp)
    func_001778a0();  // 1778a0                                 // 0x001737d4: jal 0x1778a0
    t0 = 0;                                                     // 0x001737d8: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x001737dc: ld $ra, 0($sp)
    return;                                                     // 0x001737e0: jr $ra
    sp = sp + 0x10;                                             // 0x001737e4: addiu $sp, $sp, 0x10
}