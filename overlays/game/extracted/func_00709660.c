void func_00709660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00709660: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00709664: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00709668: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070966c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00709670: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00709674: sq $s0, 0($sp)
    a3 = s2 + 0x50;                                             // 0x00709678: addiu $a3, $s2, 0x50
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0070967c: lbu $v0, 8($a0)
    s1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00709680: lw $s1, -0x6144($gp)
    v0 = v0 + 1;                                                // 0x00709684: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00709688: sb $v0, 8($a0)
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0070968c: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x00709690: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x00709694: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x00709698: jal 0x343310
    s0 = 0;                                                     // 0x0070969c: move $s0, $zero
    v1 = 1;                                                     // 0x007096a0: addiu $v1, $zero, 1
    a0 = 0x3f80 << 16;                                          // 0x007096a4: lui $a0, 0x3f80
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x007096a8: sb $v1, 1($s2)
    *(uint8_t*)((s2) + 0x54f) = 0;                              // 0x007096ac: sb $zero, 0x54f($s2)
    v1 = -1;                                                    // 0x007096b0: addiu $v1, $zero, -1
    *(uint32_t*)((s2) + 0xf0) = a0;                             // 0x007096b4: sw $a0, 0xf0($s2)
    *(uint8_t*)((s2) + 0xc9c) = 0;                              // 0x007096b8: sb $zero, 0xc9c($s2)
    *(uint16_t*)((s2) + 0x520) = v1;                            // 0x007096bc: sh $v1, 0x520($s2)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x007096c0: lbu $v1, 4($s2)
    if (v1 == 0) goto label_0x709710;                           // 0x007096c4: beqz $v1, 0x709710
    a0 = 2;                                                     // 0x007096c8: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x007096cc: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x007096d0: sb $a0, 4($s2)
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x007096d4: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x007096d8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x007096dc: sb $zero, 0xb($s2)
    goto label_0x7097dc;                                        // 0x007096e0: b 0x7097dc
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x007096e4: sb $zero, 0xa($s2)
label_0x7096e8:
    v1 = *(int8_t*)(s1);                                        // 0x007096e8: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x70970c;                           // 0x007096ec: beqz $v1, 0x70970c
    /* nop */                                                   // 0x007096f0: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x007096f4: lbu $a0, 3($s1)
    v1 = 0x2c;                                                  // 0x007096f8: addiu $v1, $zero, 0x2c
    if (a0 != v1) goto label_0x70970c;                          // 0x007096fc: bne $a0, $v1, 0x70970c
    /* nop */                                                   // 0x00709700: nop 
    goto label_0x709718;                                        // 0x00709704: b 0x709718
    s0 = s1;                                                    // 0x00709708: move $s0, $s1
label_0x70970c:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x0070970c: lw $s1, 0x1c($s1)
label_0x709710:
    if (s1 != 0) goto label_0x7096e8;                           // 0x00709710: bnez $s1, 0x7096e8
    /* nop */                                                   // 0x00709714: nop 
label_0x709718:
    if (s0 != 0) goto label_0x709738;                           // 0x00709718: bnez $s0, 0x709738
    *(uint32_t*)((s2) + 0x24) = s0;                             // 0x0070971c: sw $s0, 0x24($s2)
    v1 = 3;                                                     // 0x00709720: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00709724: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00709728: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0070972c: sb $zero, 0xb($s2)
    goto label_0x7097dc;                                        // 0x00709730: b 0x7097dc
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x00709734: sb $zero, 0xa($s2)
label_0x709738:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00709738: lbu $v1, 3($s2)
    v0 = 0xf;                                                   // 0x0070973c: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x709750;                          // 0x00709740: bne $v1, $v0, 0x709750
    v0 = 0x2a;                                                  // 0x00709744: addiu $v0, $zero, 0x2a
    goto label_0x709760;                                        // 0x00709748: b 0x709760
    *(uint8_t*)((s2) + 4) = 0;                                  // 0x0070974c: sb $zero, 4($s2)
label_0x709750:
    if (v1 != v0) goto label_0x709760;                          // 0x00709750: bne $v1, $v0, 0x709760
    /* nop */                                                   // 0x00709754: nop 
    v0 = 1;                                                     // 0x00709758: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0070975c: sb $v0, 4($s2)
label_0x709760:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00709760: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00709764: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00709768: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0070976c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00709770: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00709774: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00709778: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0070977c: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00709780: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7097bc;                           // 0x00709784: beqz $v0, 0x7097bc
    v0 = 1;                                                     // 0x00709788: addiu $v0, $zero, 1
    a1 = 4;                                                     // 0x0070978c: addiu $a1, $zero, 4
    v0 = 0x4308 << 16;                                          // 0x00709790: lui $v0, 0x4308
    v1 = 1;                                                     // 0x00709794: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 8) = a1;                                 // 0x00709798: sb $a1, 8($s2)
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0070979c: sb $v1, 9($s2)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007097a0: mtc1 $v0, $f12
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x007097a4: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x007097a8: move $a0, $s2
    func_00709c60();  // 709c60                                 // 0x007097ac: jal 0x709c60
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x007097b0: sb $zero, 0xa($s2)
    goto label_0x7097e0;                                        // 0x007097b4: b 0x7097e0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007097b8: ld $ra, 0x30($sp)
label_0x7097bc:
    a0 = s2;                                                    // 0x007097bc: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x007097c0: sb $v0, 8($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007097c4: mtc1 $zero, $f12
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x007097c8: sb $zero, 9($s2)
    a1 = 0;                                                     // 0x007097cc: move $a1, $zero
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x007097d0: sb $zero, 0xb($s2)
    func_00709c60();  // 709c60                                 // 0x007097d4: jal 0x709c60
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x007097d8: sb $zero, 0xa($s2)
label_0x7097dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007097dc: ld $ra, 0x30($sp)
label_0x7097e0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007097e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007097e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007097e8: lq $s0, 0($sp)
    return;                                                     // 0x007097ec: jr $ra
    sp = sp + 0x40;                                             // 0x007097f0: addiu $sp, $sp, 0x40
}