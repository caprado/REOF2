void func_0058d570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d570: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d574: sd $ra, 0($sp)
    func_001bbd70();  // 1bbd70                                 // 0x0058d578: jal 0x1bbd70
    /* nop */                                                   // 0x0058d57c: nop 
    g_0024b39c = v0;  // Global at 0x0024b39c (gp-0x5d54)       // 0x0058d580: sw $v0, -0x5d54($gp)
    ra = *(int64_t*)(sp);                                       // 0x0058d584: ld $ra, 0($sp)
    v0 = g_0024b39c;  // Global at 0x0024b39c (gp-0x5d54)       // 0x0058d588: lb $v0, -0x5d54($gp)
    return;                                                     // 0x0058d58c: jr $ra
    sp = sp + 0x10;                                             // 0x0058d590: addiu $sp, $sp, 0x10
}