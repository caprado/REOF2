void func_00584740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00584740: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00584744: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00584748: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058474c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00584750: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x584a20;                           // 0x00584754: beqz $s0, 0x584a20
    s1 = a0;                                                    // 0x00584758: move $s1, $a0
    a1 = *(int32_t*)((s1) + 0xcb0);                             // 0x0058475c: lw $a1, 0xcb0($s1)
    v1 = 2;                                                     // 0x00584760: addiu $v1, $zero, 2
    a1 = a1 | 0x2000;                                           // 0x00584764: ori $a1, $a1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = a1;                            // 0x00584768: sw $a1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0058476c: lbu $a1, 0xa($s1)
    if (a1 == v1) goto label_0x58496c;                          // 0x00584770: beq $a1, $v1, 0x58496c
    v1 = 1;                                                     // 0x00584774: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5847c0;                          // 0x00584778: beq $a1, $v1, 0x5847c0
    at = 0x31 << 16;                                            // 0x0058477c: lui $at, 0x31
    if (a1 == 0) goto label_0x584790;                           // 0x00584780: beqz $a1, 0x584790
    /* nop */                                                   // 0x00584784: nop 
    goto label_0x584a24;                                        // 0x00584788: b 0x584a24
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058478c: ld $ra, 0x20($sp)
label_0x584790:
    v0 = a1 + 1;                                                // 0x00584790: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584794: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x00584798: addiu $a1, $zero, 6
    func_005855f0();  // 5855f0                                 // 0x0058479c: jal 0x5855f0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005847a0: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005847a4: jal 0x55efb0
    a0 = s1;                                                    // 0x005847a8: move $a0, $s1
    a0 = 4;                                                     // 0x005847ac: addiu $a0, $zero, 4
    v1 = 1;                                                     // 0x005847b0: addiu $v1, $zero, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x005847b4: sh $a0, 0xe($s1)
    goto label_0x584a20;                                        // 0x005847b8: b 0x584a20
    *(uint8_t*)((s1) + 0xd4a) = v1;                             // 0x005847bc: sb $v1, 0xd4a($s1)
label_0x5847c0:
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005847c0: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x005847c4: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x58482c;                           // 0x005847c8: bnez $v0, 0x58482c
    /* nop */                                                   // 0x005847cc: nop 
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x005847d0: slti $at, $v1, 0x18
    if (at == 0) goto label_0x58482c;                           // 0x005847d4: beqz $at, 0x58482c
    /* nop */                                                   // 0x005847d8: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005847dc: lh $v0, 0x92($s1)
    v0 = -v0;                                                   // 0x005847e0: negu $v0, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005847e4: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005847e8: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x5847f8;                           // 0x005847ec: bgez $a0, 0x5847f8
    v1 = a0;                                                    // 0x005847f0: move $v1, $a0
    v1 = -a0;                                                   // 0x005847f4: negu $v1, $a0
label_0x5847f8:
    if (v1 >= 0) goto label_0x584808;                           // 0x005847f8: bgez $v1, 0x584808
    v0 = v1 >> 1;                                               // 0x005847fc: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00584800: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00584804: sra $v0, $v0, 1
label_0x584808:
    a1 = (int64_t)v0 << 0x30;                                   // 0x00584808: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0058480c: dsra32 $a1, $a1, 0x10
    if (a1 == 0) goto label_0x58482c;                           // 0x00584810: beqz $a1, 0x58482c
    /* nop */                                                   // 0x00584814: nop 
    func_006115b0();  // 6115b0                                 // 0x00584818: jal 0x6115b0
    /* nop */                                                   // 0x0058481c: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00584820: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x00584824: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00584828: sh $v0, 0x92($s1)
label_0x58482c:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0058482c: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x00584830: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x58484c;                          // 0x00584834: beq $v1, $v0, 0x58484c
    /* nop */                                                   // 0x00584838: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0058483c: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x00584840: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x584870;                          // 0x00584844: beq $v1, $v0, 0x584870
    v0 = 0x3f80 << 16;                                          // 0x00584848: lui $v0, 0x3f80
label_0x58484c:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0058484c: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584850: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00584854: move $a0, $s1
    a1 = 7;                                                     // 0x00584858: addiu $a1, $zero, 7
    v0 = v0 + 1;                                                // 0x0058485c: addiu $v0, $v0, 1
    func_005855f0();  // 5855f0                                 // 0x00584860: jal 0x5855f0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00584864: sb $v0, 0xa($s1)
    goto label_0x5848d4;                                        // 0x00584868: b 0x5848d4
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0058486c: lwc1 $f1, 0x1e4($s1)
label_0x584870:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584870: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584874: jal 0x55eb00
    a0 = s1;                                                    // 0x00584878: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058487c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584880: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x00584884: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5848d0;                          // 0x00584888: bne $v1, $v0, 0x5848d0
    /* nop */                                                   // 0x0058488c: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00584890: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00584894: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00584898: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058489c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005848a0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5848d0;                            // 0x005848a4: bgtz $v0, 0x5848d0
    /* nop */                                                   // 0x005848a8: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005848ac: lbu $v1, 0xa($s1)
    v0 = 0x63;                                                  // 0x005848b0: addiu $v0, $zero, 0x63
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005848b4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005848b8: move $a0, $s1
    a1 = 7;                                                     // 0x005848bc: addiu $a1, $zero, 7
    v1 = v1 + 1;                                                // 0x005848c0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005848c4: sb $v1, 0xa($s1)
    func_005855f0();  // 5855f0                                 // 0x005848c8: jal 0x5855f0
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005848cc: sb $v0, 0xb36($s0)
label_0x5848d0:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005848d0: lwc1 $f1, 0x1e4($s1)
label_0x5848d4:
    v0 = 0x4120 << 16;                                          // 0x005848d4: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005848d8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005848dc: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005848e0: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x584914;                         // 0x005848e4: bc1f 0x584914
    v0 = 0x4248 << 16;                                          // 0x005848e8: lui $v0, 0x4248
    a1 = 0x55 << 16;                                            // 0x005848ec: lui $a1, 0x55
    a0 = s1;                                                    // 0x005848f0: move $a0, $s1
    func_00545910();  // 545910                                 // 0x005848f4: jal 0x545910
    a1 = 0x0054cb70;  // a1 + -0x3490                           // 0x005848f8: addiu $a1, $a1, -0x3490
    if (v0 == 0) goto label_0x584910;                           // 0x005848fc: beqz $v0, 0x584910
    /* nop */                                                   // 0x00584900: nop 
    *(uint8_t*)((s1) + 0xd4a) = 0;                              // 0x00584904: sb $zero, 0xd4a($s1)
    v1 = 0x23;                                                  // 0x00584908: addiu $v1, $zero, 0x23
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0058490c: sb $v1, 3($v0)
label_0x584910:
    v0 = 0x4248 << 16;                                          // 0x00584910: lui $v0, 0x4248
label_0x584914:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00584914: lw $v1, 0x34($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00584918: mtc1 $v0, $f1
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0058491c: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s1) + 0xb8);  // Load float             // 0x00584920: lwc1 $f0, 0xb8($s1)
    v0 = 0x3f80 << 16;                                          // 0x00584924: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584928: mtc1 $v0, $f12
    v0 = *(int32_t*)((v1) + 0x870);                             // 0x0058492c: lw $v0, 0x870($v1)
    FPU_F13 = FPU_F12;                                          // 0x00584930: mov.s $f13, $f12
    v1 = *(int32_t*)((a0) + 0x858);                             // 0x00584934: lw $v1, 0x858($a0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x00584938: lwc1 $f2, 0x34($v0)
    FPU_F3 = *(float*)((v1) + 0x34);  // Load float             // 0x0058493c: lwc1 $f3, 0x34($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00584940: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00584944: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00584948: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x0058494c: swc1 $f0, 0xc5c($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00584950: lw $v0, 0x34($s1)
    FPU_F14 = *(float*)((s1) + 0xc5c);  // Load float           // 0x00584954: lwc1 $f14, 0xc5c($s1)
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x00584958: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x0058495c: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x00584960: addiu $a0, $v0, 0x40
    goto label_0x584a20;                                        // 0x00584964: b 0x584a20
    /* nop */                                                   // 0x00584968: nop 
label_0x58496c:
    v0 = 0x3f80 << 16;                                          // 0x0058496c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584970: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584974: jal 0x55eb00
    /* nop */                                                   // 0x00584978: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058497c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00584980: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5849b4;                           // 0x00584984: blez $v0, 0x5849b4
    /* nop */                                                   // 0x00584988: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0058498c: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x5849a8;                           // 0x00584990: blez $v0, 0x5849a8
    a0 = s1;                                                    // 0x00584994: move $a0, $s1
    func_005850c0();  // 5850c0                                 // 0x00584998: jal 0x5850c0
    a0 = s1;                                                    // 0x0058499c: move $a0, $s1
    goto label_0x5849b8;                                        // 0x005849a0: b 0x5849b8
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005849a4: lwc1 $f1, 0x1e4($s1)
label_0x5849a8:
    a1 = 4;                                                     // 0x005849a8: addiu $a1, $zero, 4
    func_00585290();  // 585290                                 // 0x005849ac: jal 0x585290
    a2 = 0;                                                     // 0x005849b0: move $a2, $zero
label_0x5849b4:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005849b4: lwc1 $f1, 0x1e4($s1)
label_0x5849b8:
    v0 = 0x4208 << 16;                                          // 0x005849b8: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005849bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005849c0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005849c4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5849d4;                         // 0x005849c8: bc1f 0x5849d4
    v0 = 1;                                                     // 0x005849cc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xd4a) = v0;                             // 0x005849d0: sb $v0, 0xd4a($s1)
label_0x5849d4:
    FPU_F4 = *(float*)((s1) + 0xc5c);  // Load float            // 0x005849d4: lwc1 $f4, 0xc5c($s1)
    v0 = 0x3f80 << 16;                                          // 0x005849d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005849dc: mtc1 $v0, $f12
    FPU_F2 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005849e0: lwc1 $f2, 0x1e8($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005849e4: lw $v0, 0x34($s1)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005849e8: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s1) + 0xbc);  // Load float             // 0x005849ec: lwc1 $f0, 0xbc($s1)
    FPU_F13 = FPU_F12;                                          // 0x005849f0: mov.s $f13, $f12
    FPU_F3 = FPU_F4 - FPU_F12;                                  // 0x005849f4: sub.s $f3, $f4, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005849f8: lw $v0, 0x890($v0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005849fc: div.s $f2, $f3, $f2
    a0 = v0 + 0x40;                                             // 0x00584a00: addiu $a0, $v0, 0x40
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00584a04: mul.s $f1, $f1, $f2
    FPU_F14 = FPU_F4 - FPU_F1;                                  // 0x00584a08: sub.s $f14, $f4, $f1
    FPU_F14 = FPU_F14 / FPU_F0;                                 // 0x00584a0c: div.s $f14, $f14, $f0
    /* nop */                                                   // 0x00584a10: nop 
    /* nop */                                                   // 0x00584a14: nop 
    func_0018fd90();  // 18fd90                                 // 0x00584a18: jal 0x18fd90
    /* nop */                                                   // 0x00584a1c: nop 
label_0x584a20:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584a20: ld $ra, 0x20($sp)
label_0x584a24:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00584a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00584a28: lq $s0, 0($sp)
    return;                                                     // 0x00584a2c: jr $ra
    sp = sp + 0x30;                                             // 0x00584a30: addiu $sp, $sp, 0x30
}