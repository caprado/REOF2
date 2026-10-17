void func_005b9120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005b9120: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005b9124: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005b9128: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005b912c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005b9130: sq $s6, 0x70($sp)
    s7 = a2;                                                    // 0x005b9134: move $s7, $a2
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005b9138: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005b913c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b9140: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005b9144: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b9148: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b914c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b9150: sq $s0, 0x10($sp)
    s6 = *(int32_t*)((a0) + 0x38);                              // 0x005b9154: lw $s6, 0x38($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x005b9158: lw $v0, 0x34($a0)
    s0 = *(int32_t*)(a1);                                       // 0x005b915c: lw $s0, 0($a1)
    s5 = *(int32_t*)((a1) + 4);                                 // 0x005b9160: lw $s5, 4($a1)
    s2 = *(int64_t*)((a0) + 0x20);                              // 0x005b9164: ld $s2, 0x20($a0)
    s1 = *(int32_t*)((a0) + 0x1c);                              // 0x005b9168: lw $s1, 0x1c($a0)
    at = ((unsigned)s6 < (unsigned)v0) ? 1 : 0;                 // 0x005b916c: sltu $at, $s6, $v0
    if (at == 0) goto label_0x5b9184;                           // 0x005b9170: beqz $at, 0x5b9184
    s3 = a1;                                                    // 0x005b9174: move $s3, $a1
    v0 = v0 - s6;                                               // 0x005b9178: subu $v0, $v0, $s6
    goto label_0x5b918c;                                        // 0x005b917c: b 0x5b918c
    fp = v0 + -1;                                               // 0x005b9180: addiu $fp, $v0, -1
label_0x5b9184:
    v0 = *(int32_t*)((s4) + 0x30);                              // 0x005b9184: lw $v0, 0x30($s4)
    fp = v0 - s6;                                               // 0x005b9188: subu $fp, $v0, $s6
label_0x5b918c:
    v0 = *(uint8_t*)(s4);                                       // 0x005b918c: lbu $v0, 0($s4)
label_0x5b9190:
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x005b9190: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x5b9f9c;                           // 0x005b9194: beqz $at, 0x5b9f9c
    v1 = 0x60 << 16;                                            // 0x005b9198: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005b919c: sll $v0, $v0, 2
    v1 = 0x005f95b0;  // v1 + -0x6a50                           // 0x005b91a0: addiu $v1, $v1, -0x6a50
    v0 = v0 + v1;                                               // 0x005b91a4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b91a8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b91ac: jr $v0
    /* nop */                                                   // 0x005b91b0: nop 
label_0x5b91b4:
    if (s5 == 0) goto label_0x5b91c4;                           // 0x005b91b4: beqz $s5, 0x5b91c4
    /* nop */                                                   // 0x005b91b8: nop 
    goto label_0x5b920c;                                        // 0x005b91bc: b 0x5b920c
    s7 = 0;                                                     // 0x005b91c0: move $s7, $zero
label_0x5b91c4:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b91c4: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b91c8: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b91cc: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b91d0: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b91d4: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b91d8: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b91dc: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b91e0: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b91e4: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b91e8: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b91ec: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b91f0: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b91f4: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b91f8: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b91fc: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9200: sw $s6, 0x38($s4)
    goto label_0x5b9fe0;                                        // 0x005b9204: b 0x5b9fe0
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005b9208: ld $ra, 0xa0($sp)
label_0x5b920c:
    v0 = *(uint8_t*)(s0);                                       // 0x005b920c: lbu $v0, 0($s0)
    s5 = s5 + -1;                                               // 0x005b9210: addiu $s5, $s5, -1
    v0 = v0 << s1;                                              // 0x005b9214: dsllv $v0, $v0, $s1
    s0 = s0 + 1;                                                // 0x005b9218: addiu $s0, $s0, 1
    s2 = s2 | v0;                                               // 0x005b921c: or $s2, $s2, $v0
    s1 = s1 + 8;                                                // 0x005b9220: addiu $s1, $s1, 8
label_0x5b9224:
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x005b9224: sltiu $v0, $s1, 3
    if (v0 != 0) goto label_0x5b91b4;                           // 0x005b9228: bnez $v0, 0x5b91b4
    v0 = (int64_t)s2 << 0x20;                                   // 0x005b922c: dsll32 $v0, $s2, 0
    v1 = 3;                                                     // 0x005b9230: addiu $v1, $zero, 3
    v0 = (int64_t)v0 >> 0x20;                                   // 0x005b9234: dsra32 $v0, $v0, 0
    a0 = v0 & 7;                                                // 0x005b9238: andi $a0, $v0, 7
    v0 = a0 & 1;                                                // 0x005b923c: andi $v0, $a0, 1
    a0 = (unsigned)a0 >> 1;                                     // 0x005b9240: srl $a0, $a0, 1
    if (a0 == v1) goto label_0x5b9338;                          // 0x005b9244: beq $a0, $v1, 0x5b9338
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x005b9248: sw $v0, 0x18($s4)
    v0 = 2;                                                     // 0x005b924c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5b9328;                          // 0x005b9250: beq $a0, $v0, 0x5b9328
    v0 = 1;                                                     // 0x005b9254: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5b928c;                          // 0x005b9258: beq $a0, $v0, 0x5b928c
    /* nop */                                                   // 0x005b925c: nop 
    if (a0 == 0) goto label_0x5b9270;                           // 0x005b9260: beqz $a0, 0x5b9270
    /* nop */                                                   // 0x005b9264: nop 
    goto label_0x5b9190;                                        // 0x005b9268: b 0x5b9190
    v0 = *(uint8_t*)(s4);                                       // 0x005b926c: lbu $v0, 0($s4)
label_0x5b9270:
    *(uint8_t*)(s4) = v0;                                       // 0x005b9270: sb $v0, 0($s4)
    s1 = s1 + -3;                                               // 0x005b9274: addiu $s1, $s1, -3
    v0 = s1 & 7;                                                // 0x005b9278: andi $v0, $s1, 7
    s2 = (unsigned)s2 >> 3;  // 64-bit                          // 0x005b927c: dsrl $s2, $s2, 3
    s2 = (unsigned)s2 >> v0;                                    // 0x005b9280: dsrlv $s2, $s2, $v0
    goto label_0x5b918c;                                        // 0x005b9284: b 0x5b918c
    s1 = s1 - v0;                                               // 0x005b9288: subu $s1, $s1, $v0
label_0x5b928c:
    a0 = sp + 0xdc;                                             // 0x005b928c: addiu $a0, $sp, 0xdc
    a1 = sp + 0xd8;                                             // 0x005b9290: addiu $a1, $sp, 0xd8
    a2 = sp + 0xd4;                                             // 0x005b9294: addiu $a2, $sp, 0xd4
    a3 = sp + 0xd0;                                             // 0x005b9298: addiu $a3, $sp, 0xd0
    func_005bc110();  // 5bc110                                 // 0x005b929c: jal 0x5bc110
    t0 = s3;                                                    // 0x005b92a0: move $t0, $s3
    a0 = *(int32_t*)((sp) + 0xdc);                              // 0x005b92a4: lw $a0, 0xdc($sp)
    a1 = *(int32_t*)((sp) + 0xd8);                              // 0x005b92a8: lw $a1, 0xd8($sp)
    a2 = *(int32_t*)((sp) + 0xd4);                              // 0x005b92ac: lw $a2, 0xd4($sp)
    a3 = *(int32_t*)((sp) + 0xd0);                              // 0x005b92b0: lw $a3, 0xd0($sp)
    func_005ba080();  // 5ba080                                 // 0x005b92b4: jal 0x5ba080
    t0 = s3;                                                    // 0x005b92b8: move $t0, $s3
    *(uint32_t*)((s4) + 4) = v0;                                // 0x005b92bc: sw $v0, 4($s4)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005b92c0: lw $v0, 4($s4)
    if (v0 != 0) goto label_0x5b9314;                           // 0x005b92c4: bnez $v0, 0x5b9314
    /* nop */                                                   // 0x005b92c8: nop 
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b92cc: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b92d0: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b92d4: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b92d8: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b92dc: sw $s5, 4($s3)
    a2 = -4;                                                    // 0x005b92e0: addiu $a2, $zero, -4
    v1 = *(int32_t*)(s3);                                       // 0x005b92e4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b92e8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b92ec: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b92f0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b92f4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b92f8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b92fc: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9300: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9304: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9308: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b930c: b 0x5b9fdc
    /* nop */                                                   // 0x005b9310: nop 
label_0x5b9314:
    v0 = 6;                                                     // 0x005b9314: addiu $v0, $zero, 6
    s2 = (unsigned)s2 >> 3;  // 64-bit                          // 0x005b9318: dsrl $s2, $s2, 3
    s1 = s1 + -3;                                               // 0x005b931c: addiu $s1, $s1, -3
    goto label_0x5b918c;                                        // 0x005b9320: b 0x5b918c
    *(uint8_t*)(s4) = v0;                                       // 0x005b9324: sb $v0, 0($s4)
label_0x5b9328:
    *(uint8_t*)(s4) = v1;                                       // 0x005b9328: sb $v1, 0($s4)
    s2 = (unsigned)s2 >> 3;  // 64-bit                          // 0x005b932c: dsrl $s2, $s2, 3
    goto label_0x5b918c;                                        // 0x005b9330: b 0x5b918c
    s1 = s1 + -3;                                               // 0x005b9334: addiu $s1, $s1, -3
label_0x5b9338:
    a0 = 9;                                                     // 0x005b9338: addiu $a0, $zero, 9
    a1 = 0x60 << 16;                                            // 0x005b933c: lui $a1, 0x60
    *(uint8_t*)(s4) = a0;                                       // 0x005b9340: sb $a0, 0($s4)
    a1 = 0x005f9520;  // a1 + -0x6ae0                           // 0x005b9344: addiu $a1, $a1, -0x6ae0
    *(uint32_t*)((s3) + 0x20) = a1;                             // 0x005b9348: sw $a1, 0x20($s3)
    v1 = (unsigned)s2 >> 3;  // 64-bit                          // 0x005b934c: dsrl $v1, $s2, 3
    v0 = s1 + -3;                                               // 0x005b9350: addiu $v0, $s1, -3
    *(uint64_t*)((s4) + 0x20) = v1;                             // 0x005b9354: sd $v1, 0x20($s4)
    *(uint32_t*)((s4) + 0x1c) = v0;                             // 0x005b9358: sw $v0, 0x1c($s4)
    a0 = s4;                                                    // 0x005b935c: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9360: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9364: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9368: lw $v1, 0($s3)
    a2 = -3;                                                    // 0x005b936c: addiu $a2, $zero, -3
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9370: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9374: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9378: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b937c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9380: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9384: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9388: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b938c: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9390: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9394: b 0x5b9fdc
    /* nop */                                                   // 0x005b9398: nop 
label_0x5b939c:
    if (s5 == 0) goto label_0x5b93ac;                           // 0x005b939c: beqz $s5, 0x5b93ac
    /* nop */                                                   // 0x005b93a0: nop 
    goto label_0x5b93f4;                                        // 0x005b93a4: b 0x5b93f4
    s7 = 0;                                                     // 0x005b93a8: move $s7, $zero
label_0x5b93ac:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b93ac: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b93b0: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b93b4: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b93b8: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b93bc: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b93c0: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b93c4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b93c8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b93cc: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b93d0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b93d4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b93d8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b93dc: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b93e0: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b93e4: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b93e8: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b93ec: b 0x5b9fdc
    /* nop */                                                   // 0x005b93f0: nop 
label_0x5b93f4:
    v0 = *(uint8_t*)(s0);                                       // 0x005b93f4: lbu $v0, 0($s0)
    s5 = s5 + -1;                                               // 0x005b93f8: addiu $s5, $s5, -1
    v0 = v0 << s1;                                              // 0x005b93fc: dsllv $v0, $v0, $s1
    s0 = s0 + 1;                                                // 0x005b9400: addiu $s0, $s0, 1
    s2 = s2 | v0;                                               // 0x005b9404: or $s2, $s2, $v0
    s1 = s1 + 8;                                                // 0x005b9408: addiu $s1, $s1, 8
label_0x5b940c:
    v0 = ((unsigned)s1 < (unsigned)0x20) ? 1 : 0;               // 0x005b940c: sltiu $v0, $s1, 0x20
    if (v0 != 0) goto label_0x5b939c;                           // 0x005b9410: bnez $v0, 0x5b939c
    v1 = ~(s2 | 0);                                             // 0x005b9414: nor $v1, $s2, $zero
    v0 = s2 & 0xffff;                                           // 0x005b9418: andi $v0, $s2, 0xffff
    v1 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x005b941c: dsrl $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005b9420: andi $v1, $v1, 0xffff
    if (v1 == v0) goto label_0x5b9488;                          // 0x005b9424: beq $v1, $v0, 0x5b9488
    v0 = (int64_t)s2 << 0x20;                                   // 0x005b9428: dsll32 $v0, $s2, 0
    v1 = 9;                                                     // 0x005b942c: addiu $v1, $zero, 9
    v0 = 0x60 << 16;                                            // 0x005b9430: lui $v0, 0x60
    v0 = 0x005f9540;  // v0 + -0x6ac0                           // 0x005b9434: addiu $v0, $v0, -0x6ac0
    *(uint8_t*)(s4) = v1;                                       // 0x005b9438: sb $v1, 0($s4)
    *(uint32_t*)((s3) + 0x20) = v0;                             // 0x005b943c: sw $v0, 0x20($s3)
    a0 = s4;                                                    // 0x005b9440: move $a0, $s4
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9444: sd $s2, 0x20($s4)
    a1 = s3;                                                    // 0x005b9448: move $a1, $s3
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b944c: sw $s1, 0x1c($s4)
    a2 = -3;                                                    // 0x005b9450: addiu $a2, $zero, -3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9454: sw $s5, 4($s3)
    v1 = *(int32_t*)(s3);                                       // 0x005b9458: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b945c: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9460: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9464: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9468: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b946c: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9470: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9474: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9478: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b947c: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9480: b 0x5b9fdc
    /* nop */                                                   // 0x005b9484: nop 
label_0x5b9488:
    s1 = 0;                                                     // 0x005b9488: move $s1, $zero
    v0 = (int64_t)v0 >> 0x20;                                   // 0x005b948c: dsra32 $v0, $v0, 0
    s2 = (int64_t)0 << 0x20;                                    // 0x005b9490: dsll32 $s2, $zero, 0
    v0 = v0 & 0xffff;                                           // 0x005b9494: andi $v0, $v0, 0xffff
    *(uint32_t*)((s4) + 4) = v0;                                // 0x005b9498: sw $v0, 4($s4)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005b949c: lw $v0, 4($s4)
    if (v0 == 0) goto label_0x5b94b0;                           // 0x005b94a0: beqz $v0, 0x5b94b0
    s2 = (uint64_t)s2 >> 0x20;                                  // 0x005b94a4: dsrl32 $s2, $s2, 0
    goto label_0x5b94bc;                                        // 0x005b94a8: b 0x5b94bc
    v1 = 2;                                                     // 0x005b94ac: addiu $v1, $zero, 2
label_0x5b94b0:
    v0 = *(int32_t*)((s4) + 0x18);                              // 0x005b94b0: lw $v0, 0x18($s4)
    v1 = 7;                                                     // 0x005b94b4: addiu $v1, $zero, 7
    if (v0 == 0) v1 = 0;                                        // 0x005b94b8: movz $v1, $zero, $v0
label_0x5b94bc:
    goto label_0x5b918c;                                        // 0x005b94bc: b 0x5b918c
    *(uint8_t*)(s4) = v1;                                       // 0x005b94c0: sb $v1, 0($s4)
label_0x5b94c4:
    if (s5 != 0) goto label_0x5b9514;                           // 0x005b94c4: bnez $s5, 0x5b9514
    /* nop */                                                   // 0x005b94c8: nop 
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b94cc: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b94d0: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b94d4: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b94d8: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b94dc: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b94e0: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b94e4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b94e8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b94ec: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b94f0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b94f4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b94f8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b94fc: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9500: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9504: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9508: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b950c: b 0x5b9fdc
    /* nop */                                                   // 0x005b9510: nop 
label_0x5b9514:
    if (fp != 0) goto label_0x5b9610;                           // 0x005b9514: bnez $fp, 0x5b9610
    /* nop */                                                   // 0x005b9518: nop 
    v0 = *(int32_t*)((s4) + 0x30);                              // 0x005b951c: lw $v0, 0x30($s4)
    if (s6 != v0) goto label_0x5b9550;                          // 0x005b9520: bne $s6, $v0, 0x5b9550
    /* nop */                                                   // 0x005b9524: nop 
    a0 = *(int32_t*)((s4) + 0x2c);                              // 0x005b9528: lw $a0, 0x2c($s4)
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x005b952c: lw $v1, 0x34($s4)
    if (v1 == a0) goto label_0x5b9550;                          // 0x005b9530: beq $v1, $a0, 0x5b9550
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x005b9534: sltu $at, $a0, $v1
    if (at == 0) goto label_0x5b954c;                           // 0x005b9538: beqz $at, 0x5b954c
    s6 = a0;                                                    // 0x005b953c: move $s6, $a0
    v0 = v1 - a0;                                               // 0x005b9540: subu $v0, $v1, $a0
    goto label_0x5b9550;                                        // 0x005b9544: b 0x5b9550
    fp = v0 + -1;                                               // 0x005b9548: addiu $fp, $v0, -1
label_0x5b954c:
    fp = v0 - a0;                                               // 0x005b954c: subu $fp, $v0, $a0
label_0x5b9550:
    if (fp != 0) goto label_0x5b9610;                           // 0x005b9550: bnez $fp, 0x5b9610
    a2 = s7;                                                    // 0x005b9554: move $a2, $s7
    a0 = s4;                                                    // 0x005b9558: move $a0, $s4
    a1 = s3;                                                    // 0x005b955c: move $a1, $s3
    func_005bc140();  // 5bc140                                 // 0x005b9560: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9564: sw $s6, 0x38($s4)
    s6 = *(int32_t*)((s4) + 0x38);                              // 0x005b9568: lw $s6, 0x38($s4)
    a0 = *(int32_t*)((s4) + 0x34);                              // 0x005b956c: lw $a0, 0x34($s4)
    at = ((unsigned)s6 < (unsigned)a0) ? 1 : 0;                 // 0x005b9570: sltu $at, $s6, $a0
    if (at == 0) goto label_0x5b9588;                           // 0x005b9574: beqz $at, 0x5b9588
    s7 = v0;                                                    // 0x005b9578: move $s7, $v0
    v0 = a0 - s6;                                               // 0x005b957c: subu $v0, $a0, $s6
    goto label_0x5b9590;                                        // 0x005b9580: b 0x5b9590
    fp = v0 + -1;                                               // 0x005b9584: addiu $fp, $v0, -1
label_0x5b9588:
    v0 = *(int32_t*)((s4) + 0x30);                              // 0x005b9588: lw $v0, 0x30($s4)
    fp = v0 - s6;                                               // 0x005b958c: subu $fp, $v0, $s6
label_0x5b9590:
    v0 = *(int32_t*)((s4) + 0x30);                              // 0x005b9590: lw $v0, 0x30($s4)
    if (s6 != v0) goto label_0x5b95c0;                          // 0x005b9594: bne $s6, $v0, 0x5b95c0
    /* nop */                                                   // 0x005b9598: nop 
    v1 = *(int32_t*)((s4) + 0x2c);                              // 0x005b959c: lw $v1, 0x2c($s4)
    if (a0 == v1) goto label_0x5b95c0;                          // 0x005b95a0: beq $a0, $v1, 0x5b95c0
    at = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x005b95a4: sltu $at, $v1, $a0
    if (at == 0) goto label_0x5b95bc;                           // 0x005b95a8: beqz $at, 0x5b95bc
    s6 = v1;                                                    // 0x005b95ac: move $s6, $v1
    v0 = a0 - v1;                                               // 0x005b95b0: subu $v0, $a0, $v1
    goto label_0x5b95c0;                                        // 0x005b95b4: b 0x5b95c0
    fp = v0 + -1;                                               // 0x005b95b8: addiu $fp, $v0, -1
label_0x5b95bc:
    fp = v0 - v1;                                               // 0x005b95bc: subu $fp, $v0, $v1
label_0x5b95c0:
    if (fp != 0) goto label_0x5b9610;                           // 0x005b95c0: bnez $fp, 0x5b9610
    /* nop */                                                   // 0x005b95c4: nop 
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b95c8: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b95cc: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b95d0: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b95d4: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b95d8: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b95dc: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b95e0: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b95e4: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b95e8: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b95ec: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b95f0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b95f4: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b95f8: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b95fc: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9600: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9604: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9608: b 0x5b9fdc
    /* nop */                                                   // 0x005b960c: nop 
label_0x5b9610:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005b9610: lw $v0, 4($s4)
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005b9614: sw $v0, 0xb0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005b9618: lw $v0, 0xb0($sp)
    at = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x005b961c: sltu $at, $s5, $v0
    if (at == 0) goto label_0x5b962c;                           // 0x005b9620: beqz $at, 0x5b962c
    s7 = 0;                                                     // 0x005b9624: move $s7, $zero
    *(uint32_t*)((sp) + 0xb0) = s5;                             // 0x005b9628: sw $s5, 0xb0($sp)
label_0x5b962c:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005b962c: lw $v0, 0xb0($sp)
    at = ((unsigned)fp < (unsigned)v0) ? 1 : 0;                 // 0x005b9630: sltu $at, $fp, $v0
    if (at == 0) goto label_0x5b9640;                           // 0x005b9634: beqz $at, 0x5b9640
    /* nop */                                                   // 0x005b9638: nop 
    *(uint32_t*)((sp) + 0xb0) = fp;                             // 0x005b963c: sw $fp, 0xb0($sp)
label_0x5b9640:
    a2 = *(int32_t*)((sp) + 0xb0);                              // 0x005b9640: lw $a2, 0xb0($sp)
    a0 = s6;                                                    // 0x005b9644: move $a0, $s6
    func_00107ab8();  // 107ab8                                 // 0x005b9648: jal 0x107ab8
    a1 = s0;                                                    // 0x005b964c: move $a1, $s0
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005b9650: lw $v0, 0xb0($sp)
    v1 = *(int32_t*)((s4) + 4);                                 // 0x005b9654: lw $v1, 4($s4)
    s0 = s0 + v0;                                               // 0x005b9658: addu $s0, $s0, $v0
    s5 = s5 - v0;                                               // 0x005b965c: subu $s5, $s5, $v0
    s6 = s6 + v0;                                               // 0x005b9660: addu $s6, $s6, $v0
    fp = fp - v0;                                               // 0x005b9664: subu $fp, $fp, $v0
    v0 = v1 - v0;                                               // 0x005b9668: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5b918c;                           // 0x005b966c: bnez $v0, 0x5b918c
    *(uint32_t*)((s4) + 4) = v0;                                // 0x005b9670: sw $v0, 4($s4)
    v1 = *(int32_t*)((s4) + 0x18);                              // 0x005b9674: lw $v1, 0x18($s4)
    v0 = 7;                                                     // 0x005b9678: addiu $v0, $zero, 7
    if (v1 == 0) v0 = 0;                                        // 0x005b967c: movz $v0, $zero, $v1
    goto label_0x5b918c;                                        // 0x005b9680: b 0x5b918c
    *(uint8_t*)(s4) = v0;                                       // 0x005b9684: sb $v0, 0($s4)
label_0x5b9688:
    if (s5 == 0) goto label_0x5b9698;                           // 0x005b9688: beqz $s5, 0x5b9698
    /* nop */                                                   // 0x005b968c: nop 
    goto label_0x5b96e0;                                        // 0x005b9690: b 0x5b96e0
    s7 = 0;                                                     // 0x005b9694: move $s7, $zero
label_0x5b9698:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9698: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b969c: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b96a0: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b96a4: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b96a8: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b96ac: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b96b0: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b96b4: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b96b8: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b96bc: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b96c0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b96c4: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b96c8: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b96cc: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b96d0: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b96d4: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b96d8: b 0x5b9fdc
    /* nop */                                                   // 0x005b96dc: nop 
label_0x5b96e0:
    v0 = *(uint8_t*)(s0);                                       // 0x005b96e0: lbu $v0, 0($s0)
    s5 = s5 + -1;                                               // 0x005b96e4: addiu $s5, $s5, -1
    v0 = v0 << s1;                                              // 0x005b96e8: dsllv $v0, $v0, $s1
    s0 = s0 + 1;                                                // 0x005b96ec: addiu $s0, $s0, 1
    s2 = s2 | v0;                                               // 0x005b96f0: or $s2, $s2, $v0
    s1 = s1 + 8;                                                // 0x005b96f4: addiu $s1, $s1, 8
label_0x5b96f8:
    v0 = ((unsigned)s1 < (unsigned)0xe) ? 1 : 0;                // 0x005b96f8: sltiu $v0, $s1, 0xe
    if (v0 != 0) goto label_0x5b9688;                           // 0x005b96fc: bnez $v0, 0x5b9688
    v0 = (int64_t)s2 << 0x20;                                   // 0x005b9700: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x005b9704: dsra32 $v0, $v0, 0
    v0 = v0 & 0x3fff;                                           // 0x005b9708: andi $v0, $v0, 0x3fff
    v1 = v0 & 0x1f;                                             // 0x005b970c: andi $v1, $v0, 0x1f
    at = ((unsigned)v1 < (unsigned)0x1e) ? 1 : 0;               // 0x005b9710: sltiu $at, $v1, 0x1e
    if (at == 0) goto label_0x5b9730;                           // 0x005b9714: beqz $at, 0x5b9730
    *(uint32_t*)((s4) + 4) = v0;                                // 0x005b9718: sw $v0, 4($s4)
    v0 = (unsigned)v0 >> 5;                                     // 0x005b971c: srl $v0, $v0, 5
    a1 = v0 & 0x1f;                                             // 0x005b9720: andi $a1, $v0, 0x1f
    at = ((unsigned)a1 < (unsigned)0x1e) ? 1 : 0;               // 0x005b9724: sltiu $at, $a1, 0x1e
    if (at != 0) goto label_0x5b978c;                           // 0x005b9728: bnez $at, 0x5b978c
    /* nop */                                                   // 0x005b972c: nop 
label_0x5b9730:
    v1 = 9;                                                     // 0x005b9730: addiu $v1, $zero, 9
    v0 = 0x60 << 16;                                            // 0x005b9734: lui $v0, 0x60
    v0 = 0x005f9560;  // v0 + -0x6aa0                           // 0x005b9738: addiu $v0, $v0, -0x6aa0
    *(uint8_t*)(s4) = v1;                                       // 0x005b973c: sb $v1, 0($s4)
    *(uint32_t*)((s3) + 0x20) = v0;                             // 0x005b9740: sw $v0, 0x20($s3)
    a0 = s4;                                                    // 0x005b9744: move $a0, $s4
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9748: sd $s2, 0x20($s4)
    a1 = s3;                                                    // 0x005b974c: move $a1, $s3
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9750: sw $s1, 0x1c($s4)
    a2 = -3;                                                    // 0x005b9754: addiu $a2, $zero, -3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9758: sw $s5, 4($s3)
    v1 = *(int32_t*)(s3);                                       // 0x005b975c: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9760: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9764: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9768: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b976c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9770: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9774: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9778: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b977c: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9780: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9784: b 0x5b9fdc
    /* nop */                                                   // 0x005b9788: nop 
label_0x5b978c:
    v0 = v1 + 0x102;                                            // 0x005b978c: addiu $v0, $v1, 0x102
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9790: lw $a0, 0x30($s3)
    a1 = v0 + a1;                                               // 0x005b9794: addu $a1, $v0, $a1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x005b9798: lw $v0, 0x28($s3)
    /* call function at address in v0 */                        // 0x005b979c: jalr $v0
    a2 = 4;                                                     // 0x005b97a0: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5b97f4;                           // 0x005b97a4: bnez $v0, 0x5b97f4
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x005b97a8: sw $v0, 0xc($s4)
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b97ac: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b97b0: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b97b4: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b97b8: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b97bc: sw $s5, 4($s3)
    a2 = -4;                                                    // 0x005b97c0: addiu $a2, $zero, -4
    v1 = *(int32_t*)(s3);                                       // 0x005b97c4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b97c8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b97cc: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b97d0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b97d4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b97d8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b97dc: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b97e0: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b97e4: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b97e8: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b97ec: b 0x5b9fdc
    /* nop */                                                   // 0x005b97f0: nop 
label_0x5b97f4:
    *(uint32_t*)((s4) + 8) = 0;                                 // 0x005b97f4: sw $zero, 8($s4)
    v0 = 4;                                                     // 0x005b97f8: addiu $v0, $zero, 4
    s2 = (unsigned)s2 >> 0xe;  // 64-bit                        // 0x005b97fc: dsrl $s2, $s2, 0xe
    s1 = s1 + -0xe;                                             // 0x005b9800: addiu $s1, $s1, -0xe
    goto label_0x5b98cc;                                        // 0x005b9804: b 0x5b98cc
    *(uint8_t*)(s4) = v0;                                       // 0x005b9808: sb $v0, 0($s4)
label_0x5b980c:
    if (s5 == 0) goto label_0x5b981c;                           // 0x005b980c: beqz $s5, 0x5b981c
    /* nop */                                                   // 0x005b9810: nop 
    goto label_0x5b9864;                                        // 0x005b9814: b 0x5b9864
    s7 = 0;                                                     // 0x005b9818: move $s7, $zero
label_0x5b981c:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b981c: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b9820: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9824: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9828: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b982c: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9830: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9834: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9838: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b983c: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9840: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9844: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9848: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b984c: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9850: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9854: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9858: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b985c: b 0x5b9fdc
    /* nop */                                                   // 0x005b9860: nop 
label_0x5b9864:
    v0 = *(uint8_t*)(s0);                                       // 0x005b9864: lbu $v0, 0($s0)
    s5 = s5 + -1;                                               // 0x005b9868: addiu $s5, $s5, -1
    v0 = v0 << s1;                                              // 0x005b986c: dsllv $v0, $v0, $s1
    s0 = s0 + 1;                                                // 0x005b9870: addiu $s0, $s0, 1
    s2 = s2 | v0;                                               // 0x005b9874: or $s2, $s2, $v0
    s1 = s1 + 8;                                                // 0x005b9878: addiu $s1, $s1, 8
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x005b987c: sltiu $v0, $s1, 3
label_0x5b9880:
    if (v0 != 0) goto label_0x5b980c;                           // 0x005b9880: bnez $v0, 0x5b980c
    /* nop */                                                   // 0x005b9884: nop 
    v1 = *(int32_t*)((s4) + 8);                                 // 0x005b9888: lw $v1, 8($s4)
    v0 = (int64_t)s2 << 0x20;                                   // 0x005b988c: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x005b9890: dsra32 $v0, $v0, 0
    s2 = (unsigned)s2 >> 3;  // 64-bit                          // 0x005b9894: dsrl $s2, $s2, 3
    a1 = v0 & 7;                                                // 0x005b9898: andi $a1, $v0, 7
    s1 = s1 + -3;                                               // 0x005b989c: addiu $s1, $s1, -3
    v0 = 0x60 << 16;                                            // 0x005b98a0: lui $v0, 0x60
    v0 = 0x005f94d0;  // v0 + -0x6b30                           // 0x005b98a4: addiu $v0, $v0, -0x6b30
    a0 = v1 + 1;                                                // 0x005b98a8: addiu $a0, $v1, 1
    v1 = v1 << 2;                                               // 0x005b98ac: sll $v1, $v1, 2
    *(uint32_t*)((s4) + 8) = a0;                                // 0x005b98b0: sw $a0, 8($s4)
    v0 = v0 + v1;                                               // 0x005b98b4: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x005b98b8: lw $v1, 0($v0)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x005b98bc: lw $v0, 0xc($s4)
    v1 = v1 << 2;                                               // 0x005b98c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b98c4: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a1;                                      // 0x005b98c8: sw $a1, 0($v0)
label_0x5b98cc:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005b98cc: lw $v0, 4($s4)
    v1 = *(int32_t*)((s4) + 8);                                 // 0x005b98d0: lw $v1, 8($s4)
    v0 = (unsigned)v0 >> 0xa;                                   // 0x005b98d4: srl $v0, $v0, 0xa
    v0 = v0 + 4;                                                // 0x005b98d8: addiu $v0, $v0, 4
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005b98dc: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5b9880;                           // 0x005b98e0: bnez $v0, 0x5b9880
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x005b98e4: sltiu $v0, $s1, 3
    a0 = 0x60 << 16;                                            // 0x005b98e8: lui $a0, 0x60
    goto label_0x5b991c;                                        // 0x005b98ec: b 0x5b991c
    a0 = 0x005f94d0;  // a0 + -0x6b30                           // 0x005b98f0: addiu $a0, $a0, -0x6b30
label_0x5b98f4:
    v0 = *(int32_t*)((s4) + 8);                                 // 0x005b98f4: lw $v0, 8($s4)
    v1 = v0 + 1;                                                // 0x005b98f8: addiu $v1, $v0, 1
    v0 = v0 << 2;                                               // 0x005b98fc: sll $v0, $v0, 2
    *(uint32_t*)((s4) + 8) = v1;                                // 0x005b9900: sw $v1, 8($s4)
    v0 = a0 + v0;                                               // 0x005b9904: addu $v0, $a0, $v0
    v1 = *(int32_t*)(v0);                                       // 0x005b9908: lw $v1, 0($v0)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x005b990c: lw $v0, 0xc($s4)
    v1 = v1 << 2;                                               // 0x005b9910: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b9914: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = 0;                                       // 0x005b9918: sw $zero, 0($v0)
label_0x5b991c:
    v0 = *(int32_t*)((s4) + 8);                                 // 0x005b991c: lw $v0, 8($s4)
    v0 = ((unsigned)v0 < (unsigned)0x13) ? 1 : 0;               // 0x005b9920: sltiu $v0, $v0, 0x13
    if (v0 != 0) goto label_0x5b98f4;                           // 0x005b9924: bnez $v0, 0x5b98f4
    v0 = 7;                                                     // 0x005b9928: addiu $v0, $zero, 7
    a1 = s4 + 0x10;                                             // 0x005b992c: addiu $a1, $s4, 0x10
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x005b9930: sw $v0, 0x10($s4)
    a2 = s4 + 0x14;                                             // 0x005b9934: addiu $a2, $s4, 0x14
    a0 = *(int32_t*)((s4) + 0xc);                               // 0x005b9938: lw $a0, 0xc($s4)
    a3 = *(int32_t*)((s4) + 0x28);                              // 0x005b993c: lw $a3, 0x28($s4)
    func_005bbde0();  // 5bbde0                                 // 0x005b9940: jal 0x5bbde0
    t0 = s3;                                                    // 0x005b9944: move $t0, $s3
    if (v0 == 0) goto label_0x5b99c0;                           // 0x005b9948: beqz $v0, 0x5b99c0
    /* nop */                                                   // 0x005b994c: nop 
    s7 = v0;                                                    // 0x005b9950: move $s7, $v0
    v0 = -3;                                                    // 0x005b9954: addiu $v0, $zero, -3
    if (s7 != v0) goto label_0x5b9978;                          // 0x005b9958: bne $s7, $v0, 0x5b9978
    /* nop */                                                   // 0x005b995c: nop 
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x005b9960: lw $a1, 0xc($s4)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b9964: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b9968: jalr $v0
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b996c: lw $a0, 0x30($s3)
    v0 = 9;                                                     // 0x005b9970: addiu $v0, $zero, 9
    *(uint8_t*)(s4) = v0;                                       // 0x005b9974: sb $v0, 0($s4)
label_0x5b9978:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9978: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b997c: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9980: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9984: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9988: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b998c: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9990: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9994: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9998: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b999c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b99a0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b99a4: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b99a8: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b99ac: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b99b0: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b99b4: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b99b8: b 0x5b9fdc
    /* nop */                                                   // 0x005b99bc: nop 
label_0x5b99c0:
    *(uint32_t*)((s4) + 8) = 0;                                 // 0x005b99c0: sw $zero, 8($s4)
    v0 = 5;                                                     // 0x005b99c4: addiu $v0, $zero, 5
    goto label_0x5b9c6c;                                        // 0x005b99c8: b 0x5b9c6c
    *(uint8_t*)(s4) = v0;                                       // 0x005b99cc: sb $v0, 0($s4)
label_0x5b99d0:
    goto label_0x5b9a48;                                        // 0x005b99d0: b 0x5b9a48
    a0 = *(int32_t*)((s4) + 0x10);                              // 0x005b99d4: lw $a0, 0x10($s4)
label_0x5b99d8:
    if (s5 == 0) goto label_0x5b99e8;                           // 0x005b99d8: beqz $s5, 0x5b99e8
    /* nop */                                                   // 0x005b99dc: nop 
    goto label_0x5b9a30;                                        // 0x005b99e0: b 0x5b9a30
    s7 = 0;                                                     // 0x005b99e4: move $s7, $zero
label_0x5b99e8:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b99e8: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b99ec: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b99f0: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b99f4: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b99f8: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b99fc: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9a00: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9a04: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9a08: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9a0c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9a10: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9a14: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9a18: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9a1c: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9a20: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9a24: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9a28: b 0x5b9fdc
    /* nop */                                                   // 0x005b9a2c: nop 
label_0x5b9a30:
    v1 = *(uint8_t*)(s0);                                       // 0x005b9a30: lbu $v1, 0($s0)
    s5 = s5 + -1;                                               // 0x005b9a34: addiu $s5, $s5, -1
    v1 = v1 << s1;                                              // 0x005b9a38: dsllv $v1, $v1, $s1
    s0 = s0 + 1;                                                // 0x005b9a3c: addiu $s0, $s0, 1
    s2 = s2 | v1;                                               // 0x005b9a40: or $s2, $s2, $v1
    s1 = s1 + 8;                                                // 0x005b9a44: addiu $s1, $s1, 8
label_0x5b9a48:
    v1 = ((unsigned)s1 < (unsigned)a0) ? 1 : 0;                 // 0x005b9a48: sltu $v1, $s1, $a0
    if (v1 != 0) goto label_0x5b99d8;                           // 0x005b9a4c: bnez $v1, 0x5b99d8
    v1 = 0x5f << 16;                                            // 0x005b9a50: lui $v1, 0x5f
    a1 = (int64_t)s2 << 0x20;                                   // 0x005b9a54: dsll32 $a1, $s2, 0
    a0 = a0 << 2;                                               // 0x005b9a58: sll $a0, $a0, 2
    v1 = 0x005e9cf0;  // v1 + -0x6310                           // 0x005b9a5c: addiu $v1, $v1, -0x6310
    v1 = v1 + a0;                                               // 0x005b9a60: addu $v1, $v1, $a0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x005b9a64: dsra32 $a1, $a1, 0
    a0 = *(int32_t*)(v1);                                       // 0x005b9a68: lw $a0, 0($v1)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x005b9a6c: lw $v1, 0x14($s4)
    a0 = a1 & a0;                                               // 0x005b9a70: and $a0, $a1, $a0
    a0 = a0 << 3;                                               // 0x005b9a74: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005b9a78: addu $v1, $v1, $a0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x005b9a7c: lw $a0, 4($v1)
    at = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x005b9a80: sltiu $at, $a0, 0x10
    if (at == 0) goto label_0x5b9abc;                           // 0x005b9a84: beqz $at, 0x5b9abc
    t0 = *(uint8_t*)((v1) + 1);                                 // 0x005b9a88: lbu $t0, 1($v1)
    v1 = *(int32_t*)((s4) + 8);                                 // 0x005b9a8c: lw $v1, 8($s4)
    v0 = (int64_t)t0 << 0x20;                                   // 0x005b9a90: dsll32 $v0, $t0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x005b9a94: dsrl32 $v0, $v0, 0
    s1 = s1 - t0;                                               // 0x005b9a98: subu $s1, $s1, $t0
    s2 = (unsigned)s2 >> v0;                                    // 0x005b9a9c: dsrlv $s2, $s2, $v0
    v0 = v1 + 1;                                                // 0x005b9aa0: addiu $v0, $v1, 1
    *(uint32_t*)((s4) + 8) = v0;                                // 0x005b9aa4: sw $v0, 8($s4)
    v1 = v1 << 2;                                               // 0x005b9aa8: sll $v1, $v1, 2
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x005b9aac: lw $v0, 0xc($s4)
    v0 = v0 + v1;                                               // 0x005b9ab0: addu $v0, $v0, $v1
    goto label_0x5b9c6c;                                        // 0x005b9ab4: b 0x5b9c6c
    *(uint32_t*)(v0) = a0;                                      // 0x005b9ab8: sw $a0, 0($v0)
label_0x5b9abc:
    v1 = 0x12;                                                  // 0x005b9abc: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x5b9acc;                          // 0x005b9ac0: bne $a0, $v1, 0x5b9acc
    v1 = a0 + -0xe;                                             // 0x005b9ac4: addiu $v1, $a0, -0xe
    v1 = 7;                                                     // 0x005b9ac8: addiu $v1, $zero, 7
label_0x5b9acc:
    a1 = 0x12;                                                  // 0x005b9acc: addiu $a1, $zero, 0x12
    if (a0 != a1) goto label_0x5b9adc;                          // 0x005b9ad0: bne $a0, $a1, 0x5b9adc
    a1 = 3;                                                     // 0x005b9ad4: addiu $a1, $zero, 3
    a1 = 0xb;                                                   // 0x005b9ad8: addiu $a1, $zero, 0xb
label_0x5b9adc:
    goto label_0x5b9b54;                                        // 0x005b9adc: b 0x5b9b54
    t1 = t0 + v1;                                               // 0x005b9ae0: addu $t1, $t0, $v1
label_0x5b9ae4:
    if (s5 == 0) goto label_0x5b9af4;                           // 0x005b9ae4: beqz $s5, 0x5b9af4
    /* nop */                                                   // 0x005b9ae8: nop 
    goto label_0x5b9b3c;                                        // 0x005b9aec: b 0x5b9b3c
    s7 = 0;                                                     // 0x005b9af0: move $s7, $zero
label_0x5b9af4:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9af4: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b9af8: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9afc: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9b00: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9b04: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9b08: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9b0c: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9b10: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9b14: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9b18: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9b1c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9b20: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9b24: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9b28: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9b2c: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9b30: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9b34: b 0x5b9fdc
    /* nop */                                                   // 0x005b9b38: nop 
label_0x5b9b3c:
    a3 = *(uint8_t*)(s0);                                       // 0x005b9b3c: lbu $a3, 0($s0)
    s5 = s5 + -1;                                               // 0x005b9b40: addiu $s5, $s5, -1
    a3 = a3 << s1;                                              // 0x005b9b44: dsllv $a3, $a3, $s1
    s0 = s0 + 1;                                                // 0x005b9b48: addiu $s0, $s0, 1
    s2 = s2 | a3;                                               // 0x005b9b4c: or $s2, $s2, $a3
    s1 = s1 + 8;                                                // 0x005b9b50: addiu $s1, $s1, 8
label_0x5b9b54:
    a3 = ((unsigned)s1 < (unsigned)t1) ? 1 : 0;                 // 0x005b9b54: sltu $a3, $s1, $t1
    if (a3 != 0) goto label_0x5b9ae4;                           // 0x005b9b58: bnez $a3, 0x5b9ae4
    a3 = (int64_t)t0 << 0x20;                                   // 0x005b9b5c: dsll32 $a3, $t0, 0
    s1 = s1 - t0;                                               // 0x005b9b60: subu $s1, $s1, $t0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x005b9b64: dsrl32 $a3, $a3, 0
    t0 = v1 << 2;                                               // 0x005b9b68: sll $t0, $v1, 2
    s2 = (unsigned)s2 >> a3;                                    // 0x005b9b6c: dsrlv $s2, $s2, $a3
    s1 = s1 - v1;                                               // 0x005b9b70: subu $s1, $s1, $v1
    a3 = 0x5f << 16;                                            // 0x005b9b74: lui $a3, 0x5f
    t1 = (int64_t)s2 << 0x20;                                   // 0x005b9b78: dsll32 $t1, $s2, 0
    a3 = 0x005e9cf0;  // a3 + -0x6310                           // 0x005b9b7c: addiu $a3, $a3, -0x6310
    t1 = (int64_t)t1 >> 0x20;                                   // 0x005b9b80: dsra32 $t1, $t1, 0
    t0 = a3 + t0;                                               // 0x005b9b84: addu $t0, $a3, $t0
    t0 = *(int32_t*)(t0);                                       // 0x005b9b88: lw $t0, 0($t0)
    a3 = (int64_t)v1 << 0x20;                                   // 0x005b9b8c: dsll32 $a3, $v1, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x005b9b90: dsrl32 $a3, $a3, 0
    v1 = t1 & t0;                                               // 0x005b9b94: and $v1, $t1, $t0
    a1 = a1 + v1;                                               // 0x005b9b98: addu $a1, $a1, $v1
    v1 = a2 + a1;                                               // 0x005b9b9c: addu $v1, $a2, $a1
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005b9ba0: sltu $at, $v0, $v1
    if (at != 0) goto label_0x5b9bc0;                           // 0x005b9ba4: bnez $at, 0x5b9bc0
    s2 = (unsigned)s2 >> a3;                                    // 0x005b9ba8: dsrlv $s2, $s2, $a3
    v0 = 0x10;                                                  // 0x005b9bac: addiu $v0, $zero, 0x10
    if (a0 != v0) goto label_0x5b9c2c;                          // 0x005b9bb0: bne $a0, $v0, 0x5b9c2c
    v0 = 0x10;                                                  // 0x005b9bb4: addiu $v0, $zero, 0x10
    if (a2 != 0) goto label_0x5b9c2c;                           // 0x005b9bb8: bnez $a2, 0x5b9c2c
    /* nop */                                                   // 0x005b9bbc: nop 
label_0x5b9bc0:
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x005b9bc0: lw $a1, 0xc($s4)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b9bc4: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b9bc8: jalr $v0
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9bcc: lw $a0, 0x30($s3)
    v1 = 9;                                                     // 0x005b9bd0: addiu $v1, $zero, 9
    v0 = 0x60 << 16;                                            // 0x005b9bd4: lui $v0, 0x60
    v0 = 0x005f9590;  // v0 + -0x6a70                           // 0x005b9bd8: addiu $v0, $v0, -0x6a70
    *(uint8_t*)(s4) = v1;                                       // 0x005b9bdc: sb $v1, 0($s4)
    *(uint32_t*)((s3) + 0x20) = v0;                             // 0x005b9be0: sw $v0, 0x20($s3)
    a0 = s4;                                                    // 0x005b9be4: move $a0, $s4
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9be8: sd $s2, 0x20($s4)
    a1 = s3;                                                    // 0x005b9bec: move $a1, $s3
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9bf0: sw $s1, 0x1c($s4)
    a2 = -3;                                                    // 0x005b9bf4: addiu $a2, $zero, -3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9bf8: sw $s5, 4($s3)
    v1 = *(int32_t*)(s3);                                       // 0x005b9bfc: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9c00: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9c04: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9c08: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9c0c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9c10: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9c14: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9c18: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9c1c: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9c20: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9c24: b 0x5b9fdc
    /* nop */                                                   // 0x005b9c28: nop 
label_0x5b9c2c:
    if (a0 != v0) goto label_0x5b9c48;                          // 0x005b9c2c: bne $a0, $v0, 0x5b9c48
    /* nop */                                                   // 0x005b9c30: nop 
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x005b9c34: lw $v0, 0xc($s4)
    v1 = a2 << 2;                                               // 0x005b9c38: sll $v1, $a2, 2
    v0 = v0 + v1;                                               // 0x005b9c3c: addu $v0, $v0, $v1
    goto label_0x5b9c4c;                                        // 0x005b9c40: b 0x5b9c4c
    a0 = *(int32_t*)((v0) + -4);                                // 0x005b9c44: lw $a0, -4($v0)
label_0x5b9c48:
    a0 = 0;                                                     // 0x005b9c48: move $a0, $zero
label_0x5b9c4c:
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x005b9c4c: lw $v0, 0xc($s4)
    v1 = a2 << 2;                                               // 0x005b9c50: sll $v1, $a2, 2
    a1 = a1 + -1;                                               // 0x005b9c54: addiu $a1, $a1, -1
    a2 = a2 + 1;                                                // 0x005b9c58: addiu $a2, $a2, 1
    v0 = v0 + v1;                                               // 0x005b9c5c: addu $v0, $v0, $v1
    if (a1 != 0) goto label_0x5b9c4c;                           // 0x005b9c60: bnez $a1, 0x5b9c4c
    *(uint32_t*)(v0) = a0;                                      // 0x005b9c64: sw $a0, 0($v0)
    *(uint32_t*)((s4) + 8) = a2;                                // 0x005b9c68: sw $a2, 8($s4)
label_0x5b9c6c:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005b9c6c: lw $v0, 4($s4)
    a2 = *(int32_t*)((s4) + 8);                                 // 0x005b9c70: lw $a2, 8($s4)
    v1 = (unsigned)v0 >> 5;                                     // 0x005b9c74: srl $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x005b9c78: andi $v0, $v0, 0x1f
    v1 = v1 & 0x1f;                                             // 0x005b9c7c: andi $v1, $v1, 0x1f
    v0 = v0 + 0x102;                                            // 0x005b9c80: addiu $v0, $v0, 0x102
    v0 = v0 + v1;                                               // 0x005b9c84: addu $v0, $v0, $v1
    v1 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x005b9c88: sltu $v1, $a2, $v0
    if (v1 != 0) goto label_0x5b99d0;                           // 0x005b9c8c: bnez $v1, 0x5b99d0
    /* nop */                                                   // 0x005b9c90: nop 
    *(uint32_t*)((s4) + 0x14) = 0;                              // 0x005b9c94: sw $zero, 0x14($s4)
    v0 = 9;                                                     // 0x005b9c98: addiu $v0, $zero, 9
    *(uint32_t*)((sp) + 0xcc) = v0;                             // 0x005b9c9c: sw $v0, 0xcc($sp)
    a3 = sp + 0xcc;                                             // 0x005b9ca0: addiu $a3, $sp, 0xcc
    v0 = 6;                                                     // 0x005b9ca4: addiu $v0, $zero, 6
    t0 = sp + 0xc8;                                             // 0x005b9ca8: addiu $t0, $sp, 0xc8
    *(uint32_t*)((sp) + 0xc8) = v0;                             // 0x005b9cac: sw $v0, 0xc8($sp)
    t1 = sp + 0xc4;                                             // 0x005b9cb0: addiu $t1, $sp, 0xc4
    v1 = *(int32_t*)((s4) + 4);                                 // 0x005b9cb4: lw $v1, 4($s4)
    t2 = sp + 0xc0;                                             // 0x005b9cb8: addiu $t2, $sp, 0xc0
    *(uint64_t*)(sp) = s3;                                      // 0x005b9cbc: sd $s3, 0($sp)
    v0 = v1 & 0x1f;                                             // 0x005b9cc0: andi $v0, $v1, 0x1f
    a2 = *(int32_t*)((s4) + 0xc);                               // 0x005b9cc4: lw $a2, 0xc($s4)
    a0 = v0 + 0x101;                                            // 0x005b9cc8: addiu $a0, $v0, 0x101
    t3 = *(int32_t*)((s4) + 0x28);                              // 0x005b9ccc: lw $t3, 0x28($s4)
    v0 = (unsigned)v1 >> 5;                                     // 0x005b9cd0: srl $v0, $v1, 5
    v0 = v0 & 0x1f;                                             // 0x005b9cd4: andi $v0, $v0, 0x1f
    func_005bbef0();  // 5bbef0                                 // 0x005b9cd8: jal 0x5bbef0
    a1 = v0 + 1;                                                // 0x005b9cdc: addiu $a1, $v0, 1
    fp = v0;                                                    // 0x005b9ce0: move $fp, $v0
    if (fp == 0) goto label_0x5b9d58;                           // 0x005b9ce4: beqz $fp, 0x5b9d58
    /* nop */                                                   // 0x005b9ce8: nop 
    v0 = -3;                                                    // 0x005b9cec: addiu $v0, $zero, -3
    if (fp != v0) goto label_0x5b9d10;                          // 0x005b9cf0: bne $fp, $v0, 0x5b9d10
    /* nop */                                                   // 0x005b9cf4: nop 
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x005b9cf8: lw $a1, 0xc($s4)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b9cfc: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b9d00: jalr $v0
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9d04: lw $a0, 0x30($s3)
    v0 = 9;                                                     // 0x005b9d08: addiu $v0, $zero, 9
    *(uint8_t*)(s4) = v0;                                       // 0x005b9d0c: sb $v0, 0($s4)
label_0x5b9d10:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9d10: sd $s2, 0x20($s4)
    a2 = fp;                                                    // 0x005b9d14: move $a2, $fp
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9d18: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9d1c: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9d20: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9d24: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9d28: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9d2c: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9d30: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9d34: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9d38: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9d3c: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9d40: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9d44: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9d48: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9d4c: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9d50: b 0x5b9fdc
    /* nop */                                                   // 0x005b9d54: nop 
label_0x5b9d58:
    a0 = *(int32_t*)((sp) + 0xcc);                              // 0x005b9d58: lw $a0, 0xcc($sp)
    a1 = *(int32_t*)((sp) + 0xc8);                              // 0x005b9d5c: lw $a1, 0xc8($sp)
    a2 = *(int32_t*)((sp) + 0xc4);                              // 0x005b9d60: lw $a2, 0xc4($sp)
    a3 = *(int32_t*)((sp) + 0xc0);                              // 0x005b9d64: lw $a3, 0xc0($sp)
    func_005ba080();  // 5ba080                                 // 0x005b9d68: jal 0x5ba080
    t0 = s3;                                                    // 0x005b9d6c: move $t0, $s3
    if (v0 != 0) goto label_0x5b9dc0;                           // 0x005b9d70: bnez $v0, 0x5b9dc0
    /* nop */                                                   // 0x005b9d74: nop 
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9d78: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b9d7c: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9d80: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b9d84: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9d88: sw $s5, 4($s3)
    a2 = -4;                                                    // 0x005b9d8c: addiu $a2, $zero, -4
    v1 = *(int32_t*)(s3);                                       // 0x005b9d90: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9d94: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9d98: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9d9c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9da0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9da4: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9da8: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9dac: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9db0: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9db4: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9db8: b 0x5b9fdc
    /* nop */                                                   // 0x005b9dbc: nop 
label_0x5b9dc0:
    *(uint32_t*)((s4) + 4) = v0;                                // 0x005b9dc0: sw $v0, 4($s4)
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x005b9dc4: lw $a1, 0xc($s4)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b9dc8: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b9dcc: jalr $v0
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9dd0: lw $a0, 0x30($s3)
    v0 = 6;                                                     // 0x005b9dd4: addiu $v0, $zero, 6
    *(uint8_t*)(s4) = v0;                                       // 0x005b9dd8: sb $v0, 0($s4)
label_0x5b9ddc:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9ddc: sd $s2, 0x20($s4)
    a2 = s7;                                                    // 0x005b9de0: move $a2, $s7
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9de4: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9de8: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9dec: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9df0: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9df4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9df8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9dfc: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9e00: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9e04: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9e08: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9e0c: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9e10: sw $s0, 0($s3)
    func_005ba100();  // 5ba100                                 // 0x005b9e14: jal 0x5ba100
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9e18: sw $s6, 0x38($s4)
    v1 = 1;                                                     // 0x005b9e1c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b9e3c;                          // 0x005b9e20: beq $v0, $v1, 0x5b9e3c
    a0 = s4;                                                    // 0x005b9e24: move $a0, $s4
    a1 = s3;                                                    // 0x005b9e28: move $a1, $s3
    func_005bc140();  // 5bc140                                 // 0x005b9e2c: jal 0x5bc140
    a2 = v0;                                                    // 0x005b9e30: move $a2, $v0
    goto label_0x5b9fdc;                                        // 0x005b9e34: b 0x5b9fdc
    /* nop */                                                   // 0x005b9e38: nop 
label_0x5b9e3c:
    a0 = *(int32_t*)((s4) + 4);                                 // 0x005b9e3c: lw $a0, 4($s4)
    a1 = s3;                                                    // 0x005b9e40: move $a1, $s3
    func_005baaf0();  // 5baaf0                                 // 0x005b9e44: jal 0x5baaf0
    s7 = 0;                                                     // 0x005b9e48: move $s7, $zero
    s6 = *(int32_t*)((s4) + 0x38);                              // 0x005b9e4c: lw $s6, 0x38($s4)
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005b9e50: lw $v0, 0x34($s4)
    s5 = *(int32_t*)((s3) + 4);                                 // 0x005b9e54: lw $s5, 4($s3)
    s2 = *(int64_t*)((s4) + 0x20);                              // 0x005b9e58: ld $s2, 0x20($s4)
    s1 = *(int32_t*)((s4) + 0x1c);                              // 0x005b9e5c: lw $s1, 0x1c($s4)
    at = ((unsigned)s6 < (unsigned)v0) ? 1 : 0;                 // 0x005b9e60: sltu $at, $s6, $v0
    if (at == 0) goto label_0x5b9e78;                           // 0x005b9e64: beqz $at, 0x5b9e78
    s0 = *(int32_t*)(s3);                                       // 0x005b9e68: lw $s0, 0($s3)
    v0 = v0 - s6;                                               // 0x005b9e6c: subu $v0, $v0, $s6
    goto label_0x5b9e80;                                        // 0x005b9e70: b 0x5b9e80
    fp = v0 + -1;                                               // 0x005b9e74: addiu $fp, $v0, -1
label_0x5b9e78:
    v0 = *(int32_t*)((s4) + 0x30);                              // 0x005b9e78: lw $v0, 0x30($s4)
    fp = v0 - s6;                                               // 0x005b9e7c: subu $fp, $v0, $s6
label_0x5b9e80:
    v0 = *(int32_t*)((s4) + 0x18);                              // 0x005b9e80: lw $v0, 0x18($s4)
    if (v0 != 0) goto label_0x5b9e94;                           // 0x005b9e84: bnez $v0, 0x5b9e94
    v0 = 7;                                                     // 0x005b9e88: addiu $v0, $zero, 7
    goto label_0x5b918c;                                        // 0x005b9e8c: b 0x5b918c
    *(uint8_t*)(s4) = 0;                                        // 0x005b9e90: sb $zero, 0($s4)
label_0x5b9e94:
    *(uint8_t*)(s4) = v0;                                       // 0x005b9e94: sb $v0, 0($s4)
label_0x5b9e98:
    a2 = s7;                                                    // 0x005b9e98: move $a2, $s7
    a0 = s4;                                                    // 0x005b9e9c: move $a0, $s4
    a1 = s3;                                                    // 0x005b9ea0: move $a1, $s3
    func_005bc140();  // 5bc140                                 // 0x005b9ea4: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9ea8: sw $s6, 0x38($s4)
    s6 = *(int32_t*)((s4) + 0x38);                              // 0x005b9eac: lw $s6, 0x38($s4)
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x005b9eb0: lw $v1, 0x34($s4)
    if (v1 == s6) goto label_0x5b9f04;                          // 0x005b9eb4: beq $v1, $s6, 0x5b9f04
    /* nop */                                                   // 0x005b9eb8: nop 
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9ebc: sd $s2, 0x20($s4)
    a2 = v0;                                                    // 0x005b9ec0: move $a2, $v0
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9ec4: sw $s1, 0x1c($s4)
    a0 = s4;                                                    // 0x005b9ec8: move $a0, $s4
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9ecc: sw $s5, 4($s3)
    a1 = s3;                                                    // 0x005b9ed0: move $a1, $s3
    v1 = *(int32_t*)(s3);                                       // 0x005b9ed4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9ed8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9edc: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9ee0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9ee4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9ee8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9eec: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9ef0: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9ef4: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9ef8: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9efc: b 0x5b9fdc
    /* nop */                                                   // 0x005b9f00: nop 
label_0x5b9f04:
    v0 = 8;                                                     // 0x005b9f04: addiu $v0, $zero, 8
    *(uint8_t*)(s4) = v0;                                       // 0x005b9f08: sb $v0, 0($s4)
label_0x5b9f0c:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9f0c: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b9f10: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9f14: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b9f18: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9f1c: sw $s5, 4($s3)
    a2 = 1;                                                     // 0x005b9f20: addiu $a2, $zero, 1
    v1 = *(int32_t*)(s3);                                       // 0x005b9f24: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9f28: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9f2c: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9f30: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9f34: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9f38: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9f3c: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9f40: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9f44: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9f48: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9f4c: b 0x5b9fdc
    /* nop */                                                   // 0x005b9f50: nop 
label_0x5b9f54:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9f54: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b9f58: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9f5c: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b9f60: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9f64: sw $s5, 4($s3)
    a2 = -3;                                                    // 0x005b9f68: addiu $a2, $zero, -3
    v1 = *(int32_t*)(s3);                                       // 0x005b9f6c: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9f70: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9f74: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9f78: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9f7c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9f80: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9f84: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9f88: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9f8c: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9f90: sw $s6, 0x38($s4)
    goto label_0x5b9fdc;                                        // 0x005b9f94: b 0x5b9fdc
    /* nop */                                                   // 0x005b9f98: nop 
label_0x5b9f9c:
    *(uint64_t*)((s4) + 0x20) = s2;                             // 0x005b9f9c: sd $s2, 0x20($s4)
    a0 = s4;                                                    // 0x005b9fa0: move $a0, $s4
    *(uint32_t*)((s4) + 0x1c) = s1;                             // 0x005b9fa4: sw $s1, 0x1c($s4)
    a1 = s3;                                                    // 0x005b9fa8: move $a1, $s3
    *(uint32_t*)((s3) + 4) = s5;                                // 0x005b9fac: sw $s5, 4($s3)
    a2 = -2;                                                    // 0x005b9fb0: addiu $a2, $zero, -2
    v1 = *(int32_t*)(s3);                                       // 0x005b9fb4: lw $v1, 0($s3)
    v0 = *(int64_t*)((s3) + 8);                                 // 0x005b9fb8: ld $v0, 8($s3)
    v1 = s0 - v1;                                               // 0x005b9fbc: subu $v1, $s0, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005b9fc0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005b9fc4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005b9fc8: daddu $v0, $v0, $v1
    *(uint64_t*)((s3) + 8) = v0;                                // 0x005b9fcc: sd $v0, 8($s3)
    *(uint32_t*)(s3) = s0;                                      // 0x005b9fd0: sw $s0, 0($s3)
    func_005bc140();  // 5bc140                                 // 0x005b9fd4: jal 0x5bc140
    *(uint32_t*)((s4) + 0x38) = s6;                             // 0x005b9fd8: sw $s6, 0x38($s4)
label_0x5b9fdc:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005b9fdc: ld $ra, 0xa0($sp)
label_0x5b9fe0:
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005b9fe0: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005b9fe4: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005b9fe8: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005b9fec: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005b9ff0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b9ff4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b9ff8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b9ffc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba000: lq $s0, 0x10($sp)
    return;                                                     // 0x005ba004: jr $ra
    sp = sp + 0xe0;                                             // 0x005ba008: addiu $sp, $sp, 0xe0
}