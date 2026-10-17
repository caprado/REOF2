void func_001f1278() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x001f1278: slt $a0, $a1, $a0
    if (a0 == 0) goto label_0x1f128c;                           // 0x001f127c: beqz $a0, 0x1f128c
    v0 = 1 << 16;                                               // 0x001f1280: lui $v0, 1
    return;                                                     // 0x001f1284: jr $ra
    v0 = a1 | v0;                                               // 0x001f1288: or $v0, $a1, $v0
label_0x1f128c:
    return;                                                     // 0x001f128c: jr $ra
    v0 = a1;                                                    // 0x001f1290: move $v0, $a1
}