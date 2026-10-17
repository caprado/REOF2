void func_007d5fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d5fa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d5fa4: sd $ra, 0($sp)
    func_007d5f20();  // 7d5f20                                 // 0x007d5fa8: jal 0x7d5f20
    /* nop */                                                   // 0x007d5fac: nop 
    func_007d5f60();  // 7d5f60                                 // 0x007d5fb0: jal 0x7d5f60
    a1 = v0;                                                    // 0x007d5fb4: move $a1, $v0
    a0 = lo = (uint64_t)a1 * a1; hi = high32;                   // 0x007d5fb8: mult $a0, $a1, $a1
    ra = *(int64_t*)(sp);                                       // 0x007d5fbc: ld $ra, 0($sp)
    v1 = -4;                                                    // 0x007d5fc0: addiu $v1, $zero, -4
    a0 = a0 + 3;                                                // 0x007d5fc4: addiu $a0, $a0, 3
    v1 = a0 & v1;                                               // 0x007d5fc8: and $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x007d5fcc: addu $v0, $v0, $v1
    return;                                                     // 0x007d5fd0: jr $ra
    sp = sp + 0x10;                                             // 0x007d5fd4: addiu $sp, $sp, 0x10
}