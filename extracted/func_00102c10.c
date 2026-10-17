void func_00102c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 << 1;                                               // 0x00102c10: sll $a1, $a1, 1
    a2 = a2 << 2;                                               // 0x00102c14: sll $a2, $a2, 2
    v0 = a0 | a1;                                               // 0x00102c18: or $v0, $a0, $a1
    v1 = 0x1000 << 16;                                          // 0x00102c1c: lui $v1, 0x1000
    v0 = v0 | a2;                                               // 0x00102c20: or $v0, $v0, $a2
    v1 = 0x10003c20;  // v1 | 0x3c20                            // 0x00102c24: ori $v1, $v1, 0x3c20
    return;                                                     // 0x00102c28: jr $ra
    g_10003c20 = v0;  // Global at 0x10003c20                   // 0x00102c2c: sw $v0, 0($v1)
}