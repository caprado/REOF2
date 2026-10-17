void func_0016bfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016bfd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0016bfd4: sd $ra, 0($sp)
    func_0015b138();  // 15b138                                 // 0x0016bfd8: jal 0x15b138
    /* nop */                                                   // 0x0016bfdc: nop 
    ra = *(int64_t*)(sp);                                       // 0x0016bfe0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0016bfe4: move $v0, $zero
    return;                                                     // 0x0016bfe8: jr $ra
    sp = sp + 0x10;                                             // 0x0016bfec: addiu $sp, $sp, 0x10
}