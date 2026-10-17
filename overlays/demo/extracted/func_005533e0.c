void func_005533e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 9);                                  // 0x005533e0: lb $v1, 9($a0)
    v0 = 3;                                                     // 0x005533e4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5533f8;                          // 0x005533e8: bne $v1, $v0, 0x5533f8
    v0 = 6;                                                     // 0x005533ec: addiu $v0, $zero, 6
    goto label_0x55340c;                                        // 0x005533f0: b 0x55340c
    v0 = 1;                                                     // 0x005533f4: addiu $v0, $zero, 1
label_0x5533f8:
    if (v1 != v0) goto label_0x553408;                          // 0x005533f8: bne $v1, $v0, 0x553408
    /* nop */                                                   // 0x005533fc: nop 
    goto label_0x55340c;                                        // 0x00553400: b 0x55340c
    v0 = 2;                                                     // 0x00553404: addiu $v0, $zero, 2
label_0x553408:
    v0 = 0;                                                     // 0x00553408: move $v0, $zero
label_0x55340c:
    return;                                                     // 0x0055340c: jr $ra
}