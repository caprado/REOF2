void func_006eb1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006eb1c0: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006eb1c4: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006eb1c8: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x006eb1cc: move $a2, $zero
    func_006eb280();  // 6eb280                                 // 0x006eb1d0: jal 0x6eb280
    a3 = 0;                                                     // 0x006eb1d4: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x006eb1d8: ld $ra, 0($sp)
    return;                                                     // 0x006eb1dc: jr $ra
    sp = sp + 0x10;                                             // 0x006eb1e0: addiu $sp, $sp, 0x10
}