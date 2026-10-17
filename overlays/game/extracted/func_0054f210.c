void func_0054f210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054f210: addiu $sp, $sp, -0x50
    v1 = 0x80;                                                  // 0x0054f214: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054f218: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054f21c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054f220: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054f224: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054f228: sq $s0, 0($sp)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0054f22c: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x54f8d4;                          // 0x0054f230: beq $a0, $v1, 0x54f8d4
    s1 = a2;                                                    // 0x0054f234: move $s1, $a2
    a0 = a1 & 0xff;                                             // 0x0054f238: andi $a0, $a1, 0xff
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0054f23c: lw $a1, -0x61a8($gp)
    goto label_0x54f278;                                        // 0x0054f240: b 0x54f278
    s0 = 0;                                                     // 0x0054f244: move $s0, $zero
label_0x54f248:
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x0054f248: lbu $v1, 0x30($a1)
    if (v1 == 0) goto label_0x54f25c;                           // 0x0054f24c: beqz $v1, 0x54f25c
    /* nop */                                                   // 0x0054f250: nop 
    goto label_0x54f278;                                        // 0x0054f254: b 0x54f278
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0054f258: lw $a1, 0x28($a1)
label_0x54f25c:
    v1 = *(int32_t*)((a1) + 0x40);                              // 0x0054f25c: lw $v1, 0x40($a1)
    if (v1 == a0) goto label_0x54f270;                          // 0x0054f260: beq $v1, $a0, 0x54f270
    /* nop */                                                   // 0x0054f264: nop 
    goto label_0x54f278;                                        // 0x0054f268: b 0x54f278
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0054f26c: lw $a1, 0x28($a1)
label_0x54f270:
    s0 = a1;                                                    // 0x0054f270: move $s0, $a1
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0054f274: lw $a1, 0x28($a1)
label_0x54f278:
    if (a1 != 0) goto label_0x54f248;                           // 0x0054f278: bnez $a1, 0x54f248
    /* nop */                                                   // 0x0054f27c: nop 
    if (s0 == 0) goto label_0x54f8d4;                           // 0x0054f280: beqz $s0, 0x54f8d4
    /* nop */                                                   // 0x0054f284: nop 
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f288: lw $v1, 0x4c($s0)
    v0 = 0x47 << 16;                                            // 0x0054f28c: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f290: addiu $v0, $v0, 0x47e0
    a0 = s1 + 0x38;                                             // 0x0054f294: addiu $a0, $s1, 0x38
    v1 = v1 << 6;                                               // 0x0054f298: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0054f29c: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0054f2a0: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0054f2a4: addiu $a1, $v0, 0xb20
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0054f2a8: lbu $a0, 2($s1)
    v1 = 2;                                                     // 0x0054f2ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54f62c;                          // 0x0054f2b0: beq $a0, $v1, 0x54f62c
    a2 = 1;                                                     // 0x0054f2b4: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x54f5c4;                          // 0x0054f2b8: beq $a0, $a2, 0x54f5c4
    /* nop */                                                   // 0x0054f2bc: nop 
    if (a0 == 0) goto label_0x54f2d0;                           // 0x0054f2c0: beqz $a0, 0x54f2d0
    at = 0x49 << 16;                                            // 0x0054f2c4: lui $at, 0x49
    goto label_0x54f89c;                                        // 0x0054f2c8: b 0x54f89c
    a0 = s1 + 0x38;                                             // 0x0054f2cc: addiu $a0, $s1, 0x38
label_0x54f2d0:
    v0 = g_00491304;  // Global at 0x00491304                   // 0x0054f2d0: lbu $v0, 0x1304($at)
    if (v0 == 0) goto label_0x54f320;                           // 0x0054f2d4: beqz $v0, 0x54f320
    /* nop */                                                   // 0x0054f2d8: nop 
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x0054f2dc: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x0054f2e0: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f2e4: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f2e8: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f2ec: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x0054f2f0: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x0054f2f4: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f2f8: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f2fc: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f300: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f304: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f308: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f30c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f310: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f314: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f318: b 0x54f898
    /* nop */                                                   // 0x0054f31c: nop 
label_0x54f320:
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f320: lw $v0, 0x4c($s0)
    at = 0x49 << 16;                                            // 0x0054f324: lui $at, 0x49
    *(uint8_t*)((s1) + 0xabb) = v0;                             // 0x0054f328: sb $v0, 0xabb($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0054f32c: lbu $v0, 0x12bd($at)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f330: lbu $v1, 3($s1)
    if (v1 != v0) goto label_0x54f374;                          // 0x0054f334: bne $v1, $v0, 0x54f374
    /* nop */                                                   // 0x0054f338: nop 
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x0054f33c: lw $a0, 0x40($s0)
    at = 0x31 << 16;                                            // 0x0054f340: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x0054f344: lui $v1, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0054f348: lhu $a1, 0x37bc($at)
    v1 = 0x00490212;  // v1 + 0x212                             // 0x0054f34c: addiu $v1, $v1, 0x212
    a0 = a2 << a0;                                              // 0x0054f350: sllv $a0, $a2, $a0
    a2 = a0 & 0xffff;                                           // 0x0054f354: andi $a2, $a0, 0xffff
    a0 = a1 << 1;                                               // 0x0054f358: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0054f35c: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0054f360: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0054f364: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x0054f368: lhu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x0054f36c: or $v1, $v1, $a2
    *(uint16_t*)(a0) = v1;                                      // 0x0054f370: sh $v1, 0($a0)
label_0x54f374:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0054f374: lw $a0, 0x60($s0)
    a2 = 3;                                                     // 0x0054f378: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x54f4e0;                          // 0x0054f37c: beq $a0, $a2, 0x54f4e0
    v1 = 2;                                                     // 0x0054f380: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54f524;                          // 0x0054f384: beq $a0, $v1, 0x54f524
    /* nop */                                                   // 0x0054f388: nop 
    v1 = 1;                                                     // 0x0054f38c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54f494;                          // 0x0054f390: beq $a0, $v1, 0x54f494
    /* nop */                                                   // 0x0054f394: nop 
    if (a0 == 0) goto label_0x54f3a8;                           // 0x0054f398: beqz $a0, 0x54f3a8
    at = 0x31 << 16;                                            // 0x0054f39c: lui $at, 0x31
    goto label_0x54f528;                                        // 0x0054f3a0: b 0x54f528
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x0054f3a4: lbu $v1, 0xab9($s1)
label_0x54f3a8:
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0054f3a8: lhu $a0, 0x37bc($at)
    func_00543730();  // 543730                                 // 0x0054f3ac: jal 0x543730
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x0054f3b0: lw $a1, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x0054f3b4: lw $a0, 0x44($s0)
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0054f3b8: lw $a1, 0x48($s0)
    func_00543730();  // 543730                                 // 0x0054f3bc: jal 0x543730
    a2 = 3;                                                     // 0x0054f3c0: addiu $a2, $zero, 3
    at = 0x31 << 16;                                            // 0x0054f3c4: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x0054f3c8: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x0054f3cc: lhu $a2, 0x37bc($at)
    v1 = 1;                                                     // 0x0054f3d0: addiu $v1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x0054f3d4: lw $v0, 0x40($s0)
    a0 = 0x00490214;  // a0 + 0x214                             // 0x0054f3d8: addiu $a0, $a0, 0x214
    a1 = a2 << 1;                                               // 0x0054f3dc: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0054f3e0: addu $a1, $a1, $a2
    v0 = v1 << v0;                                              // 0x0054f3e4: sllv $v0, $v1, $v0
    v1 = a1 << 2;                                               // 0x0054f3e8: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x0054f3ec: addu $v1, $a0, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x0054f3f0: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0054f3f4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x54f428;                           // 0x0054f3f8: beqz $v0, 0x54f428
    v1 = s2 & 0xff;                                             // 0x0054f3fc: andi $v1, $s2, 0xff
    v1 = 0x430c << 16;                                          // 0x0054f400: lui $v1, 0x430c
    v0 = 0x25 << 16;                                            // 0x0054f404: lui $v0, 0x25
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f408: sw $v1, 0xacc($s1)
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0054f40c: addiu $v0, $v0, -0x6828
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054f410: lw $v1, 0x50($s0)
    v0 = v0 + v1;                                               // 0x0054f414: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054f418: lbu $v0, 0($v0)
    v0 = v0 + 0x1f;                                             // 0x0054f41c: addiu $v0, $v0, 0x1f
    goto label_0x54f524;                                        // 0x0054f420: b 0x54f524
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f424: sb $v0, 0xab9($s1)
label_0x54f428:
    v0 = 5;                                                     // 0x0054f428: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x54f468;                          // 0x0054f42c: bne $v1, $v0, 0x54f468
    at = 0x49 << 16;                                            // 0x0054f430: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f434: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0054f438: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x54f468;                          // 0x0054f43c: bne $v1, $v0, 0x54f468
    v1 = 0x430c << 16;                                          // 0x0054f440: lui $v1, 0x430c
    v0 = 0x25 << 16;                                            // 0x0054f444: lui $v0, 0x25
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f448: sw $v1, 0xacc($s1)
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0054f44c: addiu $v0, $v0, -0x6828
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054f450: lw $v1, 0x50($s0)
    v0 = v0 + v1;                                               // 0x0054f454: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054f458: lbu $v0, 0($v0)
    v0 = v0 + 0x1f;                                             // 0x0054f45c: addiu $v0, $v0, 0x1f
    goto label_0x54f524;                                        // 0x0054f460: b 0x54f524
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f464: sb $v0, 0xab9($s1)
label_0x54f468:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054f468: lw $v1, 0x50($s0)
    v0 = 0x25 << 16;                                            // 0x0054f46c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0054f470: addiu $v0, $v0, -0x6828
    a0 = 2;                                                     // 0x0054f474: addiu $a0, $zero, 2
    v0 = v0 + v1;                                               // 0x0054f478: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054f47c: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x0054f480: addiu $v0, $v0, 1
    func_00597380();  // 597380                                 // 0x0054f484: jal 0x597380
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f488: sb $v0, 0xab9($s1)
    goto label_0x54f524;                                        // 0x0054f48c: b 0x54f524
    /* nop */                                                   // 0x0054f490: nop 
label_0x54f494:
    a0 = s2 & 0xff;                                             // 0x0054f494: andi $a0, $s2, 0xff
    v1 = 5;                                                     // 0x0054f498: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x54f4c4;                          // 0x0054f49c: bne $a0, $v1, 0x54f4c4
    v1 = 0x430c << 16;                                          // 0x0054f4a0: lui $v1, 0x430c
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f4a4: lbu $v1, 3($s1)
    if (v1 != v0) goto label_0x54f4c0;                          // 0x0054f4a8: bne $v1, $v0, 0x54f4c0
    v1 = 0x430c << 16;                                          // 0x0054f4ac: lui $v1, 0x430c
    v0 = 0x2f;                                                  // 0x0054f4b0: addiu $v0, $zero, 0x2f
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f4b4: sw $v1, 0xacc($s1)
    goto label_0x54f524;                                        // 0x0054f4b8: b 0x54f524
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f4bc: sb $v0, 0xab9($s1)
label_0x54f4c0:
    v1 = 0x430c << 16;                                          // 0x0054f4c0: lui $v1, 0x430c
label_0x54f4c4:
    v0 = 0x1a;                                                  // 0x0054f4c4: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f4c8: sw $v1, 0xacc($s1)
    a0 = 2;                                                     // 0x0054f4cc: addiu $a0, $zero, 2
    func_00597380();  // 597380                                 // 0x0054f4d0: jal 0x597380
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f4d4: sb $v0, 0xab9($s1)
    goto label_0x54f524;                                        // 0x0054f4d8: b 0x54f524
    /* nop */                                                   // 0x0054f4dc: nop 
label_0x54f4e0:
    a0 = s2 & 0xff;                                             // 0x0054f4e0: andi $a0, $s2, 0xff
    v1 = 5;                                                     // 0x0054f4e4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x54f510;                          // 0x0054f4e8: bne $a0, $v1, 0x54f510
    v1 = 0x430c << 16;                                          // 0x0054f4ec: lui $v1, 0x430c
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f4f0: lbu $v1, 3($s1)
    if (v1 != v0) goto label_0x54f50c;                          // 0x0054f4f4: bne $v1, $v0, 0x54f50c
    v1 = 0x430c << 16;                                          // 0x0054f4f8: lui $v1, 0x430c
    v0 = 0x30;                                                  // 0x0054f4fc: addiu $v0, $zero, 0x30
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f500: sw $v1, 0xacc($s1)
    goto label_0x54f524;                                        // 0x0054f504: b 0x54f524
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f508: sb $v0, 0xab9($s1)
label_0x54f50c:
    v1 = 0x430c << 16;                                          // 0x0054f50c: lui $v1, 0x430c
label_0x54f510:
    v0 = 0x29;                                                  // 0x0054f510: addiu $v0, $zero, 0x29
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f514: sw $v1, 0xacc($s1)
    a0 = 2;                                                     // 0x0054f518: addiu $a0, $zero, 2
    func_00597380();  // 597380                                 // 0x0054f51c: jal 0x597380
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f520: sb $v0, 0xab9($s1)
label_0x54f524:
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x0054f524: lbu $v1, 0xab9($s1)
label_0x54f528:
    v0 = 0x1a;                                                  // 0x0054f528: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x54f53c;                          // 0x0054f52c: beq $v1, $v0, 0x54f53c
    v0 = 0x29;                                                  // 0x0054f530: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x54f580;                          // 0x0054f534: bne $v1, $v0, 0x54f580
    /* nop */                                                   // 0x0054f538: nop 
label_0x54f53c:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f53c: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x0054f540: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f544: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f548: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f54c: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x0054f550: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x40;                                             // 0x0054f554: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f558: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f55c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f560: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f564: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f568: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f56c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f570: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f574: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f578: b 0x54f898
    /* nop */                                                   // 0x0054f57c: nop 
label_0x54f580:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f580: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x0054f584: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f588: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f58c: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f590: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x0054f594: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x0054f598: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f59c: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f5a0: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f5a4: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f5a8: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f5ac: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f5b0: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f5b4: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f5b8: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f5bc: b 0x54f898
    /* nop */                                                   // 0x0054f5c0: nop 
label_0x54f5c4:
    a2 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f5c4: lw $a2, 0x4c($s0)
    v1 = 0x25 << 16;                                            // 0x0054f5c8: lui $v1, 0x25
    v0 = 0x47 << 16;                                            // 0x0054f5cc: lui $v0, 0x47
    a1 = 0x72 << 16;                                            // 0x0054f5d0: lui $a1, 0x72
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x0054f5d4: addiu $v1, $v1, -0x6828
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f5d8: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x0054f5dc: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x0054f5e0: addiu $a0, $sp, 0x40
    *(uint8_t*)((s1) + 0xabb) = a2;                             // 0x0054f5e4: sb $a2, 0xabb($s1)
    a2 = *(int32_t*)((s0) + 0x50);                              // 0x0054f5e8: lw $a2, 0x50($s0)
    v1 = v1 + a2;                                               // 0x0054f5ec: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0054f5f0: lbu $v1, 0($v1)
    v1 = v1 + 1;                                                // 0x0054f5f4: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x0054f5f8: sb $v1, 0xab9($s1)
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f5fc: lw $a3, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f600: lw $v1, 0x4c($s0)
    a2 = a3 << 1;                                               // 0x0054f604: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f608: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f60c: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f610: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f614: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f618: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f61c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f620: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f624: b 0x54f898
    /* nop */                                                   // 0x0054f628: nop 
label_0x54f62c:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0054f62c: lbu $a0, 3($s1)
    v1 = 1;                                                     // 0x0054f630: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54f664;                          // 0x0054f634: beq $a0, $v1, 0x54f664
    v1 = 0x29;                                                  // 0x0054f638: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x54f664;                          // 0x0054f63c: beq $a0, $v1, 0x54f664
    /* nop */                                                   // 0x0054f640: nop 
    v1 = 0x16;                                                  // 0x0054f644: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x54f664;                          // 0x0054f648: beq $a0, $v1, 0x54f664
    v1 = 0x2b;                                                  // 0x0054f64c: addiu $v1, $zero, 0x2b
    if (a0 == v1) goto label_0x54f664;                          // 0x0054f650: beq $a0, $v1, 0x54f664
    /* nop */                                                   // 0x0054f654: nop 
    v1 = 0x2d;                                                  // 0x0054f658: addiu $v1, $zero, 0x2d
    if (a0 != v1) goto label_0x54f8d4;                          // 0x0054f65c: bne $a0, $v1, 0x54f8d4
    /* nop */                                                   // 0x0054f660: nop 
label_0x54f664:
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f664: lw $v1, 0x4c($s0)
    v0 = 3;                                                     // 0x0054f668: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xabb) = v1;                             // 0x0054f66c: sb $v1, 0xabb($s1)
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x0054f670: lw $v1, 0x60($s0)
    if (v1 == v0) goto label_0x54f74c;                          // 0x0054f674: beq $v1, $v0, 0x54f74c
    v0 = 2;                                                     // 0x0054f678: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54f75c;                          // 0x0054f67c: beq $v1, $v0, 0x54f75c
    a0 = 1;                                                     // 0x0054f680: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x54f738;                          // 0x0054f684: beq $v1, $a0, 0x54f738
    /* nop */                                                   // 0x0054f688: nop 
    if (v1 == 0) goto label_0x54f69c;                           // 0x0054f68c: beqz $v1, 0x54f69c
    /* nop */                                                   // 0x0054f690: nop 
    goto label_0x54f760;                                        // 0x0054f694: b 0x54f760
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f698: lbu $v1, 3($s1)
label_0x54f69c:
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x0054f69c: lw $a1, 0x40($s0)
    v0 = 0x48 << 16;                                            // 0x0054f6a0: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x0054f6a4: addiu $v0, $v0, -0x68df
    v1 = a1 << 1;                                               // 0x0054f6a8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0054f6ac: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0054f6b0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0054f6b4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054f6b8: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x54f708;                           // 0x0054f6bc: bnez $v0, 0x54f708
    v1 = 7;                                                     // 0x0054f6c0: addiu $v1, $zero, 7
    v1 = s2 & 0xff;                                             // 0x0054f6c4: andi $v1, $s2, 0xff
    v0 = 5;                                                     // 0x0054f6c8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x54f704;                          // 0x0054f6cc: beq $v1, $v0, 0x54f704
    v0 = a0 << a1;                                              // 0x0054f6d0: sllv $v0, $a0, $a1
    at = 0x31 << 16;                                            // 0x0054f6d4: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0054f6d8: lhu $a1, 0x37bc($at)
    v1 = 0x49 << 16;                                            // 0x0054f6dc: lui $v1, 0x49
    v1 = 0x00490214;  // v1 + 0x214                             // 0x0054f6e0: addiu $v1, $v1, 0x214
    a0 = a1 << 1;                                               // 0x0054f6e4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0054f6e8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0054f6ec: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054f6f0: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0054f6f4: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0054f6f8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x54f718;                           // 0x0054f6fc: beqz $v0, 0x54f718
    /* nop */                                                   // 0x0054f700: nop 
label_0x54f704:
    v1 = 7;                                                     // 0x0054f704: addiu $v1, $zero, 7
label_0x54f708:
    v0 = 0x4328 << 16;                                          // 0x0054f708: lui $v0, 0x4328
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x0054f70c: sb $v1, 0xab9($s1)
    goto label_0x54f75c;                                        // 0x0054f710: b 0x54f75c
    *(uint32_t*)((s1) + 0xacc) = v0;                            // 0x0054f714: sw $v0, 0xacc($s1)
label_0x54f718:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x0054f718: lw $v1, 0x50($s0)
    v0 = 0x25 << 16;                                            // 0x0054f71c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0054f720: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x0054f724: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054f728: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x0054f72c: addiu $v0, $v0, 1
    goto label_0x54f75c;                                        // 0x0054f730: b 0x54f75c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f734: sb $v0, 0xab9($s1)
label_0x54f738:
    v1 = 0x4328 << 16;                                          // 0x0054f738: lui $v1, 0x4328
    v0 = 0x1a;                                                  // 0x0054f73c: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f740: sw $v1, 0xacc($s1)
    goto label_0x54f75c;                                        // 0x0054f744: b 0x54f75c
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f748: sb $v0, 0xab9($s1)
label_0x54f74c:
    v1 = 0x4328 << 16;                                          // 0x0054f74c: lui $v1, 0x4328
    v0 = 0x29;                                                  // 0x0054f750: addiu $v0, $zero, 0x29
    *(uint32_t*)((s1) + 0xacc) = v1;                            // 0x0054f754: sw $v1, 0xacc($s1)
    *(uint8_t*)((s1) + 0xab9) = v0;                             // 0x0054f758: sb $v0, 0xab9($s1)
label_0x54f75c:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054f75c: lbu $v1, 3($s1)
label_0x54f760:
    a0 = 0x29;                                                  // 0x0054f760: addiu $a0, $zero, 0x29
    if (v1 == a0) goto label_0x54f81c;                          // 0x0054f764: beq $v1, $a0, 0x54f81c
    v0 = 0x2b;                                                  // 0x0054f768: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x54f77c;                          // 0x0054f76c: beq $v1, $v0, 0x54f77c
    /* nop */                                                   // 0x0054f770: nop 
    goto label_0x54f860;                                        // 0x0054f774: b 0x54f860
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f778: lw $a3, 0x50($s0)
label_0x54f77c:
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x0054f77c: lbu $v1, 0xab9($s1)
    v0 = 0x1a;                                                  // 0x0054f780: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x54f794;                          // 0x0054f784: beq $v1, $v0, 0x54f794
    /* nop */                                                   // 0x0054f788: nop 
    if (v1 != a0) goto label_0x54f7d8;                          // 0x0054f78c: bne $v1, $a0, 0x54f7d8
    /* nop */                                                   // 0x0054f790: nop 
label_0x54f794:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f794: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x0054f798: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f79c: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f7a0: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f7a4: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x0054f7a8: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x40;                                             // 0x0054f7ac: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f7b0: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f7b4: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f7b8: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f7bc: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f7c0: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f7c4: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f7c8: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f7cc: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f7d0: b 0x54f898
    /* nop */                                                   // 0x0054f7d4: nop 
label_0x54f7d8:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f7d8: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x0054f7dc: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f7e0: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f7e4: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f7e8: addiu $v0, $v0, 0x47e0
    a1 = 0x007195e0;  // a1 + -0x6a20                           // 0x0054f7ec: addiu $a1, $a1, -0x6a20
    a0 = sp + 0x40;                                             // 0x0054f7f0: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f7f4: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f7f8: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f7fc: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f800: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f804: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f808: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f80c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f810: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f814: b 0x54f898
    /* nop */                                                   // 0x0054f818: nop 
label_0x54f81c:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x0054f81c: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x0054f820: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f824: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f828: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f82c: addiu $v0, $v0, 0x47e0
    a1 = 0x00719580;  // a1 + -0x6a80                           // 0x0054f830: addiu $a1, $a1, -0x6a80
    a0 = sp + 0x40;                                             // 0x0054f834: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f838: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f83c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f840: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f844: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f848: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f84c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f850: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f854: addiu $a2, $v0, 0xb20
    goto label_0x54f898;                                        // 0x0054f858: b 0x54f898
    /* nop */                                                   // 0x0054f85c: nop 
label_0x54f860:
    v0 = 0x47 << 16;                                            // 0x0054f860: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054f864: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0054f868: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054f86c: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0054f870: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x40;                                             // 0x0054f874: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x0054f878: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0054f87c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0054f880: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0054f884: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0054f888: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0054f88c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0054f890: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0054f894: addiu $a2, $v0, 0xb20
label_0x54f898:
    a0 = s1 + 0x38;                                             // 0x0054f898: addiu $a0, $s1, 0x38
label_0x54f89c:
    a2 = sp + 0x40;                                             // 0x0054f89c: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x0054f8a0: jal 0x3434f0
    a1 = a0;                                                    // 0x0054f8a4: move $a1, $a0
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x0054f8a8: lw $a0, 0x58($s0)
    v1 = 1;                                                     // 0x0054f8ac: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0xac8) = a0;                            // 0x0054f8b0: sw $a0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = a0;                             // 0x0054f8b4: sh $a0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0054f8b8: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054f8bc: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0054f8c0: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054f8c4: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054f8c8: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054f8cc: swc1 $f0, 0xac4($s1)
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x0054f8d0: sb $v1, 0xab8($s1)
label_0x54f8d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054f8d4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f8d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f8dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f8e0: lq $s0, 0($sp)
    return;                                                     // 0x0054f8e4: jr $ra
    sp = sp + 0x50;                                             // 0x0054f8e8: addiu $sp, $sp, 0x50
}