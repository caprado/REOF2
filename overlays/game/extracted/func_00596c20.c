void func_00596c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 1);                                  // 0x00596c20: lb $v1, 1($a0)
    if (v1 != 0) goto label_0x596c34;                           // 0x00596c24: bnez $v1, 0x596c34
    /* nop */                                                   // 0x00596c28: nop 
    goto label_0x596c38;                                        // 0x00596c2c: b 0x596c38
    g_0024af00 = a0;  // Global at 0x0024af00 (gp-0x61f0)       // 0x00596c30: sw $a0, -0x61f0($gp)
label_0x596c34:
    g_0024af04 = a0;  // Global at 0x0024af04 (gp-0x61ec)       // 0x00596c34: sw $a0, -0x61ec($gp)
label_0x596c38:
    return;                                                     // 0x00596c38: jr $ra
}