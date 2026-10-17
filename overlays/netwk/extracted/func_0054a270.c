void func_0054a270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054a270: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054a274: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a278: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x0054a27c: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x0054a280: sltiu $at, $a1, 8
    if (at == 0) goto label_0x54a498;                           // 0x0054a284: beqz $at, 0x54a498
    s0 = a0;                                                    // 0x0054a288: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054a28c: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0054a290: sll $v1, $a1, 2
    a0 = 0x005f1120;  // a0 + 0x1120                            // 0x0054a294: addiu $a0, $a0, 0x1120
    v1 = v1 + a0;                                               // 0x0054a298: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054a29c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054a2a0: jr $v1
    /* nop */                                                   // 0x0054a2a4: nop 
    func_0054a150();  // 54a150                                 // 0x0054a2a8: jal 0x54a150
    a0 = *(uint8_t*)((s0) + 0x66ac);                            // 0x0054a2ac: lbu $a0, 0x66ac($s0)
    if (v0 != 0) goto label_0x54a2d4;                           // 0x0054a2b0: bnez $v0, 0x54a2d4
    /* nop */                                                   // 0x0054a2b4: nop 
    v0 = 7;                                                     // 0x0054a2b8: addiu $v0, $zero, 7
    func_0054de20();  // 54de20                                 // 0x0054a2bc: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a2c0: sb $v0, 0xf($s0)
    func_005561f0();  // 5561f0                                 // 0x0054a2c4: jal 0x5561f0
    a0 = 0;                                                     // 0x0054a2c8: move $a0, $zero
    goto label_0x54a49c;                                        // 0x0054a2cc: b 0x54a49c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a2d0: ld $ra, 0x10($sp)
label_0x54a2d4:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a2d4: lb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054a2d8: move $a0, $zero
    a1 = 0xa;                                                   // 0x0054a2dc: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x0054a2e0: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x0054a2e4: jal 0x5460c0
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a2e8: sb $v0, 0xf($s0)
    goto label_0x54a498;                                        // 0x0054a2ec: b 0x54a498
    /* nop */                                                   // 0x0054a2f0: nop 
    func_005460d0();  // 5460d0                                 // 0x0054a2f4: jal 0x5460d0
    /* nop */                                                   // 0x0054a2f8: nop 
    if (v0 == 0) goto label_0x54a498;                           // 0x0054a2fc: beqz $v0, 0x54a498
    /* nop */                                                   // 0x0054a300: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a304: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x0054a308: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x0054a30c: jal 0x549240
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a310: sb $v0, 0xf($s0)
    func_00551b40();  // 551b40                                 // 0x0054a314: jal 0x551b40
    /* nop */                                                   // 0x0054a318: nop 
    a0 = 0;                                                     // 0x0054a31c: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x0054a320: jal 0x5460b0
    a1 = 0xa;                                                   // 0x0054a324: addiu $a1, $zero, 0xa
    goto label_0x54a498;                                        // 0x0054a328: b 0x54a498
    /* nop */                                                   // 0x0054a32c: nop 
    func_005460d0();  // 5460d0                                 // 0x0054a330: jal 0x5460d0
    /* nop */                                                   // 0x0054a334: nop 
    if (v0 == 0) goto label_0x54a498;                           // 0x0054a338: beqz $v0, 0x54a498
    /* nop */                                                   // 0x0054a33c: nop 
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a340: lb $a0, 0xf($s0)
    v1 = 0x1e;                                                  // 0x0054a344: addiu $v1, $zero, 0x1e
    a0 = a0 + 1;                                                // 0x0054a348: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x0054a34c: sb $a0, 0xf($s0)
    goto label_0x54a498;                                        // 0x0054a350: b 0x54a498
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054a354: sh $v1, 0x16($s0)
    v0 = a1 + 1;                                                // 0x0054a358: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a35c: sb $v0, 0xf($s0)
    v0 = *(uint8_t*)((s0) + 0x66ac);                            // 0x0054a360: lbu $v0, 0x66ac($s0)
    if (v0 == 0) goto label_0x54a388;                           // 0x0054a364: beqz $v0, 0x54a388
    a0 = s0 + 0x5e4;                                            // 0x0054a368: addiu $a0, $s0, 0x5e4
    v0 = 0x10;                                                  // 0x0054a36c: addiu $v0, $zero, 0x10
    a0 = 0x14;                                                  // 0x0054a370: addiu $a0, $zero, 0x14
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x0054a374: sh $v0, 0x18($s0)
    func_005504f0();  // 5504f0                                 // 0x0054a378: jal 0x5504f0
    a1 = s0 + 0x66b0;                                           // 0x0054a37c: addiu $a1, $s0, 0x66b0
    goto label_0x54a498;                                        // 0x0054a380: b 0x54a498
    /* nop */                                                   // 0x0054a384: nop 
label_0x54a388:
    a1 = s0 + 0x66b0;                                           // 0x0054a388: addiu $a1, $s0, 0x66b0
    func_00107ab8();  // 107ab8                                 // 0x0054a38c: jal 0x107ab8
    a2 = 0x300;                                                 // 0x0054a390: addiu $a2, $zero, 0x300
    func_005a4c80();  // 5a4c80                                 // 0x0054a394: jal 0x5a4c80
    a0 = 5;                                                     // 0x0054a398: addiu $a0, $zero, 5
    goto label_0x54a498;                                        // 0x0054a39c: b 0x54a498
    /* nop */                                                   // 0x0054a3a0: nop 
    v1 = *(uint16_t*)((s0) + 0x66ae);                           // 0x0054a3a4: lhu $v1, 0x66ae($s0)
    if (v1 == 0) goto label_0x54a3ec;                           // 0x0054a3a8: beqz $v1, 0x54a3ec
    a0 = 0x20;                                                  // 0x0054a3ac: addiu $a0, $zero, 0x20
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054a3b0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x0054a3b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054a3b8: sh $v1, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x16);                               // 0x0054a3bc: lb $v1, 0x16($s0)
    if (v1 > 0) goto label_0x54a498;                            // 0x0054a3c0: bgtz $v1, 0x54a498
    v1 = 0x1e;                                                  // 0x0054a3c4: addiu $v1, $zero, 0x1e
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054a3c8: sh $v1, 0x16($s0)
    v1 = *(uint16_t*)((s0) + 0x66ae);                           // 0x0054a3cc: lhu $v1, 0x66ae($s0)
    v1 = v1 + -1;                                               // 0x0054a3d0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x66ae) = v1;                           // 0x0054a3d4: sh $v1, 0x66ae($s0)
    v1 = *(int16_t*)((s0) + 0x66ae);                            // 0x0054a3d8: lh $v1, 0x66ae($s0)
    if (v1 >= 0) goto label_0x54a498;                           // 0x0054a3dc: bgez $v1, 0x54a498
    /* nop */                                                   // 0x0054a3e0: nop 
    goto label_0x54a498;                                        // 0x0054a3e4: b 0x54a498
    *(uint16_t*)((s0) + 0x66ae) = 0;                            // 0x0054a3e8: sh $zero, 0x66ae($s0)
label_0x54a3ec:
    func_00548290();  // 548290                                 // 0x0054a3ec: jal 0x548290
    /* nop */                                                   // 0x0054a3f0: nop 
    if (v0 == 0) goto label_0x54a414;                           // 0x0054a3f4: beqz $v0, 0x54a414
    a0 = 4;                                                     // 0x0054a3f8: addiu $a0, $zero, 4
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a3fc: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x0054a400: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054a404: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x0054a408: jal 0x1b8010
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a40c: sb $v0, 0xf($s0)
    a0 = 4;                                                     // 0x0054a410: addiu $a0, $zero, 4
label_0x54a414:
    func_00546080();  // 546080                                 // 0x0054a414: jal 0x546080
    /* nop */                                                   // 0x0054a418: nop 
    func_005460a0();  // 5460a0                                 // 0x0054a41c: jal 0x5460a0
    a0 = 0x14;                                                  // 0x0054a420: addiu $a0, $zero, 0x14
    a3 = 0x5f << 16;                                            // 0x0054a424: lui $a3, 0x5f
    a0 = 0xd2;                                                  // 0x0054a428: addiu $a0, $zero, 0xd2
    a1 = 0x160;                                                 // 0x0054a42c: addiu $a1, $zero, 0x160
    a2 = 2;                                                     // 0x0054a430: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054a434: jal 0x545fa0
    a3 = 0x005f1100;  // a3 + 0x1100                            // 0x0054a438: addiu $a3, $a3, 0x1100
    goto label_0x54a498;                                        // 0x0054a43c: b 0x54a498
    /* nop */                                                   // 0x0054a440: nop 
    v0 = a1 + 1;                                                // 0x0054a444: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x0054a448: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a44c: sb $v0, 0xf($s0)
    func_005460c0();  // 5460c0                                 // 0x0054a450: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054a454: addiu $a1, $zero, 0xa
    goto label_0x54a498;                                        // 0x0054a458: b 0x54a498
    /* nop */                                                   // 0x0054a45c: nop 
    func_005460d0();  // 5460d0                                 // 0x0054a460: jal 0x5460d0
    /* nop */                                                   // 0x0054a464: nop 
    if (v0 == 0) goto label_0x54a498;                           // 0x0054a468: beqz $v0, 0x54a498
    /* nop */                                                   // 0x0054a46c: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a470: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x0054a474: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x0054a478: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a47c: sb $v0, 0xf($s0)
    func_005561f0();  // 5561f0                                 // 0x0054a480: jal 0x5561f0
    a0 = 1;                                                     // 0x0054a484: addiu $a0, $zero, 1
    goto label_0x54a498;                                        // 0x0054a488: b 0x54a498
    /* nop */                                                   // 0x0054a48c: nop 
    func_0054de40();  // 54de40                                 // 0x0054a490: jal 0x54de40
    /* nop */                                                   // 0x0054a494: nop 
label_0x54a498:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a498: ld $ra, 0x10($sp)
label_0x54a49c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054a49c: lq $s0, 0($sp)
    return;                                                     // 0x0054a4a0: jr $ra
    sp = sp + 0x20;                                             // 0x0054a4a4: addiu $sp, $sp, 0x20
}