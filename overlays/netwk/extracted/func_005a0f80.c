void func_005a0f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a0f80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a0f84: sd $ra, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0f88: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x005a0f8c: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5a0fa8;                           // 0x005a0f90: bnez $v0, 0x5a0fa8
    a0 = 5;                                                     // 0x005a0f94: addiu $a0, $zero, 5
    func_00553dc0();  // 553dc0                                 // 0x005a0f98: jal 0x553dc0
    a0 = 0;                                                     // 0x005a0f9c: move $a0, $zero
    goto label_0x5a0fb4;                                        // 0x005a0fa0: b 0x5a0fb4
    ra = *(int64_t*)(sp);                                       // 0x005a0fa4: ld $ra, 0($sp)
label_0x5a0fa8:
    func_001b8010();  // 1b8010                                 // 0x005a0fa8: jal 0x1b8010
    /* nop */                                                   // 0x005a0fac: nop 
    ra = *(int64_t*)(sp);                                       // 0x005a0fb0: ld $ra, 0($sp)
label_0x5a0fb4:
    return;                                                     // 0x005a0fb4: jr $ra
    sp = sp + 0x10;                                             // 0x005a0fb8: addiu $sp, $sp, 0x10
}