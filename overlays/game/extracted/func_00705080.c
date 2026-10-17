void func_00705080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705080: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00705084: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070508c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00705090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x7051ec;                          // 0x00705094: beq $a1, $v1, 0x7051ec
    s0 = a0;                                                    // 0x00705098: move $s0, $a0
    v1 = 1;                                                     // 0x0070509c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x705108;                          // 0x007050a0: beq $a1, $v1, 0x705108
    /* nop */                                                   // 0x007050a4: nop 
    if (a1 == 0) goto label_0x7050c0;                           // 0x007050a8: beqz $a1, 0x7050c0
    v1 = 0xff;                                                  // 0x007050ac: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x7050c0;                          // 0x007050b0: beq $a1, $v1, 0x7050c0
    /* nop */                                                   // 0x007050b4: nop 
    goto label_0x705238;                                        // 0x007050b8: b 0x705238
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007050bc: lw $a1, -0x5e04($gp)
label_0x7050c0:
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007050c0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x007050c4: lui $v0, 0x4120
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007050c8: lbu $v1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007050cc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007050d0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x007050d4: move $a0, $s0
    a2 = 0;                                                     // 0x007050d8: move $a2, $zero
    func_00708360();  // 708360                                 // 0x007050dc: jal 0x708360
    a1 = v1 + 0xc;                                              // 0x007050e0: addiu $a1, $v1, 0xc
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x007050e4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x007050e8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x705100;                          // 0x007050ec: bne $a0, $v1, 0x705100
    v1 = 1;                                                     // 0x007050f0: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x007050f4: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x007050f8: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x007050fc: addiu $v1, $zero, 1
label_0x705100:
    goto label_0x705234;                                        // 0x00705100: b 0x705234
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00705104: sb $v1, 0xa($s0)
label_0x705108:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00705108: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0070510c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x00705110: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x00705114: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00705118: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0070511c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00705120: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00705124: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00705128: lwc1 $f12, 0($v0)
    if (v0 == 0) goto label_0x705234;                           // 0x0070512c: beqz $v0, 0x705234
    /* nop */                                                   // 0x00705130: nop 
    *(uint16_t*)((s0) + 0xd60) = 0;                             // 0x00705134: sh $zero, 0xd60($s0)
    v0 = 4;                                                     // 0x00705138: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070513c: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x705194;                          // 0x00705140: beq $v1, $v0, 0x705194
    v0 = 2;                                                     // 0x00705144: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x705164;                          // 0x00705148: beq $v1, $v0, 0x705164
    /* nop */                                                   // 0x0070514c: nop 
    v0 = 1;                                                     // 0x00705150: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x705164;                          // 0x00705154: beq $v1, $v0, 0x705164
    /* nop */                                                   // 0x00705158: nop 
    goto label_0x705184;                                        // 0x0070515c: b 0x705184
    a0 = s0;                                                    // 0x00705160: move $a0, $s0
label_0x705164:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00705164: lbu $v0, -0x5f20($gp)
    v1 = 0x28;                                                  // 0x00705168: addiu $v1, $zero, 0x28
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070516c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00705170: nop 
    /* nop */                                                   // 0x00705174: nop 
    v0 = lo;                                                    // 0x00705178: mflo $v0
    *(uint16_t*)((s0) + 0xd60) = v0;                            // 0x0070517c: sh $v0, 0xd60($s0)
    a0 = s0;                                                    // 0x00705180: move $a0, $s0
label_0x705184:
    func_00708430();  // 708430                                 // 0x00705184: jal 0x708430
    /* nop */                                                   // 0x00705188: nop 
    goto label_0x705234;                                        // 0x0070518c: b 0x705234
    /* nop */                                                   // 0x00705190: nop 
label_0x705194:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00705194: lbu $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00705198: mtc1 $zero, $f12
    a3 = 2;                                                     // 0x0070519c: addiu $a3, $zero, 2
    v0 = -0x8000;                                               // 0x007051a0: addiu $v0, $zero, -0x8000
    a0 = s0;                                                    // 0x007051a4: move $a0, $s0
    a1 = 0;                                                     // 0x007051a8: move $a1, $zero
    a2 = 0;                                                     // 0x007051ac: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x007051b0: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x007051b4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007051b8: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007051bc: lbu $v1, -0x5f20($gp)
    lo = a3 / v1; hi = a3 % v1;                                 // 0x007051c0: div $zero, $a3, $v1
    /* nop */                                                   // 0x007051c4: nop 
    /* nop */                                                   // 0x007051c8: nop 
    v1 = lo;                                                    // 0x007051cc: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007051d0: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007051d4: lh $v1, 0x92($s0)
    v0 = v1 ^ v0;                                               // 0x007051d8: xor $v0, $v1, $v0
    func_00708360();  // 708360                                 // 0x007051dc: jal 0x708360
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007051e0: sh $v0, 0x92($s0)
    goto label_0x705234;                                        // 0x007051e4: b 0x705234
    /* nop */                                                   // 0x007051e8: nop 
label_0x7051ec:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007051ec: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007051f0: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x007051f4: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x007051f8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007051fc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00705200: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00705204: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00705208: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0070520c: lwc1 $f12, 0($v0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00705210: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00705214: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00705218: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070521c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00705220: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x705234;                            // 0x00705224: bgtz $v1, 0x705234
    a0 = s0;                                                    // 0x00705228: move $a0, $s0
    func_00708430();  // 708430                                 // 0x0070522c: jal 0x708430
    /* nop */                                                   // 0x00705230: nop 
label_0x705234:
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705234: lw $a1, -0x5e04($gp)
label_0x705238:
    if (a1 == 0) goto label_0x705360;                           // 0x00705238: beqz $a1, 0x705360
    /* nop */                                                   // 0x0070523c: nop 
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x00705240: lbu $a0, 0xb($s0)
    v1 = 1;                                                     // 0x00705244: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x705304;                          // 0x00705248: beq $a0, $v1, 0x705304
    /* nop */                                                   // 0x0070524c: nop 
    if (a0 == 0) goto label_0x705260;                           // 0x00705250: beqz $a0, 0x705260
    /* nop */                                                   // 0x00705254: nop 
    goto label_0x705364;                                        // 0x00705258: b 0x705364
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070525c: ld $ra, 0x10($sp)
label_0x705260:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00705260: lbu $a0, 9($s0)
    v1 = 0x0024a5c0;  // gp-0x6b30                              // 0x00705264: addiu $v1, $gp, -0x6b30
    v1 = v1 + a0;                                               // 0x00705268: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0070526c: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x705284;                            // 0x00705270: bltz $v1, 0x705284
    a0 = (unsigned)v1 >> 1;                                     // 0x00705274: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00705278: mtc1 $v1, $f0
    goto label_0x70529c;                                        // 0x0070527c: b 0x70529c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00705280: cvt.s.w $f1, $f0
label_0x705284:
    v1 = v1 & 1;                                                // 0x00705284: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00705288: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070528c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00705290: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00705294: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00705298: add.s $f1, $f1, $f1
label_0x70529c:
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0070529c: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007052a0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x705360;                          // 0x007052a4: bc1t 0x705360
    /* nop */                                                   // 0x007052a8: nop 
    a1 = a1 + 0x38;                                             // 0x007052ac: addiu $a1, $a1, 0x38
    a0 = s0;                                                    // 0x007052b0: move $a0, $s0
    func_00613cf0();  // 613cf0                                 // 0x007052b4: jal 0x613cf0
    a2 = 0x1554;                                                // 0x007052b8: addiu $a2, $zero, 0x1554
    if (v0 != 0) goto label_0x7052fc;                           // 0x007052bc: bnez $v0, 0x7052fc
    v1 = 0x63;                                                  // 0x007052c0: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x007052c4: addiu $v1, $zero, 1
    v0 = 0x75 << 16;                                            // 0x007052c8: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x007052cc: sb $v1, 0xb($s0)
    v0 = 0x007501e0;  // v0 + 0x1e0                             // 0x007052d0: addiu $v0, $v0, 0x1e0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007052d4: lbu $v1, 9($s0)
    a0 = s0;                                                    // 0x007052d8: move $a0, $s0
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007052dc: lw $a1, -0x5e04($gp)
    v1 = v1 << 1;                                               // 0x007052e0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x007052e4: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x007052e8: lh $a2, 0($v0)
    func_00705530();  // 705530                                 // 0x007052ec: jal 0x705530
    a1 = a1 + 0x38;                                             // 0x007052f0: addiu $a1, $a1, 0x38
    goto label_0x705360;                                        // 0x007052f4: b 0x705360
    /* nop */                                                   // 0x007052f8: nop 
label_0x7052fc:
    goto label_0x705360;                                        // 0x007052fc: b 0x705360
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00705300: sb $v1, 0xb($s0)
label_0x705304:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00705304: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x00705308: lui $v0, 0x75
    v0 = 0x007501d0;  // v0 + 0x1d0                             // 0x0070530c: addiu $v0, $v0, 0x1d0
    a1 = a1 + 0x38;                                             // 0x00705310: addiu $a1, $a1, 0x38
    v1 = v1 << 1;                                               // 0x00705314: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00705318: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x0070531c: lh $a2, 0($v0)
    func_00613cf0();  // 613cf0                                 // 0x00705320: jal 0x613cf0
    a0 = s0;                                                    // 0x00705324: move $a0, $s0
    if (v0 == 0) goto label_0x705340;                           // 0x00705328: beqz $v0, 0x705340
    a0 = s0;                                                    // 0x0070532c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00705330: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x00705334: addiu $v1, $v1, 1
    goto label_0x705360;                                        // 0x00705338: b 0x705360
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0070533c: sb $v1, 0xb($s0)
label_0x705340:
    func_00705410();  // 705410                                 // 0x00705340: jal 0x705410
    /* nop */                                                   // 0x00705344: nop 
    if (v0 == 0) goto label_0x705360;                           // 0x00705348: beqz $v0, 0x705360
    /* nop */                                                   // 0x0070534c: nop 
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00705350: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x00705354: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x00705358: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0070535c: sh $v1, 0x92($s0)
label_0x705360:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705360: ld $ra, 0x10($sp)
label_0x705364:
    s0 = *(vec128_t*)(sp);                                      // 0x00705364: lq $s0, 0($sp)
    return;                                                     // 0x00705368: jr $ra
    sp = sp + 0x20;                                             // 0x0070536c: addiu $sp, $sp, 0x20
}