void func_005cb690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005cb690: lui $at, 0x49
    a2 = 0x48 << 16;                                            // 0x005cb694: lui $a2, 0x48
    t0 = g_004912bd;  // Global at 0x004912bd                   // 0x005cb698: lbu $t0, 0x12bd($at)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x005cb69c: addiu $a2, $a2, -0x42d0
    v0 = 0;                                                     // 0x005cb6a0: move $v0, $zero
    t1 = 0;                                                     // 0x005cb6a4: move $t1, $zero
    v1 = t0 << 4;                                               // 0x005cb6a8: sll $v1, $t0, 4
    v1 = v1 + t0;                                               // 0x005cb6ac: addu $v1, $v1, $t0
    v1 = v1 << 8;                                               // 0x005cb6b0: sll $v1, $v1, 8
    v1 = a2 + v1;                                               // 0x005cb6b4: addu $v1, $a2, $v1
    a3 = v1 + 0x1e2;                                            // 0x005cb6b8: addiu $a3, $v1, 0x1e2
    a1 = t1 & 0xff;                                             // 0x005cb6bc: andi $a1, $t1, 0xff
label_0x5cb6c0:
    v1 = a1 << 4;                                               // 0x005cb6c0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x005cb6c4: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x005cb6c8: sll $v1, $v1, 8
    a1 = a2 + v1;                                               // 0x005cb6cc: addu $a1, $a2, $v1
    v1 = *(int8_t*)(a1);                                        // 0x005cb6d0: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x5cb710;                           // 0x005cb6d4: beqz $v1, 0x5cb710
    v1 = t1 + 1;                                                // 0x005cb6d8: addiu $v1, $t1, 1
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005cb6dc: lb $v1, 1($a1)
    if (v1 == 0) goto label_0x5cb70c;                           // 0x005cb6e0: beqz $v1, 0x5cb70c
    /* nop */                                                   // 0x005cb6e4: nop 
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x005cb6e8: lbu $v1, 3($a1)
    if (t0 == v1) goto label_0x5cb70c;                          // 0x005cb6ec: beq $t0, $v1, 0x5cb70c
    /* nop */                                                   // 0x005cb6f0: nop 
    a1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x005cb6f4: lhu $a1, 0x1e2($a1)
    v1 = *(uint16_t*)(a3);                                      // 0x005cb6f8: lhu $v1, 0($a3)
    if (a1 != v1) goto label_0x5cb70c;                          // 0x005cb6fc: bne $a1, $v1, 0x5cb70c
    /* nop */                                                   // 0x005cb700: nop 
    v0 = v0 + 1;                                                // 0x005cb704: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x005cb708: andi $v0, $v0, 0xff
label_0x5cb70c:
    v1 = t1 + 1;                                                // 0x005cb70c: addiu $v1, $t1, 1
label_0x5cb710:
    t1 = v1 & 0xff;                                             // 0x005cb710: andi $t1, $v1, 0xff
    v1 = (t1 < 8) ? 1 : 0;                                      // 0x005cb714: slti $v1, $t1, 8
    if (v1 != 0) goto label_0x5cb6c0;                           // 0x005cb718: bnez $v1, 0x5cb6c0
    a1 = t1 & 0xff;                                             // 0x005cb71c: andi $a1, $t1, 0xff
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cb720: lbu $v1, 1($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005cb724: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5cb7b8;                           // 0x005cb728: beqz $at, 0x5cb7b8
    a1 = 0x75 << 16;                                            // 0x005cb72c: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005cb730: sll $v1, $v1, 2
    a1 = 0x007520a0;  // a1 + 0x20a0                            // 0x005cb734: addiu $a1, $a1, 0x20a0
    v1 = v1 + a1;                                               // 0x005cb738: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005cb73c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cb740: jr $v1
    /* nop */                                                   // 0x005cb744: nop 
label_0x5cb748:
    v1 = v0 & 0xff;                                             // 0x005cb748: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb74c: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb750: xor $v0, $v1, $v0
    goto label_0x5cb7bc;                                        // 0x005cb754: b 0x5cb7bc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb758: sltiu $v0, $v0, 1
label_0x5cb75c:
    v1 = v0 & 0xff;                                             // 0x005cb75c: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb760: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cb764: xor $v0, $v1, $v0
    goto label_0x5cb7bc;                                        // 0x005cb768: b 0x5cb7bc
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb76c: sltu $v0, $zero, $v0
label_0x5cb770:
    v1 = v0 & 0xff;                                             // 0x005cb770: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb774: lw $v0, 4($a0)
    goto label_0x5cb7bc;                                        // 0x005cb778: b 0x5cb7bc
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb77c: slt $v0, $v1, $v0
label_0x5cb780:
    v1 = v0 & 0xff;                                             // 0x005cb780: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb784: lw $v0, 4($a0)
    goto label_0x5cb7bc;                                        // 0x005cb788: b 0x5cb7bc
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb78c: slt $v0, $v0, $v1
label_0x5cb790:
    v1 = v0 & 0xff;                                             // 0x005cb790: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb794: lw $v0, 4($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb798: slt $v0, $v0, $v1
    goto label_0x5cb7bc;                                        // 0x005cb79c: b 0x5cb7bc
    v0 = v0 ^ 1;                                                // 0x005cb7a0: xori $v0, $v0, 1
label_0x5cb7a4:
    v1 = v0 & 0xff;                                             // 0x005cb7a4: andi $v1, $v0, 0xff
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb7a8: lw $v0, 4($a0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb7ac: slt $v0, $v1, $v0
    goto label_0x5cb7bc;                                        // 0x005cb7b0: b 0x5cb7bc
    v0 = v0 ^ 1;                                                // 0x005cb7b4: xori $v0, $v0, 1
label_0x5cb7b8:
    v0 = 0;                                                     // 0x005cb7b8: move $v0, $zero
label_0x5cb7bc:
    return;                                                     // 0x005cb7bc: jr $ra
}