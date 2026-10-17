void func_006c9b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c9b50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006c9b54: sd $ra, 0($sp)
    func_006c9b40();  // 6c9b40                                 // 0x006c9b58: jal 0x6c9b40
    /* nop */                                                   // 0x006c9b5c: nop 
    func_006c2888();  // 6c2888                                 // 0x006c9b60: jal 0x6c2888
    a0 = v0;                                                    // 0x006c9b64: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006c9b68: ld $ra, 0($sp)
    return;                                                     // 0x006c9b6c: jr $ra
    sp = sp + 0x10;                                             // 0x006c9b70: addiu $sp, $sp, 0x10
}