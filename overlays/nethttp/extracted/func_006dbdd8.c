void func_006dbdd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dbdd8: addiu $sp, $sp, -0xf0
    v0 = 6;                                                     // 0x006dbddc: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dbde0: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dbde4: sd $s7, 0xc0($sp)
    fp = a2;                                                    // 0x006dbde8: move $fp, $a2
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dbdec: sd $s6, 0xb0($sp)
    s7 = t2;                                                    // 0x006dbdf0: move $s7, $t2
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dbdf4: sd $s5, 0xa0($sp)
    s6 = t1;                                                    // 0x006dbdf8: move $s6, $t1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dbdfc: sd $s1, 0x60($sp)
    s5 = t0;                                                    // 0x006dbe00: move $s5, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dbe04: sd $s0, 0x50($sp)
    s1 = 1;                                                     // 0x006dbe08: addiu $s1, $zero, 1
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dbe0c: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dbe10: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dbe14: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dbe18: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dbe1c: sd $s2, 0x70($sp)
    if (a1 == v0) goto label_0x6dbe30;                          // 0x006dbe20: beq $a1, $v0, 0x6dbe30
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006dbe24: sw $a3, 0x40($sp)
    goto label_0x6dbf84;                                        // 0x006dbe28: b 0x6dbf84
    v0 = 2;                                                     // 0x006dbe2c: addiu $v0, $zero, 2
label_0x6dbe30:
    func_006c4388();  // 6c4388                                 // 0x006dbe30: jal 0x6c4388
    /* nop */                                                   // 0x006dbe34: nop 
    s3 = v0;                                                    // 0x006dbe38: move $s3, $v0
    if (s3 == 0) goto label_0x6dbf84;                           // 0x006dbe3c: beqz $s3, 0x6dbf84
    v0 = 1;                                                     // 0x006dbe40: addiu $v0, $zero, 1
    func_006c4330();  // 6c4330                                 // 0x006dbe44: jal 0x6c4330
    a0 = sp;                                                    // 0x006dbe48: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006dbe4c: addiu $s2, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dbe50: jal 0x6c4330
    a0 = s2;                                                    // 0x006dbe54: move $a0, $s2
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006dbe58: lw $s0, 8($s0)
    v1 = 5;                                                     // 0x006dbe5c: addiu $v1, $zero, 5
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dbe60: lw $v0, 4($s0)
    v0 = v0 & 5;                                                // 0x006dbe64: andi $v0, $v0, 5
    if (v0 == v1) goto label_0x6dbe78;                          // 0x006dbe68: beq $v0, $v1, 0x6dbe78
    /* nop */                                                   // 0x006dbe6c: nop 
    goto label_0x6dbf60;                                        // 0x006dbe70: b 0x6dbf60
    s1 = 3;                                                     // 0x006dbe74: addiu $s1, $zero, 3
label_0x6dbe78:
    func_006c4118();  // 6c4118                                 // 0x006dbe78: jal 0x6c4118
    a0 = s0 + 0xc;                                              // 0x006dbe7c: addiu $a0, $s0, 0xc
    a0 = v0 + 7;                                                // 0x006dbe80: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dbe84: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dbe88: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dbe8c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dbe90: movn $v0, $a0, $v1
    s4 = v0 >> 3;                                               // 0x006dbe94: sra $s4, $v0, 3
    v0 = ((unsigned)s5 < (unsigned)s4) ? 1 : 0;                 // 0x006dbe98: sltu $v0, $s5, $s4
    if (v0 == 0) goto label_0x6dbeac;                           // 0x006dbe9c: beqz $v0, 0x6dbeac
    a0 = s6;                                                    // 0x006dbea0: move $a0, $s6
    goto label_0x6dbf60;                                        // 0x006dbea4: b 0x6dbf60
    s1 = 4;                                                     // 0x006dbea8: addiu $s1, $zero, 4
label_0x6dbeac:
    a1 = s7;                                                    // 0x006dbeac: move $a1, $s7
    func_006c4740();  // 6c4740                                 // 0x006dbeb0: jal 0x6c4740
    a2 = sp;                                                    // 0x006dbeb4: move $a2, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dbeb8: lw $v0, 4($sp)
    if (v0 == 0) { s1 = 5; goto label_0x6dbf60; }               // 0x006dbebc: beqzl $v0, 0x6dbf60
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbec0: addiu $s1, $zero, 5
    if (v0 != s1) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6dbeec; }  // 0x006dbec4: bnel $v0, $s1, 0x6dbeec
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbec8: lw $a0, 0x64($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006dbecc: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006dbed0: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6dbee4;                           // 0x006dbed4: beqz $v1, 0x6dbee4
    v0 = 1;                                                     // 0x006dbed8: addiu $v0, $zero, 1
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6dbeec; }  // 0x006dbedc: bnel $v1, $v0, 0x6dbeec
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbee0: lw $a0, 0x64($s0)
label_0x6dbee4:
    goto label_0x6dbf60;                                        // 0x006dbee4: b 0x6dbf60
    s1 = 5;                                                     // 0x006dbee8: addiu $s1, $zero, 5
label_0x6dbeec:
    a3 = s0 + 0x48;                                             // 0x006dbeec: addiu $a3, $s0, 0x48
    a1 = s2;                                                    // 0x006dbef0: move $a1, $s2
    a2 = sp;                                                    // 0x006dbef4: move $a2, $sp
    t0 = 0;                                                     // 0x006dbef8: move $t0, $zero
    func_006c4f68();  // 6c4f68                                 // 0x006dbefc: jal 0x6c4f68
    t1 = s3;                                                    // 0x006dbf00: move $t1, $s3
    s1 = v0;                                                    // 0x006dbf04: move $s1, $v0
    if (s1 != 0) goto label_0x6dbf60;                           // 0x006dbf08: bnez $s1, 0x6dbf60
    /* nop */                                                   // 0x006dbf0c: nop 
    func_006c4118();  // 6c4118                                 // 0x006dbf10: jal 0x6c4118
    a0 = sp + 0x20;                                             // 0x006dbf14: addiu $a0, $sp, 0x20
    a0 = v0 + 7;                                                // 0x006dbf18: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dbf1c: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dbf20: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dbf24: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dbf28: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006dbf2c: sra $v0, $v0, 3
    s0 = s4 - v0;                                               // 0x006dbf30: subu $s0, $s4, $v0
    if (s0 == 0) goto label_0x6dbf48;                           // 0x006dbf34: beqz $s0, 0x6dbf48
    a0 = fp;                                                    // 0x006dbf38: move $a0, $fp
    a1 = 0;                                                     // 0x006dbf3c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dbf40: jal 0x107c70
    a2 = s0;                                                    // 0x006dbf44: move $a2, $s0
label_0x6dbf48:
    a1 = fp + s0;                                               // 0x006dbf48: addu $a1, $fp, $s0
    func_006c4880();  // 6c4880                                 // 0x006dbf4c: jal 0x6c4880
    a0 = s2;                                                    // 0x006dbf50: move $a0, $s2
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006dbf54: lw $v1, 0x40($sp)
    v0 = v0 + s0;                                               // 0x006dbf58: addu $v0, $v0, $s0
    *(uint32_t*)(v1) = v0;                                      // 0x006dbf5c: sw $v0, 0($v1)
label_0x6dbf60:
    if (s3 == 0) goto label_0x6dbf70;                           // 0x006dbf60: beqz $s3, 0x6dbf70
    /* nop */                                                   // 0x006dbf64: nop 
    func_006c4408();  // 6c4408                                 // 0x006dbf68: jal 0x6c4408
    a0 = s3;                                                    // 0x006dbf6c: move $a0, $s3
label_0x6dbf70:
    func_006c41e8();  // 6c41e8                                 // 0x006dbf70: jal 0x6c41e8
    a0 = sp;                                                    // 0x006dbf74: move $a0, $sp
    func_006c41e8();  // 6c41e8                                 // 0x006dbf78: jal 0x6c41e8
    a0 = s2;                                                    // 0x006dbf7c: move $a0, $s2
    v0 = s1;                                                    // 0x006dbf80: move $v0, $s1
label_0x6dbf84:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dbf84: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dbf88: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dbf8c: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dbf90: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dbf94: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dbf98: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dbf9c: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dbfa0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dbfa4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dbfa8: ld $s0, 0x50($sp)
    return;                                                     // 0x006dbfac: jr $ra
    sp = sp + 0xf0;                                             // 0x006dbfb0: addiu $sp, $sp, 0xf0
}