void func_005b4f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4f10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b4f14: sd $ra, 0($sp)
    func_005b60a0();  // 5b60a0                                 // 0x005b4f18: jal 0x5b60a0
    /* nop */                                                   // 0x005b4f1c: nop 
    v1 = 2;                                                     // 0x005b4f20: addiu $v1, $zero, 2
    g_0024aef8 = v1;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b4f24: sb $v1, -0x61f8($gp)
    ra = *(int64_t*)(sp);                                       // 0x005b4f28: ld $ra, 0($sp)
    return;                                                     // 0x005b4f2c: jr $ra
    sp = sp + 0x10;                                             // 0x005b4f30: addiu $sp, $sp, 0x10
}