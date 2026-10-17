void func_007d50f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x007d50f0: addiu $sp, $sp, -0x190
    a0 = 0x6c;                                                  // 0x007d50f4: addiu $a0, $zero, 0x6c
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007d50f8: sd $ra, 0x70($sp)
    a1 = 0;                                                     // 0x007d50fc: move $a1, $zero
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d5100: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d5104: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d5108: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d510c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d5110: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5114: sq $s1, 0x10($sp)
    func_001aefd0();  // 1aefd0                                 // 0x007d5118: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x007d511c: sq $s0, 0($sp)
    a0 = 0x7f << 16;                                            // 0x007d5120: lui $a0, 0x7f
    v0 = 0x3000 << 16;                                          // 0x007d5124: lui $v0, 0x3000
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d5128: addiu $a0, $a0, -0x14c8
    a1 = 1;                                                     // 0x007d512c: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x007d5130: move $a3, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d5134: jal 0x7d57b0
    a2 = 0x30000060;  // v0 | 0x60                              // 0x007d5138: ori $a2, $v0, 0x60
    func_006c8f70();  // 6c8f70                                 // 0x007d513c: jal 0x6c8f70
    /* nop */                                                   // 0x007d5140: nop 
    a0 = 0x6c;                                                  // 0x007d5144: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x007d5148: jal 0x1aefd0
    a1 = 0;                                                     // 0x007d514c: move $a1, $zero
    a0 = 0x7f << 16;                                            // 0x007d5150: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d5154: addiu $a1, $zero, 1
    a0 = 0x007eeb38;  // a0 + -0x14c8                           // 0x007d5158: addiu $a0, $a0, -0x14c8
    a2 = 0;                                                     // 0x007d515c: move $a2, $zero
    func_007d57b0();  // 7d57b0                                 // 0x007d5160: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5164: move $a3, $zero
    a0 = 0x7f << 16;                                            // 0x007d5168: lui $a0, 0x7f
    a1 = 0x16;                                                  // 0x007d516c: addiu $a1, $zero, 0x16
    a0 = 0x007ee830;  // a0 + -0x17d0                           // 0x007d5170: addiu $a0, $a0, -0x17d0
    a2 = -1;                                                    // 0x007d5174: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d5178: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d517c: move $a3, $zero
    a2 = g_0024ab30;  // Global at 0x0024ab30 (gp-0x65c0)       // 0x007d5180: lw $a2, -0x65c0($gp)
    a0 = 0x7f << 16;                                            // 0x007d5184: lui $a0, 0x7f
    a0 = 0x007eebb0;  // a0 + -0x1450                           // 0x007d5188: addiu $a0, $a0, -0x1450
    a1 = 2;                                                     // 0x007d518c: addiu $a1, $zero, 2
    func_007d57b0();  // 7d57b0                                 // 0x007d5190: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5194: move $a3, $zero
    a2 = g_0024ab34;  // Global at 0x0024ab34 (gp-0x65bc)       // 0x007d5198: lw $a2, -0x65bc($gp)
    a0 = 0x7f << 16;                                            // 0x007d519c: lui $a0, 0x7f
    a0 = 0x007eebc8;  // a0 + -0x1438                           // 0x007d51a0: addiu $a0, $a0, -0x1438
    a1 = 6;                                                     // 0x007d51a4: addiu $a1, $zero, 6
    func_007d57b0();  // 7d57b0                                 // 0x007d51a8: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d51ac: move $a3, $zero
    a0 = 0x7f << 16;                                            // 0x007d51b0: lui $a0, 0x7f
    a1 = 0x2c;                                                  // 0x007d51b4: addiu $a1, $zero, 0x2c
    a0 = 0x007eec10;  // a0 + -0x13f0                           // 0x007d51b8: addiu $a0, $a0, -0x13f0
    a2 = -1;                                                    // 0x007d51bc: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d51c0: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d51c4: move $a3, $zero
    func_007d5c60();  // 7d5c60                                 // 0x007d51c8: jal 0x7d5c60
    /* nop */                                                   // 0x007d51cc: nop 
    func_001b5010();  // 1b5010                                 // 0x007d51d0: jal 0x1b5010
    a0 = -2;                                                    // 0x007d51d4: addiu $a0, $zero, -2
    v0 = 0x8080 << 16;                                          // 0x007d51d8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x007d51dc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x007d51e0: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x007d51e4: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x007d51e8: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x007d51ec: jal 0x1b5040
    a0 = 0;                                                     // 0x007d51f0: move $a0, $zero
    func_001c1a70();  // 1c1a70                                 // 0x007d51f4: jal 0x1c1a70
    a0 = 0;                                                     // 0x007d51f8: move $a0, $zero
    s1 = v0;                                                    // 0x007d51fc: move $s1, $v0
    at = 0x31 << 16;                                            // 0x007d5200: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x007d5204: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x7d5238;                           // 0x007d5208: bnez $v0, 0x7d5238
    s0 = sp + 0x80;                                             // 0x007d520c: addiu $s0, $sp, 0x80
    func_00350c40();  // 350c40                                 // 0x007d5210: jal 0x350c40
    /* nop */                                                   // 0x007d5214: nop 
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x007d5218: lw $a2, 0x30($s1)
    a1 = 0x7f << 16;                                            // 0x007d521c: lui $a1, 0x7f
    a3 = v0 & 0xff;                                             // 0x007d5220: andi $a3, $v0, 0xff
    a0 = s0;                                                    // 0x007d5224: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5228: jal 0x10a4d8
    a1 = 0x007f2788;  // a1 + 0x2788                            // 0x007d522c: addiu $a1, $a1, 0x2788
    goto label_0x7d5258;                                        // 0x007d5230: b 0x7d5258
    /* nop */                                                   // 0x007d5234: nop 
label_0x7d5238:
    func_00350c40();  // 350c40                                 // 0x007d5238: jal 0x350c40
    /* nop */                                                   // 0x007d523c: nop 
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x007d5240: lw $a2, 0x30($s1)
    a1 = 0x7f << 16;                                            // 0x007d5244: lui $a1, 0x7f
    a3 = v0 & 0xff;                                             // 0x007d5248: andi $a3, $v0, 0xff
    a0 = s0;                                                    // 0x007d524c: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5250: jal 0x10a4d8
    a1 = 0x007f2798;  // a1 + 0x2798                            // 0x007d5254: addiu $a1, $a1, 0x2798
label_0x7d5258:
    at = 0x7f << 16;                                            // 0x007d5258: lui $at, 0x7f
    a0 = g_007eee40;  // Global at 0x007eee40                   // 0x007d525c: lh $a0, -0x11c0($at)
    at = 0x7f << 16;                                            // 0x007d5260: lui $at, 0x7f
    func_001b4ff0();  // 1b4ff0                                 // 0x007d5264: jal 0x1b4ff0
    a1 = g_007eee42;  // Global at 0x007eee42                   // 0x007d5268: lh $a1, -0x11be($at)
    func_001b5090();  // 1b5090                                 // 0x007d526c: jal 0x1b5090
    a0 = s0;                                                    // 0x007d5270: move $a0, $s0
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5274: lw $v0, -0x5bd8($gp)
    v0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d5278: lw $v0, 0x1cc($v0)
    if (v0 < 0) goto label_0x7d5360;                            // 0x007d527c: bltz $v0, 0x7d5360
    a0 = 0x10;                                                  // 0x007d5280: addiu $a0, $zero, 0x10
    func_001b4fd0();  // 1b4fd0                                 // 0x007d5284: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x007d5288: addiu $a0, $zero, 0x12
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d528c: lw $v0, -0x5bd8($gp)
    s3 = 1;                                                     // 0x007d5290: addiu $s3, $zero, 1
    s4 = *(int32_t*)((v0) + 0xbc);                              // 0x007d5294: lw $s4, 0xbc($v0)
    s5 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d5298: lw $s5, 0x1cc($v0)
    goto label_0x7d52fc;                                        // 0x007d529c: b 0x7d52fc
    s0 = s4 + 5;                                                // 0x007d52a0: addiu $s0, $s4, 5
label_0x7d52a4:
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d52a4: lw $v1, -0x5bd8($gp)
    a0 = s4 << 2;                                               // 0x007d52a8: sll $a0, $s4, 2
    v0 = -1;                                                    // 0x007d52ac: addiu $v0, $zero, -1
    v1 = v1 + a0;                                               // 0x007d52b0: addu $v1, $v1, $a0
    a1 = *(int32_t*)((v1) + 0xc0);                              // 0x007d52b4: lw $a1, 0xc0($v1)
    if (a1 == v0) goto label_0x7d5308;                          // 0x007d52b8: beq $a1, $v0, 0x7d5308
    v0 = 0x7f << 16;                                            // 0x007d52bc: lui $v0, 0x7f
    v1 = s3 << 2;                                               // 0x007d52c0: sll $v1, $s3, 2
    v0 = 0x007eee40;  // v0 + -0x11c0                           // 0x007d52c4: addiu $v0, $v0, -0x11c0
    v0 = v0 + v1;                                               // 0x007d52c8: addu $v0, $v0, $v1
    s2 = *(int16_t*)(v0);                                       // 0x007d52cc: lh $s2, 0($v0)
    s1 = *(int16_t*)((v0) + 2);                                 // 0x007d52d0: lh $s1, 2($v0)
    func_007d5540();  // 7d5540                                 // 0x007d52d4: jal 0x7d5540
    a0 = s5;                                                    // 0x007d52d8: move $a0, $s5
    s6 = v0;                                                    // 0x007d52dc: move $s6, $v0
    a0 = s2;                                                    // 0x007d52e0: move $a0, $s2
    func_001b4ff0();  // 1b4ff0                                 // 0x007d52e4: jal 0x1b4ff0
    a1 = s1;                                                    // 0x007d52e8: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x007d52ec: jal 0x1b5090
    a0 = s6;                                                    // 0x007d52f0: move $a0, $s6
    s3 = s3 + 1;                                                // 0x007d52f4: addiu $s3, $s3, 1
    s4 = s4 + 1;                                                // 0x007d52f8: addiu $s4, $s4, 1
label_0x7d52fc:
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x007d52fc: slt $v0, $s4, $s0
    if (v0 != 0) goto label_0x7d52a4;                           // 0x007d5300: bnez $v0, 0x7d52a4
    /* nop */                                                   // 0x007d5304: nop 
label_0x7d5308:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5308: lw $v0, -0x5bd8($gp)
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x007d530c: lw $v0, 0xbc($v0)
    if (v0 == 0) goto label_0x7d532c;                           // 0x007d5310: beqz $v0, 0x7d532c
    a0 = 0x7f << 16;                                            // 0x007d5314: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d5318: addiu $a1, $zero, 1
    a0 = 0x007eee20;  // a0 + -0x11e0                           // 0x007d531c: addiu $a0, $a0, -0x11e0
    a2 = -1;                                                    // 0x007d5320: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d5324: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5328: move $a3, $zero
label_0x7d532c:
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d532c: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0xbc);                              // 0x007d5330: lw $v1, 0xbc($v0)
    v0 = *(int32_t*)((v0) + 0xb8);                              // 0x007d5334: lw $v0, 0xb8($v0)
    v1 = v1 + 5;                                                // 0x007d5338: addiu $v1, $v1, 5
    at = (v1 < v0) ? 1 : 0;                                     // 0x007d533c: slt $at, $v1, $v0
    if (at == 0) goto label_0x7d535c;                           // 0x007d5340: beqz $at, 0x7d535c
    a0 = 0x7f << 16;                                            // 0x007d5344: lui $a0, 0x7f
    a1 = 1;                                                     // 0x007d5348: addiu $a1, $zero, 1
    a0 = 0x007eee2c;  // a0 + -0x11d4                           // 0x007d534c: addiu $a0, $a0, -0x11d4
    a2 = -1;                                                    // 0x007d5350: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d5354: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5358: move $a3, $zero
label_0x7d535c:
    a0 = 0x10;                                                  // 0x007d535c: addiu $a0, $zero, 0x10
label_0x7d5360:
    func_001b4fd0();  // 1b4fd0                                 // 0x007d5360: jal 0x1b4fd0
    /* nop */                                                   // 0x007d5364: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5368: lw $v0, -0x5bd8($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d536c: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x007d5370: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x7d5400;                           // 0x007d5374: bnez $v0, 0x7d5400
    s1 = 6;                                                     // 0x007d5378: addiu $s1, $zero, 6
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x007d537c: slti $at, $v1, 0xc
    if (at == 0) goto label_0x7d5404;                           // 0x007d5380: beqz $at, 0x7d5404
    s0 = 0;                                                     // 0x007d5384: move $s0, $zero
    s0 = 0;                                                     // 0x007d5388: move $s0, $zero
    s4 = sp + 0x182;                                            // 0x007d538c: addiu $s4, $sp, 0x182
    s3 = sp + 0x184;                                            // 0x007d5390: addiu $s3, $sp, 0x184
    s2 = sp + 0x186;                                            // 0x007d5394: addiu $s2, $sp, 0x186
    s5 = sp + 0x188;                                            // 0x007d5398: addiu $s5, $sp, 0x188
label_0x7d539c:
    v0 = 0x7f << 16;                                            // 0x007d539c: lui $v0, 0x7f
    v1 = s1 << 2;                                               // 0x007d53a0: sll $v1, $s1, 2
    v0 = 0x007eee40;  // v0 + -0x11c0                           // 0x007d53a4: addiu $v0, $v0, -0x11c0
    v1 = v0 + v1;                                               // 0x007d53a8: addu $v1, $v0, $v1
    a0 = *(int16_t*)(v1);                                       // 0x007d53ac: lh $a0, 0($v1)
    v0 = 0x140;                                                 // 0x007d53b0: addiu $v0, $zero, 0x140
    if (a0 != v0) goto label_0x7d53c0;                          // 0x007d53b4: bne $a0, $v0, 0x7d53c0
    v1 = *(int16_t*)((v1) + 2);                                 // 0x007d53b8: lh $v1, 2($v1)
    a0 = 0x113;                                                 // 0x007d53bc: addiu $a0, $zero, 0x113
label_0x7d53c0:
    v1 = v1 + 8;                                                // 0x007d53c0: addiu $v1, $v1, 8
    *(uint16_t*)((sp) + 0x180) = a0;                            // 0x007d53c4: sh $a0, 0x180($sp)
    v0 = a0 + 0xa0;                                             // 0x007d53c8: addiu $v0, $a0, 0xa0
    *(uint16_t*)(s4) = v1;                                      // 0x007d53cc: sh $v1, 0($s4)
    *(uint16_t*)(s3) = v0;                                      // 0x007d53d0: sh $v0, 0($s3)
    a0 = sp + 0x180;                                            // 0x007d53d4: addiu $a0, $sp, 0x180
    v0 = -1;                                                    // 0x007d53d8: addiu $v0, $zero, -1
    *(uint16_t*)(s2) = v1;                                      // 0x007d53dc: sh $v1, 0($s2)
    func_00194000();  // 194000                                 // 0x007d53e0: jal 0x194000
    *(uint32_t*)(s5) = v0;                                      // 0x007d53e4: sw $v0, 0($s5)
    s0 = s0 + 1;                                                // 0x007d53e8: addiu $s0, $s0, 1
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x007d53ec: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x7d539c;                           // 0x007d53f0: bnez $v0, 0x7d539c
    s1 = s1 + 1;                                                // 0x007d53f4: addiu $s1, $s1, 1
    goto label_0x7d5464;                                        // 0x007d53f8: b 0x7d5464
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d53fc: lw $v0, -0x5bd8($gp)
label_0x7d5400:
    s0 = 0;                                                     // 0x007d5400: move $s0, $zero
label_0x7d5404:
    goto label_0x7d544c;                                        // 0x007d5404: b 0x7d544c
    /* nop */                                                   // 0x007d5408: nop 
label_0x7d540c:
    v1 = s1 << 2;                                               // 0x007d540c: sll $v1, $s1, 2
    v0 = v0 + -0x11c0;                                          // 0x007d5410: addiu $v0, $v0, -0x11c0
    v0 = v0 + v1;                                               // 0x007d5414: addu $v0, $v0, $v1
    a1 = *(int16_t*)((v0) + 2);                                 // 0x007d5418: lh $a1, 2($v0)
    func_001b4ff0();  // 1b4ff0                                 // 0x007d541c: jal 0x1b4ff0
    a0 = *(int16_t*)(v0);                                       // 0x007d5420: lh $a0, 0($v0)
    v0 = 0x49 << 16;                                            // 0x007d5424: lui $v0, 0x49
    v1 = s0 << 1;                                               // 0x007d5428: sll $v1, $s0, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007d542c: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x007d5430: addu $v0, $v0, $v1
    func_001c1b20();  // 1c1b20                                 // 0x007d5434: jal 0x1c1b20
    a0 = *(uint16_t*)((v0) + 0x12f6);                           // 0x007d5438: lhu $a0, 0x12f6($v0)
    func_001b5090();  // 1b5090                                 // 0x007d543c: jal 0x1b5090
    a0 = v0;                                                    // 0x007d5440: move $a0, $v0
    s1 = s1 + 1;                                                // 0x007d5444: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x007d5448: addiu $s0, $s0, 1
label_0x7d544c:
    at = 0x49 << 16;                                            // 0x007d544c: lui $at, 0x49
    v0 = g_00490109;  // Global at 0x00490109                   // 0x007d5450: lbu $v0, 0x109($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x007d5454: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x7d540c;                           // 0x007d5458: bnez $v0, 0x7d540c
    v0 = 0x7f << 16;                                            // 0x007d545c: lui $v0, 0x7f
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5460: lw $v0, -0x5bd8($gp)
label_0x7d5464:
    v0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d5464: lw $v0, 0x1cc($v0)
    if (v0 < 0) goto label_0x7d5504;                            // 0x007d5468: bltz $v0, 0x7d5504
    s0 = 0x0024ab38;  // gp-0x65b8                              // 0x007d546c: addiu $s0, $gp, -0x65b8
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x007d5470: slti $at, $v0, 0xc
    if (at == 0) goto label_0x7d5508;                           // 0x007d5474: beqz $at, 0x7d5508
    a0 = 0x6c;                                                  // 0x007d5478: addiu $a0, $zero, 0x6c
    func_001b4fd0();  // 1b4fd0                                 // 0x007d547c: jal 0x1b4fd0
    a0 = 0x20;                                                  // 0x007d5480: addiu $a0, $zero, 0x20
    func_001b5050();  // 1b5050                                 // 0x007d5484: jal 0x1b5050
    a0 = g_0024ab3c;  // Global at 0x0024ab3c (gp-0x65b4)       // 0x007d5488: lw $a0, -0x65b4($gp)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x007d548c: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x007d5490: jal 0x1b4ff0
    a0 = *(int16_t*)(s0);                                       // 0x007d5494: lh $a0, 0($s0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5498: lw $v0, -0x5bd8($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x007d549c: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d54a0: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x007d54a4: jal 0x1b5090
    a0 = v0;                                                    // 0x007d54a8: move $a0, $v0
    a0 = 0x7f << 16;                                            // 0x007d54ac: lui $a0, 0x7f
    func_001b5090();  // 1b5090                                 // 0x007d54b0: jal 0x1b5090
    a0 = 0x007f2750;  // a0 + 0x2750                            // 0x007d54b4: addiu $a0, $a0, 0x2750
    func_001b4fd0();  // 1b4fd0                                 // 0x007d54b8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x007d54bc: addiu $a0, $zero, 0x14
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d54c0: lw $v0, -0x5bd8($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x007d54c4: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d54c8: lw $a0, 0x1cc($v0)
    func_001b6150();  // 1b6150                                 // 0x007d54cc: jal 0x1b6150
    a0 = v0;                                                    // 0x007d54d0: move $a0, $v0
    v1 = v0 << 4;                                               // 0x007d54d4: sll $v1, $v0, 4
    a0 = *(int16_t*)(s0);                                       // 0x007d54d8: lh $a0, 0($s0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x007d54dc: lh $v0, 2($s0)
    v1 = a0 + v1;                                               // 0x007d54e0: addu $v1, $a0, $v1
    a0 = v1 + 0xa;                                              // 0x007d54e4: addiu $a0, $v1, 0xa
    func_001b4ff0();  // 1b4ff0                                 // 0x007d54e8: jal 0x1b4ff0
    a1 = v0 + 8;                                                // 0x007d54ec: addiu $a1, $v0, 8
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d54f0: lw $v0, -0x5bd8($gp)
    func_001c1ef0();  // 1c1ef0                                 // 0x007d54f4: jal 0x1c1ef0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x007d54f8: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x007d54fc: jal 0x1b5090
    a0 = v0;                                                    // 0x007d5500: move $a0, $v0
label_0x7d5504:
    a0 = 0x6c;                                                  // 0x007d5504: addiu $a0, $zero, 0x6c
label_0x7d5508:
    func_001aefd0();  // 1aefd0                                 // 0x007d5508: jal 0x1aefd0
    a1 = 1;                                                     // 0x007d550c: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007d5510: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d5514: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d5518: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d551c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d5520: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d5524: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d5528: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d552c: lq $s0, 0($sp)
    return;                                                     // 0x007d5530: jr $ra
    sp = sp + 0x190;                                            // 0x007d5534: addiu $sp, $sp, 0x190
}