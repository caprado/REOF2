void func_00605340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605340: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605344: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060534c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605350: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605354: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605358: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060535c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00605360: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00605364: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6053d4;                           // 0x00605368: beqz $v0, 0x6053d4
    /* nop */                                                   // 0x0060536c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00605370: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00605374: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00605378: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060537c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00605380: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00605384: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00605388: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060538c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00605390: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605394: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605398: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060539c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006053a0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006053a4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006053a8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006053ac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006053b0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006053b4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006053b8: jal 0x55efb0
    a0 = s0;                                                    // 0x006053bc: move $a0, $s0
    a0 = s0;                                                    // 0x006053c0: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006053c4: jal 0x65d140
    a1 = 1;                                                     // 0x006053c8: addiu $a1, $zero, 1
    goto label_0x605580;                                        // 0x006053cc: b 0x605580
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006053d0: ld $ra, 0x10($sp)
label_0x6053d4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006053d4: lbu $a0, 0xa($s0)
    v0 = 2;                                                     // 0x006053d8: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6054d4;                          // 0x006053dc: beq $a0, $v0, 0x6054d4
    v1 = 1;                                                     // 0x006053e0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x605460;                          // 0x006053e4: beq $a0, $v1, 0x605460
    v0 = a0 + 1;                                                // 0x006053e8: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x6053fc;                           // 0x006053ec: beqz $a0, 0x6053fc
    v0 = 0x2b;                                                  // 0x006053f0: addiu $v0, $zero, 0x2b
    goto label_0x605448;                                        // 0x006053f4: b 0x605448
    a0 = s0;                                                    // 0x006053f8: move $a0, $s0
label_0x6053fc:
    a0 = s0;                                                    // 0x006053fc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00605400: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00605404: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00605408: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060540c: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x00605410: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00605414: sw $zero, 0x4e8($s0)
    a1 = 1;                                                     // 0x00605418: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060541c: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00605420: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00605424: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00605428: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060542c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00605430: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00605434: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00605438: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0060543c: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00605440: sh $v0, 0xc5c($s0)
    a0 = s0;                                                    // 0x00605444: move $a0, $s0
label_0x605448:
    func_00642cf0();  // 642cf0                                 // 0x00605448: jal 0x642cf0
    a1 = 1;                                                     // 0x0060544c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x60557c;                           // 0x00605450: beqz $v0, 0x60557c
    v1 = 1;                                                     // 0x00605454: addiu $v1, $zero, 1
    goto label_0x60557c;                                        // 0x00605458: b 0x60557c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060545c: sb $v1, 0xa($s0)
label_0x605460:
    a0 = s0;                                                    // 0x00605460: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00605464: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605468: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0060546c: lh $v1, 0x520($s0)
    v0 = 0x201c;                                                // 0x00605470: addiu $v0, $zero, 0x201c
    if (v1 == v0) goto label_0x605494;                          // 0x00605474: beq $v1, $v0, 0x605494
    v0 = 0xc120 << 16;                                          // 0x00605478: lui $v0, 0xc120
    v0 = 0x201b;                                                // 0x0060547c: addiu $v0, $zero, 0x201b
    if (v1 == v0) goto label_0x605490;                          // 0x00605480: beq $v1, $v0, 0x605490
    /* nop */                                                   // 0x00605484: nop 
    goto label_0x6054b4;                                        // 0x00605488: b 0x6054b4
    v0 = 0x4000 << 16;                                          // 0x0060548c: lui $v0, 0x4000
label_0x605490:
    v0 = 0xc120 << 16;                                          // 0x00605490: lui $v0, 0xc120
label_0x605494:
    a1 = 0x72 << 16;                                            // 0x00605494: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605498: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060549c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006054a0: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006054a4: jal 0x5a4ff0
    a1 = 0x0071dc50;  // a1 + -0x23b0                           // 0x006054a8: addiu $a1, $a1, -0x23b0
    goto label_0x60557c;                                        // 0x006054ac: b 0x60557c
    /* nop */                                                   // 0x006054b0: nop 
label_0x6054b4:
    a1 = 0x72 << 16;                                            // 0x006054b4: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006054b8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006054bc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006054c0: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006054c4: jal 0x5a4ff0
    a1 = 0x0071dc50;  // a1 + -0x23b0                           // 0x006054c8: addiu $a1, $a1, -0x23b0
    goto label_0x60557c;                                        // 0x006054cc: b 0x60557c
    /* nop */                                                   // 0x006054d0: nop 
label_0x6054d4:
    a3 = *(uint8_t*)((s0) + 0xab9);                             // 0x006054d4: lbu $a3, 0xab9($s0)
    v0 = 0x3f80 << 16;                                          // 0x006054d8: lui $v0, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006054dc: mtc1 $v0, $f13
    a2 = 0x73 << 16;                                            // 0x006054e0: lui $a2, 0x73
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x006054e4: lbu $v1, 0xbb1($s0)
    a2 = 0x00729074;  // a2 + -0x6f8c                           // 0x006054e8: addiu $a2, $a2, -0x6f8c
    a0 = s0;                                                    // 0x006054ec: move $a0, $s0
    v0 = a3 << 4;                                               // 0x006054f0: sll $v0, $a3, 4
    a2 = a2 + v0;                                               // 0x006054f4: addu $a2, $a2, $v0
    v0 = v1 << 2;                                               // 0x006054f8: sll $v0, $v1, 2
    v0 = v0 + a2;                                               // 0x006054fc: addu $v0, $v0, $a2
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00605500: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00605504: jal 0x545580
    a1 = 0;                                                     // 0x00605508: move $a1, $zero
    if (v0 == 0) goto label_0x605524;                           // 0x0060550c: beqz $v0, 0x605524
    /* nop */                                                   // 0x00605510: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00605514: lbu $a1, 0xabb($s0)
    a0 = s0;                                                    // 0x00605518: move $a0, $s0
    func_00543270();  // 543270                                 // 0x0060551c: jal 0x543270
    a2 = 1;                                                     // 0x00605520: addiu $a2, $zero, 1
label_0x605524:
    v0 = 0x3f80 << 16;                                          // 0x00605524: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605528: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060552c: jal 0x55eb00
    a0 = s0;                                                    // 0x00605530: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00605534: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00605538: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060553c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60557c;                          // 0x00605540: bne $a0, $v1, 0x60557c
    /* nop */                                                   // 0x00605544: nop 
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00605548: sb $v1, 8($s0)
    v0 = 0x70;                                                  // 0x0060554c: addiu $v0, $zero, 0x70
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00605550: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00605554: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605558: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060555c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00605560: sb $zero, 0xb($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00605564: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0xabc) = FPU_F0;  // Store float           // 0x00605568: swc1 $f0, 0xabc($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0060556c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00605570: swc1 $f0, 0xac4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00605574: lh $v1, 0x92($s0)
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x00605578: sw $v1, 0xac8($s0)
label_0x60557c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060557c: ld $ra, 0x10($sp)
label_0x605580:
    s0 = *(vec128_t*)(sp);                                      // 0x00605580: lq $s0, 0($sp)
    return;                                                     // 0x00605584: jr $ra
    sp = sp + 0x20;                                             // 0x00605588: addiu $sp, $sp, 0x20
}