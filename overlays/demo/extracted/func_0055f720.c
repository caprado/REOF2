void func_0055f720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f720: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055f724: sd $ra, 0($sp)
    func_001adbe0();  // 1adbe0                                 // 0x0055f728: jal 0x1adbe0
    g_0024b08c = 0;  // Global at 0x0024b08c (gp-0x6064)        // 0x0055f72c: sw $zero, -0x6064($gp)
    func_001b45a0();  // 1b45a0                                 // 0x0055f730: jal 0x1b45a0
    a0 = 6;                                                     // 0x0055f734: addiu $a0, $zero, 6
    ra = *(int64_t*)(sp);                                       // 0x0055f738: ld $ra, 0($sp)
    return;                                                     // 0x0055f73c: jr $ra
    sp = sp + 0x10;                                             // 0x0055f740: addiu $sp, $sp, 0x10
}