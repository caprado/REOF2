void func_005705e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005705e0: lw $a1, -0x5d94($gp)
    v1 = *(uint8_t*)((a1) + 0x34);                              // 0x005705e4: lbu $v1, 0x34($a1)
    if (v1 == 0) goto label_0x5705fc;                           // 0x005705e8: beqz $v1, 0x5705fc
    v1 = 0xff00 << 16;                                          // 0x005705ec: lui $v1, 0xff00
    v1 = 0xff00 << 16;                                          // 0x005705f0: lui $v1, 0xff00
    goto label_0x570604;                                        // 0x005705f4: b 0x570604
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x005705f8: sw $v1, 0x14($a1)
label_0x5705fc:
    v1 = a0 | v1;                                               // 0x005705fc: or $v1, $a0, $v1
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x00570600: sw $v1, 0x14($a1)
label_0x570604:
    return;                                                     // 0x00570604: jr $ra
}