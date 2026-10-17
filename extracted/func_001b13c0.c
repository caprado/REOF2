void func_001b13c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001b13c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b13c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b13c8: sq $s0, 0($sp)
    func_001b12b0();  // 1b12b0                                 // 0x001b13cc: jal 0x1b12b0
    s0 = a0;                                                    // 0x001b13d0: move $s0, $a0
    v1 = 1;                                                     // 0x001b13d4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1b13ec;                          // 0x001b13d8: beq $v0, $v1, 0x1b13ec
    a0 = s0;                                                    // 0x001b13dc: move $a0, $s0
    func_001b17c0();  // 1b17c0                                 // 0x001b13e0: jal 0x1b17c0
    a0 = s0;                                                    // 0x001b13e4: move $a0, $s0
    a0 = s0;                                                    // 0x001b13e8: move $a0, $s0
label_0x1b13ec:
    func_001b1700();  // 1b1700                                 // 0x001b13ec: jal 0x1b1700
    /* nop */                                                   // 0x001b13f0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b13f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b13f8: lq $s0, 0($sp)
    return;                                                     // 0x001b13fc: jr $ra
    sp = sp + 0x20;                                             // 0x001b1400: addiu $sp, $sp, 0x20
}