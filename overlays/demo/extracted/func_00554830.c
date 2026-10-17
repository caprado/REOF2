void func_00554830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 9);                                  // 0x00554830: lb $v1, 9($a0)
    v0 = 6;                                                     // 0x00554834: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x554848;                          // 0x00554838: bne $v1, $v0, 0x554848
    v0 = 7;                                                     // 0x0055483c: addiu $v0, $zero, 7
    goto label_0x55485c;                                        // 0x00554840: b 0x55485c
    v0 = 1;                                                     // 0x00554844: addiu $v0, $zero, 1
label_0x554848:
    if (v1 != v0) goto label_0x554858;                          // 0x00554848: bne $v1, $v0, 0x554858
    /* nop */                                                   // 0x0055484c: nop 
    goto label_0x55485c;                                        // 0x00554850: b 0x55485c
    v0 = 2;                                                     // 0x00554854: addiu $v0, $zero, 2
label_0x554858:
    v0 = 0;                                                     // 0x00554858: move $v0, $zero
label_0x55485c:
    return;                                                     // 0x0055485c: jr $ra
}