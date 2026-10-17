void func_006a6440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a6440: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x006a6444: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a6448: sd $ra, 0x20($sp)
    v1 = 3;                                                     // 0x006a644c: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a6450: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6454: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006a6458: lw $s0, 0x24($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a645c: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x006a6460: sb $v1, 0xbbb($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6464: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a64e0;                          // 0x006a6468: beq $v1, $a1, 0x6a64e0
    s1 = a0;                                                    // 0x006a646c: move $s1, $a0
    if (v1 == 0) goto label_0x6a6480;                           // 0x006a6470: beqz $v1, 0x6a6480
    /* nop */                                                   // 0x006a6474: nop 
    goto label_0x6a6714;                                        // 0x006a6478: b 0x6a6714
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a647c: ld $ra, 0x20($sp)
label_0x6a6480:
    v0 = v1 + 1;                                                // 0x006a6480: addiu $v0, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006a6484: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006a6488: lh $v0, 0xc($s1)
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006a648c: sh $v0, 0x9a($s1)
    a2 = *(int8_t*)((s1) + 4);                                  // 0x006a6490: lb $a2, 4($s1)
    func_006ac180();  // 6ac180                                 // 0x006a6494: jal 0x6ac180
    a1 = 0;                                                     // 0x006a6498: move $a1, $zero
    v0 = 0x4240 << 16;                                          // 0x006a649c: lui $v0, 0x4240
    a0 = s1;                                                    // 0x006a64a0: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a64a4: mtc1 $v0, $f12
    func_006aa920();  // 6aa920                                 // 0x006a64a8: jal 0x6aa920
    a1 = 2;                                                     // 0x006a64ac: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x006a64b0: jal 0x55efb0
    a0 = s1;                                                    // 0x006a64b4: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x006a64b8: lbu $v1, 0xbfc($s1)
    v0 = 1;                                                     // 0x006a64bc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6a64d8;                          // 0x006a64c0: bne $v1, $v0, 0x6a64d8
    /* nop */                                                   // 0x006a64c4: nop 
    v1 = *(uint8_t*)((s1) + 0xbfd);                             // 0x006a64c8: lbu $v1, 0xbfd($s1)
    v0 = 4;                                                     // 0x006a64cc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6a64e4;                          // 0x006a64d0: beq $v1, $v0, 0x6a64e4
    v0 = 0x3f80 << 16;                                          // 0x006a64d4: lui $v0, 0x3f80
label_0x6a64d8:
    *(uint16_t*)((s1) + 0x9c) = 0;                              // 0x006a64d8: sh $zero, 0x9c($s1)
    *(uint16_t*)((s1) + 0xd70) = 0;                             // 0x006a64dc: sh $zero, 0xd70($s1)
label_0x6a64e0:
    v0 = 0x3f80 << 16;                                          // 0x006a64e0: lui $v0, 0x3f80
label_0x6a64e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a64e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a64e8: jal 0x55eb00
    a0 = s1;                                                    // 0x006a64ec: move $a0, $s1
    a1 = *(int16_t*)((s1) + 0xbf4);                             // 0x006a64f0: lh $a1, 0xbf4($s1)
    func_006abe40();  // 6abe40                                 // 0x006a64f4: jal 0x6abe40
    a0 = s1;                                                    // 0x006a64f8: move $a0, $s1
    a0 = s1 + 0x38;                                             // 0x006a64fc: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006a6500: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x006a6504: addiu $a1, $s0, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x006a6508: dsll32 $v1, $v0, 0x10
    a0 = s1;                                                    // 0x006a650c: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x006a6510: lh $v0, 0x9a($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6514: dsra32 $v1, $v1, 0x10
    a2 = s0 + 0x38;                                             // 0x006a6518: addiu $a2, $s0, 0x38
    v0 = v1 - v0;                                               // 0x006a651c: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x006a6520: dsll32 $a1, $v0, 0x10
    func_006ac040();  // 6ac040                                 // 0x006a6524: jal 0x6ac040
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a6528: dsra32 $a1, $a1, 0x10
    a2 = *(int8_t*)((s1) + 4);                                  // 0x006a652c: lb $a2, 4($s1)
    a0 = s1;                                                    // 0x006a6530: move $a0, $s1
    func_006ac180();  // 6ac180                                 // 0x006a6534: jal 0x6ac180
    a1 = 1;                                                     // 0x006a6538: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xbbf);                             // 0x006a653c: lbu $v0, 0xbbf($s1)
    if (v0 == 0) goto label_0x6a65b0;                           // 0x006a6540: beqz $v0, 0x6a65b0
    /* nop */                                                   // 0x006a6544: nop 
    FPU_F1 = *(float*)((s1) + 0xd44);  // Load float            // 0x006a6548: lwc1 $f1, 0xd44($s1)
    v0 = 0x42c8 << 16;                                          // 0x006a654c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6550: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a6554: lwc1 $f2, 0x3c($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006a6558: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a655c: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x6a6580;                          // 0x006a6560: bc1t 0x6a6580
    v0 = 0x41a0 << 16;                                          // 0x006a6564: lui $v0, 0x41a0
    v0 = 0x4120 << 16;                                          // 0x006a6568: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a656c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6570: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006a6574: add.s $f0, $f2, $f0
    goto label_0x6a66c4;                                        // 0x006a6578: b 0x6a66c4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a657c: swc1 $f0, 0x3c($s1)
label_0x6a6580:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6580: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6584: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006a6588: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a658c: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6a66c8;                         // 0x006a6590: bc1f 0x6a66c8
    a0 = s1;                                                    // 0x006a6594: move $a0, $s1
    v0 = 0x4120 << 16;                                          // 0x006a6598: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a659c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a65a0: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a65a4: sub.s $f0, $f2, $f0
    goto label_0x6a66c4;                                        // 0x006a65a8: b 0x6a66c4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a65ac: swc1 $f0, 0x3c($s1)
label_0x6a65b0:
    v1 = *(uint8_t*)((s1) + 0x174);                             // 0x006a65b0: lbu $v1, 0x174($s1)
    v0 = 0xff;                                                  // 0x006a65b4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a6658;                          // 0x006a65b8: beq $v1, $v0, 0x6a6658
    /* nop */                                                   // 0x006a65bc: nop 
    if (s0 != 0) goto label_0x6a65d0;                           // 0x006a65c0: bnez $s0, 0x6a65d0
    /* nop */                                                   // 0x006a65c4: nop 
    goto label_0x6a65d4;                                        // 0x006a65c8: b 0x6a65d4
    FPU_F3 = *(float*)((s1) + 0xd40);  // Load float            // 0x006a65cc: lwc1 $f3, 0xd40($s1)
label_0x6a65d0:
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a65d0: lwc1 $f3, 0x3c($s0)
label_0x6a65d4:
    FPU_F1 = *(float*)((s1) + 0xd40);  // Load float            // 0x006a65d4: lwc1 $f1, 0xd40($s1)
    v0 = 0x4316 << 16;                                          // 0x006a65d8: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a65dc: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a65e0: lwc1 $f2, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a65e4: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a65e8: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a660c;                         // 0x006a65ec: bc1f 0x6a660c
    v0 = 0x4348 << 16;                                          // 0x006a65f0: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a65f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a65f8: nop 
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x006a65fc: add.s $f0, $f0, $f3
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a6600: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x6a6628;                          // 0x006a6604: bc1t 0x6a6628
    /* nop */                                                   // 0x006a6608: nop 
label_0x6a660c:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a660c: lwc1 $f1, 0x3c($s1)
    v0 = 0x40a0 << 16;                                          // 0x006a6610: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6614: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6618: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a661c: add.s $f0, $f1, $f0
    goto label_0x6a66c4;                                        // 0x006a6620: b 0x6a66c4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a6624: swc1 $f0, 0x3c($s1)
label_0x6a6628:
    v0 = 0x437a << 16;                                          // 0x006a6628: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a662c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6630: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a6634: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a6638: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a66c4;                         // 0x006a663c: bc1f 0x6a66c4
    v0 = 0x40a0 << 16;                                          // 0x006a6640: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6644: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6648: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a664c: sub.s $f0, $f2, $f0
    goto label_0x6a66c4;                                        // 0x006a6650: b 0x6a66c4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a6654: swc1 $f0, 0x3c($s1)
label_0x6a6658:
    if (s0 == 0) goto label_0x6a66c4;                           // 0x006a6658: beqz $s0, 0x6a66c4
    /* nop */                                                   // 0x006a665c: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a6660: lwc1 $f1, 0x3c($s0)
    v0 = 0x4348 << 16;                                          // 0x006a6664: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6668: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x006a666c: lwc1 $f2, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a6670: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a6674: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x6a6698;                          // 0x006a6678: bc1t 0x6a6698
    v0 = 0x4396 << 16;                                          // 0x006a667c: lui $v0, 0x4396
    v0 = 0x40a0 << 16;                                          // 0x006a6680: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6684: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a6688: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006a668c: add.s $f0, $f2, $f0
    goto label_0x6a66c4;                                        // 0x006a6690: b 0x6a66c4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a6694: swc1 $f0, 0x3c($s1)
label_0x6a6698:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a6698: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a669c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a66a0: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a66a4: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a66c4;                         // 0x006a66a8: bc1f 0x6a66c4
    /* nop */                                                   // 0x006a66ac: nop 
    v0 = 0x40a0 << 16;                                          // 0x006a66b0: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a66b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a66b8: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a66bc: sub.s $f0, $f2, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006a66c0: swc1 $f0, 0x3c($s1)
label_0x6a66c4:
    a0 = s1;                                                    // 0x006a66c4: move $a0, $s1
label_0x6a66c8:
    func_00612150();  // 612150                                 // 0x006a66c8: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a66cc: addiu $a1, $zero, 0xfa
    if (v0 != 0) goto label_0x6a66ec;                           // 0x006a66d0: bnez $v0, 0x6a66ec
    a0 = s1;                                                    // 0x006a66d4: move $a0, $s1
    a1 = 1;                                                     // 0x006a66d8: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a66dc: jal 0x6aa1f0
    a2 = 0x10;                                                  // 0x006a66e0: addiu $a2, $zero, 0x10
    goto label_0x6a6710;                                        // 0x006a66e4: b 0x6a6710
    /* nop */                                                   // 0x006a66e8: nop 
label_0x6a66ec:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006a66ec: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x006a66f0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006a66f4: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a66f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a66fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a6710;                            // 0x006a6700: bgtz $v1, 0x6a6710
    a0 = s1;                                                    // 0x006a6704: move $a0, $s1
    func_006a9ef0();  // 6a9ef0                                 // 0x006a6708: jal 0x6a9ef0
    /* nop */                                                   // 0x006a670c: nop 
label_0x6a6710:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a6710: ld $ra, 0x20($sp)
label_0x6a6714:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a6714: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a6718: lq $s0, 0($sp)
    return;                                                     // 0x006a671c: jr $ra
    sp = sp + 0x30;                                             // 0x006a6720: addiu $sp, $sp, 0x30
}