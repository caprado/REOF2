void func_0059d840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059d840: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059d844: sd $ra, 0($sp)
    func_0059d790();  // 59d790                                 // 0x0059d848: jal 0x59d790
    /* nop */                                                   // 0x0059d84c: nop 
    if (v0 == 0) goto label_0x59d860;                           // 0x0059d850: beqz $v0, 0x59d860
    /* nop */                                                   // 0x0059d854: nop 
    goto label_0x59d868;                                        // 0x0059d858: b 0x59d868
    ra = *(int64_t*)(sp);                                       // 0x0059d85c: ld $ra, 0($sp)
label_0x59d860:
    v0 = 0;                                                     // 0x0059d860: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0059d864: ld $ra, 0($sp)
label_0x59d868:
    return;                                                     // 0x0059d868: jr $ra
    sp = sp + 0x10;                                             // 0x0059d86c: addiu $sp, $sp, 0x10
}