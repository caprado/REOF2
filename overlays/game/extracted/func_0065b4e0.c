void func_0065b4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 5);                                 // 0x0065b4e0: lbu $a1, 5($a0)
    v1 = 2;                                                     // 0x0065b4e4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x65b578;                          // 0x0065b4e8: beq $a1, $v1, 0x65b578
    at = 0x31 << 16;                                            // 0x0065b4ec: lui $at, 0x31
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x0065b4f0: lhu $a1, 0x37ba($at)
    v1 = (a1 < 0x15) ? 1 : 0;                                   // 0x0065b4f4: slti $v1, $a1, 0x15
    if (v1 != 0) goto label_0x65b548;                           // 0x0065b4f8: bnez $v1, 0x65b548
    v1 = 0xa;                                                   // 0x0065b4fc: addiu $v1, $zero, 0xa
    at = (a1 < 0x18) ? 1 : 0;                                   // 0x0065b500: slti $at, $a1, 0x18
    if (at == 0) goto label_0x65b548;                           // 0x0065b504: beqz $at, 0x65b548
    at = 0x31 << 16;                                            // 0x0065b508: lui $at, 0x31
    a2 = 0x49 << 16;                                            // 0x0065b50c: lui $a2, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065b510: lhu $a1, 0x37bc($at)
    v1 = 1;                                                     // 0x0065b514: addiu $v1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x0065b518: addiu $a2, $a2, -0x10
    a3 = a1 >> 5;                                               // 0x0065b51c: sra $a3, $a1, 5
    a1 = a1 & 0x1f;                                             // 0x0065b520: andi $a1, $a1, 0x1f
    a1 = v1 << a1;                                              // 0x0065b524: sllv $a1, $v1, $a1
    v1 = a3 << 2;                                               // 0x0065b528: sll $v1, $a3, 2
    v1 = a2 + v1;                                               // 0x0065b52c: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0065b530: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x0065b534: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x65b578;                           // 0x0065b538: beqz $v1, 0x65b578
    /* nop */                                                   // 0x0065b53c: nop 
    goto label_0x65b578;                                        // 0x0065b540: b 0x65b578
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0065b544: sb $zero, 1($a0)
label_0x65b548:
    if (a1 != v1) goto label_0x65b578;                          // 0x0065b548: bne $a1, $v1, 0x65b578
    at = 0x31 << 16;                                            // 0x0065b54c: lui $at, 0x31
    v1 = 0x20;                                                  // 0x0065b550: addiu $v1, $zero, 0x20
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065b554: lhu $a1, 0x37bc($at)
    if (a1 != v1) goto label_0x65b578;                          // 0x0065b558: bne $a1, $v1, 0x65b578
    /* nop */                                                   // 0x0065b55c: nop 
    at = 0x3b << 16;                                            // 0x0065b560: lui $at, 0x3b
    v1 = 3;                                                     // 0x0065b564: addiu $v1, $zero, 3
    a1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0065b568: lbu $a1, 0x31d5($at)
    if (a1 != v1) goto label_0x65b578;                          // 0x0065b56c: bne $a1, $v1, 0x65b578
    /* nop */                                                   // 0x0065b570: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0065b574: sb $zero, 1($a0)
label_0x65b578:
    return;                                                     // 0x0065b578: jr $ra
}