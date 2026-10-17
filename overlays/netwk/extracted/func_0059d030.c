void func_0059d030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0059d030: andi $v1, $a0, 0xff
    v0 = (v1 < 0x81) ? 1 : 0;                                   // 0x0059d034: slti $v0, $v1, 0x81
    if (v0 != 0) goto label_0x59d060;                           // 0x0059d038: bnez $v0, 0x59d060
    v0 = 0;                                                     // 0x0059d03c: move $v0, $zero
    at = (v1 < 0xfd) ? 1 : 0;                                   // 0x0059d040: slti $at, $v1, 0xfd
    if (at == 0) goto label_0x59d05c;                           // 0x0059d044: beqz $at, 0x59d05c
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059d048: slti $v0, $v1, 0xa0
    if (v0 != 0) goto label_0x59d068;                           // 0x0059d04c: bnez $v0, 0x59d068
    at = (v1 < 0xe0) ? 1 : 0;                                   // 0x0059d050: slti $at, $v1, 0xe0
    if (at == 0) goto label_0x59d06c;                           // 0x0059d054: beqz $at, 0x59d06c
    v0 = 1;                                                     // 0x0059d058: addiu $v0, $zero, 1
label_0x59d05c:
    v0 = 0;                                                     // 0x0059d05c: move $v0, $zero
label_0x59d060:
    goto label_0x59d06c;                                        // 0x0059d060: b 0x59d06c
    /* nop */                                                   // 0x0059d064: nop 
label_0x59d068:
    v0 = 1;                                                     // 0x0059d068: addiu $v0, $zero, 1
label_0x59d06c:
    return;                                                     // 0x0059d06c: jr $ra
}