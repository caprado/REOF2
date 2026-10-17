void func_0061e660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0061e660: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0061e664: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0061e668: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0061e66c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061e670: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0061e674: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061e678: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x0061e67c: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0061e680: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061e684: lhu $v1, 0x546($a0)
    s1 = *(uint8_t*)((a0) + 0xa);                               // 0x0061e688: lbu $s1, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061e68c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061e690: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061e694: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061e698: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61e6fc;                           // 0x0061e69c: beqz $v0, 0x61e6fc
    /* nop */                                                   // 0x0061e6a0: nop 
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x0061e6a4: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x0061e6a8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0061e6ac: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x0061e6b0: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x0061e6b4: move $a0, $s3
    v1 = a1 & v1;                                               // 0x0061e6b8: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0061e6bc: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0061e6c0: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0061e6c4: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061e6c8: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061e6cc: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0061e6d0: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x0061e6d4: lui $v0, 0x4120
    a0 = s3;                                                    // 0x0061e6d8: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e6dc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e6e0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061e6e4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e6e8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e6ec: jal 0x55efb0
    a0 = s3;                                                    // 0x0061e6f0: move $a0, $s3
    goto label_0x61ee48;                                        // 0x0061e6f4: b 0x61ee48
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061e6f8: ld $ra, 0x40($sp)
label_0x61e6fc:
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e6fc: lbu $v1, 0xa($s3)
    if (v1 == 0) goto label_0x61e858;                           // 0x0061e700: beqz $v1, 0x61e858
    /* nop */                                                   // 0x0061e704: nop 
    a3 = *(uint8_t*)((s3) + 0xb35);                             // 0x0061e708: lbu $a3, 0xb35($s3)
    a1 = 0x76 << 16;                                            // 0x0061e70c: lui $a1, 0x76
    v1 = 0x40 << 16;                                            // 0x0061e710: lui $v1, 0x40
    a1 = 0x00760631;  // a1 + 0x631                             // 0x0061e714: addiu $a1, $a1, 0x631
    a0 = 0xdb0;                                                 // 0x0061e718: addiu $a0, $zero, 0xdb0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x0061e71c: addiu $v1, $v1, 0x3db0
    a2 = a3 << 1;                                               // 0x0061e720: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0061e724: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0061e728: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0061e72c: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0061e730: lbu $a1, 0($a1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0061e734: mult $a0, $a1, $a0
    s2 = v1 + a0;                                               // 0x0061e738: addu $s2, $v1, $a0
    if (s2 != 0) goto label_0x61e74c;                           // 0x0061e73c: bnez $s2, 0x61e74c
    s0 = 0;                                                     // 0x0061e740: move $s0, $zero
    goto label_0x61e7b4;                                        // 0x0061e744: b 0x61e7b4
    s0 = 1;                                                     // 0x0061e748: addiu $s0, $zero, 1
label_0x61e74c:
    v0 = *(int8_t*)(s2);                                        // 0x0061e74c: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x61e760;                           // 0x0061e750: bnez $v0, 0x61e760
    a0 = s2;                                                    // 0x0061e754: move $a0, $s2
    s0 = 1;                                                     // 0x0061e758: addiu $s0, $zero, 1
    a0 = s2;                                                    // 0x0061e75c: move $a0, $s2
label_0x61e760:
    func_00614dd0();  // 614dd0                                 // 0x0061e760: jal 0x614dd0
    /* nop */                                                   // 0x0061e764: nop 
    if (v0 == 0) goto label_0x61e780;                           // 0x0061e768: beqz $v0, 0x61e780
    /* nop */                                                   // 0x0061e76c: nop 
    a0 = *(uint8_t*)((s3) + 0xb36);                             // 0x0061e770: lbu $a0, 0xb36($s3)
    v1 = 6;                                                     // 0x0061e774: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61e784;                          // 0x0061e778: bne $a0, $v1, 0x61e784
    /* nop */                                                   // 0x0061e77c: nop 
label_0x61e780:
    s0 = 1;                                                     // 0x0061e780: addiu $s0, $zero, 1
label_0x61e784:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0061e784: lbu $v1, 2($s3)
    if (v1 != 0) goto label_0x61e7b4;                           // 0x0061e788: bnez $v1, 0x61e7b4
    /* nop */                                                   // 0x0061e78c: nop 
    a0 = *(uint8_t*)((s2) + 0xc43);                             // 0x0061e790: lbu $a0, 0xc43($s2)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0061e794: lbu $v1, 3($s3)
    if (a0 == v1) goto label_0x61e7b4;                          // 0x0061e798: beq $a0, $v1, 0x61e7b4
    /* nop */                                                   // 0x0061e79c: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e7a0: lbu $v1, 0xa($s3)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0061e7a4: slti $at, $v1, 2
    if (at != 0) goto label_0x61e7b4;                           // 0x0061e7a8: bnez $at, 0x61e7b4
    /* nop */                                                   // 0x0061e7ac: nop 
    s0 = 1;                                                     // 0x0061e7b0: addiu $s0, $zero, 1
label_0x61e7b4:
    if (s0 == 0) goto label_0x61e858;                           // 0x0061e7b4: beqz $s0, 0x61e858
    /* nop */                                                   // 0x0061e7b8: nop 
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e7bc: lbu $a0, 0xa($s3)
    v1 = 4;                                                     // 0x0061e7c0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61e7ec;                          // 0x0061e7c4: beq $a0, $v1, 0x61e7ec
    /* nop */                                                   // 0x0061e7c8: nop 
    v1 = 2;                                                     // 0x0061e7cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61e7e4;                          // 0x0061e7d0: beq $a0, $v1, 0x61e7e4
    v1 = 0xff;                                                  // 0x0061e7d4: addiu $v1, $zero, 0xff
    goto label_0x61e85c;                                        // 0x0061e7d8: b 0x61e85c
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e7dc: lbu $a0, 0xa($s3)
    v1 = 0xff;                                                  // 0x0061e7e0: addiu $v1, $zero, 0xff
label_0x61e7e4:
    goto label_0x61e858;                                        // 0x0061e7e4: b 0x61e858
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061e7e8: sb $v1, 0xa($s3)
label_0x61e7ec:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061e7ec: lbu $a1, 0xbb1($s3)
    if (a1 != 0) goto label_0x61e80c;                           // 0x0061e7f0: bnez $a1, 0x61e80c
    v1 = 1;                                                     // 0x0061e7f4: addiu $v1, $zero, 1
    a0 = *(uint16_t*)((s3) + 0x1f2);                            // 0x0061e7f8: lhu $a0, 0x1f2($s3)
    v1 = 1;                                                     // 0x0061e7fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61e828;                          // 0x0061e800: beq $a0, $v1, 0x61e828
    v1 = 3;                                                     // 0x0061e804: addiu $v1, $zero, 3
    v1 = 1;                                                     // 0x0061e808: addiu $v1, $zero, 1
label_0x61e80c:
    if (a1 != v1) goto label_0x61e858;                          // 0x0061e80c: bne $a1, $v1, 0x61e858
    /* nop */                                                   // 0x0061e810: nop 
    a0 = *(uint16_t*)((s3) + 0x1f2);                            // 0x0061e814: lhu $a0, 0x1f2($s3)
    v1 = 0x33;                                                  // 0x0061e818: addiu $v1, $zero, 0x33
    if (a0 != v1) goto label_0x61e858;                          // 0x0061e81c: bne $a0, $v1, 0x61e858
    /* nop */                                                   // 0x0061e820: nop 
    v1 = 3;                                                     // 0x0061e824: addiu $v1, $zero, 3
label_0x61e828:
    v0 = 0x10;                                                  // 0x0061e828: addiu $v0, $zero, 0x10
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x0061e82c: sb $v1, 8($s3)
    a0 = s3;                                                    // 0x0061e830: move $a0, $s3
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x0061e834: sb $v0, 9($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x0061e838: sb $zero, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061e83c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0061e840: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x0061e844: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x0061e848: jal 0x65d140
    a1 = 1;                                                     // 0x0061e84c: addiu $a1, $zero, 1
    goto label_0x61ee44;                                        // 0x0061e850: b 0x61ee44
    /* nop */                                                   // 0x0061e854: nop 
label_0x61e858:
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e858: lbu $a0, 0xa($s3)
label_0x61e85c:
    v1 = s1 & 0xff;                                             // 0x0061e85c: andi $v1, $s1, 0xff
    if (a0 == v1) goto label_0x61e874;                          // 0x0061e860: beq $a0, $v1, 0x61e874
    /* nop */                                                   // 0x0061e864: nop 
    a0 = s3;                                                    // 0x0061e868: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x0061e86c: jal 0x65d140
    a1 = 1;                                                     // 0x0061e870: addiu $a1, $zero, 1
label_0x61e874:
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e874: lbu $a0, 0xa($s3)
    v1 = 0xff;                                                  // 0x0061e878: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61eddc;                          // 0x0061e87c: beq $a0, $v1, 0x61eddc
    /* nop */                                                   // 0x0061e880: nop 
    a1 = 0xa;                                                   // 0x0061e884: addiu $a1, $zero, 0xa
    if (a0 == a1) goto label_0x61ed58;                          // 0x0061e888: beq $a0, $a1, 0x61ed58
    /* nop */                                                   // 0x0061e88c: nop 
    v1 = 9;                                                     // 0x0061e890: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x61ed28;                          // 0x0061e894: beq $a0, $v1, 0x61ed28
    /* nop */                                                   // 0x0061e898: nop 
    v1 = 8;                                                     // 0x0061e89c: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61ecfc;                          // 0x0061e8a0: beq $a0, $v1, 0x61ecfc
    /* nop */                                                   // 0x0061e8a4: nop 
    v1 = 7;                                                     // 0x0061e8a8: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61eca8;                          // 0x0061e8ac: beq $a0, $v1, 0x61eca8
    /* nop */                                                   // 0x0061e8b0: nop 
    v1 = 6;                                                     // 0x0061e8b4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61ec7c;                          // 0x0061e8b8: beq $a0, $v1, 0x61ec7c
    /* nop */                                                   // 0x0061e8bc: nop 
    v1 = 5;                                                     // 0x0061e8c0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61ec18;                          // 0x0061e8c4: beq $a0, $v1, 0x61ec18
    /* nop */                                                   // 0x0061e8c8: nop 
    v1 = 4;                                                     // 0x0061e8cc: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61eb68;                          // 0x0061e8d0: beq $a0, $v1, 0x61eb68
    /* nop */                                                   // 0x0061e8d4: nop 
    v1 = 3;                                                     // 0x0061e8d8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61ea8c;                          // 0x0061e8dc: beq $a0, $v1, 0x61ea8c
    /* nop */                                                   // 0x0061e8e0: nop 
    v1 = 2;                                                     // 0x0061e8e4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61e9e4;                          // 0x0061e8e8: beq $a0, $v1, 0x61e9e4
    /* nop */                                                   // 0x0061e8ec: nop 
    a1 = 1;                                                     // 0x0061e8f0: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61e9dc;                          // 0x0061e8f4: beq $a0, $a1, 0x61e9dc
    /* nop */                                                   // 0x0061e8f8: nop 
    if (a0 == 0) goto label_0x61e910;                           // 0x0061e8fc: beqz $a0, 0x61e910
    v1 = a0 + 1;                                                // 0x0061e900: addiu $v1, $a0, 1
    goto label_0x61ee44;                                        // 0x0061e904: b 0x61ee44
    /* nop */                                                   // 0x0061e908: nop 
    v1 = a0 + 1;                                                // 0x0061e90c: addiu $v1, $a0, 1
label_0x61e910:
    v0 = 0xb0;                                                  // 0x0061e910: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061e914: sb $v1, 0xa($s3)
    a0 = s3;                                                    // 0x0061e918: move $a0, $s3
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x0061e91c: sb $v0, 0x54b($s3)
    func_0063b140();  // 63b140                                 // 0x0061e920: jal 0x63b140
    *(uint8_t*)((s3) + 0xd14) = a1;                             // 0x0061e924: sb $a1, 0xd14($s3)
    *(uint16_t*)((s3) + 0xb3a) = 0;                             // 0x0061e928: sh $zero, 0xb3a($s3)
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x0061e92c: sb $zero, 0xb36($s3)
    *(uint8_t*)((s3) + 0xbb7) = 0;                              // 0x0061e930: sb $zero, 0xbb7($s3)
    a1 = *(uint8_t*)((s3) + 0x149);                             // 0x0061e934: lbu $a1, 0x149($s3)
    func_006372c0();  // 6372c0                                 // 0x0061e938: jal 0x6372c0
    a0 = *(uint8_t*)((s3) + 0x148);                             // 0x0061e93c: lbu $a0, 0x148($s3)
    if (v0 != 0) goto label_0x61e9a0;                           // 0x0061e940: bnez $v0, 0x61e9a0
    /* nop */                                                   // 0x0061e944: nop 
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x0061e948: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x0061e94c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0061e950: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x0061e954: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x0061e958: move $a0, $s3
    v1 = a1 & v1;                                               // 0x0061e95c: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0061e960: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0061e964: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0061e968: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061e96c: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061e970: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0061e974: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x0061e978: lui $v0, 0x4120
    a0 = s3;                                                    // 0x0061e97c: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e980: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e984: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061e988: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e98c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e990: jal 0x55efb0
    a0 = s3;                                                    // 0x0061e994: move $a0, $s3
    goto label_0x61ee44;                                        // 0x0061e998: b 0x61ee44
    /* nop */                                                   // 0x0061e99c: nop 
label_0x61e9a0:
    *(uint32_t*)((s3) + 0xb3c) = v0;                            // 0x0061e9a0: sw $v0, 0xb3c($s3)
    a0 = 1;                                                     // 0x0061e9a4: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061e9a8: lbu $a1, 0xbb0($v0)
    v1 = 0xa;                                                   // 0x0061e9ac: addiu $v1, $zero, 0xa
    *(uint8_t*)((s3) + 0xb35) = a1;                             // 0x0061e9b0: sb $a1, 0xb35($s3)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061e9b4: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061e9b8: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x0061e9bc: lbu $a0, 3($s3)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061e9c0: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s3;                            // 0x0061e9c4: sw $s3, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061e9c8: sb $v1, 0xb38($v0)
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0061e9cc: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0061e9d0: sw $zero, 0x4e8($s3)
    goto label_0x61ee44;                                        // 0x0061e9d4: b 0x61ee44
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0061e9d8: sw $zero, 0x4ec($s3)
label_0x61e9dc:
    v0 = a0 + 1;                                                // 0x0061e9dc: addiu $v0, $a0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061e9e0: sb $v0, 0xa($s3)
label_0x61e9e4:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061e9e4: lbu $v0, 0xa($s3)
    a0 = s3;                                                    // 0x0061e9e8: move $a0, $s3
    v0 = v0 + 1;                                                // 0x0061e9ec: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061e9f0: sb $v0, 0xa($s3)
    *(uint16_t*)((s3) + 0xe) = 0;                               // 0x0061e9f4: sh $zero, 0xe($s3)
    func_0055eff0();  // 55eff0                                 // 0x0061e9f8: jal 0x55eff0
    *(uint16_t*)((s3) + 0x10) = 0;                              // 0x0061e9fc: sh $zero, 0x10($s3)
    a0 = s3;                                                    // 0x0061ea00: move $a0, $s3
    a1 = s2;                                                    // 0x0061ea04: move $a1, $s2
    func_00632c30();  // 632c30                                 // 0x0061ea08: jal 0x632c30
    a2 = 0;                                                     // 0x0061ea0c: move $a2, $zero
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0061ea10: sltu $v0, $zero, $v0
    a3 = 0;                                                     // 0x0061ea14: move $a3, $zero
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x0061ea18: sb $v0, 0xb($s3)
    a2 = 0 | 0x8000;                                            // 0x0061ea1c: ori $a2, $zero, 0x8000
    t0 = *(uint8_t*)((s3) + 0xb);                               // 0x0061ea20: lbu $t0, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x0061ea24: lui $v0, 0x4120
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x0061ea28: lh $a1, 0x92($s2)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ea2c: mtc1 $v0, $f13
    v1 = 5;                                                     // 0x0061ea30: addiu $v1, $zero, 5
    a0 = s3;                                                    // 0x0061ea34: move $a0, $s3
    v0 = 0x72 << 16;                                            // 0x0061ea38: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ea3c: mtc1 $zero, $f12
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061ea40: addiu $v0, $v0, -0x16a0
    if (t0 == 0) a3 = a2;                                       // 0x0061ea44: movz $a3, $a2, $t0
    a1 = a1 + a3;                                               // 0x0061ea48: addu $a1, $a1, $a3
    *(uint16_t*)((s3) + 0x92) = a1;                             // 0x0061ea4c: sh $a1, 0x92($s3)
    a2 = *(uint8_t*)((s3) + 0xb);                               // 0x0061ea50: lbu $a2, 0xb($s3)
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061ea54: lbu $a1, 0xbb1($s3)
    if (a2 == 0) v1 = 0;                                        // 0x0061ea58: movz $v1, $zero, $a2
    a2 = v1 & 0xff;                                             // 0x0061ea5c: andi $a2, $v1, 0xff
    v1 = a1 << 1;                                               // 0x0061ea60: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061ea64: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061ea68: sll $v1, $v1, 1
    v1 = a2 + v1;                                               // 0x0061ea6c: addu $v1, $a2, $v1
    v1 = v1 << 3;                                               // 0x0061ea70: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ea74: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ea78: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061ea7c: jal 0x55efb0
    a0 = s3;                                                    // 0x0061ea80: move $a0, $s3
    goto label_0x61ee44;                                        // 0x0061ea84: b 0x61ee44
    /* nop */                                                   // 0x0061ea88: nop 
label_0x61ea8c:
    v0 = 0x3f80 << 16;                                          // 0x0061ea8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ea90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ea94: jal 0x55eb00
    a0 = s3;                                                    // 0x0061ea98: move $a0, $s3
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061ea9c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0061eaa0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061eaa4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61ee44;                          // 0x0061eaa8: bne $a0, $v1, 0x61ee44
    /* nop */                                                   // 0x0061eaac: nop 
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x0061eab0: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x61eafc;                           // 0x0061eab4: bnez $v0, 0x61eafc
    /* nop */                                                   // 0x0061eab8: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061eabc: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x0061eac0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061eac4: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061eac8: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061eacc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061ead0: lui $v0, 0x72
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061ead4: addiu $v0, $v0, -0x16a0
    v1 = a1 << 1;                                               // 0x0061ead8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061eadc: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061eae0: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061eae4: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061eae8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061eaec: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061eaf0: addu $a1, $v0, $v1
    goto label_0x61eb40;                                        // 0x0061eaf4: b 0x61eb40
    a0 = s3;                                                    // 0x0061eaf8: move $a0, $s3
label_0x61eafc:
    v1 = *(int16_t*)((s3) + 0x92);                              // 0x0061eafc: lh $v1, 0x92($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061eb00: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061eb04: lui $v0, 0x72
    a0 = s3;                                                    // 0x0061eb08: move $a0, $s3
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061eb0c: addiu $v0, $v0, -0x16a0
    FPU_F13 = FPU_F12;                                          // 0x0061eb10: mov.s $f13, $f12
    v1 = v1 + -0x8000;                                          // 0x0061eb14: addiu $v1, $v1, -0x8000
    *(uint16_t*)((s3) + 0x92) = v1;                             // 0x0061eb18: sh $v1, 0x92($s3)
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061eb1c: lbu $a1, 0xbb1($s3)
    v1 = a1 << 1;                                               // 0x0061eb20: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061eb24: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061eb28: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061eb2c: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061eb30: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061eb34: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061eb38: addu $a1, $v0, $v1
    a0 = s3;                                                    // 0x0061eb3c: move $a0, $s3
label_0x61eb40:
    func_0055efb0();  // 55efb0                                 // 0x0061eb40: jal 0x55efb0
    /* nop */                                                   // 0x0061eb44: nop 
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x0061eb48: lbu $v0, 0xa($s3)
    a0 = s3;                                                    // 0x0061eb4c: move $a0, $s3
    a1 = 0x1a;                                                  // 0x0061eb50: addiu $a1, $zero, 0x1a
    v0 = v0 + 1;                                                // 0x0061eb54: addiu $v0, $v0, 1
    func_0063bef0();  // 63bef0                                 // 0x0061eb58: jal 0x63bef0
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061eb5c: sb $v0, 0xa($s3)
    goto label_0x61ee44;                                        // 0x0061eb60: b 0x61ee44
    /* nop */                                                   // 0x0061eb64: nop 
label_0x61eb68:
    v0 = 0x3f80 << 16;                                          // 0x0061eb68: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061eb6c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061eb70: jal 0x55eb00
    a0 = s3;                                                    // 0x0061eb74: move $a0, $s3
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061eb78: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061eb7c: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061eb80: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61eb98;                          // 0x0061eb84: bne $a0, $v1, 0x61eb98
    /* nop */                                                   // 0x0061eb88: nop 
    a0 = s3;                                                    // 0x0061eb8c: move $a0, $s3
    func_0063bef0();  // 63bef0                                 // 0x0061eb90: jal 0x63bef0
    a1 = 0x1b;                                                  // 0x0061eb94: addiu $a1, $zero, 0x1b
label_0x61eb98:
    a0 = *(int16_t*)((s3) + 0x540);                             // 0x0061eb98: lh $a0, 0x540($s3)
    v1 = 1;                                                     // 0x0061eb9c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x61ebf4;                          // 0x0061eba0: bne $a0, $v1, 0x61ebf4
    /* nop */                                                   // 0x0061eba4: nop 
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x0061eba8: sb $zero, 0xb36($s3)
    v0 = 9;                                                     // 0x0061ebac: addiu $v0, $zero, 9
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061ebb0: sb $v0, 0xa($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ebb4: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061ebb8: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x0061ebbc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ebc0: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061ebc4: move $a0, $s3
    v0 = 0x72 << 16;                                            // 0x0061ebc8: lui $v0, 0x72
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061ebcc: addiu $v0, $v0, -0x16a0
    v1 = a1 << 1;                                               // 0x0061ebd0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061ebd4: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061ebd8: sll $v1, $v1, 1
    v1 = v1 + 3;                                                // 0x0061ebdc: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061ebe0: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ebe4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ebe8: addu $a1, $v0, $v1
    goto label_0x61ee44;                                        // 0x0061ebec: b 0x61ee44
    /* nop */                                                   // 0x0061ebf0: nop 
label_0x61ebf4:
    a0 = *(uint8_t*)((s3) + 0xb36);                             // 0x0061ebf4: lbu $a0, 0xb36($s3)
    v1 = 0x63;                                                  // 0x0061ebf8: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61ee44;                          // 0x0061ebfc: bne $a0, $v1, 0x61ee44
    /* nop */                                                   // 0x0061ec00: nop 
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x0061ec04: sb $zero, 0xb36($s3)
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0061ec08: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x0061ec0c: addiu $v1, $v1, 1
    goto label_0x61ee44;                                        // 0x0061ec10: b 0x61ee44
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061ec14: sb $v1, 0xa($s3)
label_0x61ec18:
    if (s2 == 0) goto label_0x61ec2c;                           // 0x0061ec18: beqz $s2, 0x61ec2c
    a0 = s3;                                                    // 0x0061ec1c: move $a0, $s3
    v0 = 4;                                                     // 0x0061ec20: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x0061ec24: sb $v0, 0xb36($s2)
    a0 = s3;                                                    // 0x0061ec28: move $a0, $s3
label_0x61ec2c:
    func_0055eff0();  // 55eff0                                 // 0x0061ec2c: jal 0x55eff0
    /* nop */                                                   // 0x0061ec30: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061ec34: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x0061ec38: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ec3c: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061ec40: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ec44: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061ec48: lui $v0, 0x72
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061ec4c: addiu $v0, $v0, -0x16a0
    v1 = a1 << 1;                                               // 0x0061ec50: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061ec54: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061ec58: sll $v1, $v1, 1
    v1 = v1 + 2;                                                // 0x0061ec5c: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061ec60: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ec64: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ec68: addu $a1, $v0, $v1
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0061ec6c: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x0061ec70: addiu $v1, $v1, 1
    goto label_0x61ee44;                                        // 0x0061ec74: b 0x61ee44
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061ec78: sb $v1, 0xa($s3)
label_0x61ec7c:
    v0 = 0x3f80 << 16;                                          // 0x0061ec7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ec80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ec84: jal 0x55eb00
    a0 = s3;                                                    // 0x0061ec88: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ec8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ec90: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61ee44;                           // 0x0061ec94: blez $v1, 0x61ee44
    /* nop */                                                   // 0x0061ec98: nop 
    v1 = 0xff;                                                  // 0x0061ec9c: addiu $v1, $zero, 0xff
    goto label_0x61ee44;                                        // 0x0061eca0: b 0x61ee44
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061eca4: sb $v1, 0xa($s3)
label_0x61eca8:
    v0 = a0 + 1;                                                // 0x0061eca8: addiu $v0, $a0, 1
    if (s2 == 0) goto label_0x61ecbc;                           // 0x0061ecac: beqz $s2, 0x61ecbc
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061ecb0: sb $v0, 0xa($s3)
    v0 = 5;                                                     // 0x0061ecb4: addiu $v0, $zero, 5
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x0061ecb8: sb $v0, 0xb36($s2)
label_0x61ecbc:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061ecbc: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x0061ecc0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ecc4: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061ecc8: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061eccc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061ecd0: lui $v0, 0x72
    v0 = 0x0071e960;  // v0 + -0x16a0                           // 0x0061ecd4: addiu $v0, $v0, -0x16a0
    v1 = a1 << 1;                                               // 0x0061ecd8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061ecdc: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061ece0: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x0061ece4: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x0061ece8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ecec: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ecf0: addu $a1, $v0, $v1
    goto label_0x61ee44;                                        // 0x0061ecf4: b 0x61ee44
    /* nop */                                                   // 0x0061ecf8: nop 
label_0x61ecfc:
    v0 = 0x3f80 << 16;                                          // 0x0061ecfc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ed00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ed04: jal 0x55eb00
    a0 = s3;                                                    // 0x0061ed08: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ed0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ed10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61ee44;                           // 0x0061ed14: blez $v1, 0x61ee44
    /* nop */                                                   // 0x0061ed18: nop 
    v1 = 0xff;                                                  // 0x0061ed1c: addiu $v1, $zero, 0xff
    goto label_0x61ee44;                                        // 0x0061ed20: b 0x61ee44
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061ed24: sb $v1, 0xa($s3)
label_0x61ed28:
    v0 = 0x3f80 << 16;                                          // 0x0061ed28: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ed2c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ed30: jal 0x55eb00
    a0 = s3;                                                    // 0x0061ed34: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ed38: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ed3c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61ee44;                           // 0x0061ed40: blez $v1, 0x61ee44
    /* nop */                                                   // 0x0061ed44: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x0061ed48: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x0061ed4c: addiu $v1, $v1, 1
    goto label_0x61ee44;                                        // 0x0061ed50: b 0x61ee44
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061ed54: sb $v1, 0xa($s3)
label_0x61ed58:
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0061ed58: lw $a0, 0xbb8($s3)
    v0 = 0xffef << 16;                                          // 0x0061ed5c: lui $v0, 0xffef
    v1 = 0xffefffff;  // v0 | 0xffff                            // 0x0061ed60: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x0061ed64: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x0061ed68: and $v1, $a0, $v1
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x0061ed6c: sw $v1, 0xbb8($s3)
    *(uint16_t*)((s3) + 0x540) = 0;                             // 0x0061ed70: sh $zero, 0x540($s3)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0061ed74: lbu $v1, 2($s3)
    if (v1 != v0) goto label_0x61edcc;                          // 0x0061ed78: bne $v1, $v0, 0x61edcc
    a0 = s3;                                                    // 0x0061ed7c: move $a0, $s3
    a0 = s3;                                                    // 0x0061ed80: move $a0, $s3
    func_005ca1f0();  // 5ca1f0                                 // 0x0061ed84: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0061ed88: move $a1, $zero
    v0 = 0xa0;                                                  // 0x0061ed8c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061ed90: addiu $v1, $zero, 4
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x0061ed94: sb $v0, 0x54b($s3)
    a0 = s3;                                                    // 0x0061ed98: move $a0, $s3
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x0061ed9c: sb $v1, 8($s3)
    v0 = 0xa;                                                   // 0x0061eda0: addiu $v0, $zero, 0xa
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0061eda4: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061eda8: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061edac: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0061edb0: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x0061edb4: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x0061edb8: jal 0x65d140
    a1 = 1;                                                     // 0x0061edbc: addiu $a1, $zero, 1
    goto label_0x61ee44;                                        // 0x0061edc0: b 0x61ee44
    /* nop */                                                   // 0x0061edc4: nop 
    a0 = s3;                                                    // 0x0061edc8: move $a0, $s3
label_0x61edcc:
    func_00633420();  // 633420                                 // 0x0061edcc: jal 0x633420
    /* nop */                                                   // 0x0061edd0: nop 
    goto label_0x61ee44;                                        // 0x0061edd4: b 0x61ee44
    /* nop */                                                   // 0x0061edd8: nop 
label_0x61eddc:
    at = 0x31 << 16;                                            // 0x0061eddc: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061ede0: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061ede4: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061ede8: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061edec: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061edf0: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x0061edf4: move $a0, $s3
    if (a3 == 0) a2 = a1;                                       // 0x0061edf8: movz $a2, $a1, $a3
    *(uint8_t*)((s3) + 0x32) = a2;                              // 0x0061edfc: sb $a2, 0x32($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x0061ee00: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0061ee04: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x0061ee08: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0061ee0c: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0061ee10: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0061ee14: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061ee18: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061ee1c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0061ee20: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x0061ee24: lui $v0, 0x4120
    a0 = s3;                                                    // 0x0061ee28: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ee2c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ee30: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061ee34: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061ee38: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061ee3c: jal 0x55efb0
    a0 = s3;                                                    // 0x0061ee40: move $a0, $s3
label_0x61ee44:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061ee44: ld $ra, 0x40($sp)
label_0x61ee48:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0061ee48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061ee4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061ee50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061ee54: lq $s0, 0($sp)
    return;                                                     // 0x0061ee58: jr $ra
    sp = sp + 0x50;                                             // 0x0061ee5c: addiu $sp, $sp, 0x50
}