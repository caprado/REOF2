void func_006ff2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ff2a0: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006ff2a4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ff2a8: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ff2ac: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006ff2b0: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ff2b4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ff2b8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ff2bc: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ff2c0: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ff2c4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ff2c8: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ff2cc: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ff2e4;                           // 0x006ff2d0: beqz $s1, 0x6ff2e4
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ff2d4: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ff2d8: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ff304;                           // 0x006ff2dc: bnez $v0, 0x6ff304
    s0 = v0;                                                    // 0x006ff2e0: move $s0, $v0
label_0x6ff2e4:
    func_006ffec8();  // 6ffec8                                 // 0x006ff2e4: jal 0x6ffec8
    /* nop */                                                   // 0x006ff2e8: nop 
    s0 = v0;                                                    // 0x006ff2ec: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ff304; } // 0x006ff2f0: bnezl $s0, 0x6ff304
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff2f4: lw $v1, 0($s2)
    v0 = 0x38;                                                  // 0x006ff2f8: addiu $v0, $zero, 0x38
    goto label_0x6ff450;                                        // 0x006ff2fc: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff300: sw $v0, 0x2c($sp)
label_0x6ff304:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff304: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ff320;                           // 0x006ff308: beqz $v0, 0x6ff320
    *(uint32_t*)(sp) = v1;                                      // 0x006ff30c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ff310: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ff314: dsra32 $v0, $v0, 0
    goto label_0x6ff324;                                        // 0x006ff318: b 0x6ff324
    v0 = v1 + v0;                                               // 0x006ff31c: addu $v0, $v1, $v0
label_0x6ff320:
    v0 = 0;                                                     // 0x006ff320: move $v0, $zero
label_0x6ff324:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ff324: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ff328: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006ff32c: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006ff330: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ff348;                           // 0x006ff334: bnez $v0, 0x6ff348
    v0 = *(int32_t*)(sp);                                       // 0x006ff338: lw $v0, 0($sp)
    v0 = 0x3b;                                                  // 0x006ff33c: addiu $v0, $zero, 0x3b
    goto label_0x6ff450;                                        // 0x006ff340: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff344: sw $v0, 0x2c($sp)
label_0x6ff348:
    a0 = s0;                                                    // 0x006ff348: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff34c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ff350: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ff354: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ff358: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ff370;                           // 0x006ff35c: bnez $v0, 0x6ff370
    a2 = *(int32_t*)(sp);                                       // 0x006ff360: lw $a2, 0($sp)
    v0 = 0x3c;                                                  // 0x006ff364: addiu $v0, $zero, 0x3c
    goto label_0x6ff450;                                        // 0x006ff368: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff36c: sw $v0, 0x2c($sp)
label_0x6ff370:
    a0 = s0 + 4;                                                // 0x006ff370: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff374: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff378: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff37c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff380: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff384: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff388: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff38c: move $a2, $v0
    func_006bea98();  // 6bea98                                 // 0x006ff390: jal 0x6bea98
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff394: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff3ac;                           // 0x006ff398: bnez $v0, 0x6ff3ac
    a0 = *(int32_t*)(sp);                                       // 0x006ff39c: lw $a0, 0($sp)
    v0 = 0x3d;                                                  // 0x006ff3a0: addiu $v0, $zero, 0x3d
    goto label_0x6ff450;                                        // 0x006ff3a4: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff3a8: sw $v0, 0x2c($sp)
label_0x6ff3ac:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff3ac: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff3b0: ld $v1, 0x18($sp)
    v0 = a0 - v0;                                               // 0x006ff3b4: subu $v0, $a0, $v0
    a2 = v1 - v0;  // 64-bit                                    // 0x006ff3b8: dsubu $a2, $v1, $v0
    if (a2 == 0) goto label_0x6ff420;                           // 0x006ff3bc: beqz $a2, 0x6ff420
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006ff3c0: sd $a2, 0x18($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x006ff3c4: lbu $v1, 0($a0)
    v0 = 0x30;                                                  // 0x006ff3c8: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x6ff420;                          // 0x006ff3cc: bne $v1, $v0, 0x6ff420
    a3 = 0x70 << 16;                                            // 0x006ff3d0: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ff3d4: lui $t0, 0x70
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ff3d8: sw $a0, 0x24($sp)
    a3 = 0x00700330;  // a3 + 0x330                             // 0x006ff3dc: addiu $a3, $a3, 0x330
    t0 = 0x00700610;  // t0 + 0x610                             // 0x006ff3e0: addiu $t0, $t0, 0x610
    a0 = s0 + 8;                                                // 0x006ff3e4: addiu $a0, $s0, 8
    a1 = sp;                                                    // 0x006ff3e8: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ff3ec: addiu $t1, $zero, 0x10
    func_006c0118();  // 6c0118                                 // 0x006ff3f0: jal 0x6c0118
    t2 = 0;                                                     // 0x006ff3f4: move $t2, $zero
    if (v0 != 0) goto label_0x6ff40c;                           // 0x006ff3f8: bnez $v0, 0x6ff40c
    v0 = *(int32_t*)(sp);                                       // 0x006ff3fc: lw $v0, 0($sp)
    v0 = 0x3f;                                                  // 0x006ff400: addiu $v0, $zero, 0x3f
    goto label_0x6ff450;                                        // 0x006ff404: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff408: sw $v0, 0x2c($sp)
label_0x6ff40c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff40c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff410: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff414: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff418: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff41c: sd $v1, 0x18($sp)
label_0x6ff420:
    func_006bf280();  // 6bf280                                 // 0x006ff420: jal 0x6bf280
    a0 = sp;                                                    // 0x006ff424: move $a0, $sp
    if (v0 != 0) goto label_0x6ff43c;                           // 0x006ff428: bnez $v0, 0x6ff43c
    v0 = *(int32_t*)(sp);                                       // 0x006ff42c: lw $v0, 0($sp)
    v0 = 0x40;                                                  // 0x006ff430: addiu $v0, $zero, 0x40
    goto label_0x6ff450;                                        // 0x006ff434: b 0x6ff450
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff438: sw $v0, 0x2c($sp)
label_0x6ff43c:
    if (s1 == 0) goto label_0x6ff448;                           // 0x006ff43c: beqz $s1, 0x6ff448
    *(uint32_t*)(s2) = v0;                                      // 0x006ff440: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006ff444: sw $s0, 0($s1)
label_0x6ff448:
    goto label_0x6ff4a0;                                        // 0x006ff448: b 0x6ff4a0
    v0 = s0;                                                    // 0x006ff44c: move $v0, $s0
label_0x6ff450:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ff450: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ff454: addiu $a0, $zero, 0xd
    a1 = 0xad;                                                  // 0x006ff458: addiu $a1, $zero, 0xad
    a3 = 0;                                                     // 0x006ff45c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ff460: jal 0x6d3230
    t0 = 0;                                                     // 0x006ff464: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006ff468: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff46c: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006ff470: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006ff474: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6ff4a0;                           // 0x006ff478: beqz $s0, 0x6ff4a0
    v0 = 0;                                                     // 0x006ff47c: move $v0, $zero
    if (s1 == 0) goto label_0x6ff494;                           // 0x006ff480: beqz $s1, 0x6ff494
    /* nop */                                                   // 0x006ff484: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ff488: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ff4a0;                          // 0x006ff48c: beq $v0, $s0, 0x6ff4a0
    v0 = 0;                                                     // 0x006ff490: move $v0, $zero
label_0x6ff494:
    func_00700098();  // 700098                                 // 0x006ff494: jal 0x700098
    a0 = s0;                                                    // 0x006ff498: move $a0, $s0
    v0 = 0;                                                     // 0x006ff49c: move $v0, $zero
label_0x6ff4a0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ff4a0: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ff4a4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ff4a8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ff4ac: ld $s0, 0x40($sp)
    return;                                                     // 0x006ff4b0: jr $ra
    sp = sp + 0x80;                                             // 0x006ff4b4: addiu $sp, $sp, 0x80
}