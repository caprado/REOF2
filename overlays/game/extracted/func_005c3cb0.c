void func_005c3cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x005c3cb0: lui $at, 0x75
    a0 = 0x75 << 16;                                            // 0x005c3cb4: lui $a0, 0x75
    v1 = g_00755c28;  // Global at 0x00755c28                   // 0x005c3cb8: lh $v1, 0x5c28($at)
    if (v1 == 0) goto label_0x5c3ce8;                           // 0x005c3cbc: beqz $v1, 0x5c3ce8
    a0 = 0x00755c20;  // a0 + 0x5c20                            // 0x005c3cc0: addiu $a0, $a0, 0x5c20
    v1 = g_00755c28;  // Global at 0x00755c28                   // 0x005c3cc4: lh $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x005c3cc8: addiu $v1, $v1, -1
    g_00755c28 = v1;  // Global at 0x00755c28                   // 0x005c3ccc: sh $v1, 8($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c3cd0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c3cd4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5c3ce8;                            // 0x005c3cd8: bgtz $v1, 0x5c3ce8
    /* nop */                                                   // 0x005c3cdc: nop 
    g_00755c28 = 0;  // Global at 0x00755c28                    // 0x005c3ce0: sh $zero, 8($a0)
    g_00755c30 = 0;  // Global at 0x00755c30                    // 0x005c3ce4: sw $zero, 0x10($a0)
label_0x5c3ce8:
    return;                                                     // 0x005c3ce8: jr $ra
}