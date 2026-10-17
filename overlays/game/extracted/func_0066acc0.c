void func_0066acc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x0066acc0: lbu $a1, 9($a0)
    v0 = 2;                                                     // 0x0066acc4: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x66acf0;                          // 0x0066acc8: bne $a1, $v0, 0x66acf0
    /* nop */                                                   // 0x0066accc: nop 
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0066acd0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x66ace8;                          // 0x0066acd4: beq $v1, $v0, 0x66ace8
    /* nop */                                                   // 0x0066acd8: nop 
    v0 = 3;                                                     // 0x0066acdc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x66acf4;                          // 0x0066ace0: bne $v1, $v0, 0x66acf4
    v0 = 4;                                                     // 0x0066ace4: addiu $v0, $zero, 4
label_0x66ace8:
    goto label_0x66ad18;                                        // 0x0066ace8: b 0x66ad18
    v0 = 1;                                                     // 0x0066acec: addiu $v0, $zero, 1
label_0x66acf0:
    v0 = 4;                                                     // 0x0066acf0: addiu $v0, $zero, 4
label_0x66acf4:
    if (a1 != v0) goto label_0x66ad18;                          // 0x0066acf4: bne $a1, $v0, 0x66ad18
    v0 = 0;                                                     // 0x0066acf8: move $v0, $zero
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0066acfc: lbu $v0, 0xa($a0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0066ad00: slti $at, $v0, 2
    if (at == 0) goto label_0x66ad14;                           // 0x0066ad04: beqz $at, 0x66ad14
    v0 = 1;                                                     // 0x0066ad08: addiu $v0, $zero, 1
    goto label_0x66ad18;                                        // 0x0066ad0c: b 0x66ad18
    /* nop */                                                   // 0x0066ad10: nop 
label_0x66ad14:
    v0 = 0;                                                     // 0x0066ad14: move $v0, $zero
label_0x66ad18:
    return;                                                     // 0x0066ad18: jr $ra
}