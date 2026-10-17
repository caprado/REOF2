void func_006db9d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006db9d8: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006db9dc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006db9e0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006db9e4: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006db9e8: sd $fp, 0x90($sp)
    s1 = a0;                                                    // 0x006db9ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006db9f0: sd $s4, 0x50($sp)
    fp = 1;                                                     // 0x006db9f4: addiu $fp, $zero, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006db9f8: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006db9fc: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006dba00: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006dba04: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006dba08: sd $s3, 0x40($sp)
    func_006c4388();  // 6c4388                                 // 0x006dba0c: jal 0x6c4388
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006dba10: sd $s0, 0x10($sp)
    s4 = v0;                                                    // 0x006dba14: move $s4, $v0
    if (s4 != 0) { s0 = *(int32_t*)((s1) + 8); goto label_0x6dba28; }  // 0x006dba18: bnezl $s4, 0x6dba28
    /* (delay slot executed only when the branch above is taken) */  // 0x006dba1c: lw $s0, 8($s1)
    goto label_0x6dbca4;                                        // 0x006dba20: b 0x6dbca4
    v0 = 1;                                                     // 0x006dba24: addiu $v0, $zero, 1
label_0x6dba28:
    if (s0 == 0) goto label_0x6dba38;                           // 0x006dba28: beqz $s0, 0x6dba38
    /* nop */                                                   // 0x006dba2c: nop 
    func_006db970();  // 6db970                                 // 0x006dba30: jal 0x6db970
    a0 = s1;                                                    // 0x006dba34: move $a0, $s1
label_0x6dba38:
    func_006def58();  // 6def58                                 // 0x006dba38: jal 0x6def58
    a0 = 0x68;                                                  // 0x006dba3c: addiu $a0, $zero, 0x68
    s0 = v0;                                                    // 0x006dba40: move $s0, $v0
    if (s0 == 0) goto label_0x6dbc90;                           // 0x006dba44: beqz $s0, 0x6dbc90
    a1 = 0;                                                     // 0x006dba48: move $a1, $zero
    a0 = s0;                                                    // 0x006dba4c: move $a0, $s0
    a2 = 0x68;                                                  // 0x006dba50: addiu $a2, $zero, 0x68
    func_00107c70();  // 107c70                                 // 0x006dba54: jal 0x107c70
    s3 = s0 + 0xc;                                              // 0x006dba58: addiu $s3, $s0, 0xc
    s5 = s0 + 0x20;                                             // 0x006dba5c: addiu $s5, $s0, 0x20
    *(uint32_t*)((s1) + 8) = s0;                                // 0x006dba60: sw $s0, 8($s1)
    a0 = s3;                                                    // 0x006dba64: move $a0, $s3
    s7 = s0 + 0x34;                                             // 0x006dba68: addiu $s7, $s0, 0x34
    func_006c4330();  // 6c4330                                 // 0x006dba6c: jal 0x6c4330
    s6 = s0 + 0x48;                                             // 0x006dba70: addiu $s6, $s0, 0x48
    func_006c4330();  // 6c4330                                 // 0x006dba74: jal 0x6c4330
    a0 = s5;                                                    // 0x006dba78: move $a0, $s5
    func_006c4330();  // 6c4330                                 // 0x006dba7c: jal 0x6c4330
    a0 = s7;                                                    // 0x006dba80: move $a0, $s7
    func_006c4330();  // 6c4330                                 // 0x006dba84: jal 0x6c4330
    a0 = s6;                                                    // 0x006dba88: move $a0, $s6
    s1 = sp + 4;                                                // 0x006dba8c: addiu $s1, $sp, 4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006dba90: sw $zero, 4($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x006dba94: sw $zero, 0($sp)
    a0 = s2;                                                    // 0x006dba98: move $a0, $s2
    a1 = 1;                                                     // 0x006dba9c: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006dbaa0: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dbaa4: move $a3, $sp
    t0 = s1;                                                    // 0x006dbaa8: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dbaac: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbab0: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbab4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dbac4;                           // 0x006dbab8: beqz $v0, 0x6dbac4
    v1 = 0;                                                     // 0x006dbabc: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dbac0: lw $v1, 0xc($v0)
label_0x6dbac4:
    *(uint32_t*)((s0) + 0x5c) = v1;                             // 0x006dbac4: sw $v1, 0x5c($s0)
    a0 = s2;                                                    // 0x006dbac8: move $a0, $s2
    a1 = 1;                                                     // 0x006dbacc: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006dbad0: addiu $a2, $zero, 3
    a3 = sp;                                                    // 0x006dbad4: move $a3, $sp
    t0 = s1;                                                    // 0x006dbad8: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dbadc: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbae0: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbae4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dbaf4;                           // 0x006dbae8: beqz $v0, 0x6dbaf4
    v1 = 0;                                                     // 0x006dbaec: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dbaf0: lw $v1, 0xc($v0)
label_0x6dbaf4:
    *(uint32_t*)((s0) + 0x60) = v1;                             // 0x006dbaf4: sw $v1, 0x60($s0)
    a0 = s2;                                                    // 0x006dbaf8: move $a0, $s2
    *(uint32_t*)(sp) = 0;                                       // 0x006dbafc: sw $zero, 0($sp)
    a1 = 0x12;                                                  // 0x006dbb00: addiu $a1, $zero, 0x12
    a2 = 1;                                                     // 0x006dbb04: addiu $a2, $zero, 1
    a3 = sp;                                                    // 0x006dbb08: move $a3, $sp
    t0 = s1;                                                    // 0x006dbb0c: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dbb10: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbb14: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbb18: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dbc90;                           // 0x006dbb1c: beqz $v0, 0x6dbc90
    a2 = s3;                                                    // 0x006dbb20: move $a2, $s3
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dbb24: lw $a1, 0x10($v0)
    func_006c4740();  // 6c4740                                 // 0x006dbb28: jal 0x6c4740
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dbb2c: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006dbb30: lw $v1, 0x10($s0)
    if (v1 <= 0) goto label_0x6dbc90;                           // 0x006dbb34: blez $v1, 0x6dbc90
    /* nop */                                                   // 0x006dbb38: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006dbb3c: lw $v1, 0xc($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006dbb40: lw $v0, 0($v1)
    v0 = v0 ^ 1;                                                // 0x006dbb44: xori $v0, $v0, 1
    v0 = v0 & 1;                                                // 0x006dbb48: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6dbc90;                           // 0x006dbb4c: bnez $v0, 0x6dbc90
    a1 = 0x12;                                                  // 0x006dbb50: addiu $a1, $zero, 0x12
    a0 = s2;                                                    // 0x006dbb54: move $a0, $s2
    a2 = 2;                                                     // 0x006dbb58: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dbb5c: move $a3, $sp
    t0 = s1;                                                    // 0x006dbb60: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dbb64: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbb68: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbb6c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dbc90;                           // 0x006dbb70: beqz $v0, 0x6dbc90
    a2 = s5;                                                    // 0x006dbb74: move $a2, $s5
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dbb78: lw $a1, 0x10($v0)
    func_006c4740();  // 6c4740                                 // 0x006dbb7c: jal 0x6c4740
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dbb80: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dbb84: lw $v1, 4($s0)
    a0 = 0;                                                     // 0x006dbb88: move $a0, $zero
    a1 = s0 + 0x64;                                             // 0x006dbb8c: addiu $a1, $s0, 0x64
    v1 = v1 | 1;                                                // 0x006dbb90: ori $v1, $v1, 1
    func_006c4e00();  // 6c4e00                                 // 0x006dbb94: jal 0x6c4e00
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dbb98: sw $v1, 4($s0)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dbb9c: lw $a0, 0x64($s0)
    a1 = s3;                                                    // 0x006dbba0: move $a1, $s3
    a2 = 1;                                                     // 0x006dbba4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006dbba8: move $a3, $zero
    func_006c4e90();  // 6c4e90                                 // 0x006dbbac: jal 0x6c4e90
    t0 = s4;                                                    // 0x006dbbb0: move $t0, $s4
    if (v0 != 0) goto label_0x6dbc90;                           // 0x006dbbb4: bnez $v0, 0x6dbc90
    a1 = 0x12;                                                  // 0x006dbbb8: addiu $a1, $zero, 0x12
    a0 = s2;                                                    // 0x006dbbbc: move $a0, $s2
    a2 = 5;                                                     // 0x006dbbc0: addiu $a2, $zero, 5
    a3 = sp;                                                    // 0x006dbbc4: move $a3, $sp
    t0 = s1;                                                    // 0x006dbbc8: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dbbcc: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbbd0: addiu $t1, $zero, 4
    func_006c4118();  // 6c4118                                 // 0x006dbbd4: jal 0x6c4118
    a0 = s3;                                                    // 0x006dbbd8: move $a0, $s3
    a0 = v0;                                                    // 0x006dbbdc: move $a0, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbbe0: lw $v0, 4($sp)
    if (v0 != 0) goto label_0x6dbbf4;                           // 0x006dbbe4: bnez $v0, 0x6dbbf4
    *(uint32_t*)(sp) = a0;                                      // 0x006dbbe8: sw $a0, 0($sp)
    goto label_0x6dbc04;                                        // 0x006dbbec: b 0x6dbc04
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006dbbf0: sw $a0, 8($s0)
label_0x6dbbf4:
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006dbbf4: lw $v0, 0x10($v0)
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x006dbbf8: slt $v1, $a0, $v0
    if (v1 != 0) v0 = a0;                                       // 0x006dbbfc: movn $v0, $a0, $v1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006dbc00: sw $v0, 8($s0)
label_0x6dbc04:
    t0 = sp + 4;                                                // 0x006dbc04: addiu $t0, $sp, 4
    a0 = s2;                                                    // 0x006dbc08: move $a0, $s2
    a1 = 0x12;                                                  // 0x006dbc0c: addiu $a1, $zero, 0x12
    a2 = 4;                                                     // 0x006dbc10: addiu $a2, $zero, 4
    a3 = sp;                                                    // 0x006dbc14: move $a3, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006dbc18: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbc1c: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6dbc4c;                           // 0x006dbc20: bnez $v0, 0x6dbc4c
    a0 = s2;                                                    // 0x006dbc24: move $a0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbc28: lw $v0, 4($sp)
    a2 = s6;                                                    // 0x006dbc2c: move $a2, $s6
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dbc30: lw $a1, 0x10($v0)
    func_006c4740();  // 6c4740                                 // 0x006dbc34: jal 0x6c4740
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dbc38: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dbc3c: lw $v1, 4($s0)
    v1 = v1 | 4;                                                // 0x006dbc40: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dbc44: sw $v1, 4($s0)
    a0 = s2;                                                    // 0x006dbc48: move $a0, $s2
label_0x6dbc4c:
    t0 = s1;                                                    // 0x006dbc4c: move $t0, $s1
    a1 = 0x12;                                                  // 0x006dbc50: addiu $a1, $zero, 0x12
    a2 = 3;                                                     // 0x006dbc54: addiu $a2, $zero, 3
    a3 = sp;                                                    // 0x006dbc58: move $a3, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006dbc5c: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dbc60: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6dbc90;                           // 0x006dbc64: bnez $v0, 0x6dbc90
    fp = 0;                                                     // 0x006dbc68: move $fp, $zero
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbc6c: lw $v0, 4($sp)
    a2 = s7;                                                    // 0x006dbc70: move $a2, $s7
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dbc74: lw $a1, 0x10($v0)
    func_006c4740();  // 6c4740                                 // 0x006dbc78: jal 0x6c4740
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dbc7c: lw $a0, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dbc80: lw $v1, 4($s0)
    v1 = v1 | 2;                                                // 0x006dbc84: ori $v1, $v1, 2
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006dbc88: sw $v1, 4($s0)
    fp = 0;                                                     // 0x006dbc8c: move $fp, $zero
label_0x6dbc90:
    if (s4 == 0) goto label_0x6dbca4;                           // 0x006dbc90: beqz $s4, 0x6dbca4
    v0 = fp;                                                    // 0x006dbc94: move $v0, $fp
    func_006c4408();  // 6c4408                                 // 0x006dbc98: jal 0x6c4408
    a0 = s4;                                                    // 0x006dbc9c: move $a0, $s4
    v0 = fp;                                                    // 0x006dbca0: move $v0, $fp
label_0x6dbca4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006dbca4: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006dbca8: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006dbcac: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006dbcb0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006dbcb4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006dbcb8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006dbcbc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006dbcc0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006dbcc4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006dbcc8: ld $s0, 0x10($sp)
    return;                                                     // 0x006dbccc: jr $ra
    sp = sp + 0xb0;                                             // 0x006dbcd0: addiu $sp, $sp, 0xb0
}