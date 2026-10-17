void func_005983e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x59840c;                                        // 0x005983e0: b 0x59840c
    v0 = *(uint8_t*)(a0);                                       // 0x005983e4: lbu $v0, 0($a0)
label_0x5983e8:
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x005983e8: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x5983fc;                           // 0x005983ec: bnez $v0, 0x5983fc
    at = (v1 < 0x3a) ? 1 : 0;                                   // 0x005983f0: slti $at, $v1, 0x3a
    if (at != 0) goto label_0x598404;                           // 0x005983f4: bnez $at, 0x598404
    /* nop */                                                   // 0x005983f8: nop 
label_0x5983fc:
    goto label_0x598418;                                        // 0x005983fc: b 0x598418
    v0 = 0;                                                     // 0x00598400: move $v0, $zero
label_0x598404:
    a0 = a0 + 1;                                                // 0x00598404: addiu $a0, $a0, 1
    v0 = *(uint8_t*)(a0);                                       // 0x00598408: lbu $v0, 0($a0)
label_0x59840c:
    if (v0 != 0) goto label_0x5983e8;                           // 0x0059840c: bnez $v0, 0x5983e8
    v1 = v0 & 0xff;                                             // 0x00598410: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x00598414: addiu $v0, $zero, 1
label_0x598418:
    return;                                                     // 0x00598418: jr $ra
}