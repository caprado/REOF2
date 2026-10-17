void func_00607310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00607310: addiu $sp, $sp, -0x40
    v0 = 0x18;                                                  // 0x00607314: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00607318: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0060731c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00607320: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00607324: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x00607328: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x60733c;                          // 0x0060732c: bne $v1, $v0, 0x60733c
    s1 = a0;                                                    // 0x00607330: move $s1, $a0
    goto label_0x607340;                                        // 0x00607334: b 0x607340
    v0 = 0;                                                     // 0x00607338: move $v0, $zero
label_0x60733c:
    v0 = 5;                                                     // 0x0060733c: addiu $v0, $zero, 5
label_0x607340:
    s0 = v0 & 0xff;                                             // 0x00607340: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x00607344: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00607348: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1f;                                             // 0x0060734c: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x00607350: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00607354: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x607364;                           // 0x00607358: beqz $v0, 0x607364
    /* nop */                                                   // 0x0060735c: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00607360: sb $zero, 0xa($s1)
label_0x607364:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607364: lbu $a0, 0xa($s1)
    v0 = 4;                                                     // 0x00607368: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6075d4;                          // 0x0060736c: beq $a0, $v0, 0x6075d4
    v0 = 3;                                                     // 0x00607370: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x6075a4;                          // 0x00607374: beq $a0, $v0, 0x6075a4
    v1 = 1;                                                     // 0x00607378: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0060737c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6074c0;                          // 0x00607380: beq $a0, $v0, 0x6074c0
    v1 = 1;                                                     // 0x00607384: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607434;                          // 0x00607388: beq $a0, $v1, 0x607434
    v0 = a0 + 1;                                                // 0x0060738c: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x6073a0;                           // 0x00607390: beqz $a0, 0x6073a0
    v0 = 0x32;                                                  // 0x00607394: addiu $v0, $zero, 0x32
    goto label_0x60741c;                                        // 0x00607398: b 0x60741c
    a0 = s1;                                                    // 0x0060739c: move $a0, $s1
label_0x6073a0:
    a0 = s1;                                                    // 0x006073a0: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x006073a4: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x006073a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x006073ac: sb $v1, 0xd14($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x006073b0: sw $zero, 0x4e4($s1)
    a0 = s1 + 0xc44;                                            // 0x006073b4: addiu $a0, $s1, 0xc44
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x006073b8: sw $zero, 0x4e8($s1)
    a1 = s1 + 0x38;                                             // 0x006073bc: addiu $a1, $s1, 0x38
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x006073c0: sw $zero, 0x4ec($s1)
    FPU_F0 = *(float*)((s1) + 0xabc);  // Load float            // 0x006073c4: lwc1 $f0, 0xabc($s1)
    *(float*)((s1) + 0xc44) = FPU_F0;  // Store float           // 0x006073c8: swc1 $f0, 0xc44($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x006073cc: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0xc4c) = FPU_F0;  // Store float           // 0x006073d0: swc1 $f0, 0xc4c($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006073d4: lwc1 $f0, 0x3c($s1)
    *(float*)((s1) + 0xc48) = FPU_F0;  // Store float           // 0x006073d8: swc1 $f0, 0xc48($s1)
    v0 = *(int32_t*)((s1) + 0xac8);                             // 0x006073dc: lw $v0, 0xac8($s1)
    func_00191ac0();  // 191ac0                                 // 0x006073e0: jal 0x191ac0
    *(uint16_t*)((s1) + 0xc5c) = v0;                            // 0x006073e4: sh $v0, 0xc5c($s1)
    v1 = 0x4220 << 16;                                          // 0x006073e8: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006073ec: mtc1 $v1, $f1
    /* nop */                                                   // 0x006073f0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006073f4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x60740c;                         // 0x006073f8: bc1f 0x60740c
    a0 = s1;                                                    // 0x006073fc: move $a0, $s1
    v1 = 1;                                                     // 0x00607400: addiu $v1, $zero, 1
    goto label_0x607624;                                        // 0x00607404: b 0x607624
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00607408: sb $v1, 0xa($s1)
label_0x60740c:
    func_00642cf0();  // 642cf0                                 // 0x0060740c: jal 0x642cf0
    a1 = 0;                                                     // 0x00607410: move $a1, $zero
    goto label_0x607628;                                        // 0x00607414: b 0x607628
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00607418: ld $ra, 0x30($sp)
label_0x60741c:
    func_00642cf0();  // 642cf0                                 // 0x0060741c: jal 0x642cf0
    a1 = 0;                                                     // 0x00607420: move $a1, $zero
    if (v0 == 0) goto label_0x607624;                           // 0x00607424: beqz $v0, 0x607624
    v1 = 1;                                                     // 0x00607428: addiu $v1, $zero, 1
    goto label_0x607624;                                        // 0x0060742c: b 0x607624
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00607430: sb $v1, 0xa($s1)
label_0x607434:
    a0 = s1;                                                    // 0x00607434: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x00607438: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060743c: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00607440: lbu $v1, 0xbb2($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607444: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00607448: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x607464;                          // 0x0060744c: bne $v1, $v0, 0x607464
    v0 = 0xc100 << 16;                                          // 0x00607450: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00607454: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607458: mtc1 $v0, $f13
    goto label_0x60746c;                                        // 0x0060745c: b 0x60746c
    v1 = s0 & 0xff;                                             // 0x00607460: andi $v1, $s0, 0xff
label_0x607464:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607464: mtc1 $v0, $f13
    v1 = s0 & 0xff;                                             // 0x00607468: andi $v1, $s0, 0xff
label_0x60746c:
    v0 = 0x72 << 16;                                            // 0x0060746c: lui $v0, 0x72
    v0 = 0x0071dd60;  // v0 + -0x22a0                           // 0x00607470: addiu $v0, $v0, -0x22a0
    v1 = v1 << 3;                                               // 0x00607474: sll $v1, $v1, 3
    a0 = s1;                                                    // 0x00607478: move $a0, $s1
    func_005a4ff0();  // 5a4ff0                                 // 0x0060747c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00607480: addu $a1, $v0, $v1
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00607484: lwc1 $f2, 0x38($s1)
    at = 0x31 << 16;                                            // 0x00607488: lui $at, 0x31
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0060748c: lwc1 $f1, 0x3c($s1)
    a0 = 0xa;                                                   // 0x00607490: addiu $a0, $zero, 0xa
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00607494: lwc1 $f0, 0x40($s1)
    v1 = 0x14;                                                  // 0x00607498: addiu $v1, $zero, 0x14
    *(float*)((s1) + 0xc50) = FPU_F2;  // Store float           // 0x0060749c: swc1 $f2, 0xc50($s1)
    *(float*)((s1) + 0xc54) = FPU_F1;  // Store float           // 0x006074a0: swc1 $f1, 0xc54($s1)
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x006074a4: swc1 $f0, 0xc58($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006074a8: lh $a1, 0x92($s1)
    *(uint16_t*)((s1) + 0xc5e) = a1;                            // 0x006074ac: sh $a1, 0xc5e($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x006074b0: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x006074b4: movz $a0, $v1, $a1
    goto label_0x607624;                                        // 0x006074b8: b 0x607624
    *(uint16_t*)((s1) + 0x12) = a0;                             // 0x006074bc: sh $a0, 0x12($s1)
label_0x6074c0:
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006074c0: lh $v0, 0x12($s1)
    if (v0 == 0) goto label_0x607570;                           // 0x006074c4: beqz $v0, 0x607570
    at = 0x31 << 16;                                            // 0x006074c8: lui $at, 0x31
    a3 = 0xa;                                                   // 0x006074cc: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x006074d0: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x006074d4: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x006074d8: addiu $v0, $v0, -1
    a0 = s1 + 0x38;                                             // 0x006074dc: addiu $a0, $s1, 0x38
    a1 = s1 + 0xc50;                                            // 0x006074e0: addiu $a1, $s1, 0xc50
    a2 = s1 + 0xc44;                                            // 0x006074e4: addiu $a2, $s1, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x006074e8: movz $a3, $v1, $t0
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006074ec: sh $v0, 0x12($s1)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x006074f0: mtc1 $a3, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006074f4: lh $v0, 0x12($s1)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006074f8: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006074fc: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x00607500: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00607504: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x00607508: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0060750c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00607510: lh $v0, 0x12($s1)
    a0 = s1 + 0x92;                                             // 0x00607514: addiu $a0, $s1, 0x92
    a1 = s1 + 0xc5e;                                            // 0x00607518: addiu $a1, $s1, 0xc5e
    a2 = s1 + 0xc5c;                                            // 0x0060751c: addiu $a2, $s1, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x00607520: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00607524: mtc1 $v0, $f0
    /* nop */                                                   // 0x00607528: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060752c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x00607530: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00607534: sub.s $f12, $f20, $f0
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00607538: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0060753c: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00607540: sw $zero, 0x4ec($s1)
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00607544: lh $v0, 0x12($s1)
    if (v0 != 0) goto label_0x607574;                           // 0x00607548: bnez $v0, 0x607574
    v0 = 0x3f80 << 16;                                          // 0x0060754c: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s1) + 0xc44);  // Load float            // 0x00607550: lwc1 $f2, 0xc44($s1)
    FPU_F1 = *(float*)((s1) + 0xc48);  // Load float            // 0x00607554: lwc1 $f1, 0xc48($s1)
    FPU_F0 = *(float*)((s1) + 0xc4c);  // Load float            // 0x00607558: lwc1 $f0, 0xc4c($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0060755c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00607560: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00607564: swc1 $f0, 0x40($s1)
    v0 = *(int16_t*)((s1) + 0xc5c);                             // 0x00607568: lh $v0, 0xc5c($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0060756c: sh $v0, 0x92($s1)
label_0x607570:
    v0 = 0x3f80 << 16;                                          // 0x00607570: lui $v0, 0x3f80
label_0x607574:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607574: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607578: jal 0x55eb00
    a0 = s1;                                                    // 0x0060757c: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00607580: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00607584: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00607588: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607624;                          // 0x0060758c: bne $a0, $v1, 0x607624
    /* nop */                                                   // 0x00607590: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00607594: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x00607598: addiu $v1, $v1, 1
    goto label_0x607624;                                        // 0x0060759c: b 0x607624
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006075a0: sb $v1, 0xa($s1)
label_0x6075a4:
    v0 = 0x89;                                                  // 0x006075a4: addiu $v0, $zero, 0x89
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006075a8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006075ac: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006075b0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006075b4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006075b8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006075bc: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006075c0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006075c4: jal 0x65d140
    a1 = 1;                                                     // 0x006075c8: addiu $a1, $zero, 1
    goto label_0x607624;                                        // 0x006075cc: b 0x607624
    /* nop */                                                   // 0x006075d0: nop 
label_0x6075d4:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006075d4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006075d8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006075dc: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006075e0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006075e4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006075e8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006075ec: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006075f0: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006075f4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006075f8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006075fc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00607600: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00607604: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00607608: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060760c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607610: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607614: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607618: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060761c: jal 0x55efb0
    a0 = s1;                                                    // 0x00607620: move $a0, $s1
label_0x607624:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00607624: ld $ra, 0x30($sp)
label_0x607628:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00607628: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0060762c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00607630: lq $s0, 0x10($sp)
    return;                                                     // 0x00607634: jr $ra
    sp = sp + 0x40;                                             // 0x00607638: addiu $sp, $sp, 0x40
}