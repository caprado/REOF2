void func_005a83a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    at = 0xfffd << 16;                                          // 0x005a83a0: lui $at, 0xfffd
    at = 0xfffd6ae0;  // at | 0x6ae0                            // 0x005a83a4: ori $at, $at, 0x6ae0
    sp = sp + at;                                               // 0x005a83a8: addu $sp, $sp, $at
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a83ac: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a83b0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a83b4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a83b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a83bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a83c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a83c4: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0x10);                               // 0x005a83c8: lb $a2, 0x10($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005a83cc: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5a8670;                           // 0x005a83d0: beqz $at, 0x5a8670
    s0 = a0;                                                    // 0x005a83d4: move $s0, $a0
    a1 = 0x60 << 16;                                            // 0x005a83d8: lui $a1, 0x60
    v1 = a2 << 2;                                               // 0x005a83dc: sll $v1, $a2, 2
    a1 = 0x005f8ea0;  // a1 + -0x7160                           // 0x005a83e0: addiu $a1, $a1, -0x7160
    v1 = v1 + a1;                                               // 0x005a83e4: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a83e8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a83ec: jr $v1
    /* nop */                                                   // 0x005a83f0: nop 
label_0x5a83f4:
    func_005ac570();  // 5ac570                                 // 0x005a83f4: jal 0x5ac570
    /* nop */                                                   // 0x005a83f8: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a83fc: lb $v1, 0x10($s0)
    v0 = 2 << 16;                                               // 0x005a8400: lui $v0, 2
    a2 = 0x00029555;  // v0 | 0x9555                            // 0x005a8404: ori $a2, $v0, 0x9555
    a0 = 0x60 << 16;                                            // 0x005a8408: lui $a0, 0x60
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005a840c: addiu $a0, $a0, -0x920
    a1 = 0;                                                     // 0x005a8410: move $a1, $zero
    v0 = v1 + 1;                                                // 0x005a8414: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a8418: sb $v0, 0x10($s0)
    func_00107c70();  // 107c70                                 // 0x005a841c: jal 0x107c70
    *(uint8_t*)((s0) + 0x976) = 0;                              // 0x005a8420: sb $zero, 0x976($s0)
    func_00544be0();  // 544be0                                 // 0x005a8424: jal 0x544be0
    a0 = 2;                                                     // 0x005a8428: addiu $a0, $zero, 2
    v1 = v0 + -1;                                               // 0x005a842c: addiu $v1, $v0, -1
    a0 = 0x60 << 16;                                            // 0x005a8430: lui $a0, 0x60
    v0 = 0x15c;                                                 // 0x005a8434: addiu $v0, $zero, 0x15c
    a0 = 0x005ff6f2;  // a0 + -0x90e                            // 0x005a8438: addiu $a0, $a0, -0x90e
    s1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005a843c: mult $s1, $v1, $v0
    v0 = 0x63 << 16;                                            // 0x005a8440: lui $v0, 0x63
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005a8444: addiu $v0, $v0, -0x7260
    v0 = v0 + s1;                                               // 0x005a8448: addu $v0, $v0, $s1
    func_0010ac68();  // 10ac68                                 // 0x005a844c: jal 0x10ac68
    a1 = v0 + 0x18;                                             // 0x005a8450: addiu $a1, $v0, 0x18
    v1 = 0x63 << 16;                                            // 0x005a8454: lui $v1, 0x63
    v0 = 0x63 << 16;                                            // 0x005a8458: lui $v0, 0x63
    v1 = 0x00628daf;  // v1 + -0x7251                           // 0x005a845c: addiu $v1, $v1, -0x7251
    v0 = 0x00628db4;  // v0 + -0x724c                           // 0x005a8460: addiu $v0, $v0, -0x724c
    v1 = v1 + s1;                                               // 0x005a8464: addu $v1, $v1, $s1
    at = 0x60 << 16;                                            // 0x005a8468: lui $at, 0x60
    v1 = *(uint8_t*)(v1);                                       // 0x005a846c: lbu $v1, 0($v1)
    v0 = v0 + s1;                                               // 0x005a8470: addu $v0, $v0, $s1
    a0 = 0x76;                                                  // 0x005a8474: addiu $a0, $zero, 0x76
    g_005ff732 = v1;  // Global at 0x005ff732                   // 0x005a8478: sb $v1, -0x8ce($at)
    v0 = *(uint8_t*)(v0);                                       // 0x005a847c: lbu $v0, 0($v0)
    func_00550180();  // 550180                                 // 0x005a8480: jal 0x550180
    *(uint16_t*)((s0) + 6) = v0;                                // 0x005a8484: sh $v0, 6($s0)
    goto label_0x5a8674;                                        // 0x005a8488: b 0x5a8674
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a848c: ld $ra, 0x60($sp)
label_0x5a8490:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8490: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8494: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8498: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a849c: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8670;                           // 0x005a84a0: bgez $v1, 0x5a8670
    /* nop */                                                   // 0x005a84a4: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a84a8: lb $v0, 0x10($s0)
    v0 = v0 + 1;                                                // 0x005a84ac: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005a84b0: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a84b4: sb $v0, 0x10($s0)
    v0 = 0xf;                                                   // 0x005a84b8: addiu $v0, $zero, 0xf
    a0 = 2;                                                     // 0x005a84bc: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005a84c0: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a84c4: sb $v0, 0x42b($s0)
    a1 = 0x5b << 16;                                            // 0x005a84c8: lui $a1, 0x5b
    a0 = v0 & 0xffff;                                           // 0x005a84cc: andi $a0, $v0, 0xffff
    func_0055b170();  // 55b170                                 // 0x005a84d0: jal 0x55b170
    a1 = 0x005aa880;  // a1 + -0x5780                           // 0x005a84d4: addiu $a1, $a1, -0x5780
    goto label_0x5a8670;                                        // 0x005a84d8: b 0x5a8670
    /* nop */                                                   // 0x005a84dc: nop 
label_0x5a84e0:
    func_0054de40();  // 54de40                                 // 0x005a84e0: jal 0x54de40
    /* nop */                                                   // 0x005a84e4: nop 
    goto label_0x5a8670;                                        // 0x005a84e8: b 0x5a8670
    /* nop */                                                   // 0x005a84ec: nop 
label_0x5a84f0:
    v0 = a2 + 1;                                                // 0x005a84f0: addiu $v0, $a2, 1
    a0 = 2;                                                     // 0x005a84f4: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005a84f8: jal 0x544be0
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a84fc: sb $v0, 0x10($s0)
    a0 = v0 & 0xffff;                                           // 0x005a8500: andi $a0, $v0, 0xffff
    func_0055bd70();  // 55bd70                                 // 0x005a8504: jal 0x55bd70
    a1 = sp + 0x70;                                             // 0x005a8508: addiu $a1, $sp, 0x70
    a0 = *(uint8_t*)((sp) + 0x70);                              // 0x005a850c: lbu $a0, 0x70($sp)
    at = 0x60 << 16;                                            // 0x005a8510: lui $at, 0x60
    v1 = *(uint8_t*)((sp) + 0x71);                              // 0x005a8514: lbu $v1, 0x71($sp)
    s5 = 0;                                                     // 0x005a8518: move $s5, $zero
    v0 = *(uint8_t*)((sp) + 0x72);                              // 0x005a851c: lbu $v0, 0x72($sp)
    g_005ff6e0 = a0;  // Global at 0x005ff6e0                   // 0x005a8520: sb $a0, -0x920($at)
    at = 0x60 << 16;                                            // 0x005a8524: lui $at, 0x60
    g_005ff6e1 = v1;  // Global at 0x005ff6e1                   // 0x005a8528: sb $v1, -0x91f($at)
    at = 0x60 << 16;                                            // 0x005a852c: lui $at, 0x60
    goto label_0x5a85bc;                                        // 0x005a8530: b 0x5a85bc
    g_005ff734 = v0;  // Global at 0x005ff734                   // 0x005a8534: sb $v0, -0x8cc($at)
label_0x5a8538:
    v0 = 0x14a8;                                                // 0x005a8538: addiu $v0, $zero, 0x14a8
    a1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x005a853c: mult $a1, $s5, $v1
    v1 = lo1 = (uint64_t)s5 * v0; hi1 = high32;                 // 0x005a8540: mult1 $v1, $s5, $v0
    v0 = 0x60 << 16;                                            // 0x005a8544: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x005a8548: addiu $v0, $v0, -0x920
    s2 = v0 + v1;                                               // 0x005a854c: addu $s2, $v0, $v1
    v0 = a1 + sp;                                               // 0x005a8550: addu $v0, $a1, $sp
    a0 = s2 + 0x56;                                             // 0x005a8554: addiu $a0, $s2, 0x56
    s3 = v0 + 0x70;                                             // 0x005a8558: addiu $s3, $v0, 0x70
    func_0010ac68();  // 10ac68                                 // 0x005a855c: jal 0x10ac68
    a1 = s3 + 4;                                                // 0x005a8560: addiu $a1, $s3, 4
    v0 = *(uint8_t*)((s3) + 0x45);                              // 0x005a8564: lbu $v0, 0x45($s3)
    s1 = s2 + 0x97;                                             // 0x005a8568: addiu $s1, $s2, 0x97
    s4 = 0;                                                     // 0x005a856c: move $s4, $zero
    *(uint8_t*)((s2) + 0x98) = v0;                              // 0x005a8570: sb $v0, 0x98($s2)
    v0 = *(uint8_t*)((s3) + 0x46);                              // 0x005a8574: lbu $v0, 0x46($s3)
    *(uint8_t*)((s2) + 0x97) = v0;                              // 0x005a8578: sb $v0, 0x97($s2)
    v0 = *(uint8_t*)((s3) + 0x47);                              // 0x005a857c: lbu $v0, 0x47($s3)
    *(uint8_t*)((s2) + 0x9a) = v0;                              // 0x005a8580: sb $v0, 0x9a($s2)
    goto label_0x5a85a8;                                        // 0x005a8584: b 0x5a85a8
    *(uint8_t*)((s2) + 0x99) = v0;                              // 0x005a8588: sb $v0, 0x99($s2)
label_0x5a858c:
    v0 = v0 + s4;                                               // 0x005a858c: addu $v0, $v0, $s4
    v1 = s2 + v0;                                               // 0x005a8590: addu $v1, $s2, $v0
    v0 = s3 + v0;                                               // 0x005a8594: addu $v0, $s3, $v0
    a0 = v1 + 0xbd;                                             // 0x005a8598: addiu $a0, $v1, 0xbd
    func_0010ac68();  // 10ac68                                 // 0x005a859c: jal 0x10ac68
    a1 = v0 + 0x68;                                             // 0x005a85a0: addiu $a1, $v0, 0x68
    s4 = s4 + 1;                                                // 0x005a85a4: addiu $s4, $s4, 1
label_0x5a85a8:
    v0 = *(uint8_t*)(s1);                                       // 0x005a85a8: lbu $v0, 0($s1)
    v0 = (s4 < v0) ? 1 : 0;                                     // 0x005a85ac: slt $v0, $s4, $v0
    if (v0 != 0) goto label_0x5a858c;                           // 0x005a85b0: bnez $v0, 0x5a858c
    v0 = s4 << 6;                                               // 0x005a85b4: sll $v0, $s4, 6
    s5 = s5 + 1;                                                // 0x005a85b8: addiu $s5, $s5, 1
label_0x5a85bc:
    at = 0x60 << 16;                                            // 0x005a85bc: lui $at, 0x60
    v0 = g_005ff734;  // Global at 0x005ff734                   // 0x005a85c0: lbu $v0, -0x8cc($at)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x005a85c4: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x5a8538;                           // 0x005a85c8: bnez $v0, 0x5a8538
    v1 = 0x14a5;                                                // 0x005a85cc: addiu $v1, $zero, 0x14a5
    func_0054de20();  // 54de20                                 // 0x005a85d0: jal 0x54de20
    /* nop */                                                   // 0x005a85d4: nop 
    v0 = 0x10;                                                  // 0x005a85d8: addiu $v0, $zero, 0x10
    a0 = 2;                                                     // 0x005a85dc: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005a85e0: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a85e4: sb $v0, 0x42b($s0)
    a1 = 0x5b << 16;                                            // 0x005a85e8: lui $a1, 0x5b
    a0 = v0 & 0xffff;                                           // 0x005a85ec: andi $a0, $v0, 0xffff
    func_0055b640();  // 55b640                                 // 0x005a85f0: jal 0x55b640
    a1 = 0x005aa900;  // a1 + -0x5700                           // 0x005a85f4: addiu $a1, $a1, -0x5700
    goto label_0x5a8670;                                        // 0x005a85f8: b 0x5a8670
    /* nop */                                                   // 0x005a85fc: nop 
label_0x5a8600:
    func_0054de40();  // 54de40                                 // 0x005a8600: jal 0x54de40
    /* nop */                                                   // 0x005a8604: nop 
    goto label_0x5a8670;                                        // 0x005a8608: b 0x5a8670
    /* nop */                                                   // 0x005a860c: nop 
label_0x5a8610:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005a8610: lb $v0, 0xf($s0)
    a0 = s0 + 0x2bec;                                           // 0x005a8614: addiu $a0, $s0, 0x2bec
    a1 = 0;                                                     // 0x005a8618: move $a1, $zero
    a2 = 0xea0;                                                 // 0x005a861c: addiu $a2, $zero, 0xea0
    v0 = v0 + 1;                                                // 0x005a8620: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a8624: sb $v0, 0xf($s0)
    func_00107c70();  // 107c70                                 // 0x005a8628: jal 0x107c70
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a862c: sb $zero, 0x10($s0)
    s1 = 0;                                                     // 0x005a8630: move $s1, $zero
label_0x5a8634:
    v0 = 0x3a8;                                                 // 0x005a8634: addiu $v0, $zero, 0x3a8
    a0 = s1 & 0xffff;                                           // 0x005a8638: andi $a0, $s1, 0xffff
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005a863c: mult $v0, $s1, $v0
    v0 = s0 + v0;                                               // 0x005a8640: addu $v0, $s0, $v0
    a1 = v0 + 0x2e6c;                                           // 0x005a8644: addiu $a1, $v0, 0x2e6c
    a2 = v0 + 0x2e74;                                           // 0x005a8648: addiu $a2, $v0, 0x2e74
    func_0055b6d0();  // 55b6d0                                 // 0x005a864c: jal 0x55b6d0
    a3 = v0 + 0x2e88;                                           // 0x005a8650: addiu $a3, $v0, 0x2e88
    s1 = s1 + 1;                                                // 0x005a8654: addiu $s1, $s1, 1
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x005a8658: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x5a8634;                           // 0x005a865c: bnez $v1, 0x5a8634
    a0 = 1;                                                     // 0x005a8660: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x005a8664: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x900) = a0;                             // 0x005a8668: sb $a0, 0x900($s0)
    *(uint8_t*)((s0) + 0x974) = v1;                             // 0x005a866c: sb $v1, 0x974($s0)
label_0x5a8670:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a8670: ld $ra, 0x60($sp)
label_0x5a8674:
    at = 2 << 16;                                               // 0x005a8674: lui $at, 2
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a8678: lq $s5, 0x50($sp)
    at = 0x00029520;  // at | 0x9520                            // 0x005a867c: ori $at, $at, 0x9520
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a8680: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a8684: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a8688: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a868c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8690: lq $s0, 0($sp)
    return;                                                     // 0x005a8694: jr $ra
    sp = sp + at;                                               // 0x005a8698: addu $sp, $sp, $at
}