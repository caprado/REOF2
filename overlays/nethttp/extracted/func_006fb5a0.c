void func_006fb5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb5a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb5a4: sd $ra, 0($sp)
    func_006fb360();  // 6fb360                                 // 0x006fb5a8: jal 0x6fb360
    /* nop */                                                   // 0x006fb5ac: nop 
    func_006da130();  // 6da130                                 // 0x006fb5b0: jal 0x6da130
    a0 = v0;                                                    // 0x006fb5b4: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006fb5b8: ld $ra, 0($sp)
    return;                                                     // 0x006fb5bc: jr $ra
    sp = sp + 0x10;                                             // 0x006fb5c0: addiu $sp, $sp, 0x10
}