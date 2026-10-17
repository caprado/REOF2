void func_00694da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x00694da0: move $v0, $zero
    a1 = 0xa;                                                   // 0x00694da4: addiu $a1, $zero, 0xa
    v1 = 0xd;                                                   // 0x00694da8: addiu $v1, $zero, 0xd
label_0x694dac:
    a2 = *(uint8_t*)(a0);                                       // 0x00694dac: lbu $a2, 0($a0)
    a0 = a0 + 1;                                                // 0x00694db0: addiu $a0, $a0, 1
    if (a2 == 0) goto label_0x694dd4;                           // 0x00694db4: beqz $a2, 0x694dd4
    /* nop */                                                   // 0x00694db8: nop 
    if (a2 == a1) goto label_0x694dd4;                          // 0x00694dbc: beq $a2, $a1, 0x694dd4
    /* nop */                                                   // 0x00694dc0: nop 
    if (a2 == v1) goto label_0x694dd4;                          // 0x00694dc4: beq $a2, $v1, 0x694dd4
    /* nop */                                                   // 0x00694dc8: nop 
    goto label_0x694dac;                                        // 0x00694dcc: b 0x694dac
    v0 = v0 + 1;                                                // 0x00694dd0: addiu $v0, $v0, 1
label_0x694dd4:
    return;                                                     // 0x00694dd4: jr $ra
}