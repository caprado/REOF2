void func_005941e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005941e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005941e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005941e8: sq $s0, 0($sp)
    func_005556b0();  // 5556b0                                 // 0x005941ec: jal 0x5556b0
    s0 = a0;                                                    // 0x005941f0: move $s0, $a0
    func_0059fd60();  // 59fd60                                 // 0x005941f4: jal 0x59fd60
    /* nop */                                                   // 0x005941f8: nop 
    func_005c97b0();  // 5c97b0                                 // 0x005941fc: jal 0x5c97b0
    a0 = s0;                                                    // 0x00594200: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00594204: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594208: lq $s0, 0($sp)
    return;                                                     // 0x0059420c: jr $ra
    sp = sp + 0x20;                                             // 0x00594210: addiu $sp, $sp, 0x20
}