void func_00163318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163318: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0016331c: sd $ra, 0($sp)
    func_001413c0();  // 1413c0                                 // 0x00163320: jal 0x1413c0
    /* nop */                                                   // 0x00163324: nop 
    ra = *(int64_t*)(sp);                                       // 0x00163328: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x0016332c: addiu $v0, $zero, 1
    return;                                                     // 0x00163330: jr $ra
    sp = sp + 0x10;                                             // 0x00163334: addiu $sp, $sp, 0x10
}