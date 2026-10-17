void func_005487e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005487e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005487e4: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0x438);                              // 0x005487e8: lb $v1, 0x438($a0)
    if (v1 == 0) goto label_0x5487fc;                           // 0x005487ec: beqz $v1, 0x5487fc
    /* nop */                                                   // 0x005487f0: nop 
    func_00548810();  // 548810                                 // 0x005487f4: jal 0x548810
    /* nop */                                                   // 0x005487f8: nop 
label_0x5487fc:
    ra = *(int64_t*)(sp);                                       // 0x005487fc: ld $ra, 0($sp)
    return;                                                     // 0x00548800: jr $ra
    sp = sp + 0x10;                                             // 0x00548804: addiu $sp, $sp, 0x10
}