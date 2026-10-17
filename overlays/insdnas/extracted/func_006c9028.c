void func_006c9028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006c9028: sltu $v0, $a1, $a0
    if (v0 == 0) goto label_0x6c9088;                           // 0x006c902c: beqz $v0, 0x6c9088
    v1 = a0;                                                    // 0x006c9030: move $v1, $a0
    a3 = a1 + a2;                                               // 0x006c9034: addu $a3, $a1, $a2
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c9038: sltu $v0, $a0, $a3
    if (v0 == 0) { a2 = a2 + -1; goto label_0x6c908c; }         // 0x006c903c: beqzl $v0, 0x6c908c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9040: addiu $a2, $a2, -1
    v1 = a0 + a2;                                               // 0x006c9044: addu $v1, $a0, $a2
    a2 = a2 + -1;                                               // 0x006c9048: addiu $a2, $a2, -1
    v0 = -1;                                                    // 0x006c904c: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x6c90bc;                          // 0x006c9050: beq $a2, $v0, 0x6c90bc
    a1 = a3;                                                    // 0x006c9054: move $a1, $a3
    a3 = -1;                                                    // 0x006c9058: addiu $a3, $zero, -1
    /* nop */                                                   // 0x006c905c: nop 
label_0x6c9060:
    a1 = a1 + -1;                                               // 0x006c9060: addiu $a1, $a1, -1
    v1 = v1 + -1;                                               // 0x006c9064: addiu $v1, $v1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x006c9068: lbu $v0, 0($a1)
    a2 = a2 + -1;                                               // 0x006c906c: addiu $a2, $a2, -1
    /* nop */                                                   // 0x006c9070: nop 
    if (a2 != a3) goto label_0x6c9060;                          // 0x006c9074: bne $a2, $a3, 0x6c9060
    *(uint8_t*)(v1) = v0;                                       // 0x006c9078: sb $v0, 0($v1)
    return;                                                     // 0x006c907c: jr $ra
    v0 = a0;                                                    // 0x006c9080: move $v0, $a0
    /* nop */                                                   // 0x006c9084: nop 
label_0x6c9088:
    a2 = a2 + -1;                                               // 0x006c9088: addiu $a2, $a2, -1
label_0x6c908c:
    v0 = -1;                                                    // 0x006c908c: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x6c90c0;                          // 0x006c9090: beq $a2, $v0, 0x6c90c0
    v0 = a0;                                                    // 0x006c9094: move $v0, $a0
    a3 = -1;                                                    // 0x006c9098: addiu $a3, $zero, -1
    /* nop */                                                   // 0x006c909c: nop 
label_0x6c90a0:
    v0 = *(uint8_t*)(a1);                                       // 0x006c90a0: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006c90a4: addiu $a1, $a1, 1
    a2 = a2 + -1;                                               // 0x006c90a8: addiu $a2, $a2, -1
    *(uint8_t*)(v1) = v0;                                       // 0x006c90ac: sb $v0, 0($v1)
    /* nop */                                                   // 0x006c90b0: nop 
    if (a2 != a3) goto label_0x6c90a0;                          // 0x006c90b4: bne $a2, $a3, 0x6c90a0
    v1 = v1 + 1;                                                // 0x006c90b8: addiu $v1, $v1, 1
label_0x6c90bc:
    v0 = a0;                                                    // 0x006c90bc: move $v0, $a0
label_0x6c90c0:
    return;                                                     // 0x006c90c0: jr $ra
}