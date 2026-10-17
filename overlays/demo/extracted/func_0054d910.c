void func_0054d910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) goto label_0x54d924;                           // 0x0054d910: bgez $a0, 0x54d924
    a1 = a0 & 0x1f;                                             // 0x0054d914: andi $a1, $a0, 0x1f
    if (a1 == 0) goto label_0x54d928;                           // 0x0054d918: beqz $a1, 0x54d928
    v1 = a0 >> 5;                                               // 0x0054d91c: sra $v1, $a0, 5
    a1 = a1 + -0x20;                                            // 0x0054d920: addiu $a1, $a1, -0x20
label_0x54d924:
    v1 = a0 >> 5;                                               // 0x0054d924: sra $v1, $a0, 5
label_0x54d928:
    a0 = 1;                                                     // 0x0054d928: addiu $a0, $zero, 1
    a2 = v1 << 2;                                               // 0x0054d92c: sll $a2, $v1, 2
    a3 = a0 << a1;                                              // 0x0054d930: sllv $a3, $a0, $a1
    v1 = 0x31 << 16;                                            // 0x0054d934: lui $v1, 0x31
    a0 = 0x31 << 16;                                            // 0x0054d938: lui $a0, 0x31
    v1 = 0x00312758;  // v1 + 0x2758                            // 0x0054d93c: addiu $v1, $v1, 0x2758
    a0 = 0x003130bc;  // a0 + 0x30bc                            // 0x0054d940: addiu $a0, $a0, 0x30bc
    a1 = a0 + a2;                                               // 0x0054d944: addu $a1, $a0, $a2
    a0 = v1 + a2;                                               // 0x0054d948: addu $a0, $v1, $a2
    v1 = *(int32_t*)(a1);                                       // 0x0054d94c: lw $v1, 0($a1)
    v1 = v1 | a3;                                               // 0x0054d950: or $v1, $v1, $a3
    *(uint32_t*)(a1) = v1;                                      // 0x0054d954: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x0054d958: lw $v1, 0($a0)
    v1 = v1 | a3;                                               // 0x0054d95c: or $v1, $v1, $a3
    return;                                                     // 0x0054d960: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0054d964: sw $v1, 0($a0)
}