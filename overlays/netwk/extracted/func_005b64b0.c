void func_005b64b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b64b0: lui $at, 0x63
    v0 = g_0062e28c;  // Global at 0x0062e28c                   // 0x005b64b4: lb $v0, -0x1d74($at)
    if (v0 == 0) goto label_0x5b64cc;                           // 0x005b64b8: beqz $v0, 0x5b64cc
    at = 0x63 << 16;                                            // 0x005b64bc: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x005b64c0: lui $at, 0x63
    goto label_0x5b64d0;                                        // 0x005b64c4: b 0x5b64d0
    v0 = g_0062e28d;  // Global at 0x0062e28d                   // 0x005b64c8: lb $v0, -0x1d73($at)
label_0x5b64cc:
    v0 = g_0062e28e;  // Global at 0x0062e28e                   // 0x005b64cc: lb $v0, -0x1d72($at)
label_0x5b64d0:
    return;                                                     // 0x005b64d0: jr $ra
}