void func_0061c8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0061c8b0: addiu $sp, $sp, -0x60
    v0 = 0xff;                                                  // 0x0061c8b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061c8b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061c8bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061c8c0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061c8c4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061c8c8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061c8cc: move $s1, $zero
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0061c8d0: sb $zero, 0x5f($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061c8d4: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061c8d8: lbu $s0, 0xa($a0)
    v1 = v1 | 0x1b;                                             // 0x0061c8dc: ori $v1, $v1, 0x1b
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061c8e0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061c8e4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061c8e8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61c94c;                           // 0x0061c8ec: beqz $v0, 0x61c94c
    /* nop */                                                   // 0x0061c8f0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061c8f4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061c8f8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061c8fc: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061c900: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061c904: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061c908: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061c90c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061c910: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061c914: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c918: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c91c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c920: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061c924: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061c928: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c92c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c930: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061c934: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061c938: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061c93c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061c940: move $a0, $s2
    goto label_0x61d484;                                        // 0x0061c944: b 0x61d484
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061c948: ld $ra, 0x30($sp)
label_0x61c94c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c94c: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61ca80;                           // 0x0061c950: beqz $v1, 0x61ca80
    /* nop */                                                   // 0x0061c954: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061c958: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061c95c: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061c960: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061c964: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061c968: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061c96c: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061c970: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061c974: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061c978: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061c97c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061c980: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061c984: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061c988: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61c99c;                           // 0x0061c98c: bnez $s1, 0x61c99c
    /* nop */                                                   // 0x0061c990: nop 
    v0 = 0xff;                                                  // 0x0061c994: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c998: sb $v0, 0xa($s2)
label_0x61c99c:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061c99c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61ca14;                           // 0x0061c9a0: bnez $v0, 0x61ca14
    a0 = s1;                                                    // 0x0061c9a4: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061c9a8: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061c9ac: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61ca10;                          // 0x0061c9b0: beq $v1, $v0, 0x61ca10
    /* nop */                                                   // 0x0061c9b4: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c9b8: lbu $v1, 0xa($s2)
    v0 = 4;                                                     // 0x0061c9bc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x61ca0c;                          // 0x0061c9c0: beq $v1, $v0, 0x61ca0c
    v0 = 5;                                                     // 0x0061c9c4: addiu $v0, $zero, 5
    v0 = 3;                                                     // 0x0061c9c8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x61ca00;                          // 0x0061c9cc: beq $v1, $v0, 0x61ca00
    v0 = 0xff;                                                  // 0x0061c9d0: addiu $v0, $zero, 0xff
    v0 = 2;                                                     // 0x0061c9d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x61c9fc;                          // 0x0061c9d8: beq $v1, $v0, 0x61c9fc
    /* nop */                                                   // 0x0061c9dc: nop 
    v0 = 1;                                                     // 0x0061c9e0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x61c9fc;                          // 0x0061c9e4: beq $v1, $v0, 0x61c9fc
    /* nop */                                                   // 0x0061c9e8: nop 
    if (v1 == 0) goto label_0x61c9fc;                           // 0x0061c9ec: beqz $v1, 0x61c9fc
    /* nop */                                                   // 0x0061c9f0: nop 
    goto label_0x61ca10;                                        // 0x0061c9f4: b 0x61ca10
    /* nop */                                                   // 0x0061c9f8: nop 
label_0x61c9fc:
    v0 = 0xff;                                                  // 0x0061c9fc: addiu $v0, $zero, 0xff
label_0x61ca00:
    goto label_0x61ca10;                                        // 0x0061ca00: b 0x61ca10
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061ca04: sb $v0, 0xa($s2)
    v0 = 5;                                                     // 0x0061ca08: addiu $v0, $zero, 5
label_0x61ca0c:
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061ca0c: sb $v0, 0xa($s2)
label_0x61ca10:
    a0 = s1;                                                    // 0x0061ca10: move $a0, $s1
label_0x61ca14:
    func_00614dd0();  // 614dd0                                 // 0x0061ca14: jal 0x614dd0
    /* nop */                                                   // 0x0061ca18: nop 
    if (v0 == 0) goto label_0x61ca34;                           // 0x0061ca1c: beqz $v0, 0x61ca34
    /* nop */                                                   // 0x0061ca20: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061ca24: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061ca28: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61ca80;                          // 0x0061ca2c: bne $a0, $v1, 0x61ca80
    /* nop */                                                   // 0x0061ca30: nop 
label_0x61ca34:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061ca34: lbu $a0, 0xa($s2)
    v1 = 4;                                                     // 0x0061ca38: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61ca7c;                          // 0x0061ca3c: beq $a0, $v1, 0x61ca7c
    v1 = 5;                                                     // 0x0061ca40: addiu $v1, $zero, 5
    v1 = 3;                                                     // 0x0061ca44: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61ca78;                          // 0x0061ca48: beq $a0, $v1, 0x61ca78
    /* nop */                                                   // 0x0061ca4c: nop 
    v1 = 2;                                                     // 0x0061ca50: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61ca78;                          // 0x0061ca54: beq $a0, $v1, 0x61ca78
    /* nop */                                                   // 0x0061ca58: nop 
    v1 = 1;                                                     // 0x0061ca5c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61ca78;                          // 0x0061ca60: beq $a0, $v1, 0x61ca78
    /* nop */                                                   // 0x0061ca64: nop 
    if (a0 == 0) goto label_0x61ca78;                           // 0x0061ca68: beqz $a0, 0x61ca78
    /* nop */                                                   // 0x0061ca6c: nop 
    goto label_0x61ca84;                                        // 0x0061ca70: b 0x61ca84
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061ca74: lbu $v1, 0xa($s2)
label_0x61ca78:
    v1 = 5;                                                     // 0x0061ca78: addiu $v1, $zero, 5
label_0x61ca7c:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ca7c: sb $v1, 0xa($s2)
label_0x61ca80:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061ca80: lbu $v1, 0xa($s2)
label_0x61ca84:
    v1 = (v1 < 5) ? 1 : 0;                                      // 0x0061ca84: slti $v1, $v1, 5
    if (v1 != 0) goto label_0x61ca9c;                           // 0x0061ca88: bnez $v1, 0x61ca9c
    /* nop */                                                   // 0x0061ca8c: nop 
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x0061ca90: lhu $v1, 0x546($s2)
    v1 = v1 & 0xfffe;                                           // 0x0061ca94: andi $v1, $v1, 0xfffe
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x0061ca98: sh $v1, 0x546($s2)
label_0x61ca9c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061ca9c: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061caa0: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61cab8;                          // 0x0061caa4: beq $a0, $v1, 0x61cab8
    /* nop */                                                   // 0x0061caa8: nop 
    a0 = s2;                                                    // 0x0061caac: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061cab0: jal 0x65d140
    a1 = 1;                                                     // 0x0061cab4: addiu $a1, $zero, 1
label_0x61cab8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061cab8: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061cabc: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61d3d0;                          // 0x0061cac0: beq $a0, $v1, 0x61d3d0
    /* nop */                                                   // 0x0061cac4: nop 
    v1 = 0x15;                                                  // 0x0061cac8: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x61d330;                          // 0x0061cacc: beq $a0, $v1, 0x61d330
    /* nop */                                                   // 0x0061cad0: nop 
    v1 = 0x14;                                                  // 0x0061cad4: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x61d2e0;                          // 0x0061cad8: beq $a0, $v1, 0x61d2e0
    /* nop */                                                   // 0x0061cadc: nop 
    v1 = 0xb;                                                   // 0x0061cae0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x61d234;                          // 0x0061cae4: beq $a0, $v1, 0x61d234
    /* nop */                                                   // 0x0061cae8: nop 
    v1 = 0xa;                                                   // 0x0061caec: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x61d1d8;                          // 0x0061caf0: beq $a0, $v1, 0x61d1d8
    /* nop */                                                   // 0x0061caf4: nop 
    v1 = 8;                                                     // 0x0061caf8: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61d190;                          // 0x0061cafc: beq $a0, $v1, 0x61d190
    /* nop */                                                   // 0x0061cb00: nop 
    v1 = 7;                                                     // 0x0061cb04: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61d130;                          // 0x0061cb08: beq $a0, $v1, 0x61d130
    /* nop */                                                   // 0x0061cb0c: nop 
    v1 = 6;                                                     // 0x0061cb10: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61cfec;                          // 0x0061cb14: beq $a0, $v1, 0x61cfec
    /* nop */                                                   // 0x0061cb18: nop 
    v1 = 5;                                                     // 0x0061cb1c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61cf7c;                          // 0x0061cb20: beq $a0, $v1, 0x61cf7c
    /* nop */                                                   // 0x0061cb24: nop 
    v1 = 4;                                                     // 0x0061cb28: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61ce70;                          // 0x0061cb2c: beq $a0, $v1, 0x61ce70
    /* nop */                                                   // 0x0061cb30: nop 
    v1 = 3;                                                     // 0x0061cb34: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61cd44;                          // 0x0061cb38: beq $a0, $v1, 0x61cd44
    /* nop */                                                   // 0x0061cb3c: nop 
    v1 = 2;                                                     // 0x0061cb40: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61cce0;                          // 0x0061cb44: beq $a0, $v1, 0x61cce0
    /* nop */                                                   // 0x0061cb48: nop 
    a1 = 1;                                                     // 0x0061cb4c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61cc68;                          // 0x0061cb50: beq $a0, $a1, 0x61cc68
    /* nop */                                                   // 0x0061cb54: nop 
    if (a0 == 0) goto label_0x61cb6c;                           // 0x0061cb58: beqz $a0, 0x61cb6c
    v1 = a0 + 1;                                                // 0x0061cb5c: addiu $v1, $a0, 1
    goto label_0x61d480;                                        // 0x0061cb60: b 0x61d480
    /* nop */                                                   // 0x0061cb64: nop 
    v1 = a0 + 1;                                                // 0x0061cb68: addiu $v1, $a0, 1
label_0x61cb6c:
    v0 = 0xb0;                                                  // 0x0061cb6c: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061cb70: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061cb74: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061cb78: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061cb7c: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061cb80: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061cb84: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061cb88: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061cb8c: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061cb90: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061cb94: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061cb98: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61cbfc;                           // 0x0061cb9c: bnez $v0, 0x61cbfc
    /* nop */                                                   // 0x0061cba0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061cba4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061cba8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061cbac: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061cbb0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061cbb4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061cbb8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061cbbc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061cbc0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061cbc4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061cbc8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061cbcc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061cbd0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061cbd4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061cbd8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061cbdc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061cbe0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061cbe4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061cbe8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061cbec: jal 0x55efb0
    a0 = s2;                                                    // 0x0061cbf0: move $a0, $s2
    goto label_0x61d480;                                        // 0x0061cbf4: b 0x61d480
    /* nop */                                                   // 0x0061cbf8: nop 
label_0x61cbfc:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061cbfc: sw $v0, 0xb3c($s2)
    v1 = 0x4000 << 16;                                          // 0x0061cc00: lui $v1, 0x4000
    t1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061cc04: lbu $t1, 0xbb0($v0)
    a0 = 0x3f80 << 16;                                          // 0x0061cc08: lui $a0, 0x3f80
    FPU_F12 = a0;  // move to FPU (bit copy)                    // 0x0061cc0c: mtc1 $a0, $f12
    t0 = 1;                                                     // 0x0061cc10: addiu $t0, $zero, 1
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0061cc14: mtc1 $v1, $f13
    a3 = 0x18;                                                  // 0x0061cc18: addiu $a3, $zero, 0x18
    a0 = s2 + 0x92;                                             // 0x0061cc1c: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061cc20: addiu $a2, $sp, 0x5c
    a1 = a0;                                                    // 0x0061cc24: move $a1, $a0
    *(uint8_t*)((s2) + 0xb35) = t1;                             // 0x0061cc28: sb $t1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = t0;                             // 0x0061cc2c: sb $t0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = t0;                             // 0x0061cc30: sb $t0, 0xb36($v0)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0061cc34: lbu $v1, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = v1;                             // 0x0061cc38: sb $v1, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061cc3c: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = a3;                             // 0x0061cc40: sb $a3, 0xb38($v0)
    v0 = *(int16_t*)((v0) + 0x92);                              // 0x0061cc44: lh $v0, 0x92($v0)
    v0 = v0 + 0x7fff;                                           // 0x0061cc48: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0061cc4c: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061cc50: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061cc54: sh $v0, 0x5c($sp)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061cc58: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061cc5c: sw $zero, 0x4e8($s2)
    goto label_0x61d480;                                        // 0x0061cc60: b 0x61d480
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061cc64: sw $zero, 0x4ec($s2)
label_0x61cc68:
    v0 = a0 + 1;                                                // 0x0061cc68: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061cc6c: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061cc70: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061cc74: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061cc78: lbu $a1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061cc7c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061cc80: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061cc84: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061cc88: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061cc8c: lui $v0, 0x72
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061cc90: addiu $v0, $v0, -0x1780
    v1 = a1 << 1;                                               // 0x0061cc94: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061cc98: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x0061cc9c: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061cca0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061cca4: addu $a1, $v0, $v1
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061cca8: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061ccac: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ccb0: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061ccb4: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061ccb8: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061ccbc: addiu $a2, $sp, 0x5c
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061ccc0: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061ccc4: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061ccc8: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061cccc: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061ccd0: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061ccd4: sh $v0, 0x5c($sp)
    goto label_0x61d480;                                        // 0x0061ccd8: b 0x61d480
    /* nop */                                                   // 0x0061ccdc: nop 
label_0x61cce0:
    v0 = 0x3f80 << 16;                                          // 0x0061cce0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061cce4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061cce8: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ccec: move $a0, $s2
    v0 = (int64_t)v0 << 0x38;                                   // 0x0061ccf0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0061ccf4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x61cd0c;                           // 0x0061ccf8: blez $v0, 0x61cd0c
    /* nop */                                                   // 0x0061ccfc: nop 
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061cd00: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x0061cd04: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061cd08: sb $v0, 0xa($s2)
label_0x61cd0c:
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061cd0c: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061cd10: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061cd14: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061cd18: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061cd1c: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061cd20: addiu $a2, $sp, 0x5c
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061cd24: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061cd28: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061cd2c: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061cd30: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061cd34: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061cd38: sh $v0, 0x5c($sp)
    goto label_0x61d480;                                        // 0x0061cd3c: b 0x61d480
    /* nop */                                                   // 0x0061cd40: nop 
label_0x61cd44:
    v0 = a0 + 1;                                                // 0x0061cd44: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061cd48: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061cd4c: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061cd50: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061cd54: lbu $a1, 0xbb1($s2)
    v0 = 0xc100 << 16;                                          // 0x0061cd58: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061cd5c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061cd60: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061cd64: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061cd68: lui $v0, 0x72
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061cd6c: addiu $v0, $v0, -0x1780
    v1 = a1 << 1;                                               // 0x0061cd70: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061cd74: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061cd78: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061cd7c: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061cd80: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061cd84: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061cd88: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061cd8c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061cd90: move $a0, $s2
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0061cd94: lh $v0, 0x92($s1)
    v1 = 0x72 << 16;                                            // 0x0061cd98: lui $v1, 0x72
    v1 = 0x0071eac0;  // v1 + -0x1540                           // 0x0061cd9c: addiu $v1, $v1, -0x1540
    a0 = sp + 0x50;                                             // 0x0061cda0: addiu $a0, $sp, 0x50
    v0 = v0 + 0x7fff;                                           // 0x0061cda4: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0061cda8: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061cdac: sh $v0, 0x92($s2)
    v0 = g_0071eac0;  // Global at 0x0071eac0                   // 0x0061cdb0: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061cdb4: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061cdb8: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061cdbc: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061cdc0: lw $v0, 0x34($s1)
    func_001917f0();  // 1917f0                                 // 0x0061cdc4: jal 0x1917f0
    a1 = *(int32_t*)((v0) + 0x86c);                             // 0x0061cdc8: lw $a1, 0x86c($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061cdcc: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0061cdd0: lwc1 $f0, 0x50($sp)
    a0 = s2;                                                    // 0x0061cdd4: move $a0, $s2
    a1 = 0x2a;                                                  // 0x0061cdd8: addiu $a1, $zero, 0x2a
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061cddc: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x30);  // Load float             // 0x0061cde0: lwc1 $f1, 0x30($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061cde4: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061cde8: swc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061cdec: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0061cdf0: lwc1 $f0, 0x54($sp)
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061cdf4: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x0061cdf8: lwc1 $f1, 0x34($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061cdfc: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061ce00: swc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061ce04: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0061ce08: lwc1 $f0, 0x58($sp)
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061ce0c: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x0061ce10: lwc1 $f1, 0x38($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061ce14: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061ce18: swc1 $f0, 0x40($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061ce1c: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061ce20: lwc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061ce24: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x70);  // Load float             // 0x0061ce28: lwc1 $f1, 0x70($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061ce2c: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061ce30: swc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061ce34: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061ce38: lwc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061ce3c: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x0061ce40: lwc1 $f1, 0x74($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061ce44: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061ce48: swc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061ce4c: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061ce50: lwc1 $f0, 0x40($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061ce54: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x78);  // Load float             // 0x0061ce58: lwc1 $f1, 0x78($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061ce5c: sub.s $f0, $f0, $f1
    func_0063bef0();  // 63bef0                                 // 0x0061ce60: jal 0x63bef0
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061ce64: swc1 $f0, 0x40($s2)
    goto label_0x61d480;                                        // 0x0061ce68: b 0x61d480
    /* nop */                                                   // 0x0061ce6c: nop 
label_0x61ce70:
    v0 = 0x3f80 << 16;                                          // 0x0061ce70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ce74: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ce78: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ce7c: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061ce80: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061ce84: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061ce88: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61cea0;                          // 0x0061ce8c: bne $a0, $v1, 0x61cea0
    /* nop */                                                   // 0x0061ce90: nop 
    a0 = s2;                                                    // 0x0061ce94: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061ce98: jal 0x63bef0
    a1 = 0x2b;                                                  // 0x0061ce9c: addiu $a1, $zero, 0x2b
label_0x61cea0:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061cea0: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061cea4: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61cec0;                          // 0x0061cea8: bne $a0, $v1, 0x61cec0
    /* nop */                                                   // 0x0061ceac: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061ceb0: sb $zero, 0xb36($s2)
    v1 = 0xa;                                                   // 0x0061ceb4: addiu $v1, $zero, 0xa
    goto label_0x61d480;                                        // 0x0061ceb8: b 0x61d480
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061cebc: sb $v1, 0xa($s2)
label_0x61cec0:
    v1 = 0x72 << 16;                                            // 0x0061cec0: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x0061cec4: addiu $a0, $sp, 0x40
    v1 = 0x0071ead0;  // v1 + -0x1530                           // 0x0061cec8: addiu $v1, $v1, -0x1530
    v0 = g_0071ead0;  // Global at 0x0071ead0                   // 0x0061cecc: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061ced0: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061ced4: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061ced8: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061cedc: lw $v0, 0x34($s1)
    func_001917f0();  // 1917f0                                 // 0x0061cee0: jal 0x1917f0
    a1 = *(int32_t*)((v0) + 0x86c);                             // 0x0061cee4: lw $a1, 0x86c($v0)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061cee8: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0061ceec: lwc1 $f0, 0x40($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061cef0: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0061cef4: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061cef8: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061cefc: swc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061cf00: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0061cf04: lwc1 $f0, 0x44($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061cf08: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0061cf0c: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061cf10: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061cf14: swc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061cf18: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0061cf1c: lwc1 $f0, 0x48($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061cf20: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x0061cf24: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061cf28: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061cf2c: swc1 $f0, 0x40($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061cf30: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061cf34: lwc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061cf38: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x0061cf3c: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061cf40: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061cf44: swc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061cf48: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061cf4c: lwc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061cf50: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0061cf54: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061cf58: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061cf5c: swc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061cf60: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061cf64: lwc1 $f0, 0x40($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061cf68: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x0061cf6c: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061cf70: sub.s $f0, $f0, $f1
    goto label_0x61d480;                                        // 0x0061cf74: b 0x61d480
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061cf78: swc1 $f0, 0x40($s2)
label_0x61cf7c:
    v0 = a0 + 1;                                                // 0x0061cf7c: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061cf80: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061cf84: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061cf88: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061cf8c: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061cf90: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061cf94: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061cf98: move $a0, $s2
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061cf9c: addiu $v0, $v0, -0x1780
    FPU_F13 = FPU_F12;                                          // 0x0061cfa0: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061cfa4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061cfa8: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061cfac: sll $v1, $v1, 1
    v1 = v1 + 3;                                                // 0x0061cfb0: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061cfb4: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061cfb8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061cfbc: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061cfc0: jal 0x55efb0
    a0 = s2;                                                    // 0x0061cfc4: move $a0, $s2
    if (s1 == 0) goto label_0x61d480;                           // 0x0061cfc8: beqz $s1, 0x61d480
    /* nop */                                                   // 0x0061cfcc: nop 
    v1 = 4;                                                     // 0x0061cfd0: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xb36) = v1;                             // 0x0061cfd4: sb $v1, 0xb36($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061cfd8: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061cfdc: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061cfe0: addiu $v1, $v1, 1
    goto label_0x61d480;                                        // 0x0061cfe4: b 0x61d480
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061cfe8: sh $v1, 0x92($s2)
label_0x61cfec:
    v0 = 0x3f80 << 16;                                          // 0x0061cfec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061cff0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061cff4: jal 0x55eb00
    a0 = s2;                                                    // 0x0061cff8: move $a0, $s2
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0061cffc: sb $zero, 0x5f($sp)
    v0 = *(uint8_t*)((s2) + 0x188);                             // 0x0061d000: lbu $v0, 0x188($s2)
    if (v0 == 0) goto label_0x61d0ec;                           // 0x0061d004: beqz $v0, 0x61d0ec
    a0 = s2 + 0x38;                                             // 0x0061d008: addiu $a0, $s2, 0x38
    a0 = s2 + 0x38;                                             // 0x0061d00c: addiu $a0, $s2, 0x38
    a1 = sp + 0x5f;                                             // 0x0061d010: addiu $a1, $sp, 0x5f
    func_005f2b60();  // 5f2b60                                 // 0x0061d014: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0061d018: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0061d01c: lwc1 $f1, -0x7fac($gp)
    a0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0061d020: lbu $a0, 0x5f($sp)
    v1 = 2;                                                     // 0x0061d024: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61d038;                          // 0x0061d028: beq $a0, $v1, 0x61d038
    FPU_F2 = FPU_F0 - FPU_F1;                                   // 0x0061d02c: sub.s $f2, $f0, $f1
    if (a0 != 0) goto label_0x61d068;                           // 0x0061d030: bnez $a0, 0x61d068
    /* nop */                                                   // 0x0061d034: nop 
label_0x61d038:
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061d038: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061d03c: lwc1 $f0, 0x4e8($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0061d040: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0061d044: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x61d480;                         // 0x0061d048: bc1f 0x61d480
    /* nop */                                                   // 0x0061d04c: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d050: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061d054: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d058: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d05c: sw $zero, 0x4e8($s2)
    goto label_0x61d480;                                        // 0x0061d060: b 0x61d480
    *(float*)((s2) + 0x3c) = FPU_F2;  // Store float            // 0x0061d064: swc1 $f2, 0x3c($s2)
label_0x61d068:
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061d068: lwc1 $f3, 0x3c($s2)
    v1 = 0x435c << 16;                                          // 0x0061d06c: lui $v1, 0x435c
    FPU_F2 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061d070: lwc1 $f2, 0x4e8($s2)
    FPU_F0 = *(float*)((s2) + 0x184);  // Load float            // 0x0061d074: lwc1 $f0, 0x184($s2)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0061d078: mtc1 $v1, $f1
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0061d07c: add.s $f2, $f3, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061d080: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0061d084: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x61d0a8;                         // 0x0061d088: bc1f 0x61d0a8
    /* nop */                                                   // 0x0061d08c: nop 
    v1 = 0x14;                                                  // 0x0061d090: addiu $v1, $zero, 0x14
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d094: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d098: sw $zero, 0x4e8($s2)
    FPU_F0 = *(float*)((s2) + 0x184);  // Load float            // 0x0061d09c: lwc1 $f0, 0x184($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061d0a0: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061d0a4: swc1 $f0, 0x3c($s2)
label_0x61d0a8:
    FPU_F1 = *(float*)((s2) + 0x184);  // Load float            // 0x0061d0a8: lwc1 $f1, 0x184($s2)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061d0ac: lwc1 $f2, 0x3c($s2)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0061d0b0: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x61d480;                          // 0x0061d0b4: bc1t 0x61d480
    /* nop */                                                   // 0x0061d0b8: nop 
    FPU_F0 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061d0bc: lwc1 $f0, 0x4e8($s2)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0061d0c0: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0061d0c4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x61d480;                         // 0x0061d0c8: bc1f 0x61d480
    /* nop */                                                   // 0x0061d0cc: nop 
    a0 = s2;                                                    // 0x0061d0d0: move $a0, $s2
    a1 = 2;                                                     // 0x0061d0d4: addiu $a1, $zero, 2
    func_001b85b0();  // 1b85b0                                 // 0x0061d0d8: jal 0x1b85b0
    a2 = 0;                                                     // 0x0061d0dc: move $a2, $zero
    goto label_0x61d480;                                        // 0x0061d0e0: b 0x61d480
    /* nop */                                                   // 0x0061d0e4: nop 
    a0 = s2 + 0x38;                                             // 0x0061d0e8: addiu $a0, $s2, 0x38
label_0x61d0ec:
    a1 = sp + 0x5f;                                             // 0x0061d0ec: addiu $a1, $sp, 0x5f
    func_005f2b60();  // 5f2b60                                 // 0x0061d0f0: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0061d0f4: addiu $a2, $zero, 0xff
    FPU_F3 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0061d0f8: lwc1 $f3, -0x7fac($gp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061d0fc: lwc1 $f2, 0x3c($s2)
    FPU_F1 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061d100: lwc1 $f1, 0x4e8($s2)
    FPU_F3 = FPU_F0 - FPU_F3;                                   // 0x0061d104: sub.s $f3, $f0, $f3
    FPU_F0 = FPU_F2 + FPU_F1;                                   // 0x0061d108: add.s $f0, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0061d10c: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x61d480;                         // 0x0061d110: bc1f 0x61d480
    /* nop */                                                   // 0x0061d114: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d118: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061d11c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d120: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d124: sw $zero, 0x4e8($s2)
    goto label_0x61d480;                                        // 0x0061d128: b 0x61d480
    *(float*)((s2) + 0x3c) = FPU_F3;  // Store float            // 0x0061d12c: swc1 $f3, 0x3c($s2)
label_0x61d130:
    v0 = a0 + 1;                                                // 0x0061d130: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d134: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0x188);                             // 0x0061d138: lbu $v0, 0x188($s2)
    if (v0 != 0) goto label_0x61d14c;                           // 0x0061d13c: bnez $v0, 0x61d14c
    /* nop */                                                   // 0x0061d140: nop 
    func_005b0620();  // 5b0620                                 // 0x0061d144: jal 0x5b0620
    a0 = s2;                                                    // 0x0061d148: move $a0, $s2
label_0x61d14c:
    func_0055eff0();  // 55eff0                                 // 0x0061d14c: jal 0x55eff0
    a0 = s2;                                                    // 0x0061d150: move $a0, $s2
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061d154: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d158: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061d15c: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061d160: move $a0, $s2
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061d164: addiu $v0, $v0, -0x1780
    FPU_F13 = FPU_F12;                                          // 0x0061d168: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061d16c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061d170: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061d174: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x0061d178: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x0061d17c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061d180: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061d184: addu $a1, $v0, $v1
    goto label_0x61d480;                                        // 0x0061d188: b 0x61d480
    /* nop */                                                   // 0x0061d18c: nop 
label_0x61d190:
    v0 = 0x3f80 << 16;                                          // 0x0061d190: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061d194: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061d198: jal 0x55eb00
    a0 = s2;                                                    // 0x0061d19c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061d1a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061d1a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61d480;                           // 0x0061d1a8: blez $v1, 0x61d480
    /* nop */                                                   // 0x0061d1ac: nop 
    v1 = 3;                                                     // 0x0061d1b0: addiu $v1, $zero, 3
    v0 = 0x10;                                                  // 0x0061d1b4: addiu $v0, $zero, 0x10
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d1b8: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061d1bc: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d1c0: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d1c4: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d1c8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d1cc: sb $zero, 0xb($s2)
    goto label_0x61d480;                                        // 0x0061d1d0: b 0x61d480
    /* nop */                                                   // 0x0061d1d4: nop 
label_0x61d1d8:
    v0 = a0 + 1;                                                // 0x0061d1d8: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d1dc: sb $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061d1e0: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061d1e4: jal 0x55eff0
    *(uint16_t*)((s2) + 0x540) = 0;                             // 0x0061d1e8: sh $zero, 0x540($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061d1ec: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d1f0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061d1f4: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061d1f8: move $a0, $s2
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061d1fc: addiu $v0, $v0, -0x1780
    FPU_F13 = FPU_F12;                                          // 0x0061d200: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061d204: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061d208: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061d20c: sll $v1, $v1, 1
    v1 = v1 + 2;                                                // 0x0061d210: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061d214: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061d218: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061d21c: addu $a1, $v0, $v1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061d220: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061d224: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061d228: addiu $v1, $v1, 1
    goto label_0x61d480;                                        // 0x0061d22c: b 0x61d480
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061d230: sh $v1, 0x92($s2)
label_0x61d234:
    v0 = 0x3f80 << 16;                                          // 0x0061d234: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061d238: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061d23c: jal 0x55eb00
    a0 = s2;                                                    // 0x0061d240: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061d244: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061d248: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61d2bc;                           // 0x0061d24c: blez $v1, 0x61d2bc
    /* nop */                                                   // 0x0061d250: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061d254: lw $v0, 0xbb8($s2)
    a0 = s2;                                                    // 0x0061d258: move $a0, $s2
    a1 = 0;                                                     // 0x0061d25c: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x0061d260: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x0061d264: jal 0x5ca1f0
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061d268: sw $v0, 0xbb8($s2)
    v0 = 0xa0;                                                  // 0x0061d26c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061d270: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061d274: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0061d278: move $a0, $s2
    v0 = 8;                                                     // 0x0061d27c: addiu $v0, $zero, 8
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d280: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d284: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d288: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d28c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d290: sb $zero, 0xb($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061d294: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x0061d298: lui $v0, 0x40
    a0 = s2;                                                    // 0x0061d29c: move $a0, $s2
    a1 = 1;                                                     // 0x0061d2a0: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0061d2a4: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0061d2a8: jal 0x65d140
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061d2ac: sw $v0, 0xbb8($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061d2b0: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d2b4: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061d2b8: sw $zero, 0x4ec($s2)
label_0x61d2bc:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0061d2bc: lwc1 $f1, 0x1e4($s2)
    v1 = 0x42f8 << 16;                                          // 0x0061d2c0: lui $v1, 0x42f8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0061d2c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0061d2c8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061d2cc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61d480;                          // 0x0061d2d0: bc1t 0x61d480
    /* nop */                                                   // 0x0061d2d4: nop 
    goto label_0x61d480;                                        // 0x0061d2d8: b 0x61d480
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0061d2dc: sb $zero, 1($s2)
label_0x61d2e0:
    v0 = a0 + 1;                                                // 0x0061d2e0: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061d2e4: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061d2e8: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d2ec: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061d2f0: lbu $a1, 0xbb1($s2)
    v0 = 0xc200 << 16;                                          // 0x0061d2f4: lui $v0, 0xc200
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061d2f8: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061d2fc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d300: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061d304: lui $v0, 0x72
    v0 = 0x0071e880;  // v0 + -0x1780                           // 0x0061d308: addiu $v0, $v0, -0x1780
    v1 = a1 << 1;                                               // 0x0061d30c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061d310: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061d314: sll $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x0061d318: addiu $v1, $v1, 5
    v1 = v1 << 3;                                               // 0x0061d31c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061d320: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061d324: addu $a1, $v0, $v1
    goto label_0x61d480;                                        // 0x0061d328: b 0x61d480
    /* nop */                                                   // 0x0061d32c: nop 
label_0x61d330:
    v0 = *(int8_t*)((s2) + 0x1f1);                              // 0x0061d330: lb $v0, 0x1f1($s2)
    v0 = v0 & 0x10;                                             // 0x0061d334: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x61d38c;                           // 0x0061d338: beqz $v0, 0x61d38c
    v0 = 0x3f80 << 16;                                          // 0x0061d33c: lui $v0, 0x3f80
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061d340: sw $zero, 0x4e4($s2)
    at = 0x31 << 16;                                            // 0x0061d344: lui $at, 0x31
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d348: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061d34c: sw $zero, 0x4ec($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061d350: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x61d370;                           // 0x0061d354: beqz $v0, 0x61d370
    v0 = 0x4200 << 16;                                          // 0x0061d358: lui $v0, 0x4200
    v0 = 0x4180 << 16;                                          // 0x0061d35c: lui $v0, 0x4180
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061d360: mtc1 $v0, $f1
    goto label_0x61d378;                                        // 0x0061d364: b 0x61d378
    v0 = 0x4270 << 16;                                          // 0x0061d368: lui $v0, 0x4270
    v0 = 0x4200 << 16;                                          // 0x0061d36c: lui $v0, 0x4200
label_0x61d370:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061d370: mtc1 $v0, $f1
    v0 = 0x4270 << 16;                                          // 0x0061d374: lui $v0, 0x4270
label_0x61d378:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061d378: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061d37c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0061d380: div.s $f0, $f0, $f1
    *(float*)((s2) + 0xdc) = FPU_F0;  // Store float            // 0x0061d384: swc1 $f0, 0xdc($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061d388: lui $v0, 0x3f80
label_0x61d38c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061d38c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061d390: jal 0x55eb00
    a0 = s2;                                                    // 0x0061d394: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061d398: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061d39c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61d480;                           // 0x0061d3a0: blez $v1, 0x61d480
    /* nop */                                                   // 0x0061d3a4: nop 
    v1 = 1;                                                     // 0x0061d3a8: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061d3ac: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d3b0: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061d3b4: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d3b8: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d3bc: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d3c0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d3c4: sb $zero, 0xb($s2)
    goto label_0x61d480;                                        // 0x0061d3c8: b 0x61d480
    /* nop */                                                   // 0x0061d3cc: nop 
label_0x61d3d0:
    at = 0x31 << 16;                                            // 0x0061d3d0: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0061d3d4: addiu $v1, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061d3d8: lbu $a3, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0061d3dc: addiu $v0, $zero, 0x3c
    a0 = s2 + 0x38;                                             // 0x0061d3e0: addiu $a0, $s2, 0x38
    a1 = sp + 0x5f;                                             // 0x0061d3e4: addiu $a1, $sp, 0x5f
    a2 = 3;                                                     // 0x0061d3e8: addiu $a2, $zero, 3
    if (a3 == 0) v1 = v0;                                       // 0x0061d3ec: movz $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x0061d3f0: jal 0x5f2b60
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0061d3f4: sb $v1, 0x32($s2)
    v1 = *(uint8_t*)((sp) + 0x5f);                              // 0x0061d3f8: lbu $v1, 0x5f($sp)
    v0 = 3;                                                     // 0x0061d3fc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x61d430;                          // 0x0061d400: bne $v1, $v0, 0x61d430
    /* nop */                                                   // 0x0061d404: nop 
    v1 = 1;                                                     // 0x0061d408: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061d40c: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d410: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061d414: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d418: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d41c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d420: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d424: sb $zero, 0xb($s2)
    goto label_0x61d480;                                        // 0x0061d428: b 0x61d480
    /* nop */                                                   // 0x0061d42c: nop 
label_0x61d430:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061d430: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061d434: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061d438: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061d43c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061d440: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061d444: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061d448: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061d44c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061d450: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d454: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d458: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d45c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061d460: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061d464: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d468: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061d46c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061d470: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061d474: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061d478: jal 0x55efb0
    a0 = s2;                                                    // 0x0061d47c: move $a0, $s2
label_0x61d480:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061d480: ld $ra, 0x30($sp)
label_0x61d484:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061d484: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061d488: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061d48c: lq $s0, 0($sp)
    return;                                                     // 0x0061d490: jr $ra
    sp = sp + 0x60;                                             // 0x0061d494: addiu $sp, $sp, 0x60
}