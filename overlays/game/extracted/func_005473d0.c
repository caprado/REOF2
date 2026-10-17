void func_005473d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024af94;  // Global at 0x0024af94 (gp-0x615c)       // 0x005473d0: lw $a2, -0x615c($gp)
    v1 = 2;                                                     // 0x005473d4: addiu $v1, $zero, 2
    goto label_0x5473f8;                                        // 0x005473d8: b 0x5473f8
    a1 = 2 << 16;                                               // 0x005473dc: lui $a1, 2
label_0x5473e0:
    a0 = *(int32_t*)((a2) + 0x200);                             // 0x005473e0: lw $a0, 0x200($a2)
    a0 = a0 & a1;                                               // 0x005473e4: and $a0, $a0, $a1
    if (a0 == 0) goto label_0x5473f4;                           // 0x005473e8: beqz $a0, 0x5473f4
    /* nop */                                                   // 0x005473ec: nop 
    *(uint8_t*)((a2) + 8) = v1;                                 // 0x005473f0: sb $v1, 8($a2)
label_0x5473f4:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x005473f4: lw $a2, 0x1c($a2)
label_0x5473f8:
    if (a2 != 0) goto label_0x5473e0;                           // 0x005473f8: bnez $a2, 0x5473e0
    /* nop */                                                   // 0x005473fc: nop 
    return;                                                     // 0x00547400: jr $ra
}