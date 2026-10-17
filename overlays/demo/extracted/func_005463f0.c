void func_005463f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005463f0: lw $v0, -0x607c($gp)
    if (v0 != 0) goto label_0x546404;                           // 0x005463f4: bnez $v0, 0x546404
    /* nop */                                                   // 0x005463f8: nop 
    goto label_0x546410;                                        // 0x005463fc: b 0x546410
    v0 = 0;                                                     // 0x00546400: move $v0, $zero
label_0x546404:
    v0 = *(uint16_t*)((v0) + 0x34);                             // 0x00546404: lhu $v0, 0x34($v0)
    v0 = v0 & 0x10;                                             // 0x00546408: andi $v0, $v0, 0x10
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0054640c: sltu $v0, $zero, $v0
label_0x546410:
    return;                                                     // 0x00546410: jr $ra
}