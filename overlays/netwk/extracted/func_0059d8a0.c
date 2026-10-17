void func_0059d8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059d8a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059d8a4: sd $ra, 0($sp)
    func_0059d790();  // 59d790                                 // 0x0059d8a8: jal 0x59d790
    /* nop */                                                   // 0x0059d8ac: nop 
    if (v0 == 0) goto label_0x59d8c0;                           // 0x0059d8b0: beqz $v0, 0x59d8c0
    /* nop */                                                   // 0x0059d8b4: nop 
    goto label_0x59d8c8;                                        // 0x0059d8b8: b 0x59d8c8
    ra = *(int64_t*)(sp);                                       // 0x0059d8bc: ld $ra, 0($sp)
label_0x59d8c0:
    v0 = 0;                                                     // 0x0059d8c0: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0059d8c4: ld $ra, 0($sp)
label_0x59d8c8:
    return;                                                     // 0x0059d8c8: jr $ra
    sp = sp + 0x10;                                             // 0x0059d8cc: addiu $sp, $sp, 0x10
}