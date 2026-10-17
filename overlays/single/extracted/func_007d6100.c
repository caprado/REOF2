void func_007d6100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6100: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6104: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d6108: jal 0x7d60c0
    /* nop */                                                   // 0x007d610c: nop 
    if (v0 != 0) goto label_0x7d6120;                           // 0x007d6110: bnez $v0, 0x7d6120
    /* nop */                                                   // 0x007d6114: nop 
    goto label_0x7d6124;                                        // 0x007d6118: b 0x7d6124
    v0 = 0;                                                     // 0x007d611c: move $v0, $zero
label_0x7d6120:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x007d6120: lw $v0, 8($v0)
label_0x7d6124:
    ra = *(int64_t*)(sp);                                       // 0x007d6124: ld $ra, 0($sp)
    return;                                                     // 0x007d6128: jr $ra
    sp = sp + 0x10;                                             // 0x007d612c: addiu $sp, $sp, 0x10
}