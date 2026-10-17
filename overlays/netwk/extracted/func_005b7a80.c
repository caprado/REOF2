void func_005b7a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x005b7a80: move $v0, $zero
    goto label_0x5b7af8;                                        // 0x005b7a84: b 0x5b7af8
    a3 = 0;                                                     // 0x005b7a88: move $a3, $zero
label_0x5b7a8c:
    v0 = (a2 < 0x80) ? 1 : 0;                                   // 0x005b7a8c: slti $v0, $a2, 0x80
    v0 = v0 ^ 1;                                                // 0x005b7a90: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5b7aa0;                           // 0x005b7a94: beqz $v0, 0x5b7aa0
    /* nop */                                                   // 0x005b7a98: nop 
    v0 = (a2 < 0xa0) ? 1 : 0;                                   // 0x005b7a9c: slti $v0, $a2, 0xa0
label_0x5b7aa0:
    if (v0 != 0) goto label_0x5b7abc;                           // 0x005b7aa0: bnez $v0, 0x5b7abc
    /* nop */                                                   // 0x005b7aa4: nop 
    v0 = (a2 < 0xe0) ? 1 : 0;                                   // 0x005b7aa8: slti $v0, $a2, 0xe0
    v0 = v0 ^ 1;                                                // 0x005b7aac: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5b7abc;                           // 0x005b7ab0: beqz $v0, 0x5b7abc
    /* nop */                                                   // 0x005b7ab4: nop 
    v0 = (a2 < 0x100) ? 1 : 0;                                  // 0x005b7ab8: slti $v0, $a2, 0x100
label_0x5b7abc:
    if (v0 == 0) goto label_0x5b7acc;                           // 0x005b7abc: beqz $v0, 0x5b7acc
    /* nop */                                                   // 0x005b7ac0: nop 
    goto label_0x5b7ad0;                                        // 0x005b7ac4: b 0x5b7ad0
    v0 = 2;                                                     // 0x005b7ac8: addiu $v0, $zero, 2
label_0x5b7acc:
    v0 = 1;                                                     // 0x005b7acc: addiu $v0, $zero, 1
label_0x5b7ad0:
    a3 = a3 + v0;                                               // 0x005b7ad0: addu $a3, $a3, $v0
    goto label_0x5b7ae4;                                        // 0x005b7ad4: b 0x5b7ae4
    a2 = 0;                                                     // 0x005b7ad8: move $a2, $zero
label_0x5b7adc:
    a0 = a0 + 1;                                                // 0x005b7adc: addiu $a0, $a0, 1
    a2 = a2 + 1;                                                // 0x005b7ae0: addiu $a2, $a2, 1
label_0x5b7ae4:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x005b7ae4: slt $v1, $a2, $v0
    /* nop */                                                   // 0x005b7ae8: nop 
    /* nop */                                                   // 0x005b7aec: nop 
    if (v1 != 0) goto label_0x5b7adc;                           // 0x005b7af0: bnez $v1, 0x5b7adc
    /* nop */                                                   // 0x005b7af4: nop 
label_0x5b7af8:
    a2 = *(uint8_t*)(a0);                                       // 0x005b7af8: lbu $a2, 0($a0)
    if (a2 == 0) goto label_0x5b7b0c;                           // 0x005b7afc: beqz $a2, 0x5b7b0c
    v1 = (a3 < a1) ? 1 : 0;                                     // 0x005b7b00: slt $v1, $a3, $a1
    if (v1 != 0) goto label_0x5b7a8c;                           // 0x005b7b04: bnez $v1, 0x5b7a8c
    /* nop */                                                   // 0x005b7b08: nop 
label_0x5b7b0c:
    return;                                                     // 0x005b7b0c: jr $ra
}