void func_005c7460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x690;                                           // 0x005c7460: addiu $sp, $sp, -0x690
    v1 = 2;                                                     // 0x005c7464: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c7468: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c746c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c7470: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c7474: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c7478: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c747c: sq $s0, 0($sp)
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005c7480: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5c74dc;                          // 0x005c7484: beq $a0, $v1, 0x5c74dc
    v1 = 1;                                                     // 0x005c7488: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c74cc;                          // 0x005c748c: beq $a0, $v1, 0x5c74cc
    /* nop */                                                   // 0x005c7490: nop 
    if (a0 == 0) goto label_0x5c74a4;                           // 0x005c7494: beqz $a0, 0x5c74a4
    /* nop */                                                   // 0x005c7498: nop 
    goto label_0x5c7654;                                        // 0x005c749c: b 0x5c7654
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c74a0: ld $ra, 0x40($sp)
label_0x5c74a4:
    v0 = a0 + 1;                                                // 0x005c74a4: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005c74a8: jal 0x54de20
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x005c74ac: sb $v0, 0xf($s2)
    v0 = 0x1a;                                                  // 0x005c74b0: addiu $v0, $zero, 0x1a
    a0 = 0x5d << 16;                                            // 0x005c74b4: lui $a0, 0x5d
    a0 = 0x005c8090;  // a0 + -0x7f70                           // 0x005c74b8: addiu $a0, $a0, -0x7f70
    func_0055fa60();  // 55fa60                                 // 0x005c74bc: jal 0x55fa60
    *(uint8_t*)((s2) + 0x42b) = v0;                             // 0x005c74c0: sb $v0, 0x42b($s2)
    goto label_0x5c7650;                                        // 0x005c74c4: b 0x5c7650
    /* nop */                                                   // 0x005c74c8: nop 
label_0x5c74cc:
    func_0054de40();  // 54de40                                 // 0x005c74cc: jal 0x54de40
    /* nop */                                                   // 0x005c74d0: nop 
    goto label_0x5c7650;                                        // 0x005c74d4: b 0x5c7650
    /* nop */                                                   // 0x005c74d8: nop 
label_0x5c74dc:
    v0 = *(int8_t*)((s2) + 0xe);                                // 0x005c74dc: lb $v0, 0xe($s2)
    a0 = sp + 0x50;                                             // 0x005c74e0: addiu $a0, $sp, 0x50
    v0 = v0 + 1;                                                // 0x005c74e4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xe) = v0;                               // 0x005c74e8: sb $v0, 0xe($s2)
    func_00560480();  // 560480                                 // 0x005c74ec: jal 0x560480
    *(uint8_t*)((s2) + 0xf) = 0;                                // 0x005c74f0: sb $zero, 0xf($s2)
    v0 = *(uint8_t*)((sp) + 0x50);                              // 0x005c74f4: lbu $v0, 0x50($sp)
    s0 = sp + 0x52;                                             // 0x005c74f8: addiu $s0, $sp, 0x52
    a0 = s2 + 0x536;                                            // 0x005c74fc: addiu $a0, $s2, 0x536
    a1 = s0;                                                    // 0x005c7500: move $a1, $s0
    a2 = 0x10;                                                  // 0x005c7504: addiu $a2, $zero, 0x10
    *(uint8_t*)((s2) + 0x988) = v0;                             // 0x005c7508: sb $v0, 0x988($s2)
    v0 = *(uint8_t*)((sp) + 0x51);                              // 0x005c750c: lbu $v0, 0x51($sp)
    func_00107ab8();  // 107ab8                                 // 0x005c7510: jal 0x107ab8
    g_0024b384 = v0;  // Global at 0x0024b384 (gp-0x5d6c)       // 0x005c7514: sb $v0, -0x5d6c($gp)
    a0 = 0x87 << 16;                                            // 0x005c7518: lui $a0, 0x87
    a1 = s0;                                                    // 0x005c751c: move $a1, $s0
    a0 = 0x0086bdc0;  // a0 + -0x4240                           // 0x005c7520: addiu $a0, $a0, -0x4240
    func_00107ab8();  // 107ab8                                 // 0x005c7524: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005c7528: addiu $a2, $zero, 0x10
    goto label_0x5c7594;                                        // 0x005c752c: b 0x5c7594
    s1 = 0;                                                     // 0x005c7530: move $s1, $zero
label_0x5c7534:
    v0 = 0x3a8;                                                 // 0x005c7534: addiu $v0, $zero, 0x3a8
    v1 = v1 + s1;                                               // 0x005c7538: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x005c753c: sll $v1, $v1, 3
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005c7540: mult $v0, $s1, $v0
    v1 = v1 + s1;                                               // 0x005c7544: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x005c7548: sll $v1, $v1, 3
    v1 = v1 + sp;                                               // 0x005c754c: addu $v1, $v1, $sp
    s0 = v1 + 0x50;                                             // 0x005c7550: addiu $s0, $v1, 0x50
    s3 = s2 + v0;                                               // 0x005c7554: addu $s3, $s2, $v0
    a1 = s0 + 0x114;                                            // 0x005c7558: addiu $a1, $s0, 0x114
    func_0010ac68();  // 10ac68                                 // 0x005c755c: jal 0x10ac68
    a0 = s3 + 0x1fcc;                                           // 0x005c7560: addiu $a0, $s3, 0x1fcc
    a0 = s3 + 0x1fd4;                                           // 0x005c7564: addiu $a0, $s3, 0x1fd4
    func_0010ac68();  // 10ac68                                 // 0x005c7568: jal 0x10ac68
    a1 = s0 + 0x11c;                                            // 0x005c756c: addiu $a1, $s0, 0x11c
    a0 = s3 + 0x1fe8;                                           // 0x005c7570: addiu $a0, $s3, 0x1fe8
    a1 = s0 + 0x130;                                            // 0x005c7574: addiu $a1, $s0, 0x130
    func_00107ab8();  // 107ab8                                 // 0x005c7578: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x005c757c: addiu $a2, $zero, 0xf0
    v0 = *(uint16_t*)((s0) + 0x240);                            // 0x005c7580: lhu $v0, 0x240($s0)
    s1 = s1 + 1;                                                // 0x005c7584: addiu $s1, $s1, 1
    *(uint8_t*)((s3) + 0x20d8) = v0;                            // 0x005c7588: sb $v0, 0x20d8($s3)
    v0 = *(int32_t*)((s0) + 0x244);                             // 0x005c758c: lw $v0, 0x244($s0)
    *(uint32_t*)((s3) + 0x20f0) = v0;                           // 0x005c7590: sw $v0, 0x20f0($s3)
label_0x5c7594:
    v0 = *(uint8_t*)((s2) + 0x988);                             // 0x005c7594: lbu $v0, 0x988($s2)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c7598: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c7534;                           // 0x005c759c: bnez $v0, 0x5c7534
    v1 = s1 << 2;                                               // 0x005c75a0: sll $v1, $s1, 2
    v1 = sp + 0x63;                                             // 0x005c75a4: addiu $v1, $sp, 0x63
    at = 0x87 << 16;                                            // 0x005c75a8: lui $at, 0x87
    v0 = *(int8_t*)(v1);                                        // 0x005c75ac: lb $v0, 0($v1)
    a0 = 0;                                                     // 0x005c75b0: move $a0, $zero
    *(uint8_t*)((s2) + 0x49c) = v0;                             // 0x005c75b4: sb $v0, 0x49c($s2)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005c75b8: lb $v0, 1($v1)
    *(uint8_t*)((s2) + 0x49d) = v0;                             // 0x005c75bc: sb $v0, 0x49d($s2)
    v0 = *(int8_t*)((v1) + 2);                                  // 0x005c75c0: lb $v0, 2($v1)
    *(uint8_t*)((s2) + 0x49f) = v0;                             // 0x005c75c4: sb $v0, 0x49f($s2)
    v0 = *(int8_t*)((v1) + 3);                                  // 0x005c75c8: lb $v0, 3($v1)
    *(uint8_t*)((s2) + 0x4a0) = v0;                             // 0x005c75cc: sb $v0, 0x4a0($s2)
    v0 = *(int8_t*)((v1) + 4);                                  // 0x005c75d0: lb $v0, 4($v1)
    *(uint8_t*)((s2) + 0x4a1) = v0;                             // 0x005c75d4: sb $v0, 0x4a1($s2)
    v0 = *(int8_t*)((v1) + 5);                                  // 0x005c75d8: lb $v0, 5($v1)
    *(uint8_t*)((s2) + 0x4a2) = v0;                             // 0x005c75dc: sb $v0, 0x4a2($s2)
    v0 = *(int8_t*)((v1) + 6);                                  // 0x005c75e0: lb $v0, 6($v1)
    *(uint8_t*)((s2) + 0x4a3) = v0;                             // 0x005c75e4: sb $v0, 0x4a3($s2)
    v0 = *(int8_t*)((v1) + 7);                                  // 0x005c75e8: lb $v0, 7($v1)
    *(uint8_t*)((s2) + 0x4a4) = v0;                             // 0x005c75ec: sb $v0, 0x4a4($s2)
    v0 = *(int8_t*)((v1) + 8);                                  // 0x005c75f0: lb $v0, 8($v1)
    *(uint8_t*)((s2) + 0x4a5) = v0;                             // 0x005c75f4: sb $v0, 0x4a5($s2)
    v0 = *(int8_t*)((v1) + 9);                                  // 0x005c75f8: lb $v0, 9($v1)
    *(uint8_t*)((s2) + 0x4a6) = v0;                             // 0x005c75fc: sb $v0, 0x4a6($s2)
    v0 = *(int8_t*)((v1) + 0xa);                                // 0x005c7600: lb $v0, 0xa($v1)
    *(uint8_t*)((s2) + 0x4a7) = v0;                             // 0x005c7604: sb $v0, 0x4a7($s2)
    v0 = *(int8_t*)((v1) + 0x10);                               // 0x005c7608: lb $v0, 0x10($v1)
    *(uint8_t*)((s2) + 0x4a8) = v0;                             // 0x005c760c: sb $v0, 0x4a8($s2)
    v0 = *(int8_t*)((v1) + 0x11);                               // 0x005c7610: lb $v0, 0x11($v1)
    *(uint8_t*)((s2) + 0x4a9) = v0;                             // 0x005c7614: sb $v0, 0x4a9($s2)
    v0 = *(int8_t*)((v1) + 0xe);                                // 0x005c7618: lb $v0, 0xe($v1)
    g_0086bdf0 = v0;  // Global at 0x0086bdf0                   // 0x005c761c: sb $v0, -0x4210($at)
    v0 = *(int8_t*)((v1) + 0xf);                                // 0x005c7620: lb $v0, 0xf($v1)
    at = 0x87 << 16;                                            // 0x005c7624: lui $at, 0x87
    g_0086bdf1 = v0;  // Global at 0x0086bdf1                   // 0x005c7628: sb $v0, -0x420f($at)
    v0 = *(int8_t*)((s2) + 0x49d);                              // 0x005c762c: lb $v0, 0x49d($s2)
    func_00551fd0();  // 551fd0                                 // 0x005c7630: jal 0x551fd0
    *(uint8_t*)((s2) + 0x49e) = v0;                             // 0x005c7634: sb $v0, 0x49e($s2)
    a2 = *(int8_t*)((s2) + 0x988);                              // 0x005c7638: lb $a2, 0x988($s2)
    a0 = s2 + 0x1d4c;                                           // 0x005c763c: addiu $a0, $s2, 0x1d4c
    a3 = *(int8_t*)((s2) + 6);                                  // 0x005c7640: lb $a3, 6($s2)
    func_00552090();  // 552090                                 // 0x005c7644: jal 0x552090
    a1 = v0;                                                    // 0x005c7648: move $a1, $v0
    *(uint8_t*)((s2) + 0x49e) = v0;                             // 0x005c764c: sb $v0, 0x49e($s2)
label_0x5c7650:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c7650: ld $ra, 0x40($sp)
label_0x5c7654:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c7654: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c7658: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c765c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7660: lq $s0, 0($sp)
    return;                                                     // 0x005c7664: jr $ra
    sp = sp + 0x690;                                            // 0x005c7668: addiu $sp, $sp, 0x690
}