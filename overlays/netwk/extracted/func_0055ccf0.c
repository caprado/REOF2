void func_0055ccf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055ccf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ccf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ccf8: sq $s1, 0x10($sp)
    s1 = 0x64 << 16;                                            // 0x0055ccfc: lui $s1, 0x64
    *(vec128_t*)(sp) = s0;                                      // 0x0055cd00: sq $s0, 0($sp)
    s1 = 0x00638b68;  // s1 + -0x7498                           // 0x0055cd04: addiu $s1, $s1, -0x7498
    v1 = g_00638b88;  // Global at 0x00638b88                   // 0x0055cd08: lbu $v1, 0x20($s1)
    if (v1 == 0) goto label_0x55d08c;                           // 0x0055cd0c: beqz $v1, 0x55d08c
    /* nop */                                                   // 0x0055cd10: nop 
    a1 = g_00638b89;  // Global at 0x00638b89                   // 0x0055cd14: lbu $a1, 0x21($s1)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0055cd18: sltiu $at, $a1, 7
    if (at == 0) goto label_0x55d08c;                           // 0x0055cd1c: beqz $at, 0x55d08c
    a0 = 0x5f << 16;                                            // 0x0055cd20: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0055cd24: sll $v1, $a1, 2
    a0 = 0x005f1790;  // a0 + 0x1790                            // 0x0055cd28: addiu $a0, $a0, 0x1790
    v1 = v1 + a0;                                               // 0x0055cd2c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055cd30: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055cd34: jr $v1
    /* nop */                                                   // 0x0055cd38: nop 
label_0x55cd3c:
    v1 = a1 + 1;                                                // 0x0055cd3c: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x0055cd40: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055cd44: sb $v1, 0x21($s1)
    a0 = 0;                                                     // 0x0055cd48: move $a0, $zero
    *(uint32_t*)((s1) + 8) = v0;                                // 0x0055cd4c: sw $v0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0055cd50: sw $v0, 0xc($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055cd54: sb $zero, 0x22($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cd58: lw $v1, 0x18($s1)
    *(uint8_t*)((s1) + 0x23) = 0;                               // 0x0055cd5c: sb $zero, 0x23($s1)
label_0x55cd60:
    v0 = v1 & 1;                                                // 0x0055cd60: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55cd78;                           // 0x0055cd64: beqz $v0, 0x55cd78
    /* nop */                                                   // 0x0055cd68: nop 
    v0 = *(uint8_t*)((s1) + 0x23);                              // 0x0055cd6c: lbu $v0, 0x23($s1)
    v0 = v0 + 1;                                                // 0x0055cd70: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x23) = v0;                              // 0x0055cd74: sb $v0, 0x23($s1)
label_0x55cd78:
    a0 = a0 + 1;                                                // 0x0055cd78: addiu $a0, $a0, 1
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x0055cd7c: slti $v0, $a0, 0x20
    if (v0 != 0) goto label_0x55cd60;                           // 0x0055cd80: bnez $v0, 0x55cd60
    v1 = v1 >> 1;                                               // 0x0055cd84: sra $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x0055cd88: lui $at, 0x64
    a0 = 0x64 << 16;                                            // 0x0055cd8c: lui $a0, 0x64
    g_00638cf2 = 0;  // Global at 0x00638cf2                    // 0x0055cd90: sh $zero, -0x730e($at)
    a0 = 0x0063e824;  // a0 + -0x17dc                           // 0x0055cd94: addiu $a0, $a0, -0x17dc
    at = 0x64 << 16;                                            // 0x0055cd98: lui $at, 0x64
    a1 = 0;                                                     // 0x0055cd9c: move $a1, $zero
    a2 = 0x29b8;                                                // 0x0055cda0: addiu $a2, $zero, 0x29b8
    func_00107c70();  // 107c70                                 // 0x0055cda4: jal 0x107c70
    g_0063c550 = 0;  // Global at 0x0063c550                    // 0x0055cda8: sh $zero, -0x3ab0($at)
    a0 = 0x56 << 16;                                            // 0x0055cdac: lui $a0, 0x56
    func_0055a250();  // 55a250                                 // 0x0055cdb0: jal 0x55a250
    a0 = 0x0055cc50;  // a0 + -0x33b0                           // 0x0055cdb4: addiu $a0, $a0, -0x33b0
    goto label_0x55d090;                                        // 0x0055cdb8: b 0x55d090
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cdbc: ld $ra, 0x20($sp)
label_0x55cdc0:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055cdc0: lbu $a0, 0x22($s1)
    v1 = 1;                                                     // 0x0055cdc4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55ce1c;                          // 0x0055cdc8: bne $a0, $v1, 0x55ce1c
    v1 = 2;                                                     // 0x0055cdcc: addiu $v1, $zero, 2
    v0 = a1 + 1;                                                // 0x0055cdd0: addiu $v0, $a1, 1
    at = 0x64 << 16;                                            // 0x0055cdd4: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055cdd8: sb $v0, 0x21($s1)
    v1 = 2;                                                     // 0x0055cddc: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055cde0: sb $zero, 0x22($s1)
    v0 = 0xa;                                                   // 0x0055cde4: addiu $v0, $zero, 0xa
    a2 = *(uint8_t*)((s1) + 0x23);                              // 0x0055cde8: lbu $a2, 0x23($s1)
    a0 = g_0063c550;  // Global at 0x0063c550                   // 0x0055cdec: lhu $a0, -0x3ab0($at)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x0055cdf0: sb $v1, 0x38($sp)
    v1 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0055cdf4: mult $v1, $a0, $a2
    at = 0x64 << 16;                                            // 0x0055cdf8: lui $at, 0x64
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055cdfc: sb $v0, 0x39($sp)
    g_00638cf2 = v1;  // Global at 0x00638cf2                   // 0x0055ce00: sh $v1, -0x730e($at)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055ce04: ld $a0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055ce08: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x0055ce0c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055ce10: addiu $a1, $sp, 0x38
    goto label_0x55d08c;                                        // 0x0055ce14: b 0x55d08c
    /* nop */                                                   // 0x0055ce18: nop 
label_0x55ce1c:
    if (a0 != v1) goto label_0x55d08c;                          // 0x0055ce1c: bne $a0, $v1, 0x55d08c
    /* nop */                                                   // 0x0055ce20: nop 
    v1 = 6;                                                     // 0x0055ce24: addiu $v1, $zero, 6
    goto label_0x55d08c;                                        // 0x0055ce28: b 0x55d08c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ce2c: sb $v1, 0x21($s1)
label_0x55ce30:
    v1 = a1 + 1;                                                // 0x0055ce30: addiu $v1, $a1, 1
    at = 0x64 << 16;                                            // 0x0055ce34: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ce38: sb $v1, 0x21($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055ce3c: sb $zero, 0x22($s1)
    v1 = g_0063c550;  // Global at 0x0063c550                   // 0x0055ce40: lhu $v1, -0x3ab0($at)
    if (v1 != 0) goto label_0x55d08c;                           // 0x0055ce44: bnez $v1, 0x55d08c
    v1 = 5;                                                     // 0x0055ce48: addiu $v1, $zero, 5
    goto label_0x55d08c;                                        // 0x0055ce4c: b 0x55d08c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ce50: sb $v1, 0x21($s1)
label_0x55ce54:
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x0055ce54: lbu $v1, 0x22($s1)
    v0 = 2;                                                     // 0x0055ce58: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55ce74;                          // 0x0055ce5c: bne $v1, $v0, 0x55ce74
    v0 = 6;                                                     // 0x0055ce60: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055ce64: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055ce68: sb $v0, 0x21($s1)
    goto label_0x55d08c;                                        // 0x0055ce6c: b 0x55d08c
    /* nop */                                                   // 0x0055ce70: nop 
label_0x55ce74:
    func_00557c30();  // 557c30                                 // 0x0055ce74: jal 0x557c30
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055ce78: lw $s0, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0x23);                              // 0x0055ce7c: lbu $v1, 0x23($s1)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x0055ce80: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x55d08c;                           // 0x0055ce84: bnez $v1, 0x55d08c
    /* nop */                                                   // 0x0055ce88: nop 
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055ce8c: lw $v1, 0x18($s1)
    v1 = v1 & 1;                                                // 0x0055ce90: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x55cea8;                           // 0x0055ce94: beqz $v1, 0x55cea8
    a1 = 0x56 << 16;                                            // 0x0055ce98: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055ce9c: andi $a0, $s0, 0xffff
    func_0055a320();  // 55a320                                 // 0x0055cea0: jal 0x55a320
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cea4: addiu $a1, $a1, -0x3370
label_0x55cea8:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cea8: lw $v1, 0x18($s1)
    v1 = v1 & 2;                                                // 0x0055ceac: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x55cec4;                           // 0x0055ceb0: beqz $v1, 0x55cec4
    a1 = 0x56 << 16;                                            // 0x0055ceb4: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055ceb8: andi $a0, $s0, 0xffff
    func_0055a480();  // 55a480                                 // 0x0055cebc: jal 0x55a480
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cec0: addiu $a1, $a1, -0x3370
label_0x55cec4:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cec4: lw $v1, 0x18($s1)
    v1 = v1 & 4;                                                // 0x0055cec8: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x55cee0;                           // 0x0055cecc: beqz $v1, 0x55cee0
    a1 = 0x56 << 16;                                            // 0x0055ced0: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055ced4: andi $a0, $s0, 0xffff
    func_0055a5c0();  // 55a5c0                                 // 0x0055ced8: jal 0x55a5c0
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cedc: addiu $a1, $a1, -0x3370
label_0x55cee0:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cee0: lw $v1, 0x18($s1)
    v1 = v1 & 0x20;                                             // 0x0055cee4: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x55cefc;                           // 0x0055cee8: beqz $v1, 0x55cefc
    a1 = 0x56 << 16;                                            // 0x0055ceec: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cef0: andi $a0, $s0, 0xffff
    func_0055a840();  // 55a840                                 // 0x0055cef4: jal 0x55a840
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cef8: addiu $a1, $a1, -0x3370
label_0x55cefc:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cefc: lw $v1, 0x18($s1)
    v1 = v1 & 8;                                                // 0x0055cf00: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x55cf18;                           // 0x0055cf04: beqz $v1, 0x55cf18
    a1 = 0x56 << 16;                                            // 0x0055cf08: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cf0c: andi $a0, $s0, 0xffff
    func_0055a730();  // 55a730                                 // 0x0055cf10: jal 0x55a730
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cf14: addiu $a1, $a1, -0x3370
label_0x55cf18:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cf18: lw $v1, 0x18($s1)
    v1 = v1 & 0x10;                                             // 0x0055cf1c: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x55cf34;                           // 0x0055cf20: beqz $v1, 0x55cf34
    a1 = 0x56 << 16;                                            // 0x0055cf24: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cf28: andi $a0, $s0, 0xffff
    func_0055b4a0();  // 55b4a0                                 // 0x0055cf2c: jal 0x55b4a0
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cf30: addiu $a1, $a1, -0x3370
label_0x55cf34:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cf34: lw $v1, 0x18($s1)
    v1 = v1 & 0x40;                                             // 0x0055cf38: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x55cf50;                           // 0x0055cf3c: beqz $v1, 0x55cf50
    a1 = 0x56 << 16;                                            // 0x0055cf40: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cf44: andi $a0, $s0, 0xffff
    func_0055edd0();  // 55edd0                                 // 0x0055cf48: jal 0x55edd0
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cf4c: addiu $a1, $a1, -0x3370
label_0x55cf50:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cf50: lw $v1, 0x18($s1)
    v1 = v1 & 0x80;                                             // 0x0055cf54: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x55cf6c;                           // 0x0055cf58: beqz $v1, 0x55cf6c
    a1 = 0x56 << 16;                                            // 0x0055cf5c: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cf60: andi $a0, $s0, 0xffff
    func_0055ad40();  // 55ad40                                 // 0x0055cf64: jal 0x55ad40
    a1 = 0x0055cc90;  // a1 + -0x3370                           // 0x0055cf68: addiu $a1, $a1, -0x3370
label_0x55cf6c:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0055cf6c: lw $v1, 0xc($s1)
    at = 0x64 << 16;                                            // 0x0055cf70: lui $at, 0x64
    a0 = s0 + 1;                                                // 0x0055cf74: addiu $a0, $s0, 1
    v1 = v1 + 1;                                                // 0x0055cf78: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0055cf7c: sw $v1, 0xc($s1)
    v1 = g_0063c550;  // Global at 0x0063c550                   // 0x0055cf80: lhu $v1, -0x3ab0($at)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0055cf84: slt $at, $v1, $a0
    if (at != 0) goto label_0x55cf98;                           // 0x0055cf88: bnez $at, 0x55cf98
    at = (a0 < 0x1f) ? 1 : 0;                                   // 0x0055cf8c: slti $at, $a0, 0x1f
    if (at != 0) goto label_0x55d08c;                           // 0x0055cf90: bnez $at, 0x55d08c
    /* nop */                                                   // 0x0055cf94: nop 
label_0x55cf98:
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055cf98: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055cf9c: addiu $v1, $v1, 1
    goto label_0x55d08c;                                        // 0x0055cfa0: b 0x55d08c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055cfa4: sb $v1, 0x21($s1)
label_0x55cfa8:
    at = 0x64 << 16;                                            // 0x0055cfa8: lui $at, 0x64
    a0 = 0x63 << 16;                                            // 0x0055cfac: lui $a0, 0x63
    t1 = g_0063c550;  // Global at 0x0063c550                   // 0x0055cfb0: lhu $t1, -0x3ab0($at)
    a2 = 1;                                                     // 0x0055cfb4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0055cfb8: move $a3, $zero
    t2 = 0;                                                     // 0x0055cfbc: move $t2, $zero
    a1 = 0x164;                                                 // 0x0055cfc0: addiu $a1, $zero, 0x164
    goto label_0x55d000;                                        // 0x0055cfc4: b 0x55d000
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x0055cfc8: addiu $a0, $a0, 0x7cc0
label_0x55cfcc:
    a3 = a3 + 1;                                                // 0x0055cfcc: addiu $a3, $a3, 1
    at = (t1 < a3) ? 1 : 0;                                     // 0x0055cfd0: slt $at, $t1, $a3
    if (at != 0) goto label_0x55d00c;                           // 0x0055cfd4: bnez $at, 0x55d00c
    v1 = lo = (uint64_t)a3 * a1; hi = high32;                   // 0x0055cfd8: mult $v1, $a3, $a1
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x0055cfdc: lw $t0, 0x18($s1)
    v1 = a0 + v1;                                               // 0x0055cfe0: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x6a00);                            // 0x0055cfe4: lw $v1, 0x6a00($v1)
    v1 = t0 & v1;                                               // 0x0055cfe8: and $v1, $t0, $v1
    if (t0 == v1) goto label_0x55cffc;                          // 0x0055cfec: beq $t0, $v1, 0x55cffc
    /* nop */                                                   // 0x0055cff0: nop 
    goto label_0x55d00c;                                        // 0x0055cff4: b 0x55d00c
    a2 = 0;                                                     // 0x0055cff8: move $a2, $zero
label_0x55cffc:
    t2 = t2 + 1;                                                // 0x0055cffc: addiu $t2, $t2, 1
label_0x55d000:
    v1 = (t2 < 0x1e) ? 1 : 0;                                   // 0x0055d000: slti $v1, $t2, 0x1e
    if (v1 != 0) goto label_0x55cfcc;                           // 0x0055d004: bnez $v1, 0x55cfcc
    /* nop */                                                   // 0x0055d008: nop 
label_0x55d00c:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055d00c: lbu $a0, 0x22($s1)
    v1 = 2;                                                     // 0x0055d010: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55d030;                          // 0x0055d014: bne $a0, $v1, 0x55d030
    /* nop */                                                   // 0x0055d018: nop 
    v0 = 6;                                                     // 0x0055d01c: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055d020: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055d024: sb $v0, 0x21($s1)
    goto label_0x55d08c;                                        // 0x0055d028: b 0x55d08c
    /* nop */                                                   // 0x0055d02c: nop 
label_0x55d030:
    if (a2 == 0) goto label_0x55d08c;                           // 0x0055d030: beqz $a2, 0x55d08c
    /* nop */                                                   // 0x0055d034: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055d038: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055d03c: addiu $v1, $v1, 1
    goto label_0x55d08c;                                        // 0x0055d040: b 0x55d08c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055d044: sb $v1, 0x21($s1)
label_0x55d048:
    *(uint8_t*)((sp) + 0x38) = 0;                               // 0x0055d048: sb $zero, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055d04c: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055d050: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d054: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d058: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d05c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d060: addiu $a1, $sp, 0x38
    goto label_0x55d08c;                                        // 0x0055d064: b 0x55d08c
    /* nop */                                                   // 0x0055d068: nop 
label_0x55d06c:
    v0 = -1;                                                    // 0x0055d06c: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x38) = v0;                              // 0x0055d070: sb $v0, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055d074: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055d078: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055d07c: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055d080: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055d084: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055d088: addiu $a1, $sp, 0x38
label_0x55d08c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055d08c: ld $ra, 0x20($sp)
label_0x55d090:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055d090: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d094: lq $s0, 0($sp)
    return;                                                     // 0x0055d098: jr $ra
    sp = sp + 0x40;                                             // 0x0055d09c: addiu $sp, $sp, 0x40
}