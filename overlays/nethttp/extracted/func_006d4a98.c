void func_006d4a98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4a98: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d4a9c: sd $ra, 0($sp)
    func_006d80d0();  // 6d80d0                                 // 0x006d4aa0: jal 0x6d80d0
    /* nop */                                                   // 0x006d4aa4: nop 
    func_006d4980();  // 6d4980                                 // 0x006d4aa8: jal 0x6d4980
    a0 = v0;                                                    // 0x006d4aac: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4ab0: ld $ra, 0($sp)
    return;                                                     // 0x006d4ab4: jr $ra
    sp = sp + 0x10;                                             // 0x006d4ab8: addiu $sp, $sp, 0x10
}