void func_006cdfb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cdfb8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006cdfbc: sd $ra, 0($sp)
    func_006e0778();  // 6e0778                                 // 0x006cdfc0: jal 0x6e0778
    /* nop */                                                   // 0x006cdfc4: nop 
    func_006e0670();  // 6e0670                                 // 0x006cdfc8: jal 0x6e0670
    a0 = v0;                                                    // 0x006cdfcc: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006cdfd0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006cdfd4: move $v0, $zero
    return;                                                     // 0x006cdfd8: jr $ra
    sp = sp + 0x10;                                             // 0x006cdfdc: addiu $sp, $sp, 0x10
}