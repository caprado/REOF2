void func_00681470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00681470: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x00681474: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00681478: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0068147c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00681480: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00681484: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00681488: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0068148c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x00681490: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681494: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00681498: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0068149c: sltiu $at, $a2, 6
    if (at == 0) goto label_0x6816c8;                           // 0x006814a0: beqz $at, 0x6816c8
    s0 = a0;                                                    // 0x006814a4: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006814a8: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x006814ac: sll $v1, $a2, 2
    a1 = 0x00753a40;  // a1 + 0x3a40                            // 0x006814b0: addiu $a1, $a1, 0x3a40
    v1 = v1 + a1;                                               // 0x006814b4: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006814b8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006814bc: jr $v1
    /* nop */                                                   // 0x006814c0: nop 
label_0x6814c4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006814c4: sb $zero, 1($s0)
    at = 0x49 << 16;                                            // 0x006814c8: lui $at, 0x49
    v1 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006814cc: lw $v1, -0x18c($at)
    v1 = v1 & 0x400;                                            // 0x006814d0: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x6816c8;                           // 0x006814d4: beqz $v1, 0x6816c8
    /* nop */                                                   // 0x006814d8: nop 
    t0 = *(uint8_t*)((s0) + 0xa);                               // 0x006814dc: lbu $t0, 0xa($s0)
    v0 = 0x76 << 16;                                            // 0x006814e0: lui $v0, 0x76
    a3 = 1;                                                     // 0x006814e4: addiu $a3, $zero, 1
    v1 = 0x11;                                                  // 0x006814e8: addiu $v1, $zero, 0x11
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x006814ec: addiu $v0, $v0, 0x65a
    a1 = 0x1e;                                                  // 0x006814f0: addiu $a1, $zero, 0x1e
    a2 = 0;                                                     // 0x006814f4: move $a2, $zero
    t0 = t0 + 1;                                                // 0x006814f8: addiu $t0, $t0, 1
    *(uint8_t*)((s0) + 0xa) = t0;                               // 0x006814fc: sb $t0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x00681500: sb $a3, 1($s0)
    *(uint8_t*)((s0) + 0xc48) = v1;                             // 0x00681504: sb $v1, 0xc48($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681508: lbu $a3, 0xbb0($s0)
    t0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0068150c: lbu $t0, 0xc48($s0)
    v1 = a3 << 1;                                               // 0x00681510: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x00681514: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x00681518: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0068151c: addu $v0, $v0, $v1
    func_00686670();  // 686670                                 // 0x00681520: jal 0x686670
    *(uint8_t*)(v0) = t0;                                       // 0x00681524: sb $t0, 0($v0)
    goto label_0x6816cc;                                        // 0x00681528: b 0x6816cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068152c: ld $ra, 0x10($sp)
label_0x681530:
    v1 = a2 + 1;                                                // 0x00681530: addiu $v1, $a2, 1
    v0 = 0xf;                                                   // 0x00681534: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00681538: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0068153c: sh $v0, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00681540: sh $zero, 0xc($s0)
label_0x681544:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00681544: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00681548: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0068154c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00681550: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00681554: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x68158c;                            // 0x00681558: bgtz $v0, 0x68158c
    v0 = 0x3f80 << 16;                                          // 0x0068155c: lui $v0, 0x3f80
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00681560: lbu $v1, 0xa($s0)
    v0 = 0x8a;                                                  // 0x00681564: addiu $v0, $zero, 0x8a
    a0 = s0;                                                    // 0x00681568: move $a0, $s0
    a1 = 0x21;                                                  // 0x0068156c: addiu $a1, $zero, 0x21
    a2 = 0;                                                     // 0x00681570: move $a2, $zero
    v1 = v1 + 1;                                                // 0x00681574: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00681578: sb $v1, 0xa($s0)
    func_00686670();  // 686670                                 // 0x0068157c: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681580: sh $v0, 0xe($s0)
    goto label_0x6816c8;                                        // 0x00681584: b 0x6816c8
    /* nop */                                                   // 0x00681588: nop 
label_0x68158c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068158c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681590: jal 0x55eb00
    a0 = s0;                                                    // 0x00681594: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00681598: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068159c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6816c8;                           // 0x006815a0: blez $v1, 0x6816c8
    /* nop */                                                   // 0x006815a4: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006815a8: lh $v0, 0xc($s0)
    v0 = v0 + 1;                                                // 0x006815ac: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006815b0: sh $v0, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006815b4: lh $v0, 0xc($s0)
    v0 = v0 & 1;                                                // 0x006815b8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6815dc;                           // 0x006815bc: beqz $v0, 0x6815dc
    a0 = s0;                                                    // 0x006815c0: move $a0, $s0
    a0 = s0;                                                    // 0x006815c4: move $a0, $s0
    a1 = 0x1f;                                                  // 0x006815c8: addiu $a1, $zero, 0x1f
    func_00686670();  // 686670                                 // 0x006815cc: jal 0x686670
    a2 = 0;                                                     // 0x006815d0: move $a2, $zero
    goto label_0x6816c8;                                        // 0x006815d4: b 0x6816c8
    /* nop */                                                   // 0x006815d8: nop 
label_0x6815dc:
    a1 = 0x1e;                                                  // 0x006815dc: addiu $a1, $zero, 0x1e
    func_00686670();  // 686670                                 // 0x006815e0: jal 0x686670
    a2 = 0;                                                     // 0x006815e4: move $a2, $zero
    goto label_0x6816c8;                                        // 0x006815e8: b 0x6816c8
    /* nop */                                                   // 0x006815ec: nop 
label_0x6815f0:
    v0 = 0x3f80 << 16;                                          // 0x006815f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006815f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006815f8: jal 0x55eb00
    /* nop */                                                   // 0x006815fc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00681600: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00681604: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x681634;                           // 0x00681608: blez $v1, 0x681634
    /* nop */                                                   // 0x0068160c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681610: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00681614: move $a0, $s0
    a1 = 0x12;                                                  // 0x00681618: addiu $a1, $zero, 0x12
    a2 = 0;                                                     // 0x0068161c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681620: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00681624: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681628: sb $v0, 0xa($s0)
    goto label_0x6816c8;                                        // 0x0068162c: b 0x6816c8
    /* nop */                                                   // 0x00681630: nop 
label_0x681634:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00681634: lh $v1, 0xe($s0)
    if (v1 == 0) goto label_0x6816c8;                           // 0x00681638: beqz $v1, 0x6816c8
    /* nop */                                                   // 0x0068163c: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00681640: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00681644: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00681648: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068164c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6816c8;                          // 0x00681650: bc1t 0x6816c8
    a0 = s0;                                                    // 0x00681654: move $a0, $s0
    func_0067a600();  // 67a600                                 // 0x00681658: jal 0x67a600
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x0068165c: sh $zero, 0xe($s0)
    goto label_0x6816c8;                                        // 0x00681660: b 0x6816c8
    /* nop */                                                   // 0x00681664: nop 
label_0x681668:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00681668: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0068166c: slti $at, $v0, 8
    if (at == 0) goto label_0x681698;                           // 0x00681670: beqz $at, 0x681698
    /* nop */                                                   // 0x00681674: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x00681678: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0068167c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00681680: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681684: sb $v0, 0xa($s0)
    func_00688060();  // 688060                                 // 0x00681688: jal 0x688060
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0068168c: sb $zero, 1($s0)
    goto label_0x6816a4;                                        // 0x00681690: b 0x6816a4
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00681694: lbu $v0, 0xce4($s0)
label_0x681698:
    v0 = v0 + -8;                                               // 0x00681698: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0068169c: sb $v0, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006816a0: lbu $v0, 0xce4($s0)
label_0x6816a4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006816a4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006816a8: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x006816ac: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x006816b0: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x006816b4: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x006816b8: sb $v0, 0xce7($s0)
    goto label_0x6816c8;                                        // 0x006816bc: b 0x6816c8
    /* nop */                                                   // 0x006816c0: nop 
label_0x6816c4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006816c4: sb $zero, 1($s0)
label_0x6816c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006816c8: ld $ra, 0x10($sp)
label_0x6816cc:
    s0 = *(vec128_t*)(sp);                                      // 0x006816cc: lq $s0, 0($sp)
    return;                                                     // 0x006816d0: jr $ra
    sp = sp + 0x20;                                             // 0x006816d4: addiu $sp, $sp, 0x20
}