void func_0054c2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054c2f0: addiu $sp, $sp, -0x60
    a3 = 0;                                                     // 0x0054c2f4: move $a3, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054c2f8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054c2fc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054c300: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0054c304: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054c308: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c30c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c310: sq $s0, 0($sp)
    a0 = -1;                                                    // 0x0054c314: addiu $a0, $zero, -1
label_0x54c318:
    a2 = a3 & 0xffff;                                           // 0x0054c318: andi $a2, $a3, 0xffff
    v1 = a3 + 1;                                                // 0x0054c31c: addiu $v1, $a3, 1
    a3 = v1 & 0xffff;                                           // 0x0054c320: andi $a3, $v1, 0xffff
    v1 = a2 << 3;                                               // 0x0054c324: sll $v1, $a2, 3
    a1 = v1 + a2;                                               // 0x0054c328: addu $a1, $v1, $a2
    a1 = a1 << 2;                                               // 0x0054c32c: sll $a1, $a1, 2
    v1 = (a3 < 7) ? 1 : 0;                                      // 0x0054c330: slti $v1, $a3, 7
    a1 = a1 + a2;                                               // 0x0054c334: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x0054c338: sll $a1, $a1, 3
    a1 = s4 + a1;                                               // 0x0054c33c: addu $a1, $s4, $a1
    *(uint16_t*)((a1) + 0x2c0) = a0;                            // 0x0054c340: sh $a0, 0x2c0($a1)
    if (v1 != 0) goto label_0x54c318;                           // 0x0054c344: bnez $v1, 0x54c318
    *(uint16_t*)((a1) + 0x2c2) = 0;                             // 0x0054c348: sh $zero, 0x2c2($a1)
    *(uint32_t*)((s4) + 0x4c) = 0;                              // 0x0054c34c: sw $zero, 0x4c($s4)
    s3 = 0x56 << 16;                                            // 0x0054c350: lui $s3, 0x56
    *(uint32_t*)((s4) + 0x50) = 0;                              // 0x0054c354: sw $zero, 0x50($s4)
    at = 0x56 << 16;                                            // 0x0054c358: lui $at, 0x56
    *(uint32_t*)((s4) + 0x54) = 0;                              // 0x0054c35c: sw $zero, 0x54($s4)
    s3 = 0x00564fc0;  // s3 + 0x4fc0                            // 0x0054c360: addiu $s3, $s3, 0x4fc0
    *(uint32_t*)((s4) + 0x58) = 0;                              // 0x0054c364: sw $zero, 0x58($s4)
    s2 = g_0056493c;  // Global at 0x0056493c                   // 0x0054c368: lhu $s2, 0x493c($at)
    goto label_0x54c490;                                        // 0x0054c36c: b 0x54c490
    s0 = 0;                                                     // 0x0054c370: move $s0, $zero
label_0x54c374:
    a1 = *(uint16_t*)((s3) + 2);                                // 0x0054c374: lhu $a1, 2($s3)
    func_00549a20();  // 549a20                                 // 0x0054c378: jal 0x549a20
    a0 = 2;                                                     // 0x0054c37c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x54c488;                           // 0x0054c380: beqz $v0, 0x54c488
    v1 = s0 + 1;                                                // 0x0054c384: addiu $v1, $s0, 1
    a3 = 0x56 << 16;                                            // 0x0054c388: lui $a3, 0x56
    v1 = 0;                                                     // 0x0054c38c: move $v1, $zero
    a3 = 0x00567f00;  // a3 + 0x7f00                            // 0x0054c390: addiu $a3, $a3, 0x7f00
    goto label_0x54c3f4;                                        // 0x0054c394: b 0x54c3f4
    a1 = -1;                                                    // 0x0054c398: addiu $a1, $zero, -1
label_0x54c39c:
    a2 = *(int16_t*)((s3) + 6);                                 // 0x0054c39c: lh $a2, 6($s3)
    a0 = t0 << 3;                                               // 0x0054c3a0: sll $a0, $t0, 3
    a0 = a0 + t0;                                               // 0x0054c3a4: addu $a0, $a0, $t0
    a0 = a0 << 2;                                               // 0x0054c3a8: sll $a0, $a0, 2
    a0 = a0 + t0;                                               // 0x0054c3ac: addu $a0, $a0, $t0
    a0 = a0 << 3;                                               // 0x0054c3b0: sll $a0, $a0, 3
    t0 = s4 + a0;                                               // 0x0054c3b4: addu $t0, $s4, $a0
    a0 = a2 << 2;                                               // 0x0054c3b8: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x0054c3bc: addu $a0, $a0, $a2
    a2 = a3 + a0;                                               // 0x0054c3c0: addu $a2, $a3, $a0
    a0 = *(int16_t*)((t0) + 0x2c0);                             // 0x0054c3c4: lh $a0, 0x2c0($t0)
    a2 = *(int8_t*)(a2);                                        // 0x0054c3c8: lb $a2, 0($a2)
    if (a0 == a2) goto label_0x54c3dc;                          // 0x0054c3cc: beq $a0, $a2, 0x54c3dc
    t1 = t0 + 0x2c0;                                            // 0x0054c3d0: addiu $t1, $t0, 0x2c0
    if (a0 != a1) goto label_0x54c3ec;                          // 0x0054c3d4: bne $a0, $a1, 0x54c3ec
    /* nop */                                                   // 0x0054c3d8: nop 
label_0x54c3dc:
    a0 = (int64_t)a2 << 0x38;                                   // 0x0054c3dc: dsll32 $a0, $a2, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054c3e0: dsra32 $a0, $a0, 0x18
    goto label_0x54c404;                                        // 0x0054c3e4: b 0x54c404
    *(uint16_t*)(t1) = a0;                                      // 0x0054c3e8: sh $a0, 0($t1)
label_0x54c3ec:
    v1 = v1 + 1;                                                // 0x0054c3ec: addiu $v1, $v1, 1
    v1 = v1 & 0xffff;                                           // 0x0054c3f0: andi $v1, $v1, 0xffff
label_0x54c3f4:
    a0 = v1 & 0xffff;                                           // 0x0054c3f4: andi $a0, $v1, 0xffff
    a0 = (a0 < 7) ? 1 : 0;                                      // 0x0054c3f8: slti $a0, $a0, 7
    if (a0 != 0) goto label_0x54c39c;                           // 0x0054c3fc: bnez $a0, 0x54c39c
    t0 = v1 & 0xffff;                                           // 0x0054c400: andi $t0, $v1, 0xffff
label_0x54c404:
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054c404: dsll32 $v1, $v1, 0x10
    a0 = 7;                                                     // 0x0054c408: addiu $a0, $zero, 7
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054c40c: dsra32 $v1, $v1, 0x10
    if (v1 == a0) goto label_0x54c484;                          // 0x0054c410: beq $v1, $a0, 0x54c484
    a1 = v1 << 3;                                               // 0x0054c414: sll $a1, $v1, 3
    a0 = *(int32_t*)((s4) + 0x18);                              // 0x0054c418: lw $a0, 0x18($s4)
    a1 = a1 + v1;                                               // 0x0054c41c: addu $a1, $a1, $v1
    a1 = a1 << 2;                                               // 0x0054c420: sll $a1, $a1, 2
    a1 = a1 + v1;                                               // 0x0054c424: addu $a1, $a1, $v1
    a1 = a1 << 3;                                               // 0x0054c428: sll $a1, $a1, 3
    a1 = s4 + a1;                                               // 0x0054c42c: addu $a1, $s4, $a1
    t0 = a1 + 0x2c2;                                            // 0x0054c430: addiu $t0, $a1, 0x2c2
    if (s1 != a0) goto label_0x54c44c;                          // 0x0054c434: bne $s1, $a0, 0x54c44c
    a1 = *(int16_t*)((a1) + 0x2c2);                             // 0x0054c438: lh $a1, 0x2c2($a1)
    a0 = (int64_t)a1 << 0x30;                                   // 0x0054c43c: dsll32 $a0, $a1, 0x10
    *(uint32_t*)((s4) + 0x4c) = v1;                             // 0x0054c440: sw $v1, 0x4c($s4)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054c444: dsra32 $a0, $a0, 0x10
    *(uint32_t*)((s4) + 0x50) = a0;                             // 0x0054c448: sw $a0, 0x50($s4)
label_0x54c44c:
    a0 = v1 << 3;                                               // 0x0054c44c: sll $a0, $v1, 3
    t1 = (int64_t)a1 << 0x30;                                   // 0x0054c450: dsll32 $t1, $a1, 0x10
    a2 = a0 + v1;                                               // 0x0054c454: addu $a2, $a0, $v1
    a3 = *(int16_t*)((s3) + 6);                                 // 0x0054c458: lh $a3, 6($s3)
    a2 = a2 << 2;                                               // 0x0054c45c: sll $a2, $a2, 2
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0054c460: dsra32 $t1, $t1, 0x10
    v1 = a2 + v1;                                               // 0x0054c464: addu $v1, $a2, $v1
    a1 = t1 << 1;                                               // 0x0054c468: sll $a1, $t1, 1
    v1 = v1 << 3;                                               // 0x0054c46c: sll $v1, $v1, 3
    a0 = t1 + 1;                                                // 0x0054c470: addiu $a0, $t1, 1
    v1 = s4 + v1;                                               // 0x0054c474: addu $v1, $s4, $v1
    v1 = v1 + a1;                                               // 0x0054c478: addu $v1, $v1, $a1
    *(uint16_t*)((v1) + 0x2c4) = a3;                            // 0x0054c47c: sh $a3, 0x2c4($v1)
    *(uint16_t*)(t0) = a0;                                      // 0x0054c480: sh $a0, 0($t0)
label_0x54c484:
    v1 = s0 + 1;                                                // 0x0054c484: addiu $v1, $s0, 1
label_0x54c488:
    s3 = s3 + 8;                                                // 0x0054c488: addiu $s3, $s3, 8
    s0 = v1 & 0xffff;                                           // 0x0054c48c: andi $s0, $v1, 0xffff
label_0x54c490:
    s1 = s0 & 0xffff;                                           // 0x0054c490: andi $s1, $s0, 0xffff
    v1 = (s1 < s2) ? 1 : 0;                                     // 0x0054c494: slt $v1, $s1, $s2
    if (v1 != 0) goto label_0x54c374;                           // 0x0054c498: bnez $v1, 0x54c374
    a1 = s4 + 0x2c0;                                            // 0x0054c49c: addiu $a1, $s4, 0x2c0
    a2 = 0;                                                     // 0x0054c4a0: move $a2, $zero
    goto label_0x54c4c0;                                        // 0x0054c4a4: b 0x54c4c0
    a0 = -1;                                                    // 0x0054c4a8: addiu $a0, $zero, -1
label_0x54c4ac:
    v1 = *(int16_t*)(a1);                                       // 0x0054c4ac: lh $v1, 0($a1)
    if (v1 == a0) goto label_0x54c4d0;                          // 0x0054c4b0: beq $v1, $a0, 0x54c4d0
    v1 = a2 + 1;                                                // 0x0054c4b4: addiu $v1, $a2, 1
    a1 = a1 + 0x128;                                            // 0x0054c4b8: addiu $a1, $a1, 0x128
    a2 = v1 & 0xffff;                                           // 0x0054c4bc: andi $a2, $v1, 0xffff
label_0x54c4c0:
    v1 = a2 & 0xffff;                                           // 0x0054c4c0: andi $v1, $a2, 0xffff
    v1 = (v1 < 7) ? 1 : 0;                                      // 0x0054c4c4: slti $v1, $v1, 7
    if (v1 != 0) goto label_0x54c4ac;                           // 0x0054c4c8: bnez $v1, 0x54c4ac
    /* nop */                                                   // 0x0054c4cc: nop 
label_0x54c4d0:
    a0 = (int64_t)a2 << 0x30;                                   // 0x0054c4d0: dsll32 $a0, $a2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054c4d4: dsra32 $a0, $a0, 0x10
    at = (a0 < 4) ? 1 : 0;                                      // 0x0054c4d8: slti $at, $a0, 4
    if (at == 0) goto label_0x54c4ec;                           // 0x0054c4dc: beqz $at, 0x54c4ec
    /* nop */                                                   // 0x0054c4e0: nop 
    goto label_0x54c50c;                                        // 0x0054c4e4: b 0x54c50c
    *(uint32_t*)((s4) + 0x54) = 0;                              // 0x0054c4e8: sw $zero, 0x54($s4)
label_0x54c4ec:
    a1 = *(int32_t*)((s4) + 0x4c);                              // 0x0054c4ec: lw $a1, 0x4c($s4)
    v1 = a0 - a1;                                               // 0x0054c4f0: subu $v1, $a0, $a1
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x0054c4f4: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x54c508;                           // 0x0054c4f8: bnez $v1, 0x54c508
    v1 = a0 + -4;                                               // 0x0054c4fc: addiu $v1, $a0, -4
    goto label_0x54c50c;                                        // 0x0054c500: b 0x54c50c
    *(uint32_t*)((s4) + 0x54) = a1;                             // 0x0054c504: sw $a1, 0x54($s4)
label_0x54c508:
    *(uint32_t*)((s4) + 0x54) = v1;                             // 0x0054c508: sw $v1, 0x54($s4)
label_0x54c50c:
    v1 = (int64_t)a0 << 0x30;                                   // 0x0054c50c: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054c510: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((s4) + 0x5c) = v1;                             // 0x0054c514: sw $v1, 0x5c($s4)
    a0 = *(int32_t*)((s4) + 0x4c);                              // 0x0054c518: lw $a0, 0x4c($s4)
    v1 = a0 << 3;                                               // 0x0054c51c: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0054c520: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054c524: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054c528: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0054c52c: sll $v1, $v1, 3
    v1 = v1 + s4;                                               // 0x0054c530: addu $v1, $v1, $s4
    a0 = *(int16_t*)((v1) + 0x2c2);                             // 0x0054c534: lh $a0, 0x2c2($v1)
    at = (a0 < 4) ? 1 : 0;                                      // 0x0054c538: slti $at, $a0, 4
    if (at == 0) goto label_0x54c54c;                           // 0x0054c53c: beqz $at, 0x54c54c
    /* nop */                                                   // 0x0054c540: nop 
    goto label_0x54c56c;                                        // 0x0054c544: b 0x54c56c
    *(uint32_t*)((s4) + 0x58) = 0;                              // 0x0054c548: sw $zero, 0x58($s4)
label_0x54c54c:
    a1 = *(int32_t*)((s4) + 0x50);                              // 0x0054c54c: lw $a1, 0x50($s4)
    v1 = a0 - a1;                                               // 0x0054c550: subu $v1, $a0, $a1
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x0054c554: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x54c568;                           // 0x0054c558: bnez $v1, 0x54c568
    v1 = a0 + -4;                                               // 0x0054c55c: addiu $v1, $a0, -4
    goto label_0x54c56c;                                        // 0x0054c560: b 0x54c56c
    *(uint32_t*)((s4) + 0x58) = a1;                             // 0x0054c564: sw $a1, 0x58($s4)
label_0x54c568:
    *(uint32_t*)((s4) + 0x58) = v1;                             // 0x0054c568: sw $v1, 0x58($s4)
label_0x54c56c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054c56c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c570: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c574: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c578: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c57c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c580: lq $s0, 0($sp)
    return;                                                     // 0x0054c584: jr $ra
    sp = sp + 0x60;                                             // 0x0054c588: addiu $sp, $sp, 0x60
}