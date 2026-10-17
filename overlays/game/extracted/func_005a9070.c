void func_005a9070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005a9070: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x5a90a4;                           // 0x005a9074: beqz $a1, 0x5a90a4
    /* nop */                                                   // 0x005a9078: nop 
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x005a907c: lbu $v1, 8($a1)
    v0 = 2;                                                     // 0x005a9080: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5a90a0;                          // 0x005a9084: bne $v1, $v0, 0x5a90a0
    v0 = 3;                                                     // 0x005a9088: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((a1) + 9);                                 // 0x005a908c: lbu $v1, 9($a1)
    v0 = 0xb;                                                   // 0x005a9090: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x5a90a4;                          // 0x005a9094: beq $v1, $v0, 0x5a90a4
    /* nop */                                                   // 0x005a9098: nop 
    v0 = 3;                                                     // 0x005a909c: addiu $v0, $zero, 3
label_0x5a90a0:
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x005a90a0: sb $v0, 8($a0)
label_0x5a90a4:
    return func_005a90c0();  // Tail call                       // 0x005a90a4: j 0x5a90c0
}