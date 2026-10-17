void func_005837c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005837c0: lw $a2, -0x5d74($gp)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x005837c4: lb $v1, 0x186($a2)
    if (v1 != 0) goto label_0x5837f0;                           // 0x005837c8: bnez $v1, 0x5837f0
    /* nop */                                                   // 0x005837cc: nop 
    a1 = *(uint16_t*)((a0) + 0xa);                              // 0x005837d0: lhu $a1, 0xa($a0)
    v1 = *(uint16_t*)((a2) + 0x184);                            // 0x005837d4: lhu $v1, 0x184($a2)
    a0 = *(uint16_t*)((a0) + 6);                                // 0x005837d8: lhu $a0, 6($a0)
    a0 = a1 + a0;                                               // 0x005837dc: addu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x005837e0: slt $at, $v1, $a0
    if (at == 0) goto label_0x5837f0;                           // 0x005837e4: beqz $at, 0x5837f0
    a3 = a2 + 0x184;                                            // 0x005837e8: addiu $a3, $a2, 0x184
    *(uint16_t*)(a3) = a0;                                      // 0x005837ec: sh $a0, 0($a3)
label_0x5837f0:
    return;                                                     // 0x005837f0: jr $ra
}