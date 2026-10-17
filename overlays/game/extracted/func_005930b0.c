void func_005930b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005930b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005930b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005930b8: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005930bc: lbu $a2, 0xfd4($a0)
    at = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x005930c0: sltiu $at, $a2, 8
    if (at == 0) goto label_0x5932e8;                           // 0x005930c4: beqz $at, 0x5932e8
    s0 = a0;                                                    // 0x005930c8: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005930cc: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005930d0: sll $v1, $a2, 2
    a1 = 0x00751a00;  // a1 + 0x1a00                            // 0x005930d4: addiu $a1, $a1, 0x1a00
    v1 = v1 + a1;                                               // 0x005930d8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005930dc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005930e0: jr $v1
    /* nop */                                                   // 0x005930e4: nop 
    v0 = a2 + 1;                                                // 0x005930e8: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x005930ec: sb $v0, 0xfd4($s0)
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x005930f0: lbu $v1, 0xfd4($s0)
    v0 = 1;                                                     // 0x005930f4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005930f8: move $a0, $s0
    v1 = v1 + 1;                                                // 0x005930fc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593100: sb $v1, 0xfd4($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00593104: sb $v0, 8($s0)
    a1 = *(int16_t*)((s0) + 0x1014);                            // 0x00593108: lh $a1, 0x1014($s0)
    func_00594300();  // 594300                                 // 0x0059310c: jal 0x594300
    a2 = 0x800;                                                 // 0x00593110: addiu $a2, $zero, 0x800
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593114: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593118: sb $zero, 0xb($s0)
    v0 = 0x15;                                                  // 0x0059311c: addiu $v0, $zero, 0x15
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593120: sb $zero, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00593124: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5931b0;                          // 0x00593128: beq $v1, $v0, 0x5931b0
    a2 = 0 & 0xff;                                              // 0x0059312c: andi $a2, $zero, 0xff
    a1 = 2;                                                     // 0x00593130: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x5931a8;                          // 0x00593134: beq $v1, $a1, 0x5931a8
    a0 = 1;                                                     // 0x00593138: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5931a0;                          // 0x0059313c: beq $v1, $a0, 0x5931a0
    v0 = 3;                                                     // 0x00593140: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x593154;                          // 0x00593144: beq $v1, $v0, 0x593154
    /* nop */                                                   // 0x00593148: nop 
    goto label_0x5931bc;                                        // 0x0059314c: b 0x5931bc
    a0 = s0;                                                    // 0x00593150: move $a0, $s0
label_0x593154:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00593154: lbu $v1, 0x54b($s0)
    v0 = 0x1a;                                                  // 0x00593158: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x59316c;                          // 0x0059315c: beq $v1, $v0, 0x59316c
    /* nop */                                                   // 0x00593160: nop 
    goto label_0x59318c;                                        // 0x00593164: b 0x59318c
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00593168: sb $a0, 8($s0)
label_0x59316c:
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0059316c: sb $a0, 8($s0)
    v0 = 0x34;                                                  // 0x00593170: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593174: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593178: sb $zero, 0xb($s0)
    v0 = 4;                                                     // 0x0059317c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x00593180: sb $a2, 0xa($s0)
    goto label_0x5931b8;                                        // 0x00593184: b 0x5931b8
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593188: sb $v0, 0xfd4($s0)
label_0x59318c:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059318c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593190: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x00593194: sb $a2, 0xa($s0)
    goto label_0x5931b8;                                        // 0x00593198: b 0x5931b8
    *(uint8_t*)((s0) + 0xfd4) = a1;                             // 0x0059319c: sb $a1, 0xfd4($s0)
label_0x5931a0:
    goto label_0x5931b8;                                        // 0x005931a0: b 0x5931b8
    *(uint8_t*)((s0) + 0xfd4) = a1;                             // 0x005931a4: sb $a1, 0xfd4($s0)
label_0x5931a8:
    goto label_0x5931b8;                                        // 0x005931a8: b 0x5931b8
    *(uint8_t*)((s0) + 0xfd4) = a1;                             // 0x005931ac: sb $a1, 0xfd4($s0)
label_0x5931b0:
    v0 = 3;                                                     // 0x005931b0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x005931b4: sb $v0, 0xfd4($s0)
label_0x5931b8:
    a0 = s0;                                                    // 0x005931b8: move $a0, $s0
label_0x5931bc:
    func_00640870();  // 640870                                 // 0x005931bc: jal 0x640870
    /* nop */                                                   // 0x005931c0: nop 
    goto label_0x5932ec;                                        // 0x005931c4: b 0x5932ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005931c8: ld $ra, 0x10($sp)
    func_00640870();  // 640870                                 // 0x005931cc: jal 0x640870
    /* nop */                                                   // 0x005931d0: nop 
    v0 = 1;                                                     // 0x005931d4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005931d8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005931dc: sb $v0, 8($s0)
    a1 = *(int16_t*)((s0) + 0x1014);                            // 0x005931e0: lh $a1, 0x1014($s0)
    func_00594300();  // 594300                                 // 0x005931e4: jal 0x594300
    a2 = 0x400;                                                 // 0x005931e8: addiu $a2, $zero, 0x400
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005931ec: sb $v0, 9($s0)
    v1 = 3;                                                     // 0x005931f0: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005931f4: lbu $a0, 9($s0)
    if (a0 != v1) goto label_0x5932e8;                          // 0x005931f8: bne $a0, $v1, 0x5932e8
    a0 = 4;                                                     // 0x005931fc: addiu $a0, $zero, 4
    v1 = 1;                                                     // 0x00593200: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00593204: sb $a0, 0xfd4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00593208: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059320c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593210: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593214: sb $zero, 0xa($s0)
    v1 = *(uint16_t*)((s0) + 0x1014);                           // 0x00593218: lhu $v1, 0x1014($s0)
    goto label_0x5932e8;                                        // 0x0059321c: b 0x5932e8
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00593220: sh $v1, 0x92($s0)
    func_00640870();  // 640870                                 // 0x00593224: jal 0x640870
    /* nop */                                                   // 0x00593228: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0059322c: lbu $a0, 9($s0)
    v1 = 0x15;                                                  // 0x00593230: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x5932e8;                          // 0x00593234: beq $a0, $v1, 0x5932e8
    a0 = 2;                                                     // 0x00593238: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x0059323c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00593240: sb $a0, 0xfd4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00593244: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00593248: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059324c: sb $zero, 0xb($s0)
    goto label_0x5932e8;                                        // 0x00593250: b 0x5932e8
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593254: sb $zero, 0xa($s0)
    func_00624330();  // 624330                                 // 0x00593258: jal 0x624330
    /* nop */                                                   // 0x0059325c: nop 
    if (v0 == 0) goto label_0x593274;                           // 0x00593260: beqz $v0, 0x593274
    a0 = s0;                                                    // 0x00593264: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593268: lbu $v0, 0xfd4($s0)
    v0 = v0 + 1;                                                // 0x0059326c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593270: sb $v0, 0xfd4($s0)
label_0x593274:
    func_00640870();  // 640870                                 // 0x00593274: jal 0x640870
    /* nop */                                                   // 0x00593278: nop 
    goto label_0x5932e8;                                        // 0x0059327c: b 0x5932e8
    /* nop */                                                   // 0x00593280: nop 
    v0 = a2 + 1;                                                // 0x00593284: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593288: sb $v0, 0xfd4($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0059328c: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x5932a4;                           // 0x00593290: beqz $v0, 0x5932a4
    a0 = s0;                                                    // 0x00593294: move $a0, $s0
    v0 = 1;                                                     // 0x00593298: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x1172) = v0;                           // 0x0059329c: sh $v0, 0x1172($s0)
    a0 = s0;                                                    // 0x005932a0: move $a0, $s0
label_0x5932a4:
    func_00640870();  // 640870                                 // 0x005932a4: jal 0x640870
    /* nop */                                                   // 0x005932a8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005932ac: lbu $a0, 9($s0)
    v1 = 0x34;                                                  // 0x005932b0: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x5932cc;                          // 0x005932b4: beq $a0, $v1, 0x5932cc
    /* nop */                                                   // 0x005932b8: nop 
    if (a0 == 0) goto label_0x5932cc;                           // 0x005932bc: beqz $a0, 0x5932cc
    /* nop */                                                   // 0x005932c0: nop 
    goto label_0x5932e8;                                        // 0x005932c4: b 0x5932e8
    /* nop */                                                   // 0x005932c8: nop 
label_0x5932cc:
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x005932cc: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x005932d0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005932d4: sb $v1, 0xfd4($s0)
    goto label_0x5932e8;                                        // 0x005932d8: b 0x5932e8
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x005932dc: sb $zero, 0xfe8($s0)
    func_00640870();  // 640870                                 // 0x005932e0: jal 0x640870
    /* nop */                                                   // 0x005932e4: nop 
label_0x5932e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005932e8: ld $ra, 0x10($sp)
label_0x5932ec:
    s0 = *(vec128_t*)(sp);                                      // 0x005932ec: lq $s0, 0($sp)
    return;                                                     // 0x005932f0: jr $ra
    sp = sp + 0x20;                                             // 0x005932f4: addiu $sp, $sp, 0x20
}