void func_006dce70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006dce70: addiu $sp, $sp, -0x110
    v0 = 1;                                                     // 0x006dce74: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006dce78: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006dce7c: sd $s4, 0xb0($sp)
    fp = a1;                                                    // 0x006dce80: move $fp, $a1
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006dce84: sd $s1, 0x80($sp)
    s4 = a0;                                                    // 0x006dce88: move $s4, $a0
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006dce8c: sd $s2, 0x90($sp)
    s1 = a2;                                                    // 0x006dce90: move $s1, $a2
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006dce94: sd $ra, 0x100($sp)
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006dce98: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006dce9c: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006dcea0: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006dcea4: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006dcea8: sd $s0, 0x70($sp)
    func_006c4388();  // 6c4388                                 // 0x006dceac: jal 0x6c4388
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006dceb0: sw $v0, 0x60($sp)
    s2 = v0;                                                    // 0x006dceb4: move $s2, $v0
    if (s2 == 0) goto label_0x6dd084;                           // 0x006dceb8: beqz $s2, 0x6dd084
    s0 = sp + 0x40;                                             // 0x006dcebc: addiu $s0, $sp, 0x40
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006dcec0: lw $v0, 0x4c($s1)
    a0 = s0;                                                    // 0x006dcec4: move $a0, $s0
    func_006c4330();  // 6c4330                                 // 0x006dcec8: jal 0x6c4330
    *(uint32_t*)((s2) + 0x10c) = v0;                            // 0x006dcecc: sw $v0, 0x10c($s2)
    func_006c4330();  // 6c4330                                 // 0x006dced0: jal 0x6c4330
    a0 = sp;                                                    // 0x006dced4: move $a0, $sp
    s7 = sp + 0x20;                                             // 0x006dced8: addiu $s7, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dcedc: jal 0x6c4330
    a0 = s7;                                                    // 0x006dcee0: move $a0, $s7
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006dcee4: lw $v0, 0x50($s1)
    a1 = s4;                                                    // 0x006dcee8: move $a1, $s4
    a2 = fp;                                                    // 0x006dceec: move $a2, $fp
    a3 = 0;                                                     // 0x006dcef0: move $a3, $zero
    a0 = *(int32_t*)(v0);                                       // 0x006dcef4: lw $a0, 0($v0)
    t0 = 0;                                                     // 0x006dcef8: move $t0, $zero
    func_006c4f68();  // 6c4f68                                 // 0x006dcefc: jal 0x6c4f68
    t1 = s2;                                                    // 0x006dcf00: move $t1, $s2
    if (v0 != 0) goto label_0x6dd088;                           // 0x006dcf04: bnez $v0, 0x6dd088
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006dcf08: lw $v1, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006dcf0c: lw $v0, 0x40($s1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006dcf10: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6dd07c;                           // 0x006dcf14: beqz $v0, 0x6dd07c
    s5 = 1;                                                     // 0x006dcf18: addiu $s5, $zero, 1
    s3 = 0x3c;                                                  // 0x006dcf1c: addiu $s3, $zero, 0x3c
    s6 = 0;                                                     // 0x006dcf20: move $s6, $zero
    /* nop */                                                   // 0x006dcf24: nop 
label_0x6dcf28:
    v0 = (s5 < 2) ? 1 : 0;                                      // 0x006dcf28: slti $v0, $s5, 2
    if (v0 == 0) { a2 = *(int32_t*)((s1) + 0x44); goto label_0x6dcf48; }  // 0x006dcf2c: beqzl $v0, 0x6dcf48
    /* (delay slot executed only when the branch above is taken) */  // 0x006dcf30: lw $a2, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x44);                              // 0x006dcf34: lw $a1, 0x44($s1)
    func_006c4580();  // 6c4580                                 // 0x006dcf38: jal 0x6c4580
    a0 = sp + 0x20;                                             // 0x006dcf3c: addiu $a0, $sp, 0x20
    goto label_0x6dcf60;                                        // 0x006dcf40: b 0x6dcf60
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006dcf44: lw $v1, 0x50($s1)
label_0x6dcf48:
    a0 = sp + 0x20;                                             // 0x006dcf48: addiu $a0, $sp, 0x20
    a1 = a0;                                                    // 0x006dcf4c: move $a1, $a0
    a3 = s2;                                                    // 0x006dcf50: move $a3, $s2
    func_006c5598();  // 6c5598                                 // 0x006dcf54: jal 0x6c5598
    a2 = a2 + s6;                                               // 0x006dcf58: addu $a2, $a2, $s6
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006dcf5c: lw $v1, 0x50($s1)
label_0x6dcf60:
    v0 = s5 << 2;                                               // 0x006dcf60: sll $v0, $s5, 2
    a1 = sp + 0x40;                                             // 0x006dcf64: addiu $a1, $sp, 0x40
    a2 = fp;                                                    // 0x006dcf68: move $a2, $fp
    v0 = v0 + v1;                                               // 0x006dcf6c: addu $v0, $v0, $v1
    a3 = 0;                                                     // 0x006dcf70: move $a3, $zero
    a0 = *(int32_t*)(v0);                                       // 0x006dcf74: lw $a0, 0($v0)
    t0 = 0;                                                     // 0x006dcf78: move $t0, $zero
    func_006c4f68();  // 6c4f68                                 // 0x006dcf7c: jal 0x6c4f68
    t1 = s2;                                                    // 0x006dcf80: move $t1, $s2
    if (v0 != 0) goto label_0x6dd088;                           // 0x006dcf84: bnez $v0, 0x6dd088
    a0 = s0;                                                    // 0x006dcf88: move $a0, $s0
    a1 = s0;                                                    // 0x006dcf8c: move $a1, $s0
    func_006c34f8();  // 6c34f8                                 // 0x006dcf90: jal 0x6c34f8
    a2 = s4;                                                    // 0x006dcf94: move $a2, $s4
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dcf98: beqz $v0, 0x6dd088
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006dcf9c: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6dcffc;                           // 0x006dcfa0: beqz $v0, 0x6dcffc
    a0 = s0;                                                    // 0x006dcfa4: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006dcfa8: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006dcfac: move $a1, $s0
    func_006c30f8();  // 6c30f8                                 // 0x006dcfb0: jal 0x6c30f8
    a2 = a2 + s3;                                               // 0x006dcfb4: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dcfb8: beqz $v0, 0x6dd088
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006dcfbc: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6dcffc;                           // 0x006dcfc0: beqz $v0, 0x6dcffc
    a0 = s0;                                                    // 0x006dcfc4: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006dcfc8: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006dcfcc: move $a1, $s0
    a3 = s2;                                                    // 0x006dcfd0: move $a3, $s2
    func_006c3cb8();  // 6c3cb8                                 // 0x006dcfd4: jal 0x6c3cb8
    a2 = a2 + s3;                                               // 0x006dcfd8: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dcfdc: beqz $v0, 0x6dd088
    a0 = s0;                                                    // 0x006dcfe0: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006dcfe4: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006dcfe8: move $a1, $s0
    func_006c30f8();  // 6c30f8                                 // 0x006dcfec: jal 0x6c30f8
    a2 = a2 + s3;                                               // 0x006dcff0: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dcff4: beqz $v0, 0x6dd088
    /* nop */                                                   // 0x006dcff8: nop 
label_0x6dcffc:
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006dcffc: lw $v0, 0x44($s1)
    a2 = s6 + 0x64;                                             // 0x006dd000: addiu $a2, $s6, 0x64
    a0 = sp;                                                    // 0x006dd004: move $a0, $sp
    a1 = sp + 0x40;                                             // 0x006dd008: addiu $a1, $sp, 0x40
    a2 = v0 + a2;                                               // 0x006dd00c: addu $a2, $v0, $a2
    func_006c5598();  // 6c5598                                 // 0x006dd010: jal 0x6c5598
    a3 = s2;                                                    // 0x006dd014: move $a3, $s2
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dd018: beqz $v0, 0x6dd088
    a0 = s0;                                                    // 0x006dd01c: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006dd020: lw $a2, 0x44($s1)
    a1 = sp;                                                    // 0x006dd024: move $a1, $sp
    a3 = s2;                                                    // 0x006dd028: move $a3, $s2
    func_006c3cb8();  // 6c3cb8                                 // 0x006dd02c: jal 0x6c3cb8
    a2 = a2 + s3;                                               // 0x006dd030: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dd034: beqz $v0, 0x6dd088
    a0 = sp;                                                    // 0x006dd038: move $a0, $sp
    a1 = s0;                                                    // 0x006dd03c: move $a1, $s0
    a2 = sp + 0x20;                                             // 0x006dd040: addiu $a2, $sp, 0x20
    func_006c5598();  // 6c5598                                 // 0x006dd044: jal 0x6c5598
    a3 = s2;                                                    // 0x006dd048: move $a3, $s2
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dd04c: beqz $v0, 0x6dd088
    a0 = s4;                                                    // 0x006dd050: move $a0, $s4
    a1 = s4;                                                    // 0x006dd054: move $a1, $s4
    func_006c30f8();  // 6c30f8                                 // 0x006dd058: jal 0x6c30f8
    a2 = sp;                                                    // 0x006dd05c: move $a2, $sp
    if (v0 == 0) goto label_0x6dd088;                           // 0x006dd060: beqz $v0, 0x6dd088
    s5 = s5 + 1;                                                // 0x006dd064: addiu $s5, $s5, 1
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006dd068: lw $v0, 0x40($s1)
    s3 = s3 + 0x3c;                                             // 0x006dd06c: addiu $s3, $s3, 0x3c
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006dd070: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x6dcf28;                           // 0x006dd074: bnez $v0, 0x6dcf28
    s6 = s6 + 0x3c;                                             // 0x006dd078: addiu $s6, $s6, 0x3c
label_0x6dd07c:
    goto label_0x6dd088;                                        // 0x006dd07c: b 0x6dd088
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006dd080: sw $zero, 0x60($sp)
label_0x6dd084:
    s7 = sp + 0x20;                                             // 0x006dd084: addiu $s7, $sp, 0x20
label_0x6dd088:
    if (s2 == 0) goto label_0x6dd098;                           // 0x006dd088: beqz $s2, 0x6dd098
    /* nop */                                                   // 0x006dd08c: nop 
    func_006c4408();  // 6c4408                                 // 0x006dd090: jal 0x6c4408
    a0 = s2;                                                    // 0x006dd094: move $a0, $s2
label_0x6dd098:
    func_006c4160();  // 6c4160                                 // 0x006dd098: jal 0x6c4160
    a0 = s0;                                                    // 0x006dd09c: move $a0, $s0
    func_006c4160();  // 6c4160                                 // 0x006dd0a0: jal 0x6c4160
    a0 = sp;                                                    // 0x006dd0a4: move $a0, $sp
    func_006c4160();  // 6c4160                                 // 0x006dd0a8: jal 0x6c4160
    a0 = s7;                                                    // 0x006dd0ac: move $a0, $s7
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006dd0b0: lw $v0, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006dd0b4: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006dd0b8: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006dd0bc: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006dd0c0: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006dd0c4: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006dd0c8: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006dd0cc: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006dd0d0: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006dd0d4: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006dd0d8: ld $s0, 0x70($sp)
    return;                                                     // 0x006dd0dc: jr $ra
    sp = sp + 0x110;                                            // 0x006dd0e0: addiu $sp, $sp, 0x110
}