void func_006bff88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bff88: addiu $sp, $sp, -0x10
    a2 = 4;                                                     // 0x006bff8c: addiu $a2, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x006bff90: sd $ra, 0($sp)
    func_006bd010();  // 6bd010                                 // 0x006bff94: jal 0x6bd010
    a3 = 0;                                                     // 0x006bff98: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x006bff9c: ld $ra, 0($sp)
    return;                                                     // 0x006bffa0: jr $ra
    sp = sp + 0x10;                                             // 0x006bffa4: addiu $sp, $sp, 0x10
}