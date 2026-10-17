void func_0015c6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015c6e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0015c6e4: sd $ra, 0($sp)
    func_00173668();  // 173668                                 // 0x0015c6e8: jal 0x173668
    /* nop */                                                   // 0x0015c6ec: nop 
    if (v0 == 0) goto label_0x15c718;                           // 0x0015c6f0: beqz $v0, 0x15c718
    a0 = -0x132;                                                // 0x0015c6f4: addiu $a0, $zero, -0x132
    func_0015e7b0();  // 15e7b0                                 // 0x0015c6f8: jal 0x15e7b0
    /* nop */                                                   // 0x0015c6fc: nop 
    a0 = 0x22 << 16;                                            // 0x0015c700: lui $a0, 0x22
    ra = *(int64_t*)(sp);                                       // 0x0015c704: ld $ra, 0($sp)
    a0 = 0x00227140;  // a0 + 0x7140                            // 0x0015c708: addiu $a0, $a0, 0x7140
    return func_00163410();  // Tail call                       // 0x0015c70c: j 0x163410
    sp = sp + 0x10;                                             // 0x0015c710: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015c714: nop 
label_0x15c718:
    ra = *(int64_t*)(sp);                                       // 0x0015c718: ld $ra, 0($sp)
    return;                                                     // 0x0015c71c: jr $ra
    sp = sp + 0x10;                                             // 0x0015c720: addiu $sp, $sp, 0x10
}