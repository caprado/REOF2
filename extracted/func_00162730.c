void func_00162730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00162730: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00162734: sd $ra, 0($sp)
    func_0013cd60();  // 13cd60                                 // 0x00162738: jal 0x13cd60
    /* nop */                                                   // 0x0016273c: nop 
    v0 = v0 ^ 3;                                                // 0x00162740: xori $v0, $v0, 3
    ra = *(int64_t*)(sp);                                       // 0x00162744: ld $ra, 0($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00162748: sltiu $v0, $v0, 1
    return;                                                     // 0x0016274c: jr $ra
    sp = sp + 0x10;                                             // 0x00162750: addiu $sp, $sp, 0x10
}