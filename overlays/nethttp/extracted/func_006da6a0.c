void func_006da6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x006da6a0: lw $v1, 0($a0)
    v0 = 0x42;                                                  // 0x006da6a4: addiu $v0, $zero, 0x42
    if (v1 == v0) goto label_0x6da72c;                          // 0x006da6a8: beq $v1, $v0, 0x6da72c
    v0 = (v1 < 0x43) ? 1 : 0;                                   // 0x006da6ac: slti $v0, $v1, 0x43
    if (v0 == 0) goto label_0x6da6ec;                           // 0x006da6b0: beqz $v0, 0x6da6ec
    v0 = 0x13;                                                  // 0x006da6b4: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x6da724;                          // 0x006da6b8: beq $v1, $v0, 0x6da724
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x006da6bc: slti $v0, $v1, 0x14
    if (v0 == 0) goto label_0x6da6d8;                           // 0x006da6c0: beqz $v0, 0x6da6d8
    v0 = 6;                                                     // 0x006da6c4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6da724;                          // 0x006da6c8: beq $v1, $v0, 0x6da724
    /* nop */                                                   // 0x006da6cc: nop 
    return;                                                     // 0x006da6d0: jr $ra
    /* nop */                                                   // 0x006da6d4: nop 
label_0x6da6d8:
    v0 = 0x1c;                                                  // 0x006da6d8: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6da734;                          // 0x006da6dc: beq $v1, $v0, 0x6da734
    /* nop */                                                   // 0x006da6e0: nop 
    return;                                                     // 0x006da6e4: jr $ra
    /* nop */                                                   // 0x006da6e8: nop 
label_0x6da6ec:
    v0 = 0x71;                                                  // 0x006da6ec: addiu $v0, $zero, 0x71
    if (v1 == v0) goto label_0x6da72c;                          // 0x006da6f0: beq $v1, $v0, 0x6da72c
    v0 = (v1 < 0x72) ? 1 : 0;                                   // 0x006da6f4: slti $v0, $v1, 0x72
    if (v0 == 0) goto label_0x6da710;                           // 0x006da6f8: beqz $v0, 0x6da710
    v0 = 0x46;                                                  // 0x006da6fc: addiu $v0, $zero, 0x46
    if (v1 == v0) goto label_0x6da72c;                          // 0x006da700: beq $v1, $v0, 0x6da72c
    /* nop */                                                   // 0x006da704: nop 
    return;                                                     // 0x006da708: jr $ra
    /* nop */                                                   // 0x006da70c: nop 
label_0x6da710:
    v0 = 0x74;                                                  // 0x006da710: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6da72c;                          // 0x006da714: beq $v1, $v0, 0x6da72c
    /* nop */                                                   // 0x006da718: nop 
    return;                                                     // 0x006da71c: jr $ra
    /* nop */                                                   // 0x006da720: nop 
label_0x6da724:
    return func_006e4c50();  // Tail call                       // 0x006da724: j 0x6e4c50
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da728: lw $a0, 0xc($a0)
label_0x6da72c:
    return func_006d2110();  // Tail call                       // 0x006da72c: j 0x6d2110
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da730: lw $a0, 0xc($a0)
label_0x6da734:
    return func_006d18d8();  // Tail call                       // 0x006da734: j 0x6d18d8
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da738: lw $a0, 0xc($a0)
}