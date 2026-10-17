void func_006d33e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d33e8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d33ec: sd $ra, 0($sp)
    func_006d3698();  // 6d3698                                 // 0x006d33f0: jal 0x6d3698
    /* nop */                                                   // 0x006d33f4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d33f8: ld $ra, 0($sp)
    *(uint32_t*)((v0) + 0x188) = 0;                             // 0x006d33fc: sw $zero, 0x188($v0)
    *(uint32_t*)((v0) + 0x18c) = 0;                             // 0x006d3400: sw $zero, 0x18c($v0)
    return;                                                     // 0x006d3404: jr $ra
    sp = sp + 0x10;                                             // 0x006d3408: addiu $sp, $sp, 0x10
}