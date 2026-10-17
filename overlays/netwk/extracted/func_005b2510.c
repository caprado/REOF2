void func_005b2510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x005b2510: andi $a1, $a1, 0xff
    v0 = 0;                                                     // 0x005b2514: move $v0, $zero
    goto label_0x5b2540;                                        // 0x005b2518: b 0x5b2540
    a2 = 0;                                                     // 0x005b251c: move $a2, $zero
label_0x5b2520:
    v1 = v1 + a2;                                               // 0x005b2520: addu $v1, $v1, $a2
    v1 = v1 << 4;                                               // 0x005b2524: sll $v1, $v1, 4
    v1 = a0 + v1;                                               // 0x005b2528: addu $v1, $a0, $v1
    v1 = *(int8_t*)(v1);                                        // 0x005b252c: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x5b254c;                           // 0x005b2530: beqz $v1, 0x5b254c
    /* nop */                                                   // 0x005b2534: nop 
    v0 = v0 + 1;                                                // 0x005b2538: addiu $v0, $v0, 1
    a2 = a2 + 1;                                                // 0x005b253c: addiu $a2, $a2, 1
label_0x5b2540:
    v1 = (a2 < a1) ? 1 : 0;                                     // 0x005b2540: slt $v1, $a2, $a1
    if (v1 != 0) goto label_0x5b2520;                           // 0x005b2544: bnez $v1, 0x5b2520
    v1 = a2 << 1;                                               // 0x005b2548: sll $v1, $a2, 1
label_0x5b254c:
    return;                                                     // 0x005b254c: jr $ra
}