void func_005d7540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7540: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005d7544: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7548: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x005d754c: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005d7550: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d7554: move $s0, $a0
    func_00543620();  // 543620                                 // 0x005d7558: jal 0x543620
    a0 = 0x3d;                                                  // 0x005d755c: addiu $a0, $zero, 0x3d
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d7560: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x005d7564: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5d7790;                          // 0x005d7568: beq $a0, $v1, 0x5d7790
    v1 = 2;                                                     // 0x005d756c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d7764;                          // 0x005d7570: beq $a0, $v1, 0x5d7764
    a1 = 1;                                                     // 0x005d7574: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5d7624;                          // 0x005d7578: beq $a0, $a1, 0x5d7624
    /* nop */                                                   // 0x005d757c: nop 
    if (a0 == 0) goto label_0x5d7590;                           // 0x005d7580: beqz $a0, 0x5d7590
    /* nop */                                                   // 0x005d7584: nop 
    goto label_0x5d77d4;                                        // 0x005d7588: b 0x5d77d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d758c: ld $ra, 0x10($sp)
label_0x5d7590:
    v0 = a0 + 1;                                                // 0x005d7590: addiu $v0, $a0, 1
    a1 = 0xa;                                                   // 0x005d7594: addiu $a1, $zero, 0xa
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7598: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d759c: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d75a0: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d75a4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d75a8: jal 0x55efb0
    a0 = s0;                                                    // 0x005d75ac: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d75b0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d75b4: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d75b8: addiu $a1, $zero, 0x33
    a2 = 1;                                                     // 0x005d75bc: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d75c0: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d75c4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d75c8: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d75cc: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d75d0: addiu $a1, $zero, 0x34
    func_005abda0();  // 5abda0                                 // 0x005d75d4: jal 0x5abda0
    a2 = 1;                                                     // 0x005d75d8: addiu $a2, $zero, 1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d75dc: lbu $v1, -0x5f20($gp)
    a3 = 0x384;                                                 // 0x005d75e0: addiu $a3, $zero, 0x384
    v0 = 0x24;                                                  // 0x005d75e4: addiu $v0, $zero, 0x24
    a0 = s0;                                                    // 0x005d75e8: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d75ec: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x005d75f0: move $a2, $zero
    lo = a3 / v1; hi = a3 % v1;                                 // 0x005d75f4: div $zero, $a3, $v1
    /* nop */                                                   // 0x005d75f8: nop 
    /* nop */                                                   // 0x005d75fc: nop 
    v1 = lo;                                                    // 0x005d7600: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d7604: sh $v1, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x005d7608: lbu $v1, 0xb($s0)
    v1 = v1 & 1;                                                // 0x005d760c: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x005d7610: sb $v1, 0xc55($s0)
    func_001b8a80();  // 1b8a80                                 // 0x005d7614: jal 0x1b8a80
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005d7618: sh $v0, 0x9a($s0)
    goto label_0x5d77d0;                                        // 0x005d761c: b 0x5d77d0
    /* nop */                                                   // 0x005d7620: nop 
label_0x5d7624:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d7624: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d7628: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d762c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d7630: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d7634: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5d7650;                           // 0x005d7638: bgez $v0, 0x5d7650
    /* nop */                                                   // 0x005d763c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d7640: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005d7644: addiu $v0, $v0, 1
    goto label_0x5d7734;                                        // 0x005d7648: b 0x5d7734
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d764c: sb $v0, 0xa($s0)
label_0x5d7650:
    v0 = *(uint8_t*)((s0) + 0xc55);                             // 0x005d7650: lbu $v0, 0xc55($s0)
    a0 = 0x49 << 16;                                            // 0x005d7654: lui $a0, 0x49
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x005d7658: addiu $a0, $a0, -0x10
    v0 = v0 + 0x7b;                                             // 0x005d765c: addiu $v0, $v0, 0x7b
    v1 = v0 >> 5;                                               // 0x005d7660: sra $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x005d7664: andi $v0, $v0, 0x1f
    a2 = v1 << 2;                                               // 0x005d7668: sll $a2, $v1, 2
    v1 = a1 << v0;                                              // 0x005d766c: sllv $v1, $a1, $v0
    v0 = a0 + a2;                                               // 0x005d7670: addu $v0, $a0, $a2
    v0 = *(int32_t*)(v0);                                       // 0x005d7674: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x005d7678: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5d76a4;                           // 0x005d767c: beqz $v0, 0x5d76a4
    v0 = 0x43af << 16;                                          // 0x005d7680: lui $v0, 0x43af
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7684: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7688: move $a0, $s0
    a2 = 8;                                                     // 0x005d768c: addiu $a2, $zero, 8
    v0 = v0 | 1;                                                // 0x005d7690: ori $v0, $v0, 1
    func_005d9860();  // 5d9860                                 // 0x005d7694: jal 0x5d9860
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7698: sb $v0, 0x115($s0)
    goto label_0x5d7738;                                        // 0x005d769c: b 0x5d7738
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d76a0: lbu $a1, 0xbb9($s0)
label_0x5d76a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d76a4: mtc1 $v0, $f12
    func_005d9ea0();  // 5d9ea0                                 // 0x005d76a8: jal 0x5d9ea0
    a0 = s0;                                                    // 0x005d76ac: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d76b0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d76b4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5d76e4;                           // 0x005d76b8: beqz $v0, 0x5d76e4
    /* nop */                                                   // 0x005d76bc: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d76c0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d76c4: move $a0, $s0
    a1 = 1;                                                     // 0x005d76c8: addiu $a1, $zero, 1
    a2 = 8;                                                     // 0x005d76cc: addiu $a2, $zero, 8
    v0 = v0 | 1;                                                // 0x005d76d0: ori $v0, $v0, 1
    func_005d9860();  // 5d9860                                 // 0x005d76d4: jal 0x5d9860
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d76d8: sb $v0, 0x115($s0)
    goto label_0x5d7734;                                        // 0x005d76dc: b 0x5d7734
    /* nop */                                                   // 0x005d76e0: nop 
label_0x5d76e4:
    a1 = *(uint8_t*)((s0) + 0xc55);                             // 0x005d76e4: lbu $a1, 0xc55($s0)
    v0 = 0x72 << 16;                                            // 0x005d76e8: lui $v0, 0x72
    v0 = 0x0071c4b0;  // v0 + -0x3b50                           // 0x005d76ec: addiu $v0, $v0, -0x3b50
    a0 = s0 + 0x38;                                             // 0x005d76f0: addiu $a0, $s0, 0x38
    v1 = a1 << 1;                                               // 0x005d76f4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d76f8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d76fc: sll $v1, $v1, 2
    func_00349ed0();  // 349ed0                                 // 0x005d7700: jal 0x349ed0
    a1 = v0 + v1;                                               // 0x005d7704: addu $a1, $v0, $v1
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d7708: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005d770c: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d7710: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d7714: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d7718: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d771c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d7720: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d7724: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d7728: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005d772c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d7730: sh $v0, 0x92($s0)
label_0x5d7734:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d7734: lbu $a1, 0xbb9($s0)
label_0x5d7738:
    v0 = 0x73 << 16;                                            // 0x005d7738: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005d773c: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005d7740: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d7744: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d7748: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d774c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d7750: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d7754: jal 0x55eb00
    a0 = s0;                                                    // 0x005d7758: move $a0, $s0
    goto label_0x5d77d0;                                        // 0x005d775c: b 0x5d77d0
    /* nop */                                                   // 0x005d7760: nop 
label_0x5d7764:
    v0 = a0 + 1;                                                // 0x005d7764: addiu $v0, $a0, 1
    a1 = 0xb;                                                   // 0x005d7768: addiu $a1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d776c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7770: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7774: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7778: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d777c: ori $v0, $v0, 1
    func_005d9db0();  // 5d9db0                                 // 0x005d7780: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7784: sb $v0, 0x115($s0)
    goto label_0x5d77d0;                                        // 0x005d7788: b 0x5d77d0
    /* nop */                                                   // 0x005d778c: nop 
label_0x5d7790:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d7790: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d7794: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005d7798: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005d779c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d77a0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d77a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d77a8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d77ac: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d77b0: jal 0x55eb00
    a0 = s0;                                                    // 0x005d77b4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d77b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d77bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d77d0;                           // 0x005d77c0: blez $v1, 0x5d77d0
    a0 = s0;                                                    // 0x005d77c4: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d77c8: jal 0x5d8cf0
    /* nop */                                                   // 0x005d77cc: nop 
label_0x5d77d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d77d0: ld $ra, 0x10($sp)
label_0x5d77d4:
    s0 = *(vec128_t*)(sp);                                      // 0x005d77d4: lq $s0, 0($sp)
    return;                                                     // 0x005d77d8: jr $ra
    sp = sp + 0x20;                                             // 0x005d77dc: addiu $sp, $sp, 0x20
}