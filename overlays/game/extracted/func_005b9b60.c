void func_005b9b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005b9b60: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5b9b80;                           // 0x005b9b64: beqz $v1, 0x5b9b80
    /* nop */                                                   // 0x005b9b68: nop 
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005b9b6c: lbu $a1, 8($a0)
    v1 = 1;                                                     // 0x005b9b70: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5b9b80;                          // 0x005b9b74: bne $a1, $v1, 0x5b9b80
    /* nop */                                                   // 0x005b9b78: nop 
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b9b7c: lbu $v1, 0xa($a0)
label_0x5b9b80:
    return;                                                     // 0x005b9b80: jr $ra
}