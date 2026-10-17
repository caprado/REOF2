void func_005b2d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005b2d90: lb $a1, 4($a0)
    v1 = 2;                                                     // 0x005b2d94: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b2dc4;                          // 0x005b2d98: beq $a1, $v1, 0x5b2dc4
    v1 = 1;                                                     // 0x005b2d9c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b2dbc;                          // 0x005b2da0: beq $a1, $v1, 0x5b2dbc
    /* nop */                                                   // 0x005b2da4: nop 
    if (a1 == 0) goto label_0x5b2db8;                           // 0x005b2da8: beqz $a1, 0x5b2db8
    v1 = a1 + 1;                                                // 0x005b2dac: addiu $v1, $a1, 1
    goto label_0x5b2dc4;                                        // 0x005b2db0: b 0x5b2dc4
    /* nop */                                                   // 0x005b2db4: nop 
label_0x5b2db8:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b2db8: sb $v1, 4($a0)
label_0x5b2dbc:
    v1 = 1;                                                     // 0x005b2dbc: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005b2dc0: sb $v1, 1($a0)
label_0x5b2dc4:
    return;                                                     // 0x005b2dc4: jr $ra
}