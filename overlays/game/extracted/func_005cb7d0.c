void func_005cb7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005cb7d0: lui $at, 0x49
    t0 = 0;                                                     // 0x005cb7d4: move $t0, $zero
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x005cb7d8: lbu $a2, 0x12bd($at)
    a3 = 0;                                                     // 0x005cb7dc: move $a3, $zero
    v1 = 0x48 << 16;                                            // 0x005cb7e0: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005cb7e4: addiu $v1, $v1, -0x42d0
    a1 = a3 & 0xff;                                             // 0x005cb7e8: andi $a1, $a3, 0xff
label_0x5cb7ec:
    v0 = a1 << 4;                                               // 0x005cb7ec: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x005cb7f0: addu $v0, $v0, $a1
    v0 = v0 << 8;                                               // 0x005cb7f4: sll $v0, $v0, 8
    a1 = v1 + v0;                                               // 0x005cb7f8: addu $a1, $v1, $v0
    v0 = *(int8_t*)(a1);                                        // 0x005cb7fc: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x5cb81c;                           // 0x005cb800: beqz $v0, 0x5cb81c
    v0 = a3 + 1;                                                // 0x005cb804: addiu $v0, $a3, 1
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x005cb808: lbu $v0, 3($a1)
    if (a2 == v0) goto label_0x5cb818;                          // 0x005cb80c: beq $a2, $v0, 0x5cb818
    v0 = t0 + 1;                                                // 0x005cb810: addiu $v0, $t0, 1
    t0 = v0 & 0xff;                                             // 0x005cb814: andi $t0, $v0, 0xff
label_0x5cb818:
    v0 = a3 + 1;                                                // 0x005cb818: addiu $v0, $a3, 1
label_0x5cb81c:
    a3 = v0 & 0xff;                                             // 0x005cb81c: andi $a3, $v0, 0xff
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x005cb820: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x5cb7ec;                           // 0x005cb824: bnez $v0, 0x5cb7ec
    a1 = a3 & 0xff;                                             // 0x005cb828: andi $a1, $a3, 0xff
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cb82c: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cb830: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cb8c4;                           // 0x005cb834: beqz $at, 0x5cb8c4
    v1 = 0x75 << 16;                                            // 0x005cb838: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cb83c: sll $v0, $v0, 2
    v1 = 0x007520c0;  // v1 + 0x20c0                            // 0x005cb840: addiu $v1, $v1, 0x20c0
    v0 = v0 + v1;                                               // 0x005cb844: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cb848: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cb84c: jr $v0
    /* nop */                                                   // 0x005cb850: nop 
label_0x5cb854:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb854: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb858: andi $v1, $t0, 0xff
    v0 = v1 ^ v0;                                               // 0x005cb85c: xor $v0, $v1, $v0
    goto label_0x5cb8c8;                                        // 0x005cb860: b 0x5cb8c8
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb864: sltiu $v0, $v0, 1
label_0x5cb868:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb868: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb86c: andi $v1, $t0, 0xff
    v0 = v1 ^ v0;                                               // 0x005cb870: xor $v0, $v1, $v0
    goto label_0x5cb8c8;                                        // 0x005cb874: b 0x5cb8c8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb878: sltu $v0, $zero, $v0
label_0x5cb87c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb87c: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb880: andi $v1, $t0, 0xff
    goto label_0x5cb8c8;                                        // 0x005cb884: b 0x5cb8c8
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb888: slt $v0, $v1, $v0
label_0x5cb88c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb88c: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb890: andi $v1, $t0, 0xff
    goto label_0x5cb8c8;                                        // 0x005cb894: b 0x5cb8c8
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb898: slt $v0, $v0, $v1
label_0x5cb89c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb89c: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb8a0: andi $v1, $t0, 0xff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb8a4: slt $v0, $v0, $v1
    goto label_0x5cb8c8;                                        // 0x005cb8a8: b 0x5cb8c8
    v0 = v0 ^ 1;                                                // 0x005cb8ac: xori $v0, $v0, 1
label_0x5cb8b0:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb8b0: lw $v0, 4($a0)
    v1 = t0 & 0xff;                                             // 0x005cb8b4: andi $v1, $t0, 0xff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb8b8: slt $v0, $v1, $v0
    goto label_0x5cb8c8;                                        // 0x005cb8bc: b 0x5cb8c8
    v0 = v0 ^ 1;                                                // 0x005cb8c0: xori $v0, $v0, 1
label_0x5cb8c4:
    v0 = 0;                                                     // 0x005cb8c4: move $v0, $zero
label_0x5cb8c8:
    return;                                                     // 0x005cb8c8: jr $ra
}