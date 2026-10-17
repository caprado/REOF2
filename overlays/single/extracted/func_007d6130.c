void func_007d6130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6130: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6134: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d6138: jal 0x7d60c0
    /* nop */                                                   // 0x007d613c: nop 
    if (v0 != 0) goto label_0x7d6150;                           // 0x007d6140: bnez $v0, 0x7d6150
    /* nop */                                                   // 0x007d6144: nop 
    goto label_0x7d6154;                                        // 0x007d6148: b 0x7d6154
    v0 = 0;                                                     // 0x007d614c: move $v0, $zero
label_0x7d6150:
    v0 = v0 + 0xc;                                              // 0x007d6150: addiu $v0, $v0, 0xc
label_0x7d6154:
    ra = *(int64_t*)(sp);                                       // 0x007d6154: ld $ra, 0($sp)
    return;                                                     // 0x007d6158: jr $ra
    sp = sp + 0x10;                                             // 0x007d615c: addiu $sp, $sp, 0x10
}