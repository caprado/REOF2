void func_006fe5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x006fe5e0: sb $zero, 0xc4a($a0)
    v0 = 0x0024a580;  // gp-0x6b70                              // 0x006fe5e4: addiu $v0, $gp, -0x6b70
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006fe5e8: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006fe5ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fe5f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fe5f4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006fe5f8: jr $v0
    /* nop */                                                   // 0x006fe5fc: nop 
    sp = sp + -0x20;                                            // 0x006fe600: addiu $sp, $sp, -0x20
    a1 = 0xb;                                                   // 0x006fe604: addiu $a1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe608: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006fe60c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006fe610: sq $s0, 0($sp)
    t0 = 1;                                                     // 0x006fe614: addiu $t0, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006fe618: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006fe61c: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x006fe620: sb $t0, 0xbbd($a0)
    v1 = 2;                                                     // 0x006fe624: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0xc55) = 0;                              // 0x006fe628: sb $zero, 0xc55($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006fe62c: lbu $a3, 0xa($a0)
    if (a3 == v1) goto label_0x6fe7a8;                          // 0x006fe630: beq $a3, $v1, 0x6fe7a8
    s0 = a0;                                                    // 0x006fe634: move $s0, $a0
    if (a3 == t0) goto label_0x6fe6d4;                          // 0x006fe638: beq $a3, $t0, 0x6fe6d4
    /* nop */                                                   // 0x006fe63c: nop 
    if (a3 == 0) goto label_0x6fe650;                           // 0x006fe640: beqz $a3, 0x6fe650
    /* nop */                                                   // 0x006fe644: nop 
    goto label_0x6fe7d4;                                        // 0x006fe648: b 0x6fe7d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe64c: ld $ra, 0x10($sp)
label_0x6fe650:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fe650: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006fe654: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006fe658: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x006fe65c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006fe660: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006fe664: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006fe668: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006fe66c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6fe6c8;                           // 0x006fe670: beqz $v1, 0x6fe6c8
    /* nop */                                                   // 0x006fe674: nop 
    v0 = a3 + 1;                                                // 0x006fe678: addiu $v0, $a3, 1
    v1 = 0xc000 << 16;                                          // 0x006fe67c: lui $v1, 0xc000
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fe680: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe684: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe688: sb $zero, 0xb($s0)
    v0 = 0xc040 << 16;                                          // 0x006fe68c: lui $v0, 0xc040
    *(uint8_t*)((s0) + 1) = t0;                                 // 0x006fe690: sb $t0, 1($s0)
    a1 = 0x18;                                                  // 0x006fe694: addiu $a1, $zero, 0x18
    *(uint8_t*)((s0) + 0x54f) = t0;                             // 0x006fe698: sb $t0, 0x54f($s0)
    FPU_F13 = FPU_F12;                                          // 0x006fe69c: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006fe6a0: sb $zero, 0xc48($s0)
    a2 = 0;                                                     // 0x006fe6a4: move $a2, $zero
    *(uint32_t*)((s0) + 0xd58) = v1;                            // 0x006fe6a8: sw $v1, 0xd58($s0)
    func_00701f10();  // 701f10                                 // 0x006fe6ac: jal 0x701f10
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006fe6b0: sw $v0, 0xd0($s0)
    func_0055ef80();  // 55ef80                                 // 0x006fe6b4: jal 0x55ef80
    a0 = s0;                                                    // 0x006fe6b8: move $a0, $s0
    v1 = 0x1e;                                                  // 0x006fe6bc: addiu $v1, $zero, 0x1e
    goto label_0x6fe7d0;                                        // 0x006fe6c0: b 0x6fe7d0
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006fe6c4: sb $v1, 0xc54($s0)
label_0x6fe6c8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006fe6c8: sb $zero, 1($s0)
    goto label_0x6fe7d0;                                        // 0x006fe6cc: b 0x6fe7d0
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006fe6d0: sb $zero, 0x54f($s0)
label_0x6fe6d4:
    FPU_F1 = *(float*)((s0) + 0xd58);  // Load float            // 0x006fe6d4: lwc1 $f1, 0xd58($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006fe6d8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fe6dc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006fe6e0: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006fe6e4: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd58);  // Load float            // 0x006fe6e8: lwc1 $f0, 0xd58($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fe6ec: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd58) = FPU_F0;  // Store float           // 0x006fe6f0: swc1 $f0, 0xd58($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006fe6f4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006fe6f8: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006fe6fc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6fe794;                         // 0x006fe700: bc1f 0x6fe794
    v0 = 0x3f80 << 16;                                          // 0x006fe704: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006fe708: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe70c: mtc1 $zero, $f12
    a1 = 0x19;                                                  // 0x006fe710: addiu $a1, $zero, 0x19
    a2 = 0;                                                     // 0x006fe714: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x006fe718: mov.s $f13, $f12
    v0 = v0 + 1;                                                // 0x006fe71c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fe720: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006fe724: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006fe728: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006fe72c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006fe730: ori $v0, $v0, 1
    func_00701f10();  // 701f10                                 // 0x006fe734: jal 0x701f10
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006fe738: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x006fe73c: jal 0x55ef80
    a0 = s0;                                                    // 0x006fe740: move $a0, $s0
    v0 = 0x4000 << 16;                                          // 0x006fe744: lui $v0, 0x4000
    v1 = 0x1e;                                                  // 0x006fe748: addiu $v1, $zero, 0x1e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe74c: mtc1 $v0, $f12
    a0 = 0;                                                     // 0x006fe750: move $a0, $zero
    a1 = 0;                                                     // 0x006fe754: move $a1, $zero
    a3 = 0;                                                     // 0x006fe758: move $a3, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006fe75c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006fe760: div $zero, $v1, $v0
    /* nop */                                                   // 0x006fe764: nop 
    /* nop */                                                   // 0x006fe768: nop 
    v0 = lo;                                                    // 0x006fe76c: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x006fe770: dsll32 $a2, $v0, 0x10
    func_00595390();  // 595390                                 // 0x006fe774: jal 0x595390
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006fe778: dsra32 $a2, $a2, 0x10
    a0 = 0x81;                                                  // 0x006fe77c: addiu $a0, $zero, 0x81
    a1 = s0 + 0x50;                                             // 0x006fe780: addiu $a1, $s0, 0x50
    a2 = 0;                                                     // 0x006fe784: move $a2, $zero
    func_005b27e0();  // 5b27e0                                 // 0x006fe788: jal 0x5b27e0
    a3 = 0;                                                     // 0x006fe78c: move $a3, $zero
    v0 = 0x3f80 << 16;                                          // 0x006fe790: lui $v0, 0x3f80
label_0x6fe794:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe794: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fe798: jal 0x55eb00
    a0 = s0;                                                    // 0x006fe79c: move $a0, $s0
    goto label_0x6fe7d0;                                        // 0x006fe7a0: b 0x6fe7d0
    /* nop */                                                   // 0x006fe7a4: nop 
label_0x6fe7a8:
    v0 = 0x3f80 << 16;                                          // 0x006fe7a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe7ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fe7b0: jal 0x55eb00
    /* nop */                                                   // 0x006fe7b4: nop 
    if (v0 == 0) goto label_0x6fe7d0;                           // 0x006fe7b8: beqz $v0, 0x6fe7d0
    /* nop */                                                   // 0x006fe7bc: nop 
    v0 = 1;                                                     // 0x006fe7c0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006fe7c4: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x006fe7c8: jal 0x701fe0
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x006fe7cc: sb $v0, 0xc55($s0)
label_0x6fe7d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe7d0: ld $ra, 0x10($sp)
label_0x6fe7d4:
    s0 = *(vec128_t*)(sp);                                      // 0x006fe7d4: lq $s0, 0($sp)
    return;                                                     // 0x006fe7d8: jr $ra
    sp = sp + 0x20;                                             // 0x006fe7dc: addiu $sp, $sp, 0x20
}