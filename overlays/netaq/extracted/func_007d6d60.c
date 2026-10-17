void func_007d6d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x36 << 16;                                            // 0x007d6d60: lui $a0, 0x36
    v0 = 0;                                                     // 0x007d6d64: move $v0, $zero
    a0 = 0x0035fa80;  // a0 + -0x580                            // 0x007d6d68: addiu $a0, $a0, -0x580
    a1 = 0;                                                     // 0x007d6d6c: move $a1, $zero
label_0x7d6d70:
    v1 = *(int8_t*)(a0);                                        // 0x007d6d70: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x7d6d80;                           // 0x007d6d74: bnez $v1, 0x7d6d80
    /* nop */                                                   // 0x007d6d78: nop 
    v0 = v0 + 1;                                                // 0x007d6d7c: addiu $v0, $v0, 1
label_0x7d6d80:
    a1 = a1 + 1;                                                // 0x007d6d80: addiu $a1, $a1, 1
    v1 = (a1 < 0x32) ? 1 : 0;                                   // 0x007d6d84: slti $v1, $a1, 0x32
    if (v1 != 0) goto label_0x7d6d70;                           // 0x007d6d88: bnez $v1, 0x7d6d70
    a0 = a0 + 0x30;                                             // 0x007d6d8c: addiu $a0, $a0, 0x30
    return;                                                     // 0x007d6d90: jr $ra
}