void func_00557090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00557090: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00557094: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557098: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055709c: sq $s0, 0($sp)
    s0 = 0x64 << 16;                                            // 0x005570a0: lui $s0, 0x64
    s0 = 0x00638bf8;  // s0 + -0x7408                           // 0x005570a4: addiu $s0, $s0, -0x7408
    v1 = g_00638c18;  // Global at 0x00638c18                   // 0x005570a8: lbu $v1, 0x20($s0)
    if (v1 == 0) goto label_0x55717c;                           // 0x005570ac: beqz $v1, 0x55717c
    /* nop */                                                   // 0x005570b0: nop 
    a1 = g_00638c19;  // Global at 0x00638c19                   // 0x005570b4: lbu $a1, 0x21($s0)
    v1 = 3;                                                     // 0x005570b8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x557160;                          // 0x005570bc: beq $a1, $v1, 0x557160
    v1 = 2;                                                     // 0x005570c0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x557144;                          // 0x005570c4: beq $a1, $v1, 0x557144
    at = 0x67 << 16;                                            // 0x005570c8: lui $at, 0x67
    v1 = 1;                                                     // 0x005570cc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5570f8;                          // 0x005570d0: beq $a1, $v1, 0x5570f8
    /* nop */                                                   // 0x005570d4: nop 
    if (a1 == 0) goto label_0x5570e8;                           // 0x005570d8: beqz $a1, 0x5570e8
    v1 = a1 + 1;                                                // 0x005570dc: addiu $v1, $a1, 1
    goto label_0x557180;                                        // 0x005570e0: b 0x557180
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005570e4: ld $ra, 0x20($sp)
label_0x5570e8:
    g_00638c19 = v1;  // Global at 0x00638c19                   // 0x005570e8: sb $v1, 0x21($s0)
    g_00638c1a = 0;  // Global at 0x00638c1a                    // 0x005570ec: sb $zero, 0x22($s0)
    goto label_0x55717c;                                        // 0x005570f0: b 0x55717c
    g_00638c04 = 0;  // Global at 0x00638c04                    // 0x005570f4: sw $zero, 0xc($s0)
label_0x5570f8:
    s1 = g_00638c04;  // Global at 0x00638c04                   // 0x005570f8: lbu $s1, 0xc($s0)
    a0 = 0;                                                     // 0x005570fc: move $a0, $zero
    func_005569c0();  // 5569c0                                 // 0x00557100: jal 0x5569c0
    a1 = s1;                                                    // 0x00557104: move $a1, $s1
    a1 = g_00638c04;  // Global at 0x00638c04                   // 0x00557108: lw $a1, 0xc($s0)
    v1 = s1 & 0xff;                                             // 0x0055710c: andi $v1, $s1, 0xff
    v1 = v1 + 1;                                                // 0x00557110: addiu $v1, $v1, 1
    at = 0x67 << 16;                                            // 0x00557114: lui $at, 0x67
    a0 = v1 & 0xff;                                             // 0x00557118: andi $a0, $v1, 0xff
    v1 = a1 + 1;                                                // 0x0055711c: addiu $v1, $a1, 1
    g_00638c04 = v1;  // Global at 0x00638c04                   // 0x00557120: sw $v1, 0xc($s0)
    v1 = g_0066e414;  // Global at 0x0066e414                   // 0x00557124: lbu $v1, -0x1bec($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00557128: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x55717c;                           // 0x0055712c: bnez $v1, 0x55717c
    /* nop */                                                   // 0x00557130: nop 
    v1 = g_00638c19;  // Global at 0x00638c19                   // 0x00557134: lbu $v1, 0x21($s0)
    v1 = v1 + 1;                                                // 0x00557138: addiu $v1, $v1, 1
    goto label_0x55717c;                                        // 0x0055713c: b 0x55717c
    g_00638c19 = v1;  // Global at 0x00638c19                   // 0x00557140: sb $v1, 0x21($s0)
label_0x557144:
    a0 = g_00638c1a;  // Global at 0x00638c1a                   // 0x00557144: lbu $a0, 0x22($s0)
    v1 = g_0066e414;  // Global at 0x0066e414                   // 0x00557148: lbu $v1, -0x1bec($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0055714c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x55717c;                           // 0x00557150: bnez $v1, 0x55717c
    v1 = a1 + 1;                                                // 0x00557154: addiu $v1, $a1, 1
    goto label_0x55717c;                                        // 0x00557158: b 0x55717c
    g_00638c19 = v1;  // Global at 0x00638c19                   // 0x0055715c: sb $v1, 0x21($s0)
label_0x557160:
    g_00638c18 = 0;  // Global at 0x00638c18                    // 0x00557160: sb $zero, 0x20($s0)
    g_00638c19 = 0;  // Global at 0x00638c19                    // 0x00557164: sb $zero, 0x21($s0)
    *(uint8_t*)((sp) + 0x38) = 0;                               // 0x00557168: sb $zero, 0x38($sp)
    v0 = g_00638bfc;  // Global at 0x00638bfc                   // 0x0055716c: lw $v0, 4($s0)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x00557170: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x00557174: jalr $v0
    a1 = sp + 0x38;                                             // 0x00557178: addiu $a1, $sp, 0x38
label_0x55717c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055717c: ld $ra, 0x20($sp)
label_0x557180:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557184: lq $s0, 0($sp)
    return;                                                     // 0x00557188: jr $ra
    sp = sp + 0x40;                                             // 0x0055718c: addiu $sp, $sp, 0x40
}