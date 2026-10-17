void func_007d5f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d5f60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d5f64: sd $ra, 0($sp)
    func_007d5f20();  // 7d5f20                                 // 0x007d5f68: jal 0x7d5f20
    /* nop */                                                   // 0x007d5f6c: nop 
    func_007d5f40();  // 7d5f40                                 // 0x007d5f70: jal 0x7d5f40
    a0 = v0;                                                    // 0x007d5f74: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x007d5f78: ld $ra, 0($sp)
    v1 = a0 << 1;                                               // 0x007d5f7c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d5f80: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d5f84: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d5f88: addu $v0, $v0, $v1
    return;                                                     // 0x007d5f8c: jr $ra
    sp = sp + 0x10;                                             // 0x007d5f90: addiu $sp, $sp, 0x10
}