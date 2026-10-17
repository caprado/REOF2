void func_00604720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00604720: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00604724: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00604728: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060472c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00604730: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcc0);                             // 0x00604734: lbu $a0, 0xcc0($a0)
    if (a0 != 0) goto label_0x604798;                           // 0x00604738: bnez $a0, 0x604798
    /* nop */                                                   // 0x0060473c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00604740: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00604744: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00604748: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060474c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00604750: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00604754: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00604758: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060475c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00604760: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604764: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604768: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060476c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00604770: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00604774: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00604778: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060477c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00604780: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00604784: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00604788: jal 0x55efb0
    a0 = s0;                                                    // 0x0060478c: move $a0, $s0
    goto label_0x6049cc;                                        // 0x00604790: b 0x6049cc
    v0 = 1;                                                     // 0x00604794: addiu $v0, $zero, 1
label_0x604798:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00604798: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x0060479c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6047cc;                           // 0x006047a0: bnez $v0, 0x6047cc
    v1 = 1;                                                     // 0x006047a4: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006047a8: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006047ac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006047b0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006047b4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006047b8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006047bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006047c0: sb $zero, 0xb($s0)
    goto label_0x6049cc;                                        // 0x006047c4: b 0x6049cc
    v0 = 1;                                                     // 0x006047c8: addiu $v0, $zero, 1
label_0x6047cc:
    t0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006047cc: lw $t0, -0x6124($gp)
    a1 = 0x48 << 16;                                            // 0x006047d0: lui $a1, 0x48
    t1 = 0;                                                     // 0x006047d4: move $t1, $zero
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x006047d8: addiu $a1, $a1, -0x42d0
    goto label_0x6048b8;                                        // 0x006047dc: b 0x6048b8
    v1 = 0x2000 << 16;                                          // 0x006047e0: lui $v1, 0x2000
label_0x6047e4:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006047e4: lbu $v0, 3($s0)
    if (v0 == a2) goto label_0x6048b4;                          // 0x006047e8: beq $v0, $a2, 0x6048b4
    v0 = t1 + 1;                                                // 0x006047ec: addiu $v0, $t1, 1
    a2 = t1 & 0xff;                                             // 0x006047f0: andi $a2, $t1, 0xff
    v0 = a2 << 4;                                               // 0x006047f4: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x006047f8: addu $v0, $v0, $a2
    a3 = v0 << 8;                                               // 0x006047fc: sll $a3, $v0, 8
    a2 = a1 + a3;                                               // 0x00604800: addu $a2, $a1, $a3
    v0 = *(int32_t*)((a2) + 0xbb8);                             // 0x00604804: lw $v0, 0xbb8($a2)
    v0 = v0 & v1;                                               // 0x00604808: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6048b0;                           // 0x0060480c: beqz $v0, 0x6048b0
    /* nop */                                                   // 0x00604810: nop 
    v0 = *(uint8_t*)((a2) + 0xcc0);                             // 0x00604814: lbu $v0, 0xcc0($a2)
    if (a0 != v0) goto label_0x6048b0;                          // 0x00604818: bne $a0, $v0, 0x6048b0
    /* nop */                                                   // 0x0060481c: nop 
    v1 = 0x48 << 16;                                            // 0x00604820: lui $v1, 0x48
    v0 = 0xb2;                                                  // 0x00604824: addiu $v0, $zero, 0xb2
    v1 = 0x0047bd39;  // v1 + -0x42c7                           // 0x00604828: addiu $v1, $v1, -0x42c7
    a1 = v1 + a3;                                               // 0x0060482c: addu $a1, $v1, $a3
    v1 = *(uint8_t*)(a1);                                       // 0x00604830: lbu $v1, 0($a1)
    if (v1 == v0) goto label_0x604844;                          // 0x00604834: beq $v1, $v0, 0x604844
    v0 = 1;                                                     // 0x00604838: addiu $v0, $zero, 1
    goto label_0x604868;                                        // 0x0060483c: b 0x604868
    v1 = 0x48 << 16;                                            // 0x00604840: lui $v1, 0x48
label_0x604844:
    a0 = s0;                                                    // 0x00604844: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00604848: sb $v0, 8($s0)
    v0 = *(uint8_t*)(a1);                                       // 0x0060484c: lbu $v0, 0($a1)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00604850: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00604854: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604858: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060485c: sb $zero, 0xb($s0)
    goto label_0x6049cc;                                        // 0x00604860: b 0x6049cc
    v0 = 1;                                                     // 0x00604864: addiu $v0, $zero, 1
label_0x604868:
    v0 = 8;                                                     // 0x00604868: addiu $v0, $zero, 8
    v1 = 0x0047c27b;  // v1 + -0x3d85                           // 0x0060486c: addiu $v1, $v1, -0x3d85
    v1 = v1 + a3;                                               // 0x00604870: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x00604874: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x6048a8;                          // 0x00604878: beq $v1, $v0, 0x6048a8
    v0 = 0;                                                     // 0x0060487c: move $v0, $zero
    v1 = 1;                                                     // 0x00604880: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x00604884: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00604888: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060488c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00604890: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00604894: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604898: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060489c: sb $zero, 0xb($s0)
    goto label_0x6049cc;                                        // 0x006048a0: b 0x6049cc
    v0 = 1;                                                     // 0x006048a4: addiu $v0, $zero, 1
label_0x6048a8:
    goto label_0x6049d0;                                        // 0x006048a8: b 0x6049d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006048ac: ld $ra, 0x20($sp)
label_0x6048b0:
    v0 = t1 + 1;                                                // 0x006048b0: addiu $v0, $t1, 1
label_0x6048b4:
    t1 = v0 & 0xff;                                             // 0x006048b4: andi $t1, $v0, 0xff
label_0x6048b8:
    a2 = t1 & 0xff;                                             // 0x006048b8: andi $a2, $t1, 0xff
    v0 = ((unsigned)a2 < (unsigned)t0) ? 1 : 0;                 // 0x006048bc: sltu $v0, $a2, $t0
    if (v0 != 0) goto label_0x6047e4;                           // 0x006048c0: bnez $v0, 0x6047e4
    /* nop */                                                   // 0x006048c4: nop 
    func_0068b920();  // 68b920                                 // 0x006048c8: jal 0x68b920
    a1 = s0;                                                    // 0x006048cc: move $a1, $s0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006048d0: lw $v1, 0xbb8($s0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x006048d4: dsll32 $a0, $v0, 0x18
    v0 = 0x2000 << 16;                                          // 0x006048d8: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x006048dc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6048f4;                           // 0x006048e0: beqz $v0, 0x6048f4
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006048e4: dsra32 $a0, $a0, 0x18
    t0 = 0x75 << 16;                                            // 0x006048e8: lui $t0, 0x75
    goto label_0x6048fc;                                        // 0x006048ec: b 0x6048fc
    t0 = 0x00752b48;  // t0 + 0x2b48                            // 0x006048f0: addiu $t0, $t0, 0x2b48
label_0x6048f4:
    t0 = 0x75 << 16;                                            // 0x006048f4: lui $t0, 0x75
    t0 = 0x00752b58;  // t0 + 0x2b58                            // 0x006048f8: addiu $t0, $t0, 0x2b58
label_0x6048fc:
    at = 0x49 << 16;                                            // 0x006048fc: lui $at, 0x49
    s1 = (int64_t)a0 << 0x38;                                   // 0x00604900: dsll32 $s1, $a0, 0x18
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00604904: lbu $a2, 3($s0)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00604908: dsra32 $s1, $s1, 0x18
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060490c: lw $a1, 0x12b8($at)
    a0 = 0x75 << 16;                                            // 0x00604910: lui $a0, 0x75
    a0 = 0x00752ce0;  // a0 + 0x2ce0                            // 0x00604914: addiu $a0, $a0, 0x2ce0
    func_00108ed8();  // 108ed8                                 // 0x00604918: jal 0x108ed8
    a3 = s1;                                                    // 0x0060491c: move $a3, $s1
    at = ((unsigned)s1 < (unsigned)7) ? 1 : 0;                  // 0x00604920: sltiu $at, $s1, 7
    if (at == 0) goto label_0x6049ac;                           // 0x00604924: beqz $at, 0x6049ac
    v1 = 1;                                                     // 0x00604928: addiu $v1, $zero, 1
    v1 = 0x75 << 16;                                            // 0x0060492c: lui $v1, 0x75
    v0 = s1 << 2;                                               // 0x00604930: sll $v0, $s1, 2
    v1 = 0x00752d20;  // v1 + 0x2d20                            // 0x00604934: addiu $v1, $v1, 0x2d20
    v0 = v0 + v1;                                               // 0x00604938: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0060493c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00604940: jr $v0
    /* nop */                                                   // 0x00604944: nop 
label_0x604948:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00604948: lw $a2, 0xbb8($s0)
    a1 = 0x2000 << 16;                                          // 0x0060494c: lui $a1, 0x2000
    v1 = 1;                                                     // 0x00604950: addiu $v1, $zero, 1
    v0 = 0xb2;                                                  // 0x00604954: addiu $v0, $zero, 0xb2
    a0 = s0;                                                    // 0x00604958: move $a0, $s0
    a1 = a2 | a1;                                               // 0x0060495c: or $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00604960: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00604964: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00604968: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060496c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604970: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00604974: sb $zero, 0xb($s0)
    goto label_0x6049cc;                                        // 0x00604978: b 0x6049cc
    v0 = 1;                                                     // 0x0060497c: addiu $v0, $zero, 1
label_0x604980:
    v1 = 1;                                                     // 0x00604980: addiu $v1, $zero, 1
    v0 = 0xb0;                                                  // 0x00604984: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00604988: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060498c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00604990: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00604994: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604998: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060499c: sb $zero, 0xb($s0)
    goto label_0x6049cc;                                        // 0x006049a0: b 0x6049cc
    v0 = 1;                                                     // 0x006049a4: addiu $v0, $zero, 1
label_0x6049a8:
    v1 = 1;                                                     // 0x006049a8: addiu $v1, $zero, 1
label_0x6049ac:
    v0 = 0xb1;                                                  // 0x006049ac: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006049b0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006049b4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006049b8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006049bc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006049c0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006049c4: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x006049c8: addiu $v0, $zero, 1
label_0x6049cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006049cc: ld $ra, 0x20($sp)
label_0x6049d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006049d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006049d4: lq $s0, 0($sp)
    return;                                                     // 0x006049d8: jr $ra
    sp = sp + 0x30;                                             // 0x006049dc: addiu $sp, $sp, 0x30
}