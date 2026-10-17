void func_005563b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005563b0: addiu $sp, $sp, -0x30
    v1 = 0x73 << 16;                                            // 0x005563b4: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005563b8: sd $ra, 0x20($sp)
    v1 = 0x007293f8;  // v1 + -0x6c08                           // 0x005563bc: addiu $v1, $v1, -0x6c08
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005563c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005563c4: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbe5);                             // 0x005563c8: lbu $a1, 0xbe5($a0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005563cc: lbu $v0, 2($a0)
    a1 = a1 << 2;                                               // 0x005563d0: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005563d4: addu $v1, $v1, $a1
    s0 = *(int32_t*)(v1);                                       // 0x005563d8: lw $s0, 0($v1)
    if (v0 != 0) goto label_0x5563fc;                           // 0x005563dc: bnez $v0, 0x5563fc
    s1 = a0;                                                    // 0x005563e0: move $s1, $a0
    func_00623e60();  // 623e60                                 // 0x005563e4: jal 0x623e60
    /* nop */                                                   // 0x005563e8: nop 
    if (v0 == 0) goto label_0x5563fc;                           // 0x005563ec: beqz $v0, 0x5563fc
    /* nop */                                                   // 0x005563f0: nop 
    goto label_0x556574;                                        // 0x005563f4: b 0x556574
    v0 = 1;                                                     // 0x005563f8: addiu $v0, $zero, 1
label_0x5563fc:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005563fc: lbu $v1, 0xa($s1)
    v0 = 8;                                                     // 0x00556400: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5564d4;                          // 0x00556404: beq $v1, $v0, 0x5564d4
    v0 = 5;                                                     // 0x00556408: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x556478;                          // 0x0055640c: beq $v1, $v0, 0x556478
    /* nop */                                                   // 0x00556410: nop 
    v0 = 2;                                                     // 0x00556414: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x556428;                          // 0x00556418: beq $v1, $v0, 0x556428
    /* nop */                                                   // 0x0055641c: nop 
    goto label_0x556534;                                        // 0x00556420: b 0x556534
    v0 = *(uint8_t*)((s1) + 0xcea);                             // 0x00556424: lbu $v0, 0xcea($s1)
label_0x556428:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00556428: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x0055642c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x556530;                           // 0x00556430: beqz $v0, 0x556530
    /* nop */                                                   // 0x00556434: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00556438: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0055643c: lwc1 $f0, 0($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00556440: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55646c;                          // 0x00556444: bc1t 0x55646c
    v1 = 0xc;                                                   // 0x00556448: addiu $v1, $zero, 0xc
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0055644c: lwc1 $f0, 4($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00556450: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x556468;                         // 0x00556454: bc1f 0x556468
    v1 = 3;                                                     // 0x00556458: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x0055645c: addiu $v0, $zero, 1
    goto label_0x556574;                                        // 0x00556460: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00556464: sb $v1, 0xa($s1)
label_0x556468:
    v1 = 0xc;                                                   // 0x00556468: addiu $v1, $zero, 0xc
label_0x55646c:
    v0 = 1;                                                     // 0x0055646c: addiu $v0, $zero, 1
    goto label_0x556574;                                        // 0x00556470: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00556474: sb $v1, 0xa($s1)
label_0x556478:
    v1 = *(uint8_t*)((s1) + 0xbe5);                             // 0x00556478: lbu $v1, 0xbe5($s1)
    v0 = 1;                                                     // 0x0055647c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x556530;                          // 0x00556480: bne $v1, $v0, 0x556530
    /* nop */                                                   // 0x00556484: nop 
    v1 = *(int32_t*)((s1) + 0xf88);                             // 0x00556488: lw $v1, 0xf88($s1)
    v1 = v1 & 0x20;                                             // 0x0055648c: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x556530;                           // 0x00556490: beqz $v1, 0x556530
    /* nop */                                                   // 0x00556494: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00556498: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0055649c: lwc1 $f0, 8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005564a0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5564c8;                          // 0x005564a4: bc1t 0x5564c8
    v1 = 0xd;                                                   // 0x005564a8: addiu $v1, $zero, 0xd
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x005564ac: lwc1 $f0, 0xc($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005564b0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5564c4;                         // 0x005564b4: bc1f 0x5564c4
    v1 = 6;                                                     // 0x005564b8: addiu $v1, $zero, 6
    goto label_0x556574;                                        // 0x005564bc: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005564c0: sb $v1, 0xa($s1)
label_0x5564c4:
    v1 = 0xd;                                                   // 0x005564c4: addiu $v1, $zero, 0xd
label_0x5564c8:
    v0 = 1;                                                     // 0x005564c8: addiu $v0, $zero, 1
    goto label_0x556574;                                        // 0x005564cc: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005564d0: sb $v1, 0xa($s1)
label_0x5564d4:
    v1 = *(uint8_t*)((s1) + 0xbe5);                             // 0x005564d4: lbu $v1, 0xbe5($s1)
    v0 = 1;                                                     // 0x005564d8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x556530;                          // 0x005564dc: bne $v1, $v0, 0x556530
    /* nop */                                                   // 0x005564e0: nop 
    v1 = *(int32_t*)((s1) + 0xf88);                             // 0x005564e4: lw $v1, 0xf88($s1)
    v1 = v1 & 0x20;                                             // 0x005564e8: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x556530;                           // 0x005564ec: beqz $v1, 0x556530
    /* nop */                                                   // 0x005564f0: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005564f4: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x005564f8: lwc1 $f0, 0x10($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005564fc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x556524;                          // 0x00556500: bc1t 0x556524
    v1 = 0xe;                                                   // 0x00556504: addiu $v1, $zero, 0xe
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x00556508: lwc1 $f0, 0x14($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055650c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x556520;                         // 0x00556510: bc1f 0x556520
    v1 = 9;                                                     // 0x00556514: addiu $v1, $zero, 9
    goto label_0x556574;                                        // 0x00556518: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0055651c: sb $v1, 0xa($s1)
label_0x556520:
    v1 = 0xe;                                                   // 0x00556520: addiu $v1, $zero, 0xe
label_0x556524:
    v0 = 1;                                                     // 0x00556524: addiu $v0, $zero, 1
    goto label_0x556574;                                        // 0x00556528: b 0x556574
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0055652c: sb $v1, 0xa($s1)
label_0x556530:
    v0 = *(uint8_t*)((s1) + 0xcea);                             // 0x00556530: lbu $v0, 0xcea($s1)
label_0x556534:
    v0 = v0 & 0x80;                                             // 0x00556534: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x556574;                           // 0x00556538: beqz $v0, 0x556574
    v0 = 0;                                                     // 0x0055653c: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00556540: lw $v0, 0xf90($s1)
    v0 = v0 & 0x440;                                            // 0x00556544: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x556558;                           // 0x00556548: bnez $v0, 0x556558
    a0 = s1;                                                    // 0x0055654c: move $a0, $s1
    goto label_0x556574;                                        // 0x00556550: b 0x556574
    v0 = 0;                                                     // 0x00556554: move $v0, $zero
label_0x556558:
    func_005551a0();  // 5551a0                                 // 0x00556558: jal 0x5551a0
    /* nop */                                                   // 0x0055655c: nop 
    if (v0 == 0) goto label_0x556570;                           // 0x00556560: beqz $v0, 0x556570
    /* nop */                                                   // 0x00556564: nop 
    goto label_0x556574;                                        // 0x00556568: b 0x556574
    v0 = 1;                                                     // 0x0055656c: addiu $v0, $zero, 1
label_0x556570:
    v0 = 0;                                                     // 0x00556570: move $v0, $zero
label_0x556574:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00556574: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556578: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055657c: lq $s0, 0($sp)
    return;                                                     // 0x00556580: jr $ra
    sp = sp + 0x30;                                             // 0x00556584: addiu $sp, $sp, 0x30
}