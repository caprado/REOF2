void func_005816c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005816c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005816c4: sd $ra, 0($sp)
    func_00585320();  // 585320                                 // 0x005816c8: jal 0x585320
    /* nop */                                                   // 0x005816cc: nop 
    ra = *(int64_t*)(sp);                                       // 0x005816d0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005816d4: move $v0, $zero
    return;                                                     // 0x005816d8: jr $ra
    sp = sp + 0x10;                                             // 0x005816dc: addiu $sp, $sp, 0x10
}