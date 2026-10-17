void func_00131be8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00131be8: addiu $v0, $zero, 1
    if (a0 != v0) { v0 = 2; goto label_0x131c00; }              // 0x00131bec: bnel $a0, $v0, 0x131c00
    /* (delay slot executed only when the branch above is taken) */  // 0x00131bf0: addiu $v0, $zero, 2
    v1 = 0x20 << 16;                                            // 0x00131bf4: lui $v1, 0x20
    goto label_0x131c10;                                        // 0x00131bf8: b 0x131c10
    v0 = 0x176a;                                                // 0x00131bfc: addiu $v0, $zero, 0x176a
label_0x131c00:
    if (a0 != v0) { v0 = 0x20 << 16; goto label_0x131c18; }     // 0x00131c00: bnel $a0, $v0, 0x131c18
    /* (delay slot executed only when the branch above is taken) */  // 0x00131c04: lui $v0, 0x20
    v1 = 0x20 << 16;                                            // 0x00131c08: lui $v1, 0x20
    v0 = 0x1388;                                                // 0x00131c0c: addiu $v0, $zero, 0x1388
label_0x131c10:
    g_00201d88 = v0;  // Global at 0x00201d88                   // 0x00131c10: sw $v0, 0x1d88($v1)
    v0 = 0x20 << 16;                                            // 0x00131c14: lui $v0, 0x20
label_0x131c18:
    return;                                                     // 0x00131c18: jr $ra
    g_00201d50 = a0;  // Global at 0x00201d50                   // 0x00131c1c: sw $a0, 0x1d50($v0)
}