void func_005994a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005994a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005994a4: sd $ra, 0($sp)
    v1 = g_0024b404;  // Global at 0x0024b404 (gp-0x5cec)       // 0x005994a8: lbu $v1, -0x5cec($gp)
    if (v1 == 0) goto label_0x5994bc;                           // 0x005994ac: beqz $v1, 0x5994bc
    /* nop */                                                   // 0x005994b0: nop 
    func_00599a60();  // 599a60                                 // 0x005994b4: jal 0x599a60
    /* nop */                                                   // 0x005994b8: nop 
label_0x5994bc:
    ra = *(int64_t*)(sp);                                       // 0x005994bc: ld $ra, 0($sp)
    return;                                                     // 0x005994c0: jr $ra
    sp = sp + 0x10;                                             // 0x005994c4: addiu $sp, $sp, 0x10
}