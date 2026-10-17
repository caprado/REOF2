void func_005633d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x005633d0: lw $v1, -0x603c($gp)
    v0 = 0xca;                                                  // 0x005633d4: addiu $v0, $zero, 0xca
    v1 = *(uint16_t*)((v1) + 0x1f2);                            // 0x005633d8: lhu $v1, 0x1f2($v1)
    if (v1 == v0) goto label_0x563428;                          // 0x005633dc: beq $v1, $v0, 0x563428
    v0 = 5;                                                     // 0x005633e0: addiu $v0, $zero, 5
    v0 = 0xd4;                                                  // 0x005633e4: addiu $v0, $zero, 0xd4
    if (v1 == v0) goto label_0x563420;                          // 0x005633e8: beq $v1, $v0, 0x563420
    v0 = 2;                                                     // 0x005633ec: addiu $v0, $zero, 2
    v0 = 0xd3;                                                  // 0x005633f0: addiu $v0, $zero, 0xd3
    if (v1 == v0) goto label_0x563418;                          // 0x005633f4: beq $v1, $v0, 0x563418
    v0 = 4;                                                     // 0x005633f8: addiu $v0, $zero, 4
    v0 = 0xd2;                                                  // 0x005633fc: addiu $v0, $zero, 0xd2
    if (v1 == v0) goto label_0x563410;                          // 0x00563400: beq $v1, $v0, 0x563410
    v0 = 3;                                                     // 0x00563404: addiu $v0, $zero, 3
    goto label_0x563428;                                        // 0x00563408: b 0x563428
    v0 = 0;                                                     // 0x0056340c: move $v0, $zero
label_0x563410:
    goto label_0x563428;                                        // 0x00563410: b 0x563428
    /* nop */                                                   // 0x00563414: nop 
label_0x563418:
    goto label_0x563428;                                        // 0x00563418: b 0x563428
    /* nop */                                                   // 0x0056341c: nop 
label_0x563420:
    goto label_0x563428;                                        // 0x00563420: b 0x563428
    /* nop */                                                   // 0x00563424: nop 
label_0x563428:
    return;                                                     // 0x00563428: jr $ra
}