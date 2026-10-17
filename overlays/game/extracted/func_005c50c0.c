void func_005c50c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005c50c0: lw $v0, 4($a0)
    at = 0x36 << 16;                                            // 0x005c50c4: lui $at, 0x36
    a3 = 0x36 << 16;                                            // 0x005c50c8: lui $a3, 0x36
    t0 = -4;                                                    // 0x005c50cc: addiu $t0, $zero, -4
    t4 = 0;                                                     // 0x005c50d0: move $t4, $zero
    a3 = 0x00362b30;  // a3 + 0x2b30                            // 0x005c50d4: addiu $a3, $a3, 0x2b30
    g_00361808 = v0;  // Global at 0x00361808                   // 0x005c50d8: sb $v0, 0x1808($at)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x005c50dc: lw $v0, 8($a0)
    at = 0x36 << 16;                                            // 0x005c50e0: lui $at, 0x36
    g_00361809 = v0;  // Global at 0x00361809                   // 0x005c50e4: sb $v0, 0x1809($at)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x005c50e8: lw $v0, 0xc($a0)
    at = 0x36 << 16;                                            // 0x005c50ec: lui $at, 0x36
    g_0036180a = v0;  // Global at 0x0036180a                   // 0x005c50f0: sb $v0, 0x180a($at)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x005c50f4: lw $v0, 0x20($a0)
    at = 0x36 << 16;                                            // 0x005c50f8: lui $at, 0x36
    g_003617f0 = v0;  // Global at 0x003617f0                   // 0x005c50fc: sw $v0, 0x17f0($at)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005c5100: lw $v1, 0x24($a0)
    at = 0x36 << 16;                                            // 0x005c5104: lui $at, 0x36
    a0 = a0 + 0x28;                                             // 0x005c5108: addiu $a0, $a0, 0x28
    v0 = v1 << 4;                                               // 0x005c510c: sll $v0, $v1, 4
    g_003617f4 = v1;  // Global at 0x003617f4                   // 0x005c5110: sh $v1, 0x17f4($at)
    v0 = v0 & t0;                                               // 0x005c5114: and $v0, $v0, $t0
    g_0024af18 = a0;  // Global at 0x0024af18 (gp-0x61d8)       // 0x005c5118: sw $a0, -0x61d8($gp)
    v1 = v1 + -1;                                               // 0x005c511c: addiu $v1, $v1, -1
    goto label_0x5c5168;                                        // 0x005c5120: b 0x5c5168
    a0 = a0 + v0;                                               // 0x005c5124: addu $a0, $a0, $v0
label_0x5c5128:
    t3 = 0;                                                     // 0x005c5128: move $t3, $zero
    t1 = a3 + v0;                                               // 0x005c512c: addu $t1, $a3, $v0
label_0x5c5130:
    t2 = *(int32_t*)(a0);                                       // 0x005c5130: lw $t2, 0($a0)
    v0 = t3 << 2;                                               // 0x005c5134: sll $v0, $t3, 2
    a2 = t1 + v0;                                               // 0x005c5138: addu $a2, $t1, $v0
    t3 = t3 + 1;                                                // 0x005c513c: addiu $t3, $t3, 1
    v0 = (t3 < 2) ? 1 : 0;                                      // 0x005c5140: slti $v0, $t3, 2
    a1 = t2 << 3;                                               // 0x005c5144: sll $a1, $t2, 3
    a0 = a0 + 4;                                                // 0x005c5148: addiu $a0, $a0, 4
    a1 = a1 - t2;                                               // 0x005c514c: subu $a1, $a1, $t2
    *(uint32_t*)(a2) = a0;                                      // 0x005c5150: sw $a0, 0($a2)
    a1 = a1 << 3;                                               // 0x005c5154: sll $a1, $a1, 3
    a1 = a1 & t0;                                               // 0x005c5158: and $a1, $a1, $t0
    if (v0 != 0) goto label_0x5c5130;                           // 0x005c515c: bnez $v0, 0x5c5130
    a0 = a0 + a1;                                               // 0x005c5160: addu $a0, $a0, $a1
    t4 = t4 + 1;                                                // 0x005c5164: addiu $t4, $t4, 1
label_0x5c5168:
    v0 = (t4 < v1) ? 1 : 0;                                     // 0x005c5168: slt $v0, $t4, $v1
    if (v0 != 0) goto label_0x5c5128;                           // 0x005c516c: bnez $v0, 0x5c5128
    v0 = t4 << 3;                                               // 0x005c5170: sll $v0, $t4, 3
    v1 = *(int32_t*)(a0);                                       // 0x005c5174: lw $v1, 0($a0)
    a2 = 0x36 << 16;                                            // 0x005c5178: lui $a2, 0x36
    a3 = -4;                                                    // 0x005c517c: addiu $a3, $zero, -4
    at = 0x36 << 16;                                            // 0x005c5180: lui $at, 0x36
    t2 = 0;                                                     // 0x005c5184: move $t2, $zero
    a2 = 0x00362690;  // a2 + 0x2690                            // 0x005c5188: addiu $a2, $a2, 0x2690
    v0 = v1 << 1;                                               // 0x005c518c: sll $v0, $v1, 1
    a0 = a0 + 4;                                                // 0x005c5190: addiu $a0, $a0, 4
    v0 = v0 + v1;                                               // 0x005c5194: addu $v0, $v0, $v1
    g_0024af2c = a0;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c5198: sw $a0, -0x61c4($gp)
    v0 = v0 << 3;                                               // 0x005c519c: sll $v0, $v0, 3
    v0 = v0 & a3;                                               // 0x005c51a0: and $v0, $v0, $a3
    a0 = a0 + v0;                                               // 0x005c51a4: addu $a0, $a0, $v0
    v1 = *(int32_t*)(a0);                                       // 0x005c51a8: lw $v1, 0($a0)
    v0 = v1 << 3;                                               // 0x005c51ac: sll $v0, $v1, 3
    a0 = a0 + 4;                                                // 0x005c51b0: addiu $a0, $a0, 4
    v0 = v0 + v1;                                               // 0x005c51b4: addu $v0, $v0, $v1
    g_0036180e = v1;  // Global at 0x0036180e                   // 0x005c51b8: sb $v1, 0x180e($at)
    v0 = v0 << 2;                                               // 0x005c51bc: sll $v0, $v0, 2
    g_0024af28 = a0;  // Global at 0x0024af28 (gp-0x61c8)       // 0x005c51c0: sw $a0, -0x61c8($gp)
    v0 = v0 & a3;                                               // 0x005c51c4: and $v0, $v0, $a3
    at = 0x36 << 16;                                            // 0x005c51c8: lui $at, 0x36
    a0 = a0 + v0;                                               // 0x005c51cc: addu $a0, $a0, $v0
    t3 = *(int32_t*)(a0);                                       // 0x005c51d0: lw $t3, 0($a0)
    a0 = a0 + 4;                                                // 0x005c51d4: addiu $a0, $a0, 4
    g_003617f6 = t3;  // Global at 0x003617f6                   // 0x005c51d8: sh $t3, 0x17f6($at)
    goto label_0x5c5224;                                        // 0x005c51dc: b 0x5c5224
    g_0024af10 = a0;  // Global at 0x0024af10 (gp-0x61e0)       // 0x005c51e0: sw $a0, -0x61e0($gp)
label_0x5c51e4:
    t1 = 0;                                                     // 0x005c51e4: move $t1, $zero
    t4 = a2 + v0;                                               // 0x005c51e8: addu $t4, $a2, $v0
label_0x5c51ec:
    t0 = *(int32_t*)(a0);                                       // 0x005c51ec: lw $t0, 0($a0)
    v0 = t1 << 2;                                               // 0x005c51f0: sll $v0, $t1, 2
    a1 = t4 + v0;                                               // 0x005c51f4: addu $a1, $t4, $v0
    t1 = t1 + 1;                                                // 0x005c51f8: addiu $t1, $t1, 1
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x005c51fc: slti $v0, $t1, 8
    v1 = t0 << 3;                                               // 0x005c5200: sll $v1, $t0, 3
    a0 = a0 + 4;                                                // 0x005c5204: addiu $a0, $a0, 4
    v1 = v1 + t0;                                               // 0x005c5208: addu $v1, $v1, $t0
    *(uint32_t*)(a1) = a0;                                      // 0x005c520c: sw $a0, 0($a1)
    v1 = v1 << 2;                                               // 0x005c5210: sll $v1, $v1, 2
    v1 = v1 & a3;                                               // 0x005c5214: and $v1, $v1, $a3
    if (v0 != 0) goto label_0x5c51ec;                           // 0x005c5218: bnez $v0, 0x5c51ec
    a0 = a0 + v1;                                               // 0x005c521c: addu $a0, $a0, $v1
    t2 = t2 + 1;                                                // 0x005c5220: addiu $t2, $t2, 1
label_0x5c5224:
    v0 = (t2 < t3) ? 1 : 0;                                     // 0x005c5224: slt $v0, $t2, $t3
    if (v0 != 0) goto label_0x5c51e4;                           // 0x005c5228: bnez $v0, 0x5c51e4
    v0 = t2 << 5;                                               // 0x005c522c: sll $v0, $t2, 5
    t3 = *(int32_t*)(a0);                                       // 0x005c5230: lw $t3, 0($a0)
    a3 = 0x36 << 16;                                            // 0x005c5234: lui $a3, 0x36
    at = 0x36 << 16;                                            // 0x005c5238: lui $at, 0x36
    t2 = 0;                                                     // 0x005c523c: move $t2, $zero
    a1 = -4;                                                    // 0x005c5240: addiu $a1, $zero, -4
    a3 = 0x003622f0;  // a3 + 0x22f0                            // 0x005c5244: addiu $a3, $a3, 0x22f0
    a0 = a0 + 4;                                                // 0x005c5248: addiu $a0, $a0, 4
    g_003617f8 = t3;  // Global at 0x003617f8                   // 0x005c524c: sh $t3, 0x17f8($at)
    goto label_0x5c52a0;                                        // 0x005c5250: b 0x5c52a0
    g_0024af0c = a0;  // Global at 0x0024af0c (gp-0x61e4)       // 0x005c5254: sw $a0, -0x61e4($gp)
label_0x5c5258:
    t1 = 0;                                                     // 0x005c5258: move $t1, $zero
    v0 = v0 - t2;                                               // 0x005c525c: subu $v0, $v0, $t2
    v0 = v0 << 2;                                               // 0x005c5260: sll $v0, $v0, 2
    t4 = a3 + v0;                                               // 0x005c5264: addu $t4, $a3, $v0
label_0x5c5268:
    t0 = *(int32_t*)(a0);                                       // 0x005c5268: lw $t0, 0($a0)
    v0 = t1 << 2;                                               // 0x005c526c: sll $v0, $t1, 2
    a2 = t4 + v0;                                               // 0x005c5270: addu $a2, $t4, $v0
    t1 = t1 + 1;                                                // 0x005c5274: addiu $t1, $t1, 1
    v0 = (t1 < 7) ? 1 : 0;                                      // 0x005c5278: slti $v0, $t1, 7
    v1 = t0 << 3;                                               // 0x005c527c: sll $v1, $t0, 3
    a0 = a0 + 4;                                                // 0x005c5280: addiu $a0, $a0, 4
    v1 = v1 + t0;                                               // 0x005c5284: addu $v1, $v1, $t0
    *(uint32_t*)(a2) = a0;                                      // 0x005c5288: sw $a0, 0($a2)
    v1 = v1 << 2;                                               // 0x005c528c: sll $v1, $v1, 2
    v1 = v1 & a1;                                               // 0x005c5290: and $v1, $v1, $a1
    if (v0 != 0) goto label_0x5c5268;                           // 0x005c5294: bnez $v0, 0x5c5268
    a0 = a0 + v1;                                               // 0x005c5298: addu $a0, $a0, $v1
    t2 = t2 + 1;                                                // 0x005c529c: addiu $t2, $t2, 1
label_0x5c52a0:
    v0 = (t2 < t3) ? 1 : 0;                                     // 0x005c52a0: slt $v0, $t2, $t3
    if (v0 != 0) goto label_0x5c5258;                           // 0x005c52a4: bnez $v0, 0x5c5258
    v0 = t2 << 3;                                               // 0x005c52a8: sll $v0, $t2, 3
    a1 = *(int32_t*)(a0);                                       // 0x005c52ac: lw $a1, 0($a0)
    at = 0x36 << 16;                                            // 0x005c52b0: lui $at, 0x36
    a3 = -4;                                                    // 0x005c52b4: addiu $a3, $zero, -4
    v0 = -1;                                                    // 0x005c52b8: addiu $v0, $zero, -1
    v1 = a1 << 2;                                               // 0x005c52bc: sll $v1, $a1, 2
    a0 = a0 + 4;                                                // 0x005c52c0: addiu $a0, $a0, 4
    v1 = v1 + a1;                                               // 0x005c52c4: addu $v1, $v1, $a1
    g_0024af24 = a0;  // Global at 0x0024af24 (gp-0x61cc)       // 0x005c52c8: sw $a0, -0x61cc($gp)
    v1 = v1 << 3;                                               // 0x005c52cc: sll $v1, $v1, 3
    g_003617fa = a1;  // Global at 0x003617fa                   // 0x005c52d0: sh $a1, 0x17fa($at)
    v1 = v1 & a3;                                               // 0x005c52d4: and $v1, $v1, $a3
    a0 = a0 + v1;                                               // 0x005c52d8: addu $a0, $a0, $v1
    t3 = *(int32_t*)(a0);                                       // 0x005c52dc: lw $t3, 0($a0)
    if (t3 != v0) goto label_0x5c5308;                          // 0x005c52e0: bne $t3, $v0, 0x5c5308
    a0 = a0 + 4;                                                // 0x005c52e4: addiu $a0, $a0, 4
    at = 0x36 << 16;                                            // 0x005c52e8: lui $at, 0x36
    v0 = 1;                                                     // 0x005c52ec: addiu $v0, $zero, 1
    g_003617fc = 0;  // Global at 0x003617fc                    // 0x005c52f0: sh $zero, 0x17fc($at)
    at = 0x36 << 16;                                            // 0x005c52f4: lui $at, 0x36
    g_0024af14 = 0;  // Global at 0x0024af14 (gp-0x61dc)        // 0x005c52f8: sw $zero, -0x61dc($gp)
    g_003617fe = 0;  // Global at 0x003617fe                    // 0x005c52fc: sh $zero, 0x17fe($at)
    goto label_0x5c53ec;                                        // 0x005c5300: b 0x5c53ec
    g_0024af20 = 0;  // Global at 0x0024af20 (gp-0x61d0)        // 0x005c5304: sw $zero, -0x61d0($gp)
label_0x5c5308:
    at = 0x36 << 16;                                            // 0x005c5308: lui $at, 0x36
    a2 = 0x36 << 16;                                            // 0x005c530c: lui $a2, 0x36
    g_003617fc = t3;  // Global at 0x003617fc                   // 0x005c5310: sh $t3, 0x17fc($at)
    t2 = 0;                                                     // 0x005c5314: move $t2, $zero
    g_0024af14 = a0;  // Global at 0x0024af14 (gp-0x61dc)       // 0x005c5318: sw $a0, -0x61dc($gp)
    goto label_0x5c5364;                                        // 0x005c531c: b 0x5c5364
    a2 = 0x00362ab0;  // a2 + 0x2ab0                            // 0x005c5320: addiu $a2, $a2, 0x2ab0
label_0x5c5324:
    t1 = 0;                                                     // 0x005c5324: move $t1, $zero
    t4 = a2 + v0;                                               // 0x005c5328: addu $t4, $a2, $v0
label_0x5c532c:
    t0 = *(int32_t*)(a0);                                       // 0x005c532c: lw $t0, 0($a0)
    v0 = t1 << 2;                                               // 0x005c5330: sll $v0, $t1, 2
    a1 = t4 + v0;                                               // 0x005c5334: addu $a1, $t4, $v0
    t1 = t1 + 1;                                                // 0x005c5338: addiu $t1, $t1, 1
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x005c533c: slti $v0, $t1, 2
    v1 = t0 << 1;                                               // 0x005c5340: sll $v1, $t0, 1
    a0 = a0 + 4;                                                // 0x005c5344: addiu $a0, $a0, 4
    v1 = v1 + t0;                                               // 0x005c5348: addu $v1, $v1, $t0
    *(uint32_t*)(a1) = a0;                                      // 0x005c534c: sw $a0, 0($a1)
    v1 = v1 << 4;                                               // 0x005c5350: sll $v1, $v1, 4
    v1 = v1 & a3;                                               // 0x005c5354: and $v1, $v1, $a3
    if (v0 != 0) goto label_0x5c532c;                           // 0x005c5358: bnez $v0, 0x5c532c
    a0 = a0 + v1;                                               // 0x005c535c: addu $a0, $a0, $v1
    t2 = t2 + 1;                                                // 0x005c5360: addiu $t2, $t2, 1
label_0x5c5364:
    v0 = (t2 < t3) ? 1 : 0;                                     // 0x005c5364: slt $v0, $t2, $t3
    if (v0 != 0) goto label_0x5c5324;                           // 0x005c5368: bnez $v0, 0x5c5324
    v0 = t2 << 3;                                               // 0x005c536c: sll $v0, $t2, 3
    a2 = *(int32_t*)(a0);                                       // 0x005c5370: lw $a2, 0($a0)
    at = 0x36 << 16;                                            // 0x005c5374: lui $at, 0x36
    a1 = -4;                                                    // 0x005c5378: addiu $a1, $zero, -4
    v0 = 0;                                                     // 0x005c537c: move $v0, $zero
    v1 = a2 << 2;                                               // 0x005c5380: sll $v1, $a2, 2
    a0 = a0 + 4;                                                // 0x005c5384: addiu $a0, $a0, 4
    v1 = v1 + a2;                                               // 0x005c5388: addu $v1, $v1, $a2
    g_003617fe = a2;  // Global at 0x003617fe                   // 0x005c538c: sh $a2, 0x17fe($at)
    v1 = v1 << 3;                                               // 0x005c5390: sll $v1, $v1, 3
    g_0024af20 = a0;  // Global at 0x0024af20 (gp-0x61d0)       // 0x005c5394: sw $a0, -0x61d0($gp)
    v1 = v1 & a1;                                               // 0x005c5398: and $v1, $v1, $a1
    at = 0x36 << 16;                                            // 0x005c539c: lui $at, 0x36
    a0 = a0 + v1;                                               // 0x005c53a0: addu $a0, $a0, $v1
    a2 = *(int32_t*)(a0);                                       // 0x005c53a4: lw $a2, 0($a0)
    v1 = a2 << 2;                                               // 0x005c53a8: sll $v1, $a2, 2
    a0 = a0 + 4;                                                // 0x005c53ac: addiu $a0, $a0, 4
    v1 = v1 + a2;                                               // 0x005c53b0: addu $v1, $v1, $a2
    g_00361802 = a2;  // Global at 0x00361802                   // 0x005c53b4: sh $a2, 0x1802($at)
    v1 = v1 << 3;                                               // 0x005c53b8: sll $v1, $v1, 3
    g_0024af1c = a0;  // Global at 0x0024af1c (gp-0x61d4)       // 0x005c53bc: sw $a0, -0x61d4($gp)
    v1 = v1 & a1;                                               // 0x005c53c0: and $v1, $v1, $a1
    at = 0x36 << 16;                                            // 0x005c53c4: lui $at, 0x36
    a0 = a0 + v1;                                               // 0x005c53c8: addu $a0, $a0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x005c53cc: lw $v1, 0($a0)
    g_00361800 = v1;  // Global at 0x00361800                   // 0x005c53d0: sh $v1, 0x1800($at)
    a0 = a0 + 4;                                                // 0x005c53d4: addiu $a0, $a0, 4
    v1 = v1 << 4;                                               // 0x005c53d8: sll $v1, $v1, 4
    g_0024b0d8 = a0;  // Global at 0x0024b0d8 (gp-0x6018)       // 0x005c53dc: sw $a0, -0x6018($gp)
    v1 = v1 & a1;                                               // 0x005c53e0: and $v1, $v1, $a1
    a0 = a0 + v1;                                               // 0x005c53e4: addu $a0, $a0, $v1
    g_0024b0d4 = a0;  // Global at 0x0024b0d4 (gp-0x601c)       // 0x005c53e8: sw $a0, -0x601c($gp)
label_0x5c53ec:
    return;                                                     // 0x005c53ec: jr $ra
}