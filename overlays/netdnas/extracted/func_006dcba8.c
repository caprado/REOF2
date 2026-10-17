void func_006dcba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006dcba8: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006dcbac: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006dcbb0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006dcbb4: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006dcbb8: sd $fp, 0x90($sp)
    s1 = a0;                                                    // 0x006dcbbc: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006dcbc0: sd $s4, 0x50($sp)
    fp = 1;                                                     // 0x006dcbc4: addiu $fp, $zero, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006dcbc8: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006dcbcc: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006dcbd0: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006dcbd4: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006dcbd8: sd $s3, 0x40($sp)
    func_006c45a8();  // 6c45a8                                 // 0x006dcbdc: jal 0x6c45a8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006dcbe0: sd $s0, 0x10($sp)
    s4 = v0;                                                    // 0x006dcbe4: move $s4, $v0
    if (s4 != 0) { s0 = *(int32_t*)((s1) + 8); goto label_0x6dcbf8; }  // 0x006dcbe8: bnezl $s4, 0x6dcbf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dcbec: lw $s0, 8($s1)
    goto label_0x6dce74;                                        // 0x006dcbf0: b 0x6dce74
    v0 = 1;                                                     // 0x006dcbf4: addiu $v0, $zero, 1
label_0x6dcbf8:
    if (s0 == 0) goto label_0x6dcc08;                           // 0x006dcbf8: beqz $s0, 0x6dcc08
    /* nop */                                                   // 0x006dcbfc: nop 
    func_006dcb40();  // 6dcb40                                 // 0x006dcc00: jal 0x6dcb40
    a0 = s1;                                                    // 0x006dcc04: move $a0, $s1
label_0x6dcc08:
    func_006e0128();  // 6e0128                                 // 0x006dcc08: jal 0x6e0128
    a0 = 0x68;                                                  // 0x006dcc0c: addiu $a0, $zero, 0x68
    s0 = v0;                                                    // 0x006dcc10: move $s0, $v0
    if (s0 == 0) goto label_0x6dce60;                           // 0x006dcc14: beqz $s0, 0x6dce60
    a1 = 0;                                                     // 0x006dcc18: move $a1, $zero
    a0 = s0;                                                    // 0x006dcc1c: move $a0, $s0
    a2 = 0x68;                                                  // 0x006dcc20: addiu $a2, $zero, 0x68
    func_00107c70();  // 107c70                                 // 0x006dcc24: jal 0x107c70
    s3 = s0 + 0xc;                                              // 0x006dcc28: addiu $s3, $s0, 0xc
    s5 = s0 + 0x20;                                             // 0x006dcc2c: addiu $s5, $s0, 0x20
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006dcc30: sw $s0, 8($s1)
    a0 = s3;                                                    // 0x006dcc34: move $a0, $s3
    s7 = s0 + 0x34;                                             // 0x006dcc38: addiu $s7, $s0, 0x34
    func_006c4550();  // 6c4550                                 // 0x006dcc3c: jal 0x6c4550
    s6 = s0 + 0x48;                                             // 0x006dcc40: addiu $s6, $s0, 0x48
    func_006c4550();  // 6c4550                                 // 0x006dcc44: jal 0x6c4550
    a0 = s5;                                                    // 0x006dcc48: move $a0, $s5
    func_006c4550();  // 6c4550                                 // 0x006dcc4c: jal 0x6c4550
    a0 = s7;                                                    // 0x006dcc50: move $a0, $s7
    func_006c4550();  // 6c4550                                 // 0x006dcc54: jal 0x6c4550
    a0 = s6;                                                    // 0x006dcc58: move $a0, $s6
    s1 = sp + 4;                                                // 0x006dcc5c: addiu $s1, $sp, 4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006dcc60: sw $zero, 4($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x006dcc64: sw $zero, 0($sp)
    a0 = s2;                                                    // 0x006dcc68: move $a0, $s2
    a1 = 1;                                                     // 0x006dcc6c: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006dcc70: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dcc74: move $a3, $sp
    t0 = s1;                                                    // 0x006dcc78: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006dcc7c: jal 0x6df780
    t1 = 4;                                                     // 0x006dcc80: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcc84: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dcc94;                           // 0x006dcc88: beqz $v0, 0x6dcc94
    v1 = 0;                                                     // 0x006dcc8c: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dcc90: lw $v1, 0xc($v0)
label_0x6dcc94:
    *(uint32_t*)((s0) + 0x5c) = v1;                             // 0x006dcc94: sw $v1, 0x5c($s0)
    a0 = s2;                                                    // 0x006dcc98: move $a0, $s2
    a1 = 1;                                                     // 0x006dcc9c: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006dcca0: addiu $a2, $zero, 3
    a3 = sp;                                                    // 0x006dcca4: move $a3, $sp
    t0 = s1;                                                    // 0x006dcca8: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006dccac: jal 0x6df780
    t1 = 4;                                                     // 0x006dccb0: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dccb4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dccc4;                           // 0x006dccb8: beqz $v0, 0x6dccc4
    v1 = 0;                                                     // 0x006dccbc: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dccc0: lw $v1, 0xc($v0)
label_0x6dccc4:
    *(uint32_t*)((s0) + 0x60) = v1;                             // 0x006dccc4: sw $v1, 0x60($s0)
    a0 = s2;                                                    // 0x006dccc8: move $a0, $s2
    *(uint32_t*)(sp) = 0;                                       // 0x006dcccc: sw $zero, 0($sp)
    a1 = 0x12;                                                  // 0x006dccd0: addiu $a1, $zero, 0x12
    a2 = 1;                                                     // 0x006dccd4: addiu $a2, $zero, 1
    a3 = sp;                                                    // 0x006dccd8: move $a3, $sp
    t0 = s1;                                                    // 0x006dccdc: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006dcce0: jal 0x6df780
    t1 = 4;                                                     // 0x006dcce4: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcce8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dce60;                           // 0x006dccec: beqz $v0, 0x6dce60
    a2 = s3;                                                    // 0x006dccf0: move $a2, $s3
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dccf4: lw $a1, 0x10($v0)
    func_006c4960();  // 6c4960                                 // 0x006dccf8: jal 0x6c4960
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dccfc: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006dcd00: lw $v1, 0x10($s0)
    if (v1 <= 0) goto label_0x6dce60;                           // 0x006dcd04: blez $v1, 0x6dce60
    /* nop */                                                   // 0x006dcd08: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006dcd0c: lw $v1, 0xc($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006dcd10: lw $v0, 0($v1)
    v0 = v0 ^ 1;                                                // 0x006dcd14: xori $v0, $v0, 1
    v0 = v0 & 1;                                                // 0x006dcd18: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6dce60;                           // 0x006dcd1c: bnez $v0, 0x6dce60
    a1 = 0x12;                                                  // 0x006dcd20: addiu $a1, $zero, 0x12
    a0 = s2;                                                    // 0x006dcd24: move $a0, $s2
    a2 = 2;                                                     // 0x006dcd28: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dcd2c: move $a3, $sp
    t0 = s1;                                                    // 0x006dcd30: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006dcd34: jal 0x6df780
    t1 = 4;                                                     // 0x006dcd38: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcd3c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dce60;                           // 0x006dcd40: beqz $v0, 0x6dce60
    a2 = s5;                                                    // 0x006dcd44: move $a2, $s5
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dcd48: lw $a1, 0x10($v0)
    func_006c4960();  // 6c4960                                 // 0x006dcd4c: jal 0x6c4960
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dcd50: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dcd54: lw $v1, 4($s0)
    a0 = 0;                                                     // 0x006dcd58: move $a0, $zero
    a1 = s0 + 0x64;                                             // 0x006dcd5c: addiu $a1, $s0, 0x64
    v1 = v1 | 1;                                                // 0x006dcd60: ori $v1, $v1, 1
    func_006c5020();  // 6c5020                                 // 0x006dcd64: jal 0x6c5020
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dcd68: sw $v1, 4($s0)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dcd6c: lw $a0, 0x64($s0)
    a1 = s3;                                                    // 0x006dcd70: move $a1, $s3
    a2 = 1;                                                     // 0x006dcd74: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006dcd78: move $a3, $zero
    func_006c50b0();  // 6c50b0                                 // 0x006dcd7c: jal 0x6c50b0
    t0 = s4;                                                    // 0x006dcd80: move $t0, $s4
    if (v0 != 0) goto label_0x6dce60;                           // 0x006dcd84: bnez $v0, 0x6dce60
    a1 = 0x12;                                                  // 0x006dcd88: addiu $a1, $zero, 0x12
    a0 = s2;                                                    // 0x006dcd8c: move $a0, $s2
    a2 = 5;                                                     // 0x006dcd90: addiu $a2, $zero, 5
    a3 = sp;                                                    // 0x006dcd94: move $a3, $sp
    t0 = s1;                                                    // 0x006dcd98: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006dcd9c: jal 0x6df780
    t1 = 4;                                                     // 0x006dcda0: addiu $t1, $zero, 4
    func_006c4338();  // 6c4338                                 // 0x006dcda4: jal 0x6c4338
    a0 = s3;                                                    // 0x006dcda8: move $a0, $s3
    a0 = v0;                                                    // 0x006dcdac: move $a0, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcdb0: lw $v0, 4($sp)
    if (v0 != 0) goto label_0x6dcdc4;                           // 0x006dcdb4: bnez $v0, 0x6dcdc4
    *(uint32_t*)(sp) = a0;                                      // 0x006dcdb8: sw $a0, 0($sp)
    goto label_0x6dcdd4;                                        // 0x006dcdbc: b 0x6dcdd4
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006dcdc0: sw $a0, 8($s0)
label_0x6dcdc4:
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006dcdc4: lw $v0, 0x10($v0)
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x006dcdc8: slt $v1, $a0, $v0
    if (v1 != 0) v0 = a0;                                       // 0x006dcdcc: movn $v0, $a0, $v1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006dcdd0: sw $v0, 8($s0)
label_0x6dcdd4:
    t0 = sp + 4;                                                // 0x006dcdd4: addiu $t0, $sp, 4
    a0 = s2;                                                    // 0x006dcdd8: move $a0, $s2
    a1 = 0x12;                                                  // 0x006dcddc: addiu $a1, $zero, 0x12
    a2 = 4;                                                     // 0x006dcde0: addiu $a2, $zero, 4
    a3 = sp;                                                    // 0x006dcde4: move $a3, $sp
    func_006df780();  // 6df780                                 // 0x006dcde8: jal 0x6df780
    t1 = 4;                                                     // 0x006dcdec: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6dce1c;                           // 0x006dcdf0: bnez $v0, 0x6dce1c
    a0 = s2;                                                    // 0x006dcdf4: move $a0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcdf8: lw $v0, 4($sp)
    a2 = s6;                                                    // 0x006dcdfc: move $a2, $s6
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dce00: lw $a1, 0x10($v0)
    func_006c4960();  // 6c4960                                 // 0x006dce04: jal 0x6c4960
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dce08: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dce0c: lw $v1, 4($s0)
    v1 = v1 | 4;                                                // 0x006dce10: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dce14: sw $v1, 4($s0)
    a0 = s2;                                                    // 0x006dce18: move $a0, $s2
label_0x6dce1c:
    t0 = s1;                                                    // 0x006dce1c: move $t0, $s1
    a1 = 0x12;                                                  // 0x006dce20: addiu $a1, $zero, 0x12
    a2 = 3;                                                     // 0x006dce24: addiu $a2, $zero, 3
    a3 = sp;                                                    // 0x006dce28: move $a3, $sp
    func_006df780();  // 6df780                                 // 0x006dce2c: jal 0x6df780
    t1 = 4;                                                     // 0x006dce30: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6dce60;                           // 0x006dce34: bnez $v0, 0x6dce60
    fp = 0;                                                     // 0x006dce38: move $fp, $zero
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dce3c: lw $v0, 4($sp)
    a2 = s7;                                                    // 0x006dce40: move $a2, $s7
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dce44: lw $a1, 0x10($v0)
    func_006c4960();  // 6c4960                                 // 0x006dce48: jal 0x6c4960
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dce4c: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dce50: lw $v1, 4($s0)
    v1 = v1 | 2;                                                // 0x006dce54: ori $v1, $v1, 2
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dce58: sw $v1, 4($s0)
    fp = 0;                                                     // 0x006dce5c: move $fp, $zero
label_0x6dce60:
    if (s4 == 0) goto label_0x6dce74;                           // 0x006dce60: beqz $s4, 0x6dce74
    v0 = fp;                                                    // 0x006dce64: move $v0, $fp
    func_006c4628();  // 6c4628                                 // 0x006dce68: jal 0x6c4628
    a0 = s4;                                                    // 0x006dce6c: move $a0, $s4
    v0 = fp;                                                    // 0x006dce70: move $v0, $fp
label_0x6dce74:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006dce74: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006dce78: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006dce7c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006dce80: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006dce84: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006dce88: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006dce8c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006dce90: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006dce94: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006dce98: ld $s0, 0x10($sp)
    return;                                                     // 0x006dce9c: jr $ra
    sp = sp + 0xb0;                                             // 0x006dcea0: addiu $sp, $sp, 0xb0
}