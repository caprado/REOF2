void func_005c4830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x005c4830: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x5c4844;                          // 0x005c4834: bne $a0, $v0, 0x5c4844
    v0 = 1;                                                     // 0x005c4838: addiu $v0, $zero, 1
    goto label_0x5c48b8;                                        // 0x005c483c: b 0x5c48b8
    /* nop */                                                   // 0x005c4840: nop 
label_0x5c4844:
    a1 = g_0024b0d0;  // Global at 0x0024b0d0 (gp-0x6020)       // 0x005c4844: lb $a1, -0x6020($gp)
    v1 = 0x75 << 16;                                            // 0x005c4848: lui $v1, 0x75
    a2 = 0;                                                     // 0x005c484c: move $a2, $zero
    goto label_0x5c4870;                                        // 0x005c4850: b 0x5c4870
    v1 = 0x00755b80;  // v1 + 0x5b80                            // 0x005c4854: addiu $v1, $v1, 0x5b80
label_0x5c4858:
    v0 = *(int8_t*)(v0);                                        // 0x005c4858: lb $v0, 0($v0)
    if (v0 != a0) goto label_0x5c486c;                          // 0x005c485c: bne $v0, $a0, 0x5c486c
    v0 = 1;                                                     // 0x005c4860: addiu $v0, $zero, 1
    goto label_0x5c48b8;                                        // 0x005c4864: b 0x5c48b8
    /* nop */                                                   // 0x005c4868: nop 
label_0x5c486c:
    a2 = a2 + 1;                                                // 0x005c486c: addiu $a2, $a2, 1
label_0x5c4870:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x005c4870: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x5c4858;                           // 0x005c4874: bnez $v0, 0x5c4858
    v0 = v1 + a2;                                               // 0x005c4878: addu $v0, $v1, $a2
    a2 = g_0024b0cc;  // Global at 0x0024b0cc (gp-0x6024)       // 0x005c487c: lb $a2, -0x6024($gp)
    v1 = 0x75 << 16;                                            // 0x005c4880: lui $v1, 0x75
    a1 = 0;                                                     // 0x005c4884: move $a1, $zero
    goto label_0x5c48a8;                                        // 0x005c4888: b 0x5c48a8
    v1 = 0x00755b60;  // v1 + 0x5b60                            // 0x005c488c: addiu $v1, $v1, 0x5b60
label_0x5c4890:
    v0 = *(int8_t*)(v0);                                        // 0x005c4890: lb $v0, 0($v0)
    if (v0 != a0) goto label_0x5c48a4;                          // 0x005c4894: bne $v0, $a0, 0x5c48a4
    v0 = 1;                                                     // 0x005c4898: addiu $v0, $zero, 1
    goto label_0x5c48b8;                                        // 0x005c489c: b 0x5c48b8
    /* nop */                                                   // 0x005c48a0: nop 
label_0x5c48a4:
    a1 = a1 + 1;                                                // 0x005c48a4: addiu $a1, $a1, 1
label_0x5c48a8:
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x005c48a8: slt $v0, $a1, $a2
    if (v0 != 0) goto label_0x5c4890;                           // 0x005c48ac: bnez $v0, 0x5c4890
    v0 = v1 + a1;                                               // 0x005c48b0: addu $v0, $v1, $a1
    v0 = 0;                                                     // 0x005c48b4: move $v0, $zero
label_0x5c48b8:
    return;                                                     // 0x005c48b8: jr $ra
}