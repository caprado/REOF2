void func_006f65f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f65f0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006f65f4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f65f8: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x006f65fc: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006f6600: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f6604: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6608: lw $a1, 0xcb0($a0)
    v1 = 5;                                                     // 0x006f660c: addiu $v1, $zero, 5
    a1 = a1 | 0x209;                                            // 0x006f6610: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006f6614: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006f6618: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f661c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f67fc;                          // 0x006f6620: beq $a1, $v1, 0x6f67fc
    s0 = a0;                                                    // 0x006f6624: move $s0, $a0
    v1 = 3;                                                     // 0x006f6628: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6f6714;                          // 0x006f662c: beq $a1, $v1, 0x6f6714
    v1 = 2;                                                     // 0x006f6630: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f66bc;                          // 0x006f6634: beq $a1, $v1, 0x6f66bc
    /* nop */                                                   // 0x006f6638: nop 
    v1 = 1;                                                     // 0x006f663c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f6680;                          // 0x006f6640: beq $a1, $v1, 0x6f6680
    /* nop */                                                   // 0x006f6644: nop 
    if (a1 == 0) goto label_0x6f6658;                           // 0x006f6648: beqz $a1, 0x6f6658
    v1 = a1 + 1;                                                // 0x006f664c: addiu $v1, $a1, 1
    goto label_0x6f6818;                                        // 0x006f6650: b 0x6f6818
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6654: ld $ra, 0x10($sp)
label_0x6f6658:
    v0 = 0x14;                                                  // 0x006f6658: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f665c: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x006f6660: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f6664: sh $v0, 0xe($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6668: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f666c: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f6670: jal 0x6f7500
    a1 = 0x15;                                                  // 0x006f6674: addiu $a1, $zero, 0x15
    goto label_0x6f6814;                                        // 0x006f6678: b 0x6f6814
    /* nop */                                                   // 0x006f667c: nop 
label_0x6f6680:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006f6680: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006f6684: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f6688: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f668c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f6690: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f66a8;                            // 0x006f6694: bgtz $v0, 0x6f66a8
    /* nop */                                                   // 0x006f6698: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f669c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f66a0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f66a4: sb $v0, 0xa($s0)
label_0x6f66a8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f66a8: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f66ac: jal 0x55eb00
    a0 = s0;                                                    // 0x006f66b0: move $a0, $s0
    goto label_0x6f6814;                                        // 0x006f66b4: b 0x6f6814
    /* nop */                                                   // 0x006f66b8: nop 
label_0x6f66bc:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006f66bc: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x006f66c0: slti $at, $v0, 8
    if (at == 0) goto label_0x6f66e8;                           // 0x006f66c4: beqz $at, 0x6f66e8
    /* nop */                                                   // 0x006f66c8: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x006f66cc: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f66d0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f66d4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f66d8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f66dc: sb $zero, 1($s0)
    goto label_0x6f66f0;                                        // 0x006f66e0: b 0x6f66f0
    *(uint8_t*)((s0) + 0xce4) = a2;                             // 0x006f66e4: sb $a2, 0xce4($s0)
label_0x6f66e8:
    v0 = v0 + -8;                                               // 0x006f66e8: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x006f66ec: sb $v0, 0xce4($s0)
label_0x6f66f0:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006f66f0: lbu $v0, 0xce4($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f66f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f66f8: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x006f66fc: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x006f6700: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x006f6704: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x006f6708: sb $v0, 0xce7($s0)
    goto label_0x6f6814;                                        // 0x006f670c: b 0x6f6814
    /* nop */                                                   // 0x006f6710: nop 
label_0x6f6714:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f6714: lhu $a0, 0x546($s0)
    v1 = 0x38 << 16;                                            // 0x006f6718: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006f671c: addiu $v1, $v1, 0x7a90
    a0 = a0 | 1;                                                // 0x006f6720: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006f6724: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f6728: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f672c: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x006f6730: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006f6734: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x6f6814;                          // 0x006f6738: bne $v1, $a2, 0x6f6814
    /* nop */                                                   // 0x006f673c: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006f6740: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x006f6744: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x006f6748: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x006f674c: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x006f6750: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x006f6754: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x006f6758: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x6f6814;                           // 0x006f675c: beqz $v0, 0x6f6814
    /* nop */                                                   // 0x006f6760: nop 
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f6764: lbu $t1, 0xbb0($s0)
    a3 = 0x76 << 16;                                            // 0x006f6768: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x006f676c: lui $a2, 0x76
    a3 = 0x00760675;  // a3 + 0x675                             // 0x006f6770: addiu $a3, $a3, 0x675
    a2 = 0x00760673;  // a2 + 0x673                             // 0x006f6774: addiu $a2, $a2, 0x673
    v1 = 1;                                                     // 0x006f6778: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x006f677c: move $a0, $s0
    t0 = t1 << 1;                                               // 0x006f6780: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x006f6784: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x006f6788: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x006f678c: addu $a3, $a3, $t0
    *(uint8_t*)(a3) = 0;                                        // 0x006f6790: sb $zero, 0($a3)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f6794: lbu $t0, 0xbb0($s0)
    t1 = *(uint8_t*)((v0) + 1);                                 // 0x006f6798: lbu $t1, 1($v0)
    a3 = t0 << 1;                                               // 0x006f679c: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x006f67a0: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x006f67a4: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x006f67a8: addu $a2, $a2, $a3
    *(uint8_t*)(a2) = t1;                                       // 0x006f67ac: sb $t1, 0($a2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x006f67b0: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f67b4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f67b8: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f67bc: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f67c0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f67c4: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006f67c8: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f67cc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f67d0: swc1 $f0, 0x40($s0)
    a2 = *(uint16_t*)((v0) + 2);                                // 0x006f67d4: lhu $a2, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x006f67d8: sh $a2, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x006f67dc: lh $a2, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x006f67e0: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006f67e4: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x006f67e8: lbu $a2, 0($v0)
    func_006f7030();  // 6f7030                                 // 0x006f67ec: jal 0x6f7030
    a1 = 0xa;                                                   // 0x006f67f0: addiu $a1, $zero, 0xa
    goto label_0x6f6814;                                        // 0x006f67f4: b 0x6f6814
    /* nop */                                                   // 0x006f67f8: nop 
label_0x6f67fc:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f67fc: lhu $a0, 0x546($s0)
    v1 = 3;                                                     // 0x006f6800: addiu $v1, $zero, 3
    a0 = a0 | 1;                                                // 0x006f6804: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006f6808: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f680c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f6810: sb $v1, 0xa($s0)
label_0x6f6814:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6814: ld $ra, 0x10($sp)
label_0x6f6818:
    s0 = *(vec128_t*)(sp);                                      // 0x006f6818: lq $s0, 0($sp)
    return;                                                     // 0x006f681c: jr $ra
    sp = sp + 0x20;                                             // 0x006f6820: addiu $sp, $sp, 0x20
}