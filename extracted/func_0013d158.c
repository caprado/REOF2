void func_0013d158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013d158: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0013d15c: sd $ra, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013d160: jal 0x13ef18
    /* nop */                                                   // 0x0013d164: nop 
    ra = *(int64_t*)(sp);                                       // 0x0013d168: ld $ra, 0($sp)
    return;                                                     // 0x0013d16c: jr $ra
    sp = sp + 0x10;                                             // 0x0013d170: addiu $sp, $sp, 0x10
}