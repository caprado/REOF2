void func_005a7490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    at = 0xfffd << 16;                                          // 0x005a7490: lui $at, 0xfffd
    at = 0xfffd6ae0;  // at | 0x6ae0                            // 0x005a7494: ori $at, $at, 0x6ae0
    sp = sp + at;                                               // 0x005a7498: addu $sp, $sp, $at
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a749c: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a74a0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a74a4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a74a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a74ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a74b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a74b4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a74b8: move $s0, $a0
    func_00544be0();  // 544be0                                 // 0x005a74bc: jal 0x544be0
    a0 = 2;                                                     // 0x005a74c0: addiu $a0, $zero, 2
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x005a74c4: lb $a0, 0x10($s0)
    v1 = 3;                                                     // 0x005a74c8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a756c;                          // 0x005a74cc: beq $a0, $v1, 0x5a756c
    s1 = v0;                                                    // 0x005a74d0: move $s1, $v0
    v1 = 2;                                                     // 0x005a74d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a755c;                          // 0x005a74d8: beq $a0, $v1, 0x5a755c
    v1 = 1;                                                     // 0x005a74dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a7514;                          // 0x005a74e0: beq $a0, $v1, 0x5a7514
    /* nop */                                                   // 0x005a74e4: nop 
    if (a0 == 0) goto label_0x5a74f8;                           // 0x005a74e8: beqz $a0, 0x5a74f8
    v1 = a0 + 1;                                                // 0x005a74ec: addiu $v1, $a0, 1
    goto label_0x5a7734;                                        // 0x005a74f0: b 0x5a7734
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a74f4: ld $ra, 0x60($sp)
label_0x5a74f8:
    v0 = 0x10;                                                  // 0x005a74f8: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a74fc: sb $v1, 0x10($s0)
    a0 = 0x76;                                                  // 0x005a7500: addiu $a0, $zero, 0x76
    func_00550180();  // 550180                                 // 0x005a7504: jal 0x550180
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a7508: sh $v0, 0x16($s0)
    goto label_0x5a7730;                                        // 0x005a750c: b 0x5a7730
    /* nop */                                                   // 0x005a7510: nop 
label_0x5a7514:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a7514: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a7518: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a751c: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a7520: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a7730;                           // 0x005a7524: bgez $v1, 0x5a7730
    /* nop */                                                   // 0x005a7528: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a752c: lb $v0, 0x10($s0)
    v0 = v0 + 1;                                                // 0x005a7530: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005a7534: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a7538: sb $v0, 0x10($s0)
    v0 = 0xb;                                                   // 0x005a753c: addiu $v0, $zero, 0xb
    a1 = 0x5b << 16;                                            // 0x005a7540: lui $a1, 0x5b
    a0 = s1 & 0xffff;                                           // 0x005a7544: andi $a0, $s1, 0xffff
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a7548: sb $v0, 0x42b($s0)
    func_0055b170();  // 55b170                                 // 0x005a754c: jal 0x55b170
    a1 = 0x005aa6f0;  // a1 + -0x5910                           // 0x005a7550: addiu $a1, $a1, -0x5910
    goto label_0x5a7730;                                        // 0x005a7554: b 0x5a7730
    /* nop */                                                   // 0x005a7558: nop 
label_0x5a755c:
    func_0054de40();  // 54de40                                 // 0x005a755c: jal 0x54de40
    /* nop */                                                   // 0x005a7560: nop 
    goto label_0x5a7730;                                        // 0x005a7564: b 0x5a7730
    /* nop */                                                   // 0x005a7568: nop 
label_0x5a756c:
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005a756c: lb $v1, 0xf($s0)
    v0 = 1;                                                     // 0x005a7570: addiu $v0, $zero, 1
    a0 = s1 & 0xffff;                                           // 0x005a7574: andi $a0, $s1, 0xffff
    a1 = sp + 0x70;                                             // 0x005a7578: addiu $a1, $sp, 0x70
    v1 = v1 + 1;                                                // 0x005a757c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a7580: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7584: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x900) = 0;                              // 0x005a7588: sb $zero, 0x900($s0)
    func_0055bd70();  // 55bd70                                 // 0x005a758c: jal 0x55bd70
    *(uint8_t*)((s0) + 0x974) = v0;                             // 0x005a7590: sb $v0, 0x974($s0)
    a0 = 0x60 << 16;                                            // 0x005a7594: lui $a0, 0x60
    v0 = 2 << 16;                                               // 0x005a7598: lui $v0, 2
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005a759c: addiu $a0, $a0, -0x920
    a1 = 0;                                                     // 0x005a75a0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a75a4: jal 0x107c70
    a2 = 0x00029555;  // v0 | 0x9555                            // 0x005a75a8: ori $a2, $v0, 0x9555
    a0 = *(uint8_t*)((sp) + 0x70);                              // 0x005a75ac: lbu $a0, 0x70($sp)
    at = 0x60 << 16;                                            // 0x005a75b0: lui $at, 0x60
    v1 = *(uint8_t*)((sp) + 0x71);                              // 0x005a75b4: lbu $v1, 0x71($sp)
    v0 = *(uint8_t*)((sp) + 0x72);                              // 0x005a75b8: lbu $v0, 0x72($sp)
    g_005ff6e0 = a0;  // Global at 0x005ff6e0                   // 0x005a75bc: sb $a0, -0x920($at)
    at = 0x60 << 16;                                            // 0x005a75c0: lui $at, 0x60
    g_005ff6e1 = v1;  // Global at 0x005ff6e1                   // 0x005a75c4: sb $v1, -0x91f($at)
    at = 0x60 << 16;                                            // 0x005a75c8: lui $at, 0x60
    g_005ff734 = v0;  // Global at 0x005ff734                   // 0x005a75cc: sb $v0, -0x8cc($at)
    at = 0x60 << 16;                                            // 0x005a75d0: lui $at, 0x60
    v0 = g_005ff6e0;  // Global at 0x005ff6e0                   // 0x005a75d4: lbu $v0, -0x920($at)
    if (v0 != 0) goto label_0x5a7608;                           // 0x005a75d8: bnez $v0, 0x5a7608
    s5 = 0;                                                     // 0x005a75dc: move $s5, $zero
    a1 = s1 + -1;                                               // 0x005a75e0: addiu $a1, $s1, -1
    v1 = 0x15c;                                                 // 0x005a75e4: addiu $v1, $zero, 0x15c
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005a75e8: mult $v1, $a1, $v1
    v0 = 0x63 << 16;                                            // 0x005a75ec: lui $v0, 0x63
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005a75f0: addiu $v0, $v0, -0x7260
    a0 = s1 & 0xffff;                                           // 0x005a75f4: andi $a0, $s1, 0xffff
    v0 = v0 + v1;                                               // 0x005a75f8: addu $v0, $v0, $v1
    func_0055a630();  // 55a630                                 // 0x005a75fc: jal 0x55a630
    a1 = v0 + 0x18;                                             // 0x005a7600: addiu $a1, $v0, 0x18
    s5 = 0;                                                     // 0x005a7604: move $s5, $zero
label_0x5a7608:
    goto label_0x5a7704;                                        // 0x005a7608: b 0x5a7704
    /* nop */                                                   // 0x005a760c: nop 
label_0x5a7610:
    v0 = 0x14a8;                                                // 0x005a7610: addiu $v0, $zero, 0x14a8
    a1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x005a7614: mult $a1, $s5, $v1
    v1 = lo1 = (uint64_t)s5 * v0; hi1 = high32;                 // 0x005a7618: mult1 $v1, $s5, $v0
    v0 = 0x60 << 16;                                            // 0x005a761c: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x005a7620: addiu $v0, $v0, -0x920
    s2 = v0 + v1;                                               // 0x005a7624: addu $s2, $v0, $v1
    v0 = a1 + sp;                                               // 0x005a7628: addu $v0, $a1, $sp
    a0 = s2 + 0x56;                                             // 0x005a762c: addiu $a0, $s2, 0x56
    s3 = v0 + 0x70;                                             // 0x005a7630: addiu $s3, $v0, 0x70
    func_0010ac68();  // 10ac68                                 // 0x005a7634: jal 0x10ac68
    a1 = s3 + 4;                                                // 0x005a7638: addiu $a1, $s3, 4
    v0 = *(uint8_t*)((s3) + 0x45);                              // 0x005a763c: lbu $v0, 0x45($s3)
    s1 = s2 + 0x97;                                             // 0x005a7640: addiu $s1, $s2, 0x97
    s4 = 0;                                                     // 0x005a7644: move $s4, $zero
    *(uint8_t*)((s2) + 0x98) = v0;                              // 0x005a7648: sb $v0, 0x98($s2)
    v0 = *(uint8_t*)((s3) + 0x46);                              // 0x005a764c: lbu $v0, 0x46($s3)
    *(uint8_t*)((s2) + 0x97) = v0;                              // 0x005a7650: sb $v0, 0x97($s2)
    v0 = *(uint8_t*)((s3) + 0x47);                              // 0x005a7654: lbu $v0, 0x47($s3)
    *(uint8_t*)((s2) + 0x9a) = v0;                              // 0x005a7658: sb $v0, 0x9a($s2)
    goto label_0x5a7680;                                        // 0x005a765c: b 0x5a7680
    *(uint8_t*)((s2) + 0x99) = v0;                              // 0x005a7660: sb $v0, 0x99($s2)
label_0x5a7664:
    v0 = v0 + s4;                                               // 0x005a7664: addu $v0, $v0, $s4
    v1 = s2 + v0;                                               // 0x005a7668: addu $v1, $s2, $v0
    v0 = s3 + v0;                                               // 0x005a766c: addu $v0, $s3, $v0
    a0 = v1 + 0xbd;                                             // 0x005a7670: addiu $a0, $v1, 0xbd
    func_0010ac68();  // 10ac68                                 // 0x005a7674: jal 0x10ac68
    a1 = v0 + 0x68;                                             // 0x005a7678: addiu $a1, $v0, 0x68
    s4 = s4 + 1;                                                // 0x005a767c: addiu $s4, $s4, 1
label_0x5a7680:
    v0 = *(uint8_t*)(s1);                                       // 0x005a7680: lbu $v0, 0($s1)
    v0 = (s4 < v0) ? 1 : 0;                                     // 0x005a7684: slt $v0, $s4, $v0
    if (v0 != 0) goto label_0x5a7664;                           // 0x005a7688: bnez $v0, 0x5a7664
    v0 = s4 << 6;                                               // 0x005a768c: sll $v0, $s4, 6
    a1 = 0;                                                     // 0x005a7690: move $a1, $zero
    v0 = s3 + a1;                                               // 0x005a7694: addu $v0, $s3, $a1
label_0x5a7698:
    v1 = s2 + a1;                                               // 0x005a7698: addu $v1, $s2, $a1
    a0 = *(uint8_t*)((v0) + 0x888);                             // 0x005a769c: lbu $a0, 0x888($v0)
    t1 = 0;                                                     // 0x005a76a0: move $t1, $zero
    v0 = a1 << 1;                                               // 0x005a76a4: sll $v0, $a1, 1
    *(uint8_t*)((v1) + 0x8dd) = a0;                             // 0x005a76a8: sb $a0, 0x8dd($v1)
    v0 = v0 + a1;                                               // 0x005a76ac: addu $v0, $v0, $a1
    v0 = v0 << 5;                                               // 0x005a76b0: sll $v0, $v0, 5
    t0 = s3 + v0;                                               // 0x005a76b4: addu $t0, $s3, $v0
    a3 = s2 + v0;                                               // 0x005a76b8: addu $a3, $s2, $v0
label_0x5a76bc:
    v0 = t1 << 1;                                               // 0x005a76bc: sll $v0, $t1, 1
    v0 = v0 + t1;                                               // 0x005a76c0: addu $v0, $v0, $t1
    a2 = t0 + v0;                                               // 0x005a76c4: addu $a2, $t0, $v0
    a0 = a3 + v0;                                               // 0x005a76c8: addu $a0, $a3, $v0
    v1 = *(uint8_t*)((a2) + 0x8a8);                             // 0x005a76cc: lbu $v1, 0x8a8($a2)
    t1 = t1 + 1;                                                // 0x005a76d0: addiu $t1, $t1, 1
    v0 = (t1 < 0x20) ? 1 : 0;                                   // 0x005a76d4: slti $v0, $t1, 0x20
    *(uint8_t*)((a0) + 0x8fd) = v1;                             // 0x005a76d8: sb $v1, 0x8fd($a0)
    v1 = *(uint8_t*)((a2) + 0x8a9);                             // 0x005a76dc: lbu $v1, 0x8a9($a2)
    *(uint8_t*)((a0) + 0x8fe) = v1;                             // 0x005a76e0: sb $v1, 0x8fe($a0)
    v1 = *(uint8_t*)((a2) + 0x8aa);                             // 0x005a76e4: lbu $v1, 0x8aa($a2)
    if (v0 != 0) goto label_0x5a76bc;                           // 0x005a76e8: bnez $v0, 0x5a76bc
    *(uint8_t*)((a0) + 0x8ff) = v1;                             // 0x005a76ec: sb $v1, 0x8ff($a0)
    a1 = a1 + 1;                                                // 0x005a76f0: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x005a76f4: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x5a7698;                           // 0x005a76f8: bnez $v0, 0x5a7698
    v0 = s3 + a1;                                               // 0x005a76fc: addu $v0, $s3, $a1
    s5 = s5 + 1;                                                // 0x005a7700: addiu $s5, $s5, 1
label_0x5a7704:
    at = 0x60 << 16;                                            // 0x005a7704: lui $at, 0x60
    v0 = g_005ff734;  // Global at 0x005ff734                   // 0x005a7708: lbu $v0, -0x8cc($at)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x005a770c: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x5a7610;                           // 0x005a7710: bnez $v0, 0x5a7610
    v1 = 0x14a5;                                                // 0x005a7714: addiu $v1, $zero, 0x14a5
    func_00549240();  // 549240                                 // 0x005a7718: jal 0x549240
    /* nop */                                                   // 0x005a771c: nop 
    func_005aab30();  // 5aab30                                 // 0x005a7720: jal 0x5aab30
    a0 = 2;                                                     // 0x005a7724: addiu $a0, $zero, 2
    func_005ac450();  // 5ac450                                 // 0x005a7728: jal 0x5ac450
    a0 = s0;                                                    // 0x005a772c: move $a0, $s0
label_0x5a7730:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a7730: ld $ra, 0x60($sp)
label_0x5a7734:
    at = 2 << 16;                                               // 0x005a7734: lui $at, 2
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a7738: lq $s5, 0x50($sp)
    at = 0x00029520;  // at | 0x9520                            // 0x005a773c: ori $at, $at, 0x9520
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a7740: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a7744: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7748: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a774c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7750: lq $s0, 0($sp)
    return;                                                     // 0x005a7754: jr $ra
    sp = sp + at;                                               // 0x005a7758: addu $sp, $sp, $at
}