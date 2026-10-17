void func_006816e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006816e0: addiu $sp, $sp, -0x30
    a1 = 5;                                                     // 0x006816e4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006816e8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006816ec: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006816f0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006816f4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006816f8: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006816fc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00681700: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681704: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681708: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x0068170c: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681710: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00681714: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00681718: sltiu $at, $v1, 8
    if (at == 0) goto label_0x681a00;                           // 0x0068171c: beqz $at, 0x681a00
    s0 = a0;                                                    // 0x00681720: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x00681724: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x00681728: sll $v1, $v1, 2
    a1 = 0x00753a60;  // a1 + 0x3a60                            // 0x0068172c: addiu $a1, $a1, 0x3a60
    v1 = v1 + a1;                                               // 0x00681730: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00681734: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00681738: jr $v1
    /* nop */                                                   // 0x0068173c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00681740: sb $zero, 1($s0)
    a2 = 0x49 << 16;                                            // 0x00681744: lui $a2, 0x49
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00681748: lbu $v1, 0xbc9($s0)
    a3 = 1;                                                     // 0x0068174c: addiu $a3, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x00681750: addiu $a2, $a2, -0x10
    a1 = v1 >> 5;                                               // 0x00681754: sra $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00681758: andi $v1, $v1, 0x1f
    t0 = a1 << 2;                                               // 0x0068175c: sll $t0, $a1, 2
    a1 = a3 << v1;                                              // 0x00681760: sllv $a1, $a3, $v1
    v1 = a2 + t0;                                               // 0x00681764: addu $v1, $a2, $t0
    v1 = *(int32_t*)(v1);                                       // 0x00681768: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x0068176c: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x681780;                           // 0x00681770: beqz $v1, 0x681780
    v1 = 7;                                                     // 0x00681774: addiu $v1, $zero, 7
    goto label_0x681a00;                                        // 0x00681778: b 0x681a00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0068177c: sb $v1, 0xa($s0)
label_0x681780:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681780: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00681784: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00681788: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x0068178c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00681790: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00681794: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x00681798: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x0068179c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x681a00;                           // 0x006817a0: beqz $v1, 0x681a00
    /* nop */                                                   // 0x006817a4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006817a8: lbu $v0, 0xa($s0)
    a1 = 0;                                                     // 0x006817ac: move $a1, $zero
    a2 = 0;                                                     // 0x006817b0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006817b4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006817b8: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x006817bc: jal 0x686670
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006817c0: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006817c4: jal 0x55efb0
    a0 = s0;                                                    // 0x006817c8: move $a0, $s0
    goto label_0x681a04;                                        // 0x006817cc: b 0x681a04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006817d0: ld $ra, 0x10($sp)
    v0 = 0x3f80 << 16;                                          // 0x006817d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006817d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006817dc: jal 0x55eb00
    /* nop */                                                   // 0x006817e0: nop 
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x006817e4: lbu $a0, 0xbc9($s0)
    a1 = 0x49 << 16;                                            // 0x006817e8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006817ec: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006817f0: addiu $a1, $a1, -0x10
    a2 = a0 >> 5;                                               // 0x006817f4: sra $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006817f8: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006817fc: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x00681800: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00681804: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00681808: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0068180c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x681a00;                           // 0x00681810: beqz $v1, 0x681a00
    /* nop */                                                   // 0x00681814: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681818: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0068181c: move $a0, $s0
    a1 = 3;                                                     // 0x00681820: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00681824: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681828: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068182c: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbca);                             // 0x00681830: lbu $a3, 0xbca($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00681834: lbu $v0, -0x5f20($gp)
    v1 = a3 << 4;                                               // 0x00681838: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x0068183c: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x00681840: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00681844: div $zero, $v1, $v0
    /* nop */                                                   // 0x00681848: nop 
    /* nop */                                                   // 0x0068184c: nop 
    v0 = lo;                                                    // 0x00681850: mflo $v0
    func_00686670();  // 686670                                 // 0x00681854: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681858: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x0068185c: jal 0x55efb0
    a0 = s0;                                                    // 0x00681860: move $a0, $s0
    goto label_0x681a00;                                        // 0x00681864: b 0x681a00
    /* nop */                                                   // 0x00681868: nop 
    v0 = 0x3f80 << 16;                                          // 0x0068186c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681870: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681874: jal 0x55eb00
    /* nop */                                                   // 0x00681878: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0068187c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681880: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681884: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00681888: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068188c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681a00;                            // 0x00681890: bgtz $v1, 0x681a00
    /* nop */                                                   // 0x00681894: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681898: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0068189c: move $a0, $s0
    a1 = 0x35;                                                  // 0x006818a0: addiu $a1, $zero, 0x35
    a2 = 0;                                                     // 0x006818a4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006818a8: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006818ac: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006818b0: sb $v0, 0xa($s0)
    goto label_0x681a00;                                        // 0x006818b4: b 0x681a00
    /* nop */                                                   // 0x006818b8: nop 
    v0 = 0x3f80 << 16;                                          // 0x006818bc: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006818c0: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006818c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006818c8: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006818cc: sb $v1, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006818d0: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x006818d4: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006818d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006818dc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006818e0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x681a00;                          // 0x006818e4: bc1t 0x681a00
    /* nop */                                                   // 0x006818e8: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006818ec: lbu $a0, 0xa($s0)
    v1 = 0xc140 << 16;                                          // 0x006818f0: lui $v1, 0xc140
    a0 = a0 + 1;                                                // 0x006818f4: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006818f8: sb $a0, 0xa($s0)
    goto label_0x681a00;                                        // 0x006818fc: b 0x681a00
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x00681900: sw $v1, 0xd0($s0)
    v1 = 1;                                                     // 0x00681904: addiu $v1, $zero, 1
    v0 = 0x4248 << 16;                                          // 0x00681908: lui $v0, 0x4248
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x0068190c: sb $v1, 0xbbd($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00681910: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00681914: lwc1 $f1, 0x1e4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00681918: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x681930;                         // 0x0068191c: bc1f 0x681930
    v0 = 0x3f80 << 16;                                          // 0x00681920: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681924: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681928: jal 0x55eb00
    /* nop */                                                   // 0x0068192c: nop 
label_0x681930:
    a0 = s0 + 0x38;                                             // 0x00681930: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x00681934: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x00681938: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0068193c: addiu $a2, $zero, 0xff
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x00681940: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00681944: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00681948: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068194c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x681968;                         // 0x00681950: bc1f 0x681968
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00681954: swc1 $f1, 0x3c($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00681958: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0068195c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00681960: sb $v1, 0xa($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00681964: swc1 $f0, 0x3c($s0)
label_0x681968:
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x00681968: lwc1 $f2, 0xd0($s0)
    v1 = 0x4090 << 16;                                          // 0x0068196c: lui $v1, 0x4090
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00681970: mtc1 $v1, $f1
    v1 = 0xc396 << 16;                                          // 0x00681974: lui $v1, 0xc396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00681978: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068197c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00681980: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00681984: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x681a00;                         // 0x00681988: bc1f 0x681a00
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x0068198c: swc1 $f1, 0xd0($s0)
    goto label_0x681a00;                                        // 0x00681990: b 0x681a00
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00681994: swc1 $f0, 0xd0($s0)
    v0 = 0x3f80 << 16;                                          // 0x00681998: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068199c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006819a0: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006819a4: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006819a8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006819ac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x681a00;                           // 0x006819b0: blez $v1, 0x681a00
    /* nop */                                                   // 0x006819b4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006819b8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006819bc: move $a0, $s0
    a1 = 0x13;                                                  // 0x006819c0: addiu $a1, $zero, 0x13
    a2 = 0;                                                     // 0x006819c4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006819c8: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006819cc: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006819d0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006819d4: jal 0x55efb0
    a0 = s0;                                                    // 0x006819d8: move $a0, $s0
    goto label_0x681a00;                                        // 0x006819dc: b 0x681a00
    /* nop */                                                   // 0x006819e0: nop 
    v0 = 0x3f80 << 16;                                          // 0x006819e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006819e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006819ec: jal 0x55eb00
    /* nop */                                                   // 0x006819f0: nop 
    goto label_0x681a00;                                        // 0x006819f4: b 0x681a00
    /* nop */                                                   // 0x006819f8: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006819fc: sb $zero, 1($s0)
label_0x681a00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681a00: ld $ra, 0x10($sp)
label_0x681a04:
    s0 = *(vec128_t*)(sp);                                      // 0x00681a04: lq $s0, 0($sp)
    return;                                                     // 0x00681a08: jr $ra
    sp = sp + 0x30;                                             // 0x00681a0c: addiu $sp, $sp, 0x30
}