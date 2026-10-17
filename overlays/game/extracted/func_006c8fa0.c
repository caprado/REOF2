void func_006c8fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8fa0: addiu $sp, $sp, -0x10
    at = 0x76 << 16;                                            // 0x006c8fa4: lui $at, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006c8fa8: sd $ra, 0($sp)
    v0 = 5;                                                     // 0x006c8fac: addiu $v0, $zero, 5
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006c8fb0: lbu $v1, 0x7254($at)
    if (v1 == v0) goto label_0x6c8fc8;                          // 0x006c8fb4: beq $v1, $v0, 0x6c8fc8
    a0 = 0x2600;                                                // 0x006c8fb8: addiu $a0, $zero, 0x2600
    func_006c8ec0();  // 6c8ec0                                 // 0x006c8fbc: jal 0x6c8ec0
    /* nop */                                                   // 0x006c8fc0: nop 
    a0 = 0x2600;                                                // 0x006c8fc4: addiu $a0, $zero, 0x2600
label_0x6c8fc8:
    func_001d3cb0();  // 1d3cb0                                 // 0x006c8fc8: jal 0x1d3cb0
    /* nop */                                                   // 0x006c8fcc: nop 
    at = 0x77 << 16;                                            // 0x006c8fd0: lui $at, 0x77
    a0 = 0x2601;                                                // 0x006c8fd4: addiu $a0, $zero, 0x2601
    func_001d3cb0();  // 1d3cb0                                 // 0x006c8fd8: jal 0x1d3cb0
    g_0076a524 = v0;  // Global at 0x0076a524                   // 0x006c8fdc: sw $v0, -0x5adc($at)
    at = 0x77 << 16;                                            // 0x006c8fe0: lui $at, 0x77
    a0 = 0x2602;                                                // 0x006c8fe4: addiu $a0, $zero, 0x2602
    func_001d3cb0();  // 1d3cb0                                 // 0x006c8fe8: jal 0x1d3cb0
    g_0076a528 = v0;  // Global at 0x0076a528                   // 0x006c8fec: sw $v0, -0x5ad8($at)
    at = 0x77 << 16;                                            // 0x006c8ff0: lui $at, 0x77
    a0 = 0x2603;                                                // 0x006c8ff4: addiu $a0, $zero, 0x2603
    func_001d3cb0();  // 1d3cb0                                 // 0x006c8ff8: jal 0x1d3cb0
    g_0076a52c = v0;  // Global at 0x0076a52c                   // 0x006c8ffc: sw $v0, -0x5ad4($at)
    at = 0x77 << 16;                                            // 0x006c9000: lui $at, 0x77
    g_0076a530 = v0;  // Global at 0x0076a530                   // 0x006c9004: sw $v0, -0x5ad0($at)
    at = 0x77 << 16;                                            // 0x006c9008: lui $at, 0x77
    v1 = g_0076a524;  // Global at 0x0076a524                   // 0x006c900c: lw $v1, -0x5adc($at)
    if (v1 == 0) goto label_0x6c90f8;                           // 0x006c9010: beqz $v1, 0x6c90f8
    /* nop */                                                   // 0x006c9014: nop 
    at = 0x77 << 16;                                            // 0x006c9018: lui $at, 0x77
    v1 = g_0076a528;  // Global at 0x0076a528                   // 0x006c901c: lw $v1, -0x5ad8($at)
    if (v1 == 0) goto label_0x6c90f8;                           // 0x006c9020: beqz $v1, 0x6c90f8
    /* nop */                                                   // 0x006c9024: nop 
    at = 0x77 << 16;                                            // 0x006c9028: lui $at, 0x77
    v1 = g_0076a52c;  // Global at 0x0076a52c                   // 0x006c902c: lw $v1, -0x5ad4($at)
    if (v1 == 0) goto label_0x6c90f8;                           // 0x006c9030: beqz $v1, 0x6c90f8
    /* nop */                                                   // 0x006c9034: nop 
    at = 0x77 << 16;                                            // 0x006c9038: lui $at, 0x77
    v1 = g_0076a530;  // Global at 0x0076a530                   // 0x006c903c: lw $v1, -0x5ad0($at)
    if (v1 != 0) goto label_0x6c9050;                           // 0x006c9040: bnez $v1, 0x6c9050
    /* nop */                                                   // 0x006c9044: nop 
    goto label_0x6c90fc;                                        // 0x006c9048: b 0x6c90fc
    ra = *(int64_t*)(sp);                                       // 0x006c904c: ld $ra, 0($sp)
label_0x6c9050:
    at = 0x76 << 16;                                            // 0x006c9050: lui $at, 0x76
    v1 = 5;                                                     // 0x006c9054: addiu $v1, $zero, 5
    a1 = g_00767254;  // Global at 0x00767254                   // 0x006c9058: lbu $a1, 0x7254($at)
    if (a1 == v1) goto label_0x6c90c0;                          // 0x006c905c: beq $a1, $v1, 0x6c90c0
    /* nop */                                                   // 0x006c9060: nop 
    v1 = 4;                                                     // 0x006c9064: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6c90b0;                          // 0x006c9068: beq $a1, $v1, 0x6c90b0
    /* nop */                                                   // 0x006c906c: nop 
    a0 = 2;                                                     // 0x006c9070: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x6c90a0;                          // 0x006c9074: beq $a1, $a0, 0x6c90a0
    /* nop */                                                   // 0x006c9078: nop 
    v1 = 1;                                                     // 0x006c907c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6c9090;                          // 0x006c9080: beq $a1, $v1, 0x6c9090
    /* nop */                                                   // 0x006c9084: nop 
    goto label_0x6c90d0;                                        // 0x006c9088: b 0x6c90d0
    /* nop */                                                   // 0x006c908c: nop 
label_0x6c9090:
    func_006c8e30();  // 6c8e30                                 // 0x006c9090: jal 0x6c8e30
    /* nop */                                                   // 0x006c9094: nop 
    goto label_0x6c90f8;                                        // 0x006c9098: b 0x6c90f8
    /* nop */                                                   // 0x006c909c: nop 
label_0x6c90a0:
    func_006c6dd0();  // 6c6dd0                                 // 0x006c90a0: jal 0x6c6dd0
    /* nop */                                                   // 0x006c90a4: nop 
    goto label_0x6c90f8;                                        // 0x006c90a8: b 0x6c90f8
    /* nop */                                                   // 0x006c90ac: nop 
label_0x6c90b0:
    func_006c8510();  // 6c8510                                 // 0x006c90b0: jal 0x6c8510
    /* nop */                                                   // 0x006c90b4: nop 
    goto label_0x6c90f8;                                        // 0x006c90b8: b 0x6c90f8
    /* nop */                                                   // 0x006c90bc: nop 
label_0x6c90c0:
    func_006c8de0();  // 6c8de0                                 // 0x006c90c0: jal 0x6c8de0
    /* nop */                                                   // 0x006c90c4: nop 
    goto label_0x6c90f8;                                        // 0x006c90c8: b 0x6c90f8
    /* nop */                                                   // 0x006c90cc: nop 
label_0x6c90d0:
    at = 0x49 << 16;                                            // 0x006c90d0: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x006c90d4: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6c90f8;                           // 0x006c90d8: bnez $v1, 0x6c90f8
    /* nop */                                                   // 0x006c90dc: nop 
    at = 0x49 << 16;                                            // 0x006c90e0: lui $at, 0x49
    v1 = g_004912a0;  // Global at 0x004912a0                   // 0x006c90e4: lb $v1, 0x12a0($at)
    if (v1 != a0) goto label_0x6c90f8;                          // 0x006c90e8: bne $v1, $a0, 0x6c90f8
    /* nop */                                                   // 0x006c90ec: nop 
    func_006c6b20();  // 6c6b20                                 // 0x006c90f0: jal 0x6c6b20
    /* nop */                                                   // 0x006c90f4: nop 
label_0x6c90f8:
    ra = *(int64_t*)(sp);                                       // 0x006c90f8: ld $ra, 0($sp)
label_0x6c90fc:
    return;                                                     // 0x006c90fc: jr $ra
    sp = sp + 0x10;                                             // 0x006c9100: addiu $sp, $sp, 0x10
}