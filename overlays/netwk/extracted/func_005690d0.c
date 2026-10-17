void func_005690d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005690d0: addiu $sp, $sp, -0x30
    v1 = 0x5e << 16;                                            // 0x005690d4: lui $v1, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x005690d8: sd $ra, 0($sp)
    v1 = 0x005e0980;  // v1 + 0x980                             // 0x005690dc: addiu $v1, $v1, 0x980
    a1 = g_005e0980;  // Global at 0x005e0980                   // 0x005690e0: lq $a1, 0($v1)
    a2 = sp + 0x20;                                             // 0x005690e4: addiu $a2, $sp, 0x20
    a0 = sp + 0x10;                                             // 0x005690e8: addiu $a0, $sp, 0x10
    v1 = 0x5e << 16;                                            // 0x005690ec: lui $v1, 0x5e
    *(vec128_t*)(a2) = a1;                                      // 0x005690f0: sq $a1, 0($a2)
    v1 = 0x005e0990;  // v1 + 0x990                             // 0x005690f4: addiu $v1, $v1, 0x990
    v1 = *(vec128_t*)(v1);                                      // 0x005690f8: lq $v1, 0($v1)
    *(vec128_t*)(a0) = v1;                                      // 0x005690fc: sq $v1, 0($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569100: lw $a0, -0x5d94($gp)
    v1 = *(uint16_t*)((a0) + 0x18);                             // 0x00569104: lhu $v1, 0x18($a0)
    v1 = v1 & 2;                                                // 0x00569108: andi $v1, $v1, 2
    v1 = v1 >> 1;                                               // 0x0056910c: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x5694bc;                           // 0x00569110: beqz $v1, 0x5694bc
    /* nop */                                                   // 0x00569114: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569118: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056911c: lui $at, 5
    at = v1 + at;                                               // 0x00569120: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x758);                            // 0x00569124: lbu $v1, -0x758($at)
    if (v1 == 0) goto label_0x5691d0;                           // 0x00569128: beqz $v1, 0x5691d0
    /* nop */                                                   // 0x0056912c: nop 
    v1 = *(int16_t*)((a0) + 0x1e);                              // 0x00569130: lh $v1, 0x1e($a0)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569134: lw $a0, -0x5d90($gp)
    a0 = *(int16_t*)((a0) + 0x10);                              // 0x00569138: lh $a0, 0x10($a0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0056913c: slt $at, $v1, $a0
    if (at != 0) goto label_0x569154;                           // 0x00569140: bnez $at, 0x569154
    /* nop */                                                   // 0x00569144: nop 
    a0 = -0x14;                                                 // 0x00569148: addiu $a0, $zero, -0x14
    func_0056daf0();  // 56daf0                                 // 0x0056914c: jal 0x56daf0
    a1 = 0;                                                     // 0x00569150: move $a1, $zero
label_0x569154:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569154: lw $a0, -0x5d94($gp)
    v1 = 0x27c;                                                 // 0x00569158: addiu $v1, $zero, 0x27c
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056915c: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a0) + 0x20);                              // 0x00569160: lh $a0, 0x20($a0)
    a1 = *(int16_t*)((a1) + 0x10);                              // 0x00569164: lh $a1, 0x10($a1)
    v1 = v1 - a0;                                               // 0x00569168: subu $v1, $v1, $a0
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x0056916c: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x569180;                           // 0x00569170: bnez $v1, 0x569180
    a0 = 0x14;                                                  // 0x00569174: addiu $a0, $zero, 0x14
    func_0056daf0();  // 56daf0                                 // 0x00569178: jal 0x56daf0
    a1 = 0;                                                     // 0x0056917c: move $a1, $zero
label_0x569180:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569180: lw $a0, -0x5d90($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569184: lw $v1, -0x5d94($gp)
    a0 = *(int16_t*)((a0) + 0x12);                              // 0x00569188: lh $a0, 0x12($a0)
    v1 = *(int16_t*)((v1) + 0x1a);                              // 0x0056918c: lh $v1, 0x1a($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00569190: slt $at, $v1, $a0
    if (at != 0) goto label_0x5691a4;                           // 0x00569194: bnez $at, 0x5691a4
    a0 = 0;                                                     // 0x00569198: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x0056919c: jal 0x56daf0
    a1 = -0x14;                                                 // 0x005691a0: addiu $a1, $zero, -0x14
label_0x5691a4:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005691a4: lw $a0, -0x5d94($gp)
    v1 = 0x1bc;                                                 // 0x005691a8: addiu $v1, $zero, 0x1bc
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005691ac: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a0) + 0x1c);                              // 0x005691b0: lh $a0, 0x1c($a0)
    a1 = *(int16_t*)((a1) + 0x12);                              // 0x005691b4: lh $a1, 0x12($a1)
    v1 = v1 - a0;                                               // 0x005691b8: subu $v1, $v1, $a0
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005691bc: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5691d0;                           // 0x005691c0: bnez $v1, 0x5691d0
    a0 = 0;                                                     // 0x005691c4: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x005691c8: jal 0x56daf0
    a1 = 0x14;                                                  // 0x005691cc: addiu $a1, $zero, 0x14
label_0x5691d0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005691d0: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005691d4: lui $at, 5
    at = v1 + at;                                               // 0x005691d8: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x760);                           // 0x005691dc: lhu $a0, -0x760($at)
    v1 = a0 & 1;                                                // 0x005691e0: andi $v1, $a0, 1
    if (v1 != 0) goto label_0x569224;                           // 0x005691e4: bnez $v1, 0x569224
    v1 = a0 & 2;                                                // 0x005691e8: andi $v1, $a0, 2
    if (v1 != 0) goto label_0x569224;                           // 0x005691ec: bnez $v1, 0x569224
    /* nop */                                                   // 0x005691f0: nop 
    v1 = a0 & 4;                                                // 0x005691f4: andi $v1, $a0, 4
    if (v1 != 0) goto label_0x569224;                           // 0x005691f8: bnez $v1, 0x569224
    v1 = a0 & 8;                                                // 0x005691fc: andi $v1, $a0, 8
    if (v1 != 0) goto label_0x569224;                           // 0x00569200: bnez $v1, 0x569224
    at = 0x33 << 16;                                            // 0x00569204: lui $at, 0x33
    a0 = g_0032fe0c;  // Global at 0x0032fe0c                   // 0x00569208: lhu $a0, -0x1f4($at)
    v1 = (a0 < 0x4f) ? 1 : 0;                                   // 0x0056920c: slti $v1, $a0, 0x4f
    if (v1 != 0) goto label_0x5692c4;                           // 0x00569210: bnez $v1, 0x5692c4
    /* nop */                                                   // 0x00569214: nop 
    at = (a0 < 0x53) ? 1 : 0;                                   // 0x00569218: slti $at, $a0, 0x53
    if (at == 0) goto label_0x5692c4;                           // 0x0056921c: beqz $at, 0x5692c4
    /* nop */                                                   // 0x00569220: nop 
label_0x569224:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569224: lw $a0, -0x5d90($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569228: lw $v1, -0x5d94($gp)
    a0 = *(int16_t*)((a0) + 0x10);                              // 0x0056922c: lh $a0, 0x10($a0)
    v1 = *(int16_t*)((v1) + 0x1e);                              // 0x00569230: lh $v1, 0x1e($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569234: slt $at, $a0, $v1
    if (at == 0) goto label_0x569248;                           // 0x00569238: beqz $at, 0x569248
    a0 = -0x14;                                                 // 0x0056923c: addiu $a0, $zero, -0x14
    func_0056daf0();  // 56daf0                                 // 0x00569240: jal 0x56daf0
    a1 = 0;                                                     // 0x00569244: move $a1, $zero
label_0x569248:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569248: lw $a0, -0x5d94($gp)
    v1 = 0x278;                                                 // 0x0056924c: addiu $v1, $zero, 0x278
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569250: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a0) + 0x20);                              // 0x00569254: lh $a0, 0x20($a0)
    a1 = *(int16_t*)((a1) + 0x10);                              // 0x00569258: lh $a1, 0x10($a1)
    v1 = v1 - a0;                                               // 0x0056925c: subu $v1, $v1, $a0
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569260: slt $at, $v1, $a1
    if (at == 0) goto label_0x569274;                           // 0x00569264: beqz $at, 0x569274
    a0 = 0x14;                                                  // 0x00569268: addiu $a0, $zero, 0x14
    func_0056daf0();  // 56daf0                                 // 0x0056926c: jal 0x56daf0
    a1 = 0;                                                     // 0x00569270: move $a1, $zero
label_0x569274:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569274: lw $a0, -0x5d90($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569278: lw $v1, -0x5d94($gp)
    a0 = *(int16_t*)((a0) + 0x12);                              // 0x0056927c: lh $a0, 0x12($a0)
    v1 = *(int16_t*)((v1) + 0x1a);                              // 0x00569280: lh $v1, 0x1a($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569284: slt $at, $a0, $v1
    if (at == 0) goto label_0x569298;                           // 0x00569288: beqz $at, 0x569298
    a0 = 0;                                                     // 0x0056928c: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x00569290: jal 0x56daf0
    a1 = -0x14;                                                 // 0x00569294: addiu $a1, $zero, -0x14
label_0x569298:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569298: lw $a0, -0x5d94($gp)
    v1 = 0x1b8;                                                 // 0x0056929c: addiu $v1, $zero, 0x1b8
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005692a0: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a0) + 0x1c);                              // 0x005692a4: lh $a0, 0x1c($a0)
    a1 = *(int16_t*)((a1) + 0x12);                              // 0x005692a8: lh $a1, 0x12($a1)
    v1 = v1 - a0;                                               // 0x005692ac: subu $v1, $v1, $a0
    at = (v1 < a1) ? 1 : 0;                                     // 0x005692b0: slt $at, $v1, $a1
    if (at == 0) goto label_0x5692c4;                           // 0x005692b4: beqz $at, 0x5692c4
    a0 = 0;                                                     // 0x005692b8: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x005692bc: jal 0x56daf0
    a1 = 0x14;                                                  // 0x005692c0: addiu $a1, $zero, 0x14
label_0x5692c4:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005692c4: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005692c8: lui $at, 5
    a3 = (int64_t)0 << 0x38;                                    // 0x005692cc: dsll32 $a3, $zero, 0x18
    t0 = 0;                                                     // 0x005692d0: move $t0, $zero
    at = a0 + at;                                               // 0x005692d4: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x756);                            // 0x005692d8: lbu $v1, -0x756($at)
    if (v1 == 0) goto label_0x5693a8;                           // 0x005692dc: beqz $v1, 0x5693a8
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005692e0: dsra32 $a3, $a3, 0x18
    at = 5 << 16;                                               // 0x005692e4: lui $at, 5
    v1 = 3;                                                     // 0x005692e8: addiu $v1, $zero, 3
    at = a0 + at;                                               // 0x005692ec: addu $at, $a0, $at
    a1 = *(uint8_t*)((at) + -0x755);                            // 0x005692f0: lbu $a1, -0x755($at)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005692f4: lw $a0, -0x5d90($gp)
    a1 = a1 + sp;                                               // 0x005692f8: addu $a1, $a1, $sp
    at = 5 << 16;                                               // 0x005692fc: lui $at, 5
    a2 = *(int8_t*)((a1) + 0x20);                               // 0x00569300: lb $a2, 0x20($a1)
    a1 = *(int8_t*)((a1) + 0x10);                               // 0x00569304: lb $a1, 0x10($a1)
    a2 = a3 + a2;                                               // 0x00569308: addu $a2, $a3, $a2
    a2 = (int64_t)a2 << 0x38;                                   // 0x0056930c: dsll32 $a2, $a2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00569310: dsra32 $a2, $a2, 0x18
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x00569314: sw $zero, 0x20($a0)
    a1 = t0 + a1;                                               // 0x00569318: addu $a1, $t0, $a1
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056931c: lw $a0, -0x5d98($gp)
    t0 = (int64_t)a1 << 0x38;                                   // 0x00569320: dsll32 $t0, $a1, 0x18
    at = a0 + at;                                               // 0x00569324: addu $at, $a0, $at
    a0 = *(uint8_t*)((at) + -0x756);                            // 0x00569328: lbu $a0, -0x756($at)
    if (a0 != v1) goto label_0x569370;                          // 0x0056932c: bne $a0, $v1, 0x569370
    t0 = (int64_t)t0 >> 0x38;                                   // 0x00569330: dsra32 $t0, $t0, 0x18
    a0 = (int64_t)a2 << 0x38;                                   // 0x00569334: dsll32 $a0, $a2, 0x18
    v1 = (int64_t)t0 << 0x38;                                   // 0x00569338: dsll32 $v1, $t0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0056933c: dsra32 $a0, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00569340: dsra32 $v1, $v1, 0x18
    a2 = a0 << 2;                                               // 0x00569344: sll $a2, $a0, 2
    a1 = v1 << 2;                                               // 0x00569348: sll $a1, $v1, 2
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056934c: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00569350: lw $v1, 4($a0)
    v1 = v1 + a2;                                               // 0x00569354: addu $v1, $v1, $a2
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00569358: sw $v1, 4($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056935c: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x00569360: lw $v1, 8($a0)
    v1 = v1 + a1;                                               // 0x00569364: addu $v1, $v1, $a1
    goto label_0x5693a8;                                        // 0x00569368: b 0x5693a8
    *(uint32_t*)((a0) + 8) = v1;                                // 0x0056936c: sw $v1, 8($a0)
label_0x569370:
    a0 = (int64_t)a2 << 0x38;                                   // 0x00569370: dsll32 $a0, $a2, 0x18
    v1 = (int64_t)t0 << 0x38;                                   // 0x00569374: dsll32 $v1, $t0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00569378: dsra32 $a0, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056937c: dsra32 $v1, $v1, 0x18
    a2 = a0 << 1;                                               // 0x00569380: sll $a2, $a0, 1
    a1 = v1 << 1;                                               // 0x00569384: sll $a1, $v1, 1
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569388: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0056938c: lw $v1, 4($a0)
    v1 = v1 + a2;                                               // 0x00569390: addu $v1, $v1, $a2
    *(uint32_t*)((a0) + 4) = v1;                                // 0x00569394: sw $v1, 4($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569398: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0056939c: lw $v1, 8($a0)
    v1 = v1 + a1;                                               // 0x005693a0: addu $v1, $v1, $a1
    *(uint32_t*)((a0) + 8) = v1;                                // 0x005693a4: sw $v1, 8($a0)
label_0x5693a8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005693a8: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005693ac: lui $at, 5
    at = v1 + at;                                               // 0x005693b0: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x005693b4: lhu $v1, -0x760($at)
    v1 = v1 & 0x800;                                            // 0x005693b8: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x5693cc;                           // 0x005693bc: beqz $v1, 0x5693cc
    a0 = 0;                                                     // 0x005693c0: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x005693c4: jal 0x56daf0
    a1 = -0x14;                                                 // 0x005693c8: addiu $a1, $zero, -0x14
label_0x5693cc:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005693cc: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005693d0: lui $at, 5
    at = v1 + at;                                               // 0x005693d4: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x005693d8: lhu $v1, -0x760($at)
    v1 = v1 & 0x400;                                            // 0x005693dc: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x5693f0;                           // 0x005693e0: beqz $v1, 0x5693f0
    a0 = 0;                                                     // 0x005693e4: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x005693e8: jal 0x56daf0
    a1 = 0x14;                                                  // 0x005693ec: addiu $a1, $zero, 0x14
label_0x5693f0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005693f0: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005693f4: lui $at, 5
    at = v1 + at;                                               // 0x005693f8: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x005693fc: lhu $v1, -0x760($at)
    v1 = v1 & 0x80;                                             // 0x00569400: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x569414;                           // 0x00569404: beqz $v1, 0x569414
    a0 = -0x14;                                                 // 0x00569408: addiu $a0, $zero, -0x14
    func_0056daf0();  // 56daf0                                 // 0x0056940c: jal 0x56daf0
    a1 = 0;                                                     // 0x00569410: move $a1, $zero
label_0x569414:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569414: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00569418: lui $at, 5
    at = v1 + at;                                               // 0x0056941c: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x00569420: lhu $v1, -0x760($at)
    v1 = v1 & 0x40;                                             // 0x00569424: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x569438;                           // 0x00569428: beqz $v1, 0x569438
    a0 = 0x14;                                                  // 0x0056942c: addiu $a0, $zero, 0x14
    func_0056daf0();  // 56daf0                                 // 0x00569430: jal 0x56daf0
    a1 = 0;                                                     // 0x00569434: move $a1, $zero
label_0x569438:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00569438: lw $a0, -0x5ddc($gp)
    v1 = 0x4b;                                                  // 0x0056943c: addiu $v1, $zero, 0x4b
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00569440: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x569454;                          // 0x00569444: bne $a0, $v1, 0x569454
    a0 = 0;                                                     // 0x00569448: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x0056944c: jal 0x56daf0
    a1 = -0x168;                                                // 0x00569450: addiu $a1, $zero, -0x168
label_0x569454:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00569454: lw $a0, -0x5ddc($gp)
    v1 = 0x4e;                                                  // 0x00569458: addiu $v1, $zero, 0x4e
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x0056945c: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x569470;                          // 0x00569460: bne $a0, $v1, 0x569470
    a0 = 0;                                                     // 0x00569464: move $a0, $zero
    func_0056daf0();  // 56daf0                                 // 0x00569468: jal 0x56daf0
    a1 = 0x168;                                                 // 0x0056946c: addiu $a1, $zero, 0x168
label_0x569470:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00569470: lw $a0, -0x5ddc($gp)
    v1 = 0x4a;                                                  // 0x00569474: addiu $v1, $zero, 0x4a
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00569478: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x569498;                          // 0x0056947c: bne $a0, $v1, 0x569498
    /* nop */                                                   // 0x00569480: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569484: lw $v0, -0x5d94($gp)
    a0 = 0;                                                     // 0x00569488: move $a0, $zero
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0056948c: lw $v0, 0x10($v0)
    func_0056daf0();  // 56daf0                                 // 0x00569490: jal 0x56daf0
    a1 = -v0;                                                   // 0x00569494: negu $a1, $v0
label_0x569498:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00569498: lw $a0, -0x5ddc($gp)
    v1 = 0x4d;                                                  // 0x0056949c: addiu $v1, $zero, 0x4d
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x005694a0: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x5694bc;                          // 0x005694a4: bne $a0, $v1, 0x5694bc
    /* nop */                                                   // 0x005694a8: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005694ac: lw $v0, -0x5d94($gp)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x005694b0: lw $a1, 0x10($v0)
    func_0056daf0();  // 56daf0                                 // 0x005694b4: jal 0x56daf0
    a0 = 0;                                                     // 0x005694b8: move $a0, $zero
label_0x5694bc:
    ra = *(int64_t*)(sp);                                       // 0x005694bc: ld $ra, 0($sp)
    return;                                                     // 0x005694c0: jr $ra
    sp = sp + 0x30;                                             // 0x005694c4: addiu $sp, $sp, 0x30
}