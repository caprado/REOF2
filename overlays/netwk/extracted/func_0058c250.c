void func_0058c250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058c250: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x0058c254: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058c258: sd $ra, 0x20($sp)
    v1 = 0x49;                                                  // 0x0058c25c: addiu $v1, $zero, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058c260: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058c264: sq $s0, 0($sp)
    s0 = g_00313898;  // Global at 0x00313898                   // 0x0058c268: lw $s0, 0x3898($at)
    at = 0x6b << 16;                                            // 0x0058c26c: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058c270: lbu $v0, -0x1c83($at)
    if (v0 == v1) goto label_0x58d320;                          // 0x0058c274: beq $v0, $v1, 0x58d320
    s1 = 0;                                                     // 0x0058c278: move $s1, $zero
    v1 = 0x48;                                                  // 0x0058c27c: addiu $v1, $zero, 0x48
    if (v0 == v1) goto label_0x58d2f4;                          // 0x0058c280: beq $v0, $v1, 0x58d2f4
    v1 = 0x47;                                                  // 0x0058c284: addiu $v1, $zero, 0x47
    if (v0 == v1) goto label_0x58d2b0;                          // 0x0058c288: beq $v0, $v1, 0x58d2b0
    at = 0x6b << 16;                                            // 0x0058c28c: lui $at, 0x6b
    v1 = 0x46;                                                  // 0x0058c290: addiu $v1, $zero, 0x46
    if (v0 == v1) goto label_0x58d18c;                          // 0x0058c294: beq $v0, $v1, 0x58d18c
    at = 0x31 << 16;                                            // 0x0058c298: lui $at, 0x31
    v1 = 0x37;                                                  // 0x0058c29c: addiu $v1, $zero, 0x37
    if (v0 == v1) goto label_0x58d124;                          // 0x0058c2a0: beq $v0, $v1, 0x58d124
    at = 0x6b << 16;                                            // 0x0058c2a4: lui $at, 0x6b
    v1 = 0x36;                                                  // 0x0058c2a8: addiu $v1, $zero, 0x36
    if (v0 == v1) goto label_0x58d0ec;                          // 0x0058c2ac: beq $v0, $v1, 0x58d0ec
    v1 = 0x35;                                                  // 0x0058c2b0: addiu $v1, $zero, 0x35
    if (v0 == v1) goto label_0x58d078;                          // 0x0058c2b4: beq $v0, $v1, 0x58d078
    at = 0x6b << 16;                                            // 0x0058c2b8: lui $at, 0x6b
    v1 = 0x34;                                                  // 0x0058c2bc: addiu $v1, $zero, 0x34
    if (v0 == v1) goto label_0x58cef0;                          // 0x0058c2c0: beq $v0, $v1, 0x58cef0
    a0 = 0x54;                                                  // 0x0058c2c4: addiu $a0, $zero, 0x54
    v1 = 0x33;                                                  // 0x0058c2c8: addiu $v1, $zero, 0x33
    if (v0 == v1) goto label_0x58ce9c;                          // 0x0058c2cc: beq $v0, $v1, 0x58ce9c
    a0 = 0x54;                                                  // 0x0058c2d0: addiu $a0, $zero, 0x54
    a0 = 0x32;                                                  // 0x0058c2d4: addiu $a0, $zero, 0x32
    if (v0 == a0) goto label_0x58ce44;                          // 0x0058c2d8: beq $v0, $a0, 0x58ce44
    at = 0x6b << 16;                                            // 0x0058c2dc: lui $at, 0x6b
    v1 = 0x26;                                                  // 0x0058c2e0: addiu $v1, $zero, 0x26
    if (v0 == v1) goto label_0x58cda8;                          // 0x0058c2e4: beq $v0, $v1, 0x58cda8
    at = 0x6b << 16;                                            // 0x0058c2e8: lui $at, 0x6b
    v1 = 0x25;                                                  // 0x0058c2ec: addiu $v1, $zero, 0x25
    if (v0 == v1) goto label_0x58cd60;                          // 0x0058c2f0: beq $v0, $v1, 0x58cd60
    at = 0x6b << 16;                                            // 0x0058c2f4: lui $at, 0x6b
    v1 = 0x24;                                                  // 0x0058c2f8: addiu $v1, $zero, 0x24
    if (v0 == v1) goto label_0x58cd18;                          // 0x0058c2fc: beq $v0, $v1, 0x58cd18
    at = 0x6b << 16;                                            // 0x0058c300: lui $at, 0x6b
    v1 = 0x23;                                                  // 0x0058c304: addiu $v1, $zero, 0x23
    if (v0 == v1) goto label_0x58ccbc;                          // 0x0058c308: beq $v0, $v1, 0x58ccbc
    at = 0x6b << 16;                                            // 0x0058c30c: lui $at, 0x6b
    v1 = 0x22;                                                  // 0x0058c310: addiu $v1, $zero, 0x22
    if (v0 == v1) goto label_0x58cc68;                          // 0x0058c314: beq $v0, $v1, 0x58cc68
    at = 0x6b << 16;                                            // 0x0058c318: lui $at, 0x6b
    v1 = 0x19;                                                  // 0x0058c31c: addiu $v1, $zero, 0x19
    if (v0 == v1) goto label_0x58cc00;                          // 0x0058c320: beq $v0, $v1, 0x58cc00
    at = 0x6b << 16;                                            // 0x0058c324: lui $at, 0x6b
    a0 = 0x18;                                                  // 0x0058c328: addiu $a0, $zero, 0x18
    if (v0 == a0) goto label_0x58caf8;                          // 0x0058c32c: beq $v0, $a0, 0x58caf8
    v1 = 0x17;                                                  // 0x0058c330: addiu $v1, $zero, 0x17
    if (v0 == v1) goto label_0x58ca7c;                          // 0x0058c334: beq $v0, $v1, 0x58ca7c
    at = 0x6b << 16;                                            // 0x0058c338: lui $at, 0x6b
    v1 = 0x16;                                                  // 0x0058c33c: addiu $v1, $zero, 0x16
    if (v0 == v1) goto label_0x58c9a8;                          // 0x0058c340: beq $v0, $v1, 0x58c9a8
    at = 0x6b << 16;                                            // 0x0058c344: lui $at, 0x6b
    v1 = 0x15;                                                  // 0x0058c348: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x58c8e8;                          // 0x0058c34c: beq $v0, $v1, 0x58c8e8
    at = 0x31 << 16;                                            // 0x0058c350: lui $at, 0x31
    v1 = 0x14;                                                  // 0x0058c354: addiu $v1, $zero, 0x14
    if (v0 == v1) goto label_0x58c8c0;                          // 0x0058c358: beq $v0, $v1, 0x58c8c0
    v1 = 6;                                                     // 0x0058c35c: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x58c7a8;                          // 0x0058c360: beq $v0, $v1, 0x58c7a8
    /* nop */                                                   // 0x0058c364: nop 
    v1 = 5;                                                     // 0x0058c368: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x58c770;                          // 0x0058c36c: beq $v0, $v1, 0x58c770
    at = 0x6b << 16;                                            // 0x0058c370: lui $at, 0x6b
    v1 = 4;                                                     // 0x0058c374: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x58c6fc;                          // 0x0058c378: beq $v0, $v1, 0x58c6fc
    at = 0x6b << 16;                                            // 0x0058c37c: lui $at, 0x6b
    v1 = 3;                                                     // 0x0058c380: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x58c6b4;                          // 0x0058c384: beq $v0, $v1, 0x58c6b4
    at = 0x6b << 16;                                            // 0x0058c388: lui $at, 0x6b
    a0 = 2;                                                     // 0x0058c38c: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x58c52c;                          // 0x0058c390: beq $v0, $a0, 0x58c52c
    v1 = 1;                                                     // 0x0058c394: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x58c49c;                          // 0x0058c398: beq $v0, $v1, 0x58c49c
    /* nop */                                                   // 0x0058c39c: nop 
    if (v0 == 0) goto label_0x58c3b0;                           // 0x0058c3a0: beqz $v0, 0x58c3b0
    at = 0x6b << 16;                                            // 0x0058c3a4: lui $at, 0x6b
    goto label_0x58d358;                                        // 0x0058c3a8: b 0x58d358
    v0 = s1;                                                    // 0x0058c3ac: move $v0, $s1
label_0x58c3b0:
    v0 = g_006ae37e;  // Global at 0x006ae37e                   // 0x0058c3b0: lbu $v0, -0x1c82($at)
    if (v0 == a0) goto label_0x58c440;                          // 0x0058c3b4: beq $v0, $a0, 0x58c440
    /* nop */                                                   // 0x0058c3b8: nop 
    if (v0 == v1) goto label_0x58c41c;                          // 0x0058c3bc: beq $v0, $v1, 0x58c41c
    /* nop */                                                   // 0x0058c3c0: nop 
    if (v0 == 0) goto label_0x58c3d4;                           // 0x0058c3c4: beqz $v0, 0x58c3d4
    at = 0x6b << 16;                                            // 0x0058c3c8: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c3cc: b 0x58d354
    /* nop */                                                   // 0x0058c3d0: nop 
label_0x58c3d4:
    v0 = v0 + 1;                                                // 0x0058c3d4: addiu $v0, $v0, 1
    g_006ae235 = 0;  // Global at 0x006ae235                    // 0x0058c3d8: sb $zero, -0x1dcb($at)
    a0 = 0;                                                     // 0x0058c3dc: move $a0, $zero
    at = 0x6b << 16;                                            // 0x0058c3e0: lui $at, 0x6b
    g_006ae37e = v0;  // Global at 0x006ae37e                   // 0x0058c3e4: sb $v0, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c3e8: lui $at, 0x6b
    g_006ae29e = 0;  // Global at 0x006ae29e                    // 0x0058c3ec: sb $zero, -0x1d62($at)
    at = 0x6b << 16;                                            // 0x0058c3f0: lui $at, 0x6b
    func_0058d650();  // 58d650                                 // 0x0058c3f4: jal 0x58d650
    g_006ae2a0 = 0;  // Global at 0x006ae2a0                    // 0x0058c3f8: sw $zero, -0x1d60($at)
    func_0058d660();  // 58d660                                 // 0x0058c3fc: jal 0x58d660
    /* nop */                                                   // 0x0058c400: nop 
    func_0058d670();  // 58d670                                 // 0x0058c404: jal 0x58d670
    a0 = 0;                                                     // 0x0058c408: move $a0, $zero
    func_0058d5a0();  // 58d5a0                                 // 0x0058c40c: jal 0x58d5a0
    /* nop */                                                   // 0x0058c410: nop 
    goto label_0x58d354;                                        // 0x0058c414: b 0x58d354
    /* nop */                                                   // 0x0058c418: nop 
label_0x58c41c:
    func_0058ae10();  // 58ae10                                 // 0x0058c41c: jal 0x58ae10
    /* nop */                                                   // 0x0058c420: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058c424: beqz $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058c428: lui $at, 0x6b
    v0 = g_006ae37e;  // Global at 0x006ae37e                   // 0x0058c42c: lbu $v0, -0x1c82($at)
    v0 = v0 + 1;                                                // 0x0058c430: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c434: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c438: b 0x58d354
    g_006ae37e = v0;  // Global at 0x006ae37e                   // 0x0058c43c: sb $v0, -0x1c82($at)
label_0x58c440:
    func_0058ae70();  // 58ae70                                 // 0x0058c440: jal 0x58ae70
    /* nop */                                                   // 0x0058c444: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058c448: beqz $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058c44c: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c450: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c454: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058c458: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058c45c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c460: lui $at, 0x6b
    func_0058da70();  // 58da70                                 // 0x0058c464: jal 0x58da70
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c468: sb $v0, -0x1c83($at)
    func_0058daa0();  // 58daa0                                 // 0x0058c46c: jal 0x58daa0
    /* nop */                                                   // 0x0058c470: nop 
    v0 = 1;                                                     // 0x0058c474: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058c478: lui $at, 0x6b
    a0 = 0xb;                                                   // 0x0058c47c: addiu $a0, $zero, 0xb
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058c480: sh $v0, -0x1dd6($at)
    func_0058dba0();  // 58dba0                                 // 0x0058c484: jal 0x58dba0
    a1 = 2;                                                     // 0x0058c488: addiu $a1, $zero, 2
    v0 = 0xa;                                                   // 0x0058c48c: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c490: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c494: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c498: sh $v0, -0x1ddc($at)
label_0x58c49c:
    func_0058dd40();  // 58dd40                                 // 0x0058c49c: jal 0x58dd40
    a0 = 0x52;                                                  // 0x0058c4a0: addiu $a0, $zero, 0x52
    func_0058de90();  // 58de90                                 // 0x0058c4a4: jal 0x58de90
    a0 = 4;                                                     // 0x0058c4a8: addiu $a0, $zero, 4
    func_0058df70();  // 58df70                                 // 0x0058c4ac: jal 0x58df70
    a0 = 0xa;                                                   // 0x0058c4b0: addiu $a0, $zero, 0xa
    func_0058df70();  // 58df70                                 // 0x0058c4b4: jal 0x58df70
    a0 = 0xb;                                                   // 0x0058c4b8: addiu $a0, $zero, 0xb
    at = 0x6b << 16;                                            // 0x0058c4bc: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058c4c0: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058c4c4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058c4c8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c4cc: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058c4d0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058c4d4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58d354;                            // 0x0058c4d8: bgtz $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058c4dc: lui $at, 0x6b
    v0 = 0xe10;                                                 // 0x0058c4e0: addiu $v0, $zero, 0xe10
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c4e4: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c4e8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c4ec: sh $v0, -0x1ddc($at)
    v0 = 1;                                                     // 0x0058c4f0: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058c4f4: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058c4f8: sh $v0, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x0058c4fc: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c500: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058c504: lui $at, 0x6b
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058c508: sb $zero, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0058c50c: lui $at, 0x6b
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058c510: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x0058c514: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058c518: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058c51c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c520: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c524: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c528: sb $v0, -0x1c83($at)
label_0x58c52c:
    func_0058dd40();  // 58dd40                                 // 0x0058c52c: jal 0x58dd40
    a0 = 0x52;                                                  // 0x0058c530: addiu $a0, $zero, 0x52
    func_0058de90();  // 58de90                                 // 0x0058c534: jal 0x58de90
    a0 = 4;                                                     // 0x0058c538: addiu $a0, $zero, 4
    func_0058df70();  // 58df70                                 // 0x0058c53c: jal 0x58df70
    a0 = 0xa;                                                   // 0x0058c540: addiu $a0, $zero, 0xa
    func_0058df70();  // 58df70                                 // 0x0058c544: jal 0x58df70
    a0 = 0xb;                                                   // 0x0058c548: addiu $a0, $zero, 0xb
    at = 0x6b << 16;                                            // 0x0058c54c: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058c550: lh $v0, -0x1ddc($at)
    if (v0 > 0) goto label_0x58c598;                            // 0x0058c554: bgtz $v0, 0x58c598
    at = 0x6b << 16;                                            // 0x0058c558: lui $at, 0x6b
    v0 = 0x32;                                                  // 0x0058c55c: addiu $v0, $zero, 0x32
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058c560: sh $zero, -0x1dd6($at)
    a0 = 8 << 16;                                               // 0x0058c564: lui $a0, 8
    at = 0x6b << 16;                                            // 0x0058c568: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c56c: sb $v0, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058c570: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c574: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058c578: jal 0x58d9c0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c57c: sh $v0, -0x1ddc($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058c580: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058c584: lui $a0, 0x10
    func_0058da50();  // 58da50                                 // 0x0058c588: jal 0x58da50
    a0 = 0x20 << 16;                                            // 0x0058c58c: lui $a0, 0x20
    goto label_0x58d354;                                        // 0x0058c590: b 0x58d354
    /* nop */                                                   // 0x0058c594: nop 
label_0x58c598:
    func_0058d3b0();  // 58d3b0                                 // 0x0058c598: jal 0x58d3b0
    /* nop */                                                   // 0x0058c59c: nop 
    v1 = v0 & 1;                                                // 0x0058c5a0: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x58c5cc;                           // 0x0058c5a4: beqz $v1, 0x58c5cc
    at = 0x6b << 16;                                            // 0x0058c5a8: lui $at, 0x6b
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058c5ac: lh $v0, -0x1dd6($at)
    if (v0 == 0) goto label_0x58c5f4;                           // 0x0058c5b0: beqz $v0, 0x58c5f4
    /* nop */                                                   // 0x0058c5b4: nop 
    at = 0x6b << 16;                                            // 0x0058c5b8: lui $at, 0x6b
    func_0058d380();  // 58d380                                 // 0x0058c5bc: jal 0x58d380
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058c5c0: sh $zero, -0x1dd6($at)
    goto label_0x58c5f4;                                        // 0x0058c5c4: b 0x58c5f4
    /* nop */                                                   // 0x0058c5c8: nop 
label_0x58c5cc:
    v0 = v0 & 2;                                                // 0x0058c5cc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x58c5f4;                           // 0x0058c5d0: beqz $v0, 0x58c5f4
    at = 0x6b << 16;                                            // 0x0058c5d4: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058c5d8: addiu $v0, $zero, 1
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058c5dc: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x58c5f4;                          // 0x0058c5e0: beq $v1, $v0, 0x58c5f4
    /* nop */                                                   // 0x0058c5e4: nop 
    at = 0x6b << 16;                                            // 0x0058c5e8: lui $at, 0x6b
    func_0058d380();  // 58d380                                 // 0x0058c5ec: jal 0x58d380
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058c5f0: sh $v0, -0x1dd6($at)
label_0x58c5f4:
    func_0058d450();  // 58d450                                 // 0x0058c5f4: jal 0x58d450
    /* nop */                                                   // 0x0058c5f8: nop 
    if (v0 == 0) goto label_0x58c670;                           // 0x0058c5fc: beqz $v0, 0x58c670
    a0 = 8 << 16;                                               // 0x0058c600: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058c604: jal 0x58d9c0
    /* nop */                                                   // 0x0058c608: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058c60c: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058c610: lui $a0, 0x10
    func_0058d9c0();  // 58d9c0                                 // 0x0058c614: jal 0x58d9c0
    a0 = 0x20 << 16;                                            // 0x0058c618: lui $a0, 0x20
    at = 0x6b << 16;                                            // 0x0058c61c: lui $at, 0x6b
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058c620: lh $v0, -0x1dd6($at)
    if (v0 != 0) goto label_0x58c658;                           // 0x0058c624: bnez $v0, 0x58c658
    v1 = 0x32;                                                  // 0x0058c628: addiu $v1, $zero, 0x32
    at = 0x6b << 16;                                            // 0x0058c62c: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058c630: addiu $v0, $zero, 0xa
    v1 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058c634: lbu $v1, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058c638: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c63c: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058c640: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058c644: lui $at, 0x6b
    func_0058d9b0();  // 58d9b0                                 // 0x0058c648: jal 0x58d9b0
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c64c: sb $v0, -0x1c83($at)
    goto label_0x58d354;                                        // 0x0058c650: b 0x58d354
    /* nop */                                                   // 0x0058c654: nop 
label_0x58c658:
    at = 0x6b << 16;                                            // 0x0058c658: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058c65c: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058c660: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c664: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c668: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c66c: sh $v0, -0x1ddc($at)
label_0x58c670:
    func_0058d460();  // 58d460                                 // 0x0058c670: jal 0x58d460
    /* nop */                                                   // 0x0058c674: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058c678: beqz $v0, 0x58d354
    a0 = 8 << 16;                                               // 0x0058c67c: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058c680: jal 0x58d9c0
    /* nop */                                                   // 0x0058c684: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058c688: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058c68c: lui $a0, 0x10
    func_0058da50();  // 58da50                                 // 0x0058c690: jal 0x58da50
    a0 = 0x20 << 16;                                            // 0x0058c694: lui $a0, 0x20
    v1 = 0x32;                                                  // 0x0058c698: addiu $v1, $zero, 0x32
    at = 0x6b << 16;                                            // 0x0058c69c: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058c6a0: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058c6a4: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c6a8: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c6ac: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c6b0: sh $v0, -0x1ddc($at)
label_0x58c6b4:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058c6b4: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058c6b8: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058c6bc: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058c6c0: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c6c4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c6c8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058c6cc: bgtz $v1, 0x58d354
    v1 = v0 + 1;                                                // 0x0058c6d0: addiu $v1, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c6d4: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058c6d8: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058c6dc: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c6e0: lui $at, 0x6b
    func_0058daa0();  // 58daa0                                 // 0x0058c6e4: jal 0x58daa0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c6e8: sh $v0, -0x1ddc($at)
    func_0058ad70();  // 58ad70                                 // 0x0058c6ec: jal 0x58ad70
    a0 = 1;                                                     // 0x0058c6f0: addiu $a0, $zero, 1
    goto label_0x58d354;                                        // 0x0058c6f4: b 0x58d354
    /* nop */                                                   // 0x0058c6f8: nop 
label_0x58c6fc:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058c6fc: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058c700: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058c704: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058c708: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c70c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c710: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058c714: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058c718: nop 
    at = 0x6b << 16;                                            // 0x0058c71c: lui $at, 0x6b
    v0 = v0 + 1;                                                // 0x0058c720: addiu $v0, $v0, 1
    g_006ae226 = a0;  // Global at 0x006ae226                   // 0x0058c724: sh $a0, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058c728: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c72c: sb $v0, -0x1c83($at)
    v0 = 1;                                                     // 0x0058c730: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058c734: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058c738: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058c73c: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c740: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058c744: lui $at, 0x6b
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058c748: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058c74c: lui $at, 0x6b
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058c750: sh $zero, -0x1dd6($at)
    at = 0x6b << 16;                                            // 0x0058c754: lui $at, 0x6b
    func_0058dc80();  // 58dc80                                 // 0x0058c758: jal 0x58dc80
    g_006ae2a0 = 0;  // Global at 0x006ae2a0                    // 0x0058c75c: sw $zero, -0x1d60($at)
    func_0058dc60();  // 58dc60                                 // 0x0058c760: jal 0x58dc60
    /* nop */                                                   // 0x0058c764: nop 
    goto label_0x58d354;                                        // 0x0058c768: b 0x58d354
    /* nop */                                                   // 0x0058c76c: nop 
label_0x58c770:
    v1 = g_006ae226;  // Global at 0x006ae226                   // 0x0058c770: lh $v1, -0x1dda($at)
    v1 = v1 + -1;                                               // 0x0058c774: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058c778: lui $at, 0x6b
    g_006ae226 = v1;  // Global at 0x006ae226                   // 0x0058c77c: sh $v1, -0x1dda($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c780: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c784: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058c788: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058c78c: nop 
    at = 0x6b << 16;                                            // 0x0058c790: lui $at, 0x6b
    v0 = v0 + 1;                                                // 0x0058c794: addiu $v0, $v0, 1
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058c798: sh $zero, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058c79c: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c7a0: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c7a4: sb $v0, -0x1c83($at)
label_0x58c7a8:
    a0 = 0x6b << 16;                                            // 0x0058c7a8: lui $a0, 0x6b
    func_0058ba30();  // 58ba30                                 // 0x0058c7ac: jal 0x58ba30
    a0 = 0x006ae22a;  // a0 + -0x1dd6                           // 0x0058c7b0: addiu $a0, $a0, -0x1dd6
    if (v0 == 0) goto label_0x58c7c8;                           // 0x0058c7b4: beqz $v0, 0x58c7c8
    a0 = 0x6b << 16;                                            // 0x0058c7b8: lui $a0, 0x6b
    v0 = 0x1f;                                                  // 0x0058c7bc: addiu $v0, $zero, 0x1f
    at = 0x6b << 16;                                            // 0x0058c7c0: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058c7c4: sh $v0, -0x1dda($at)
label_0x58c7c8:
    a1 = 0x6b << 16;                                            // 0x0058c7c8: lui $a1, 0x6b
    a2 = 0x6b << 16;                                            // 0x0058c7cc: lui $a2, 0x6b
    a0 = 0x006ae37f;  // a0 + -0x1c81                           // 0x0058c7d0: addiu $a0, $a0, -0x1c81
    a1 = 0x006ae226;  // a1 + -0x1dda                           // 0x0058c7d4: addiu $a1, $a1, -0x1dda
    func_006af0a0();  // 6af0a0                                 // 0x0058c7d8: jal 0x6af0a0
    a2 = 0x006ae224;  // a2 + -0x1ddc                           // 0x0058c7dc: addiu $a2, $a2, -0x1ddc
    if (v0 >= 0) goto label_0x58c830;                           // 0x0058c7e0: bgez $v0, 0x58c830
    at = 0x6b << 16;                                            // 0x0058c7e4: lui $at, 0x6b
    v0 = 0x22;                                                  // 0x0058c7e8: addiu $v0, $zero, 0x22
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c7ec: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c7f0: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c7f4: sb $v0, -0x1c83($at)
    v0 = 0x20;                                                  // 0x0058c7f8: addiu $v0, $zero, 0x20
    at = 0x6b << 16;                                            // 0x0058c7fc: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058c800: sh $v0, -0x1dda($at)
    v0 = 2;                                                     // 0x0058c804: addiu $v0, $zero, 2
    at = 0x6b << 16;                                            // 0x0058c808: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058c80c: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058c810: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c814: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058c818: lui $at, 0x6b
    func_006af080();  // 6af080                                 // 0x0058c81c: jal 0x6af080
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058c820: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058c824: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c828: b 0x58d354
    g_006ae2a0 = v0;  // Global at 0x006ae2a0                   // 0x0058c82c: sw $v0, -0x1d60($at)
label_0x58c830:
    if (v0 <= 0) goto label_0x58d354;                           // 0x0058c830: blez $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058c834: lui $at, 0x6b
    a1 = 0x67 << 16;                                            // 0x0058c838: lui $a1, 0x67
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c83c: sb $zero, -0x1c82($at)
    v0 = 0x14;                                                  // 0x0058c840: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x0058c844: lui $at, 0x6b
    a1 = 0x00672ab0;  // a1 + 0x2ab0                            // 0x0058c848: addiu $a1, $a1, 0x2ab0
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c84c: sb $v0, -0x1c83($at)
    a2 = 0 | 0x8000;                                            // 0x0058c850: ori $a2, $zero, 0x8000
    at = 0x6b << 16;                                            // 0x0058c854: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c858: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058c85c: lui $at, 0x6b
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058c860: sh $zero, -0x1dda($at)
    at = 0x63 << 16;                                            // 0x0058c864: lui $at, 0x63
    v1 = g_006357c8;  // Global at 0x006357c8                   // 0x0058c868: lw $v1, 0x57c8($at)
    at = 0x31 << 16;                                            // 0x0058c86c: lui $at, 0x31
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x0058c870: lw $v0, 0x37fc($at)
    at = 0x6b << 16;                                            // 0x0058c874: lui $at, 0x6b
    g_006ae2a4 = v1;  // Global at 0x006ae2a4                   // 0x0058c878: sw $v1, -0x1d5c($at)
    at = 0x31 << 16;                                            // 0x0058c87c: lui $at, 0x31
    g_00313890 = v0;  // Global at 0x00313890                   // 0x0058c880: sw $v0, 0x3890($at)
    at = 0x31 << 16;                                            // 0x0058c884: lui $at, 0x31
    a0 = g_00313890;  // Global at 0x00313890                   // 0x0058c888: lw $a0, 0x3890($at)
    v0 = a0 + 0x7fff;                                           // 0x0058c88c: addiu $v0, $a0, 0x7fff
    at = 0x31 << 16;                                            // 0x0058c890: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x0058c894: addiu $v0, $v0, 1
    g_00313894 = v0;  // Global at 0x00313894                   // 0x0058c898: sw $v0, 0x3894($at)
    at = 0x31 << 16;                                            // 0x0058c89c: lui $at, 0x31
    v0 = g_00313894;  // Global at 0x00313894                   // 0x0058c8a0: lw $v0, 0x3894($at)
    v0 = v0 + 0x7fff;                                           // 0x0058c8a4: addiu $v0, $v0, 0x7fff
    at = 0x31 << 16;                                            // 0x0058c8a8: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x0058c8ac: addiu $v0, $v0, 1
    func_00107ab8();  // 107ab8                                 // 0x0058c8b0: jal 0x107ab8
    g_00313898 = v0;  // Global at 0x00313898                   // 0x0058c8b4: sw $v0, 0x3898($at)
    goto label_0x58d354;                                        // 0x0058c8b8: b 0x58d354
    /* nop */                                                   // 0x0058c8bc: nop 
label_0x58c8c0:
    func_0058ad70();  // 58ad70                                 // 0x0058c8c0: jal 0x58ad70
    a0 = 2;                                                     // 0x0058c8c4: addiu $a0, $zero, 2
    at = 0x6b << 16;                                            // 0x0058c8c8: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c8cc: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c8d0: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058c8d4: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058c8d8: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c8dc: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c8e0: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c8e4: sb $v0, -0x1c83($at)
label_0x58c8e8:
    a0 = 0x6b << 16;                                            // 0x0058c8e8: lui $a0, 0x6b
    a2 = g_00313890;  // Global at 0x00313890                   // 0x0058c8ec: lw $a2, 0x3890($at)
    a1 = 0x6b << 16;                                            // 0x0058c8f0: lui $a1, 0x6b
    a0 = 0x006ae37f;  // a0 + -0x1c81                           // 0x0058c8f4: addiu $a0, $a0, -0x1c81
    a1 = 0x006ae226;  // a1 + -0x1dda                           // 0x0058c8f8: addiu $a1, $a1, -0x1dda
    at = 0x6b << 16;                                            // 0x0058c8fc: lui $at, 0x6b
    a3 = g_006ae2a4;  // Global at 0x006ae2a4                   // 0x0058c900: lw $a3, -0x1d5c($at)
    func_006af090();  // 6af090                                 // 0x0058c904: jal 0x6af090
    t0 = 0 | 0x8000;                                            // 0x0058c908: ori $t0, $zero, 0x8000
    at = (0 < v0) ? 1 : 0;                                      // 0x0058c90c: slt $at, $zero, $v0
    if (at == 0) goto label_0x58c958;                           // 0x0058c910: beqz $at, 0x58c958
    at = 0x6b << 16;                                            // 0x0058c914: lui $at, 0x6b
    v1 = 0x16;                                                  // 0x0058c918: addiu $v1, $zero, 0x16
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c91c: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058c920: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058c924: sb $v1, -0x1c83($at)
    v1 = 0x72;                                                  // 0x0058c928: addiu $v1, $zero, 0x72
    at = 0x6b << 16;                                            // 0x0058c92c: lui $at, 0x6b
    g_006ae226 = v1;  // Global at 0x006ae226                   // 0x0058c930: sh $v1, -0x1dda($at)
    v1 = 3;                                                     // 0x0058c934: addiu $v1, $zero, 3
    at = 0x6b << 16;                                            // 0x0058c938: lui $at, 0x6b
    g_006ae235 = v1;  // Global at 0x006ae235                   // 0x0058c93c: sb $v1, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058c940: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c944: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c948: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c94c: sb $zero, -0x1c81($at)
    goto label_0x58d354;                                        // 0x0058c950: b 0x58d354
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0058c954: sw $v0, 0x14($s0)
label_0x58c958:
    if (v0 >= 0) goto label_0x58d354;                           // 0x0058c958: bgez $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058c95c: lui $at, 0x6b
    v0 = 0x22;                                                  // 0x0058c960: addiu $v0, $zero, 0x22
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058c964: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058c968: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058c96c: sb $v0, -0x1c83($at)
    v0 = 0x20;                                                  // 0x0058c970: addiu $v0, $zero, 0x20
    at = 0x6b << 16;                                            // 0x0058c974: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058c978: sh $v0, -0x1dda($at)
    v0 = 2;                                                     // 0x0058c97c: addiu $v0, $zero, 2
    at = 0x6b << 16;                                            // 0x0058c980: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058c984: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058c988: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058c98c: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058c990: lui $at, 0x6b
    func_006af080();  // 6af080                                 // 0x0058c994: jal 0x6af080
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058c998: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058c99c: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058c9a0: b 0x58d354
    g_006ae2a0 = v0;  // Global at 0x006ae2a0                   // 0x0058c9a4: sw $v0, -0x1d60($at)
label_0x58c9a8:
    v1 = g_006ae226;  // Global at 0x006ae226                   // 0x0058c9a8: lh $v1, -0x1dda($at)
    v1 = v1 + -1;                                               // 0x0058c9ac: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058c9b0: lui $at, 0x6b
    g_006ae226 = v1;  // Global at 0x006ae226                   // 0x0058c9b4: sh $v1, -0x1dda($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c9b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c9bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58ca0c;                            // 0x0058c9c0: bgtz $v1, 0x58ca0c
    v1 = v0 + 1;                                                // 0x0058c9c4: addiu $v1, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c9c8: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058c9cc: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058c9d0: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058c9d4: lui $at, 0x6b
    a0 = 0x4000;                                                // 0x0058c9d8: addiu $a0, $zero, 0x4000
    func_0058d9c0();  // 58d9c0                                 // 0x0058c9dc: jal 0x58d9c0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c9e0: sh $v0, -0x1ddc($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058c9e4: jal 0x58d9c0
    a0 = 0 | 0x8000;                                            // 0x0058c9e8: ori $a0, $zero, 0x8000
    func_0058d9c0();  // 58d9c0                                 // 0x0058c9ec: jal 0x58d9c0
    a0 = 0x200 << 16;                                           // 0x0058c9f0: lui $a0, 0x200
    func_0058d9c0();  // 58d9c0                                 // 0x0058c9f4: jal 0x58d9c0
    a0 = 0x2000;                                                // 0x0058c9f8: addiu $a0, $zero, 0x2000
    func_0058d9c0();  // 58d9c0                                 // 0x0058c9fc: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x0058ca00: addiu $a0, $zero, 0x400
    goto label_0x58d354;                                        // 0x0058ca04: b 0x58d354
    /* nop */                                                   // 0x0058ca08: nop 
label_0x58ca0c:
    at = 0x6b << 16;                                            // 0x0058ca0c: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058ca10: lh $v0, -0x1dda($at)
    at = (v0 < 0x3d) ? 1 : 0;                                   // 0x0058ca14: slti $at, $v0, 0x3d
    if (at == 0) goto label_0x58d354;                           // 0x0058ca18: beqz $at, 0x58d354
    /* nop */                                                   // 0x0058ca1c: nop 
    func_0058d450();  // 58d450                                 // 0x0058ca20: jal 0x58d450
    /* nop */                                                   // 0x0058ca24: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058ca28: beqz $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058ca2c: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058ca30: addiu $v0, $zero, 0xa
    v1 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058ca34: lbu $v1, -0x1c83($at)
    a0 = 0x4000;                                                // 0x0058ca38: addiu $a0, $zero, 0x4000
    at = 0x6b << 16;                                            // 0x0058ca3c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058ca40: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058ca44: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058ca48: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058ca4c: jal 0x58d9c0
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058ca50: sb $v0, -0x1c83($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058ca54: jal 0x58d9c0
    a0 = 0 | 0x8000;                                            // 0x0058ca58: ori $a0, $zero, 0x8000
    func_0058d9c0();  // 58d9c0                                 // 0x0058ca5c: jal 0x58d9c0
    a0 = 0x200 << 16;                                           // 0x0058ca60: lui $a0, 0x200
    func_0058d9c0();  // 58d9c0                                 // 0x0058ca64: jal 0x58d9c0
    a0 = 0x2000;                                                // 0x0058ca68: addiu $a0, $zero, 0x2000
    func_0058d9c0();  // 58d9c0                                 // 0x0058ca6c: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x0058ca70: addiu $a0, $zero, 0x400
    goto label_0x58d354;                                        // 0x0058ca74: b 0x58d354
    /* nop */                                                   // 0x0058ca78: nop 
label_0x58ca7c:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058ca7c: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058ca80: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058ca84: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058ca88: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058ca8c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058ca90: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058ca94: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058ca98: nop 
    at = 0x6b << 16;                                            // 0x0058ca9c: lui $at, 0x6b
    v0 = v0 + 1;                                                // 0x0058caa0: addiu $v0, $v0, 1
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058caa4: sb $zero, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0058caa8: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058caac: sb $v0, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058cab0: lui $at, 0x6b
    func_0058daa0();  // 58daa0                                 // 0x0058cab4: jal 0x58daa0
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058cab8: sb $zero, -0x1ddd($at)
    a1 = 0x63 << 16;                                            // 0x0058cabc: lui $a1, 0x63
    a0 = s0;                                                    // 0x0058cac0: move $a0, $s0
    a1 = 0x006357cc;  // a1 + 0x57cc                            // 0x0058cac4: addiu $a1, $a1, 0x57cc
    func_0010b2a0();  // 10b2a0                                 // 0x0058cac8: jal 0x10b2a0
    a2 = 0xa;                                                   // 0x0058cacc: addiu $a2, $zero, 0xa
    a1 = 0x63 << 16;                                            // 0x0058cad0: lui $a1, 0x63
    a0 = s0 + 0xa;                                              // 0x0058cad4: addiu $a0, $s0, 0xa
    a1 = 0x006357dc;  // a1 + 0x57dc                            // 0x0058cad8: addiu $a1, $a1, 0x57dc
    func_0010b2a0();  // 10b2a0                                 // 0x0058cadc: jal 0x10b2a0
    a2 = 4;                                                     // 0x0058cae0: addiu $a2, $zero, 4
    a0 = 4;                                                     // 0x0058cae4: addiu $a0, $zero, 4
    func_001c2a50();  // 1c2a50                                 // 0x0058cae8: jal 0x1c2a50
    a1 = 1;                                                     // 0x0058caec: addiu $a1, $zero, 1
    goto label_0x58d354;                                        // 0x0058caf0: b 0x58d354
    /* nop */                                                   // 0x0058caf4: nop 
label_0x58caf8:
    func_001c2e20();  // 1c2e20                                 // 0x0058caf8: jal 0x1c2e20
    /* nop */                                                   // 0x0058cafc: nop 
    if (v0 != 0) goto label_0x58d354;                           // 0x0058cb00: bnez $v0, 0x58d354
    /* nop */                                                   // 0x0058cb04: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x0058cb08: jal 0x1c0bc0
    /* nop */                                                   // 0x0058cb0c: nop 
    s1 = v0;                                                    // 0x0058cb10: move $s1, $v0
    if (s1 != 0) goto label_0x58cbe8;                           // 0x0058cb14: bnez $s1, 0x58cbe8
    v1 = 0x19;                                                  // 0x0058cb18: addiu $v1, $zero, 0x19
    at = 0x31 << 16;                                            // 0x0058cb1c: lui $at, 0x31
    a0 = 0x33 << 16;                                            // 0x0058cb20: lui $a0, 0x33
    a1 = g_00313890;  // Global at 0x00313890                   // 0x0058cb24: lw $a1, 0x3890($at)
    a0 = 0x00331c80;  // a0 + 0x1c80                            // 0x0058cb28: addiu $a0, $a0, 0x1c80
    func_00107ab8();  // 107ab8                                 // 0x0058cb2c: jal 0x107ab8
    a2 = 0 | 0x8000;                                            // 0x0058cb30: ori $a2, $zero, 0x8000
    a0 = 0x34 << 16;                                            // 0x0058cb34: lui $a0, 0x34
    a1 = 0;                                                     // 0x0058cb38: move $a1, $zero
    a0 = 0x00341c80;  // a0 + 0x1c80                            // 0x0058cb3c: addiu $a0, $a0, 0x1c80
    func_00107c70();  // 107c70                                 // 0x0058cb40: jal 0x107c70
    a2 = 0x40;                                                  // 0x0058cb44: addiu $a2, $zero, 0x40
    at = 0x31 << 16;                                            // 0x0058cb48: lui $at, 0x31
    a0 = 0x34 << 16;                                            // 0x0058cb4c: lui $a0, 0x34
    a1 = g_00313898;  // Global at 0x00313898                   // 0x0058cb50: lw $a1, 0x3898($at)
    a0 = 0x00341c80;  // a0 + 0x1c80                            // 0x0058cb54: addiu $a0, $a0, 0x1c80
    func_00107ab8();  // 107ab8                                 // 0x0058cb58: jal 0x107ab8
    a2 = 0x18;                                                  // 0x0058cb5c: addiu $a2, $zero, 0x18
    v0 = 0x33 << 16;                                            // 0x0058cb60: lui $v0, 0x33
    v1 = 0x34 << 16;                                            // 0x0058cb64: lui $v1, 0x34
    v0 = 0x00331c80;  // v0 + 0x1c80                            // 0x0058cb68: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058cb6c: lui $at, 0x31
    g_00313890 = v0;  // Global at 0x00313890                   // 0x0058cb70: sw $v0, 0x3890($at)
    v1 = 0x00339c80;  // v1 + -0x6380                           // 0x0058cb74: addiu $v1, $v1, -0x6380
    at = 0x31 << 16;                                            // 0x0058cb78: lui $at, 0x31
    v0 = 0x34 << 16;                                            // 0x0058cb7c: lui $v0, 0x34
    g_00313894 = v1;  // Global at 0x00313894                   // 0x0058cb80: sw $v1, 0x3894($at)
    v0 = 0x00341c80;  // v0 + 0x1c80                            // 0x0058cb84: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058cb88: lui $at, 0x31
    g_00313898 = v0;  // Global at 0x00313898                   // 0x0058cb8c: sw $v0, 0x3898($at)
    at = 0x31 << 16;                                            // 0x0058cb90: lui $at, 0x31
    a0 = g_00313894;  // Global at 0x00313894                   // 0x0058cb94: lw $a0, 0x3894($at)
    at = 0x31 << 16;                                            // 0x0058cb98: lui $at, 0x31
    a1 = g_00313890;  // Global at 0x00313890                   // 0x0058cb9c: lw $a1, 0x3890($at)
    func_00107ab8();  // 107ab8                                 // 0x0058cba0: jal 0x107ab8
    a2 = 0 | 0x8000;                                            // 0x0058cba4: ori $a2, $zero, 0x8000
    at = 0x6b << 16;                                            // 0x0058cba8: lui $at, 0x6b
    v0 = 0x46;                                                  // 0x0058cbac: addiu $v0, $zero, 0x46
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058cbb0: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058cbb4: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058cbb8: sb $v0, -0x1c83($at)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0058cbbc: lw $v1, 0x14($s0)
    at = 0x6b << 16;                                            // 0x0058cbc0: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058cbc4: addiu $v0, $zero, 1
    g_006ae2a4 = v1;  // Global at 0x006ae2a4                   // 0x0058cbc8: sw $v1, -0x1d5c($at)
    at = 0x6b << 16;                                            // 0x0058cbcc: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058cbd0: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058cbd4: lui $at, 0x6b
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058cbd8: sh $zero, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058cbdc: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058cbe0: b 0x58d354
    g_006ae2a0 = 0;  // Global at 0x006ae2a0                    // 0x0058cbe4: sw $zero, -0x1d60($at)
label_0x58cbe8:
    at = 0x6b << 16;                                            // 0x0058cbe8: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058cbec: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058cbf0: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058cbf4: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058cbf8: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cbfc: sh $v0, -0x1ddc($at)
label_0x58cc00:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cc00: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058cc04: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058cc08: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cc0c: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058cc10: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058cc14: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58d354;                            // 0x0058cc18: bgtz $v0, 0x58d354
    /* nop */                                                   // 0x0058cc1c: nop 
    func_0058da70();  // 58da70                                 // 0x0058cc20: jal 0x58da70
    /* nop */                                                   // 0x0058cc24: nop 
    func_0058daa0();  // 58daa0                                 // 0x0058cc28: jal 0x58daa0
    /* nop */                                                   // 0x0058cc2c: nop 
    a0 = 0xb;                                                   // 0x0058cc30: addiu $a0, $zero, 0xb
    func_0058dba0();  // 58dba0                                 // 0x0058cc34: jal 0x58dba0
    a1 = 2;                                                     // 0x0058cc38: addiu $a1, $zero, 2
    at = 0x6b << 16;                                            // 0x0058cc3c: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058cc40: addiu $v1, $zero, 1
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058cc44: sb $zero, -0x1c82($at)
    v0 = 0xa;                                                   // 0x0058cc48: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058cc4c: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058cc50: sb $v1, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058cc54: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cc58: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058cc5c: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058cc60: b 0x58d354
    g_006ae22a = v1;  // Global at 0x006ae22a                   // 0x0058cc64: sh $v1, -0x1dd6($at)
label_0x58cc68:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cc68: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058cc6c: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058cc70: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058cc74: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058cc78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058cc7c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058cc80: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058cc84: nop 
    v0 = v0 + 1;                                                // 0x0058cc88: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058cc8c: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058cc90: sb $v0, -0x1c83($at)
    v1 = 3;                                                     // 0x0058cc94: addiu $v1, $zero, 3
    at = 0x6b << 16;                                            // 0x0058cc98: lui $at, 0x6b
    v0 = 0x2d;                                                  // 0x0058cc9c: addiu $v0, $zero, 0x2d
    g_006ae235 = v1;  // Global at 0x006ae235                   // 0x0058cca0: sb $v1, -0x1dcb($at)
    a0 = 0x2000;                                                // 0x0058cca4: addiu $a0, $zero, 0x2000
    at = 0x6b << 16;                                            // 0x0058cca8: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058ccac: jal 0x58d9c0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058ccb0: sh $v0, -0x1ddc($at)
    goto label_0x58d354;                                        // 0x0058ccb4: b 0x58d354
    /* nop */                                                   // 0x0058ccb8: nop 
label_0x58ccbc:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058ccbc: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058ccc0: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058ccc4: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058ccc8: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058cccc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058ccd0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058ccd4: bgtz $v1, 0x58d354
    v1 = v0 + 1;                                                // 0x0058ccd8: addiu $v1, $v0, 1
    at = 0x6b << 16;                                            // 0x0058ccdc: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058cce0: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058cce4: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058cce8: lui $at, 0x6b
    a0 = 0x4000;                                                // 0x0058ccec: addiu $a0, $zero, 0x4000
    func_0058d9c0();  // 58d9c0                                 // 0x0058ccf0: jal 0x58d9c0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058ccf4: sh $v0, -0x1ddc($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058ccf8: jal 0x58d9c0
    a0 = 0 | 0x8000;                                            // 0x0058ccfc: ori $a0, $zero, 0x8000
    func_0058d9c0();  // 58d9c0                                 // 0x0058cd00: jal 0x58d9c0
    a0 = 0x200 << 16;                                           // 0x0058cd04: lui $a0, 0x200
    func_0058d9c0();  // 58d9c0                                 // 0x0058cd08: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x0058cd0c: addiu $a0, $zero, 0x400
    goto label_0x58d354;                                        // 0x0058cd10: b 0x58d354
    /* nop */                                                   // 0x0058cd14: nop 
label_0x58cd18:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cd18: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058cd1c: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058cd20: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058cd24: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058cd28: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058cd2c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058cd30: bgtz $v1, 0x58d354
    v1 = v0 + 1;                                                // 0x0058cd34: addiu $v1, $v0, 1
    at = 0x6b << 16;                                            // 0x0058cd38: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058cd3c: sb $v1, -0x1c83($at)
    v0 = 5;                                                     // 0x0058cd40: addiu $v0, $zero, 5
    at = 0x6b << 16;                                            // 0x0058cd44: lui $at, 0x6b
    func_0058daa0();  // 58daa0                                 // 0x0058cd48: jal 0x58daa0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cd4c: sh $v0, -0x1ddc($at)
    func_0058dd00();  // 58dd00                                 // 0x0058cd50: jal 0x58dd00
    /* nop */                                                   // 0x0058cd54: nop 
    goto label_0x58d354;                                        // 0x0058cd58: b 0x58d354
    /* nop */                                                   // 0x0058cd5c: nop 
label_0x58cd60:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cd60: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058cd64: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058cd68: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058cd6c: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058cd70: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058cd74: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058cd78: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058cd7c: nop 
    v0 = v0 + 1;                                                // 0x0058cd80: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058cd84: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058cd88: sb $v0, -0x1c83($at)
    v1 = 0x13b;                                                 // 0x0058cd8c: addiu $v1, $zero, 0x13b
    at = 0x6b << 16;                                            // 0x0058cd90: lui $at, 0x6b
    v0 = 0xd2;                                                  // 0x0058cd94: addiu $v0, $zero, 0xd2
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058cd98: sh $v1, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058cd9c: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058cda0: b 0x58d354
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058cda4: sh $v0, -0x1dda($at)
label_0x58cda8:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cda8: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058cdac: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058cdb0: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cdb4: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058cdb8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058cdbc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58cdf4;                            // 0x0058cdc0: bgtz $v0, 0x58cdf4
    /* nop */                                                   // 0x0058cdc4: nop 
    at = 0x6b << 16;                                            // 0x0058cdc8: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058cdcc: addiu $v0, $zero, 0xa
    g_006ae37d = a0;  // Global at 0x006ae37d                   // 0x0058cdd0: sb $a0, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058cdd4: lui $at, 0x6b
    a0 = 0x400 << 16;                                           // 0x0058cdd8: lui $a0, 0x400
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cddc: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058cde0: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058cde4: jal 0x58d9c0
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058cde8: sh $zero, -0x1dd6($at)
    goto label_0x58d354;                                        // 0x0058cdec: b 0x58d354
    /* nop */                                                   // 0x0058cdf0: nop 
label_0x58cdf4:
    at = 0x6b << 16;                                            // 0x0058cdf4: lui $at, 0x6b
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cdf8: lh $v1, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058cdfc: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058ce00: lh $v0, -0x1dda($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058ce04: slt $at, $v0, $v1
    if (at != 0) goto label_0x58d354;                           // 0x0058ce08: bnez $at, 0x58d354
    /* nop */                                                   // 0x0058ce0c: nop 
    func_0058d450();  // 58d450                                 // 0x0058ce10: jal 0x58d450
    /* nop */                                                   // 0x0058ce14: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058ce18: beqz $v0, 0x58d354
    v1 = 0x32;                                                  // 0x0058ce1c: addiu $v1, $zero, 0x32
    at = 0x6b << 16;                                            // 0x0058ce20: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058ce24: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058ce28: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058ce2c: lui $at, 0x6b
    a0 = 0x400 << 16;                                           // 0x0058ce30: lui $a0, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058ce34: jal 0x58d9c0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058ce38: sh $v0, -0x1ddc($at)
    goto label_0x58d354;                                        // 0x0058ce3c: b 0x58d354
    /* nop */                                                   // 0x0058ce40: nop 
label_0x58ce44:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058ce44: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058ce48: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058ce4c: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058ce50: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058ce54: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058ce58: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058ce5c: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058ce60: nop 
    v0 = v0 + 1;                                                // 0x0058ce64: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058ce68: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058ce6c: sb $v0, -0x1c83($at)
    v1 = 0xf;                                                   // 0x0058ce70: addiu $v1, $zero, 0xf
    at = 0x6b << 16;                                            // 0x0058ce74: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058ce78: addiu $v0, $zero, 1
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058ce7c: sh $v1, -0x1ddc($at)
    a0 = 0xb;                                                   // 0x0058ce80: addiu $a0, $zero, 0xb
    at = 0x6b << 16;                                            // 0x0058ce84: lui $at, 0x6b
    a1 = 2;                                                     // 0x0058ce88: addiu $a1, $zero, 2
    func_0058dba0();  // 58dba0                                 // 0x0058ce8c: jal 0x58dba0
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058ce90: sh $v0, -0x1dd6($at)
    goto label_0x58d354;                                        // 0x0058ce94: b 0x58d354
    /* nop */                                                   // 0x0058ce98: nop 
label_0x58ce9c:
    func_0058dd40();  // 58dd40                                 // 0x0058ce9c: jal 0x58dd40
    /* nop */                                                   // 0x0058cea0: nop 
    func_0058de90();  // 58de90                                 // 0x0058cea4: jal 0x58de90
    a0 = 4;                                                     // 0x0058cea8: addiu $a0, $zero, 4
    at = 0x6b << 16;                                            // 0x0058ceac: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058ceb0: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058ceb4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058ceb8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cebc: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058cec0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058cec4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58d354;                            // 0x0058cec8: bgtz $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058cecc: lui $at, 0x6b
    v0 = 0xe10;                                                 // 0x0058ced0: addiu $v0, $zero, 0xe10
    v1 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058ced4: lbu $v1, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058ced8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cedc: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058cee0: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058cee4: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058cee8: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058ceec: sb $v0, -0x1c83($at)
label_0x58cef0:
    func_0058dd40();  // 58dd40                                 // 0x0058cef0: jal 0x58dd40
    /* nop */                                                   // 0x0058cef4: nop 
    func_0058de90();  // 58de90                                 // 0x0058cef8: jal 0x58de90
    a0 = 4;                                                     // 0x0058cefc: addiu $a0, $zero, 4
    at = 0x6b << 16;                                            // 0x0058cf00: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058cf04: lh $v0, -0x1ddc($at)
    if (v0 > 0) goto label_0x58cf54;                            // 0x0058cf08: bgtz $v0, 0x58cf54
    at = 0x6b << 16;                                            // 0x0058cf0c: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058cf10: addiu $v0, $zero, 0xa
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058cf14: sh $zero, -0x1dd6($at)
    a0 = 8 << 16;                                               // 0x0058cf18: lui $a0, 8
    at = 0x6b << 16;                                            // 0x0058cf1c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058cf20: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058cf24: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058cf28: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058cf2c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058cf30: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058cf34: jal 0x58d9c0
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058cf38: sb $v0, -0x1c83($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058cf3c: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058cf40: lui $a0, 0x10
    func_0058da50();  // 58da50                                 // 0x0058cf44: jal 0x58da50
    a0 = 0x20 << 16;                                            // 0x0058cf48: lui $a0, 0x20
    goto label_0x58d354;                                        // 0x0058cf4c: b 0x58d354
    /* nop */                                                   // 0x0058cf50: nop 
label_0x58cf54:
    func_0058d3b0();  // 58d3b0                                 // 0x0058cf54: jal 0x58d3b0
    /* nop */                                                   // 0x0058cf58: nop 
    v1 = v0 & 1;                                                // 0x0058cf5c: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x58cf88;                           // 0x0058cf60: beqz $v1, 0x58cf88
    at = 0x6b << 16;                                            // 0x0058cf64: lui $at, 0x6b
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058cf68: lh $v1, -0x1dd6($at)
    if (v1 == 0) goto label_0x58cf88;                           // 0x0058cf6c: beqz $v1, 0x58cf88
    /* nop */                                                   // 0x0058cf70: nop 
    at = 0x6b << 16;                                            // 0x0058cf74: lui $at, 0x6b
    func_0058d380();  // 58d380                                 // 0x0058cf78: jal 0x58d380
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058cf7c: sh $zero, -0x1dd6($at)
    goto label_0x58d354;                                        // 0x0058cf80: b 0x58d354
    /* nop */                                                   // 0x0058cf84: nop 
label_0x58cf88:
    v0 = v0 & 2;                                                // 0x0058cf88: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x58cfb8;                           // 0x0058cf8c: beqz $v0, 0x58cfb8
    at = 0x6b << 16;                                            // 0x0058cf90: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058cf94: addiu $v0, $zero, 1
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058cf98: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x58cfb8;                          // 0x0058cf9c: beq $v1, $v0, 0x58cfb8
    /* nop */                                                   // 0x0058cfa0: nop 
    at = 0x6b << 16;                                            // 0x0058cfa4: lui $at, 0x6b
    func_0058d380();  // 58d380                                 // 0x0058cfa8: jal 0x58d380
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058cfac: sh $v0, -0x1dd6($at)
    goto label_0x58d354;                                        // 0x0058cfb0: b 0x58d354
    /* nop */                                                   // 0x0058cfb4: nop 
label_0x58cfb8:
    func_0058d450();  // 58d450                                 // 0x0058cfb8: jal 0x58d450
    /* nop */                                                   // 0x0058cfbc: nop 
    if (v0 == 0) goto label_0x58d034;                           // 0x0058cfc0: beqz $v0, 0x58d034
    a0 = 8 << 16;                                               // 0x0058cfc4: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058cfc8: jal 0x58d9c0
    /* nop */                                                   // 0x0058cfcc: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058cfd0: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058cfd4: lui $a0, 0x10
    func_0058d9c0();  // 58d9c0                                 // 0x0058cfd8: jal 0x58d9c0
    a0 = 0x20 << 16;                                            // 0x0058cfdc: lui $a0, 0x20
    at = 0x6b << 16;                                            // 0x0058cfe0: lui $at, 0x6b
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058cfe4: lh $v0, -0x1dd6($at)
    if (v0 != 0) goto label_0x58d01c;                           // 0x0058cfe8: bnez $v0, 0x58d01c
    v1 = 0x37;                                                  // 0x0058cfec: addiu $v1, $zero, 0x37
    func_0058d9c0();  // 58d9c0                                 // 0x0058cff0: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x0058cff4: addiu $a0, $zero, 0x400
    at = 0x6b << 16;                                            // 0x0058cff8: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058cffc: addiu $v0, $zero, 0xa
    v1 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058d000: lbu $v1, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058d004: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d008: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058d00c: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058d010: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d014: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058d018: sb $v0, -0x1c83($at)
label_0x58d01c:
    at = 0x6b << 16;                                            // 0x0058d01c: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058d020: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058d024: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058d028: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d02c: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d030: sh $v0, -0x1ddc($at)
label_0x58d034:
    func_0058d460();  // 58d460                                 // 0x0058d034: jal 0x58d460
    /* nop */                                                   // 0x0058d038: nop 
    if (v0 == 0) goto label_0x58d354;                           // 0x0058d03c: beqz $v0, 0x58d354
    a0 = 8 << 16;                                               // 0x0058d040: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058d044: jal 0x58d9c0
    /* nop */                                                   // 0x0058d048: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058d04c: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058d050: lui $a0, 0x10
    func_0058da50();  // 58da50                                 // 0x0058d054: jal 0x58da50
    a0 = 0x20 << 16;                                            // 0x0058d058: lui $a0, 0x20
    v1 = 0x37;                                                  // 0x0058d05c: addiu $v1, $zero, 0x37
    at = 0x6b << 16;                                            // 0x0058d060: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058d064: sb $v1, -0x1c83($at)
    v0 = 0xa;                                                   // 0x0058d068: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058d06c: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d070: b 0x58d354
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d074: sh $v0, -0x1ddc($at)
label_0x58d078:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058d078: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058d07c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058d080: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d084: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058d088: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058d08c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58d354;                            // 0x0058d090: bgtz $v0, 0x58d354
    /* nop */                                                   // 0x0058d094: nop 
    func_0058d9a0();  // 58d9a0                                 // 0x0058d098: jal 0x58d9a0
    /* nop */                                                   // 0x0058d09c: nop 
    a0 = 0x67 << 16;                                            // 0x0058d0a0: lui $a0, 0x67
    a1 = 0;                                                     // 0x0058d0a4: move $a1, $zero
    a0 = 0x00672ab0;  // a0 + 0x2ab0                            // 0x0058d0a8: addiu $a0, $a0, 0x2ab0
    func_00107c70();  // 107c70                                 // 0x0058d0ac: jal 0x107c70
    a2 = 0 | 0x8000;                                            // 0x0058d0b0: ori $a2, $zero, 0x8000
    v0 = 0x33 << 16;                                            // 0x0058d0b4: lui $v0, 0x33
    v1 = 0x34 << 16;                                            // 0x0058d0b8: lui $v1, 0x34
    v0 = 0x00331c80;  // v0 + 0x1c80                            // 0x0058d0bc: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d0c0: lui $at, 0x31
    g_00313890 = v0;  // Global at 0x00313890                   // 0x0058d0c4: sw $v0, 0x3890($at)
    v1 = 0x00339c80;  // v1 + -0x6380                           // 0x0058d0c8: addiu $v1, $v1, -0x6380
    at = 0x31 << 16;                                            // 0x0058d0cc: lui $at, 0x31
    v0 = 0x34 << 16;                                            // 0x0058d0d0: lui $v0, 0x34
    g_00313894 = v1;  // Global at 0x00313894                   // 0x0058d0d4: sw $v1, 0x3894($at)
    v0 = 0x00341c80;  // v0 + 0x1c80                            // 0x0058d0d8: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d0dc: lui $at, 0x31
    s1 = -1;                                                    // 0x0058d0e0: addiu $s1, $zero, -1
    goto label_0x58d354;                                        // 0x0058d0e4: b 0x58d354
    g_00313898 = v0;  // Global at 0x00313898                   // 0x0058d0e8: sw $v0, 0x3898($at)
label_0x58d0ec:
    v0 = 0x33 << 16;                                            // 0x0058d0ec: lui $v0, 0x33
    v1 = 0x34 << 16;                                            // 0x0058d0f0: lui $v1, 0x34
    v0 = 0x00331c80;  // v0 + 0x1c80                            // 0x0058d0f4: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d0f8: lui $at, 0x31
    g_00313890 = v0;  // Global at 0x00313890                   // 0x0058d0fc: sw $v0, 0x3890($at)
    v1 = 0x00339c80;  // v1 + -0x6380                           // 0x0058d100: addiu $v1, $v1, -0x6380
    at = 0x31 << 16;                                            // 0x0058d104: lui $at, 0x31
    v0 = 0x34 << 16;                                            // 0x0058d108: lui $v0, 0x34
    g_00313894 = v1;  // Global at 0x00313894                   // 0x0058d10c: sw $v1, 0x3894($at)
    v0 = 0x00341c80;  // v0 + 0x1c80                            // 0x0058d110: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d114: lui $at, 0x31
    s1 = -1;                                                    // 0x0058d118: addiu $s1, $zero, -1
    goto label_0x58d354;                                        // 0x0058d11c: b 0x58d354
    g_00313898 = v0;  // Global at 0x00313898                   // 0x0058d120: sw $v0, 0x3898($at)
label_0x58d124:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058d124: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058d128: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058d12c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d130: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058d134: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058d138: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58d354;                            // 0x0058d13c: bgtz $v0, 0x58d354
    /* nop */                                                   // 0x0058d140: nop 
    func_0058da70();  // 58da70                                 // 0x0058d144: jal 0x58da70
    /* nop */                                                   // 0x0058d148: nop 
    func_0058daa0();  // 58daa0                                 // 0x0058d14c: jal 0x58daa0
    /* nop */                                                   // 0x0058d150: nop 
    a0 = 0xb;                                                   // 0x0058d154: addiu $a0, $zero, 0xb
    func_0058dba0();  // 58dba0                                 // 0x0058d158: jal 0x58dba0
    a1 = 2;                                                     // 0x0058d15c: addiu $a1, $zero, 2
    at = 0x6b << 16;                                            // 0x0058d160: lui $at, 0x6b
    v1 = 1;                                                     // 0x0058d164: addiu $v1, $zero, 1
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058d168: sb $zero, -0x1c82($at)
    v0 = 0xa;                                                   // 0x0058d16c: addiu $v0, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058d170: lui $at, 0x6b
    g_006ae37d = v1;  // Global at 0x006ae37d                   // 0x0058d174: sb $v1, -0x1c83($at)
    at = 0x6b << 16;                                            // 0x0058d178: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d17c: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058d180: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d184: b 0x58d354
    g_006ae22a = v1;  // Global at 0x006ae22a                   // 0x0058d188: sh $v1, -0x1dd6($at)
label_0x58d18c:
    a0 = 0x6b << 16;                                            // 0x0058d18c: lui $a0, 0x6b
    a2 = g_00313894;  // Global at 0x00313894                   // 0x0058d190: lw $a2, 0x3894($at)
    a1 = 0x6b << 16;                                            // 0x0058d194: lui $a1, 0x6b
    a0 = 0x006ae37f;  // a0 + -0x1c81                           // 0x0058d198: addiu $a0, $a0, -0x1c81
    a1 = 0x006ae226;  // a1 + -0x1dda                           // 0x0058d19c: addiu $a1, $a1, -0x1dda
    at = 0x6b << 16;                                            // 0x0058d1a0: lui $at, 0x6b
    a3 = g_006ae2a4;  // Global at 0x006ae2a4                   // 0x0058d1a4: lw $a3, -0x1d5c($at)
    func_006af1d0();  // 6af1d0                                 // 0x0058d1a8: jal 0x6af1d0
    t0 = 0 | 0x8000;                                            // 0x0058d1ac: ori $t0, $zero, 0x8000
    at = (0 < v0) ? 1 : 0;                                      // 0x0058d1b0: slt $at, $zero, $v0
    if (at == 0) goto label_0x58d260;                           // 0x0058d1b4: beqz $at, 0x58d260
    a0 = 0x30 << 16;                                            // 0x0058d1b8: lui $a0, 0x30
    a1 = s0;                                                    // 0x0058d1bc: move $a1, $s0
    a0 = 0x00307fb0;  // a0 + 0x7fb0                            // 0x0058d1c0: addiu $a0, $a0, 0x7fb0
    func_00107ab8();  // 107ab8                                 // 0x0058d1c4: jal 0x107ab8
    a2 = 0xa;                                                   // 0x0058d1c8: addiu $a2, $zero, 0xa
    func_001dd810();  // 1dd810                                 // 0x0058d1cc: jal 0x1dd810
    a0 = 0;                                                     // 0x0058d1d0: move $a0, $zero
    func_001dd810();  // 1dd810                                 // 0x0058d1d4: jal 0x1dd810
    a0 = 4;                                                     // 0x0058d1d8: addiu $a0, $zero, 4
    a0 = 9;                                                     // 0x0058d1dc: addiu $a0, $zero, 9
    func_001a8fc0();  // 1a8fc0                                 // 0x0058d1e0: jal 0x1a8fc0
    a1 = 1;                                                     // 0x0058d1e4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x58d200;                           // 0x0058d1e8: beqz $v0, 0x58d200
    a0 = 8;                                                     // 0x0058d1ec: addiu $a0, $zero, 8
    func_001dd810();  // 1dd810                                 // 0x0058d1f0: jal 0x1dd810
    a0 = 0xa;                                                   // 0x0058d1f4: addiu $a0, $zero, 0xa
    goto label_0x58d218;                                        // 0x0058d1f8: b 0x58d218
    /* nop */                                                   // 0x0058d1fc: nop 
label_0x58d200:
    func_001a8fc0();  // 1a8fc0                                 // 0x0058d200: jal 0x1a8fc0
    a1 = 1;                                                     // 0x0058d204: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x58d218;                           // 0x0058d208: beqz $v0, 0x58d218
    /* nop */                                                   // 0x0058d20c: nop 
    func_001dd810();  // 1dd810                                 // 0x0058d210: jal 0x1dd810
    a0 = 9;                                                     // 0x0058d214: addiu $a0, $zero, 9
label_0x58d218:
    at = 0x6b << 16;                                            // 0x0058d218: lui $at, 0x6b
    v0 = 0x18;                                                  // 0x0058d21c: addiu $v0, $zero, 0x18
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058d220: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058d224: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058d228: sh $v0, -0x1ddc($at)
    v0 = 3;                                                     // 0x0058d22c: addiu $v0, $zero, 3
    at = 0x6b << 16;                                            // 0x0058d230: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058d234: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058d238: lui $at, 0x6b
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058d23c: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058d240: lui $at, 0x6b
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058d244: sh $zero, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058d248: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058d24c: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058d250: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058d254: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d258: b 0x58d354
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058d25c: sb $v0, -0x1c83($at)
label_0x58d260:
    if (v0 >= 0) goto label_0x58d354;                           // 0x0058d260: bgez $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058d264: lui $at, 0x6b
    v0 = 0x22;                                                  // 0x0058d268: addiu $v0, $zero, 0x22
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058d26c: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058d270: lui $at, 0x6b
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058d274: sb $v0, -0x1c83($at)
    v0 = 0x20;                                                  // 0x0058d278: addiu $v0, $zero, 0x20
    at = 0x6b << 16;                                            // 0x0058d27c: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058d280: sh $v0, -0x1dda($at)
    v0 = 2;                                                     // 0x0058d284: addiu $v0, $zero, 2
    at = 0x6b << 16;                                            // 0x0058d288: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058d28c: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058d290: lui $at, 0x6b
    g_006ae37e = 0;  // Global at 0x006ae37e                    // 0x0058d294: sb $zero, -0x1c82($at)
    at = 0x6b << 16;                                            // 0x0058d298: lui $at, 0x6b
    func_006af080();  // 6af080                                 // 0x0058d29c: jal 0x6af080
    g_006ae37f = 0;  // Global at 0x006ae37f                    // 0x0058d2a0: sb $zero, -0x1c81($at)
    at = 0x6b << 16;                                            // 0x0058d2a4: lui $at, 0x6b
    goto label_0x58d354;                                        // 0x0058d2a8: b 0x58d354
    g_006ae2a0 = v0;  // Global at 0x006ae2a0                   // 0x0058d2ac: sw $v0, -0x1d60($at)
label_0x58d2b0:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058d2b0: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058d2b4: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058d2b8: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058d2bc: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058d2c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058d2c4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58d354;                            // 0x0058d2c8: bgtz $v1, 0x58d354
    /* nop */                                                   // 0x0058d2cc: nop 
    v0 = v0 + 1;                                                // 0x0058d2d0: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058d2d4: lui $at, 0x6b
    a0 = 0;                                                     // 0x0058d2d8: move $a0, $zero
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058d2dc: sb $v0, -0x1c83($at)
    a1 = 0x14;                                                  // 0x0058d2e0: addiu $a1, $zero, 0x14
    func_0058d5c0();  // 58d5c0                                 // 0x0058d2e4: jal 0x58d5c0
    a2 = 1;                                                     // 0x0058d2e8: addiu $a2, $zero, 1
    goto label_0x58d354;                                        // 0x0058d2ec: b 0x58d354
    /* nop */                                                   // 0x0058d2f0: nop 
label_0x58d2f4:
    func_0058d570();  // 58d570                                 // 0x0058d2f4: jal 0x58d570
    /* nop */                                                   // 0x0058d2f8: nop 
    if (v0 != 0) goto label_0x58d354;                           // 0x0058d2fc: bnez $v0, 0x58d354
    at = 0x6b << 16;                                            // 0x0058d300: lui $at, 0x6b
    v0 = g_006ae37d;  // Global at 0x006ae37d                   // 0x0058d304: lbu $v0, -0x1c83($at)
    v0 = v0 + 1;                                                // 0x0058d308: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058d30c: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058d310: jal 0x58d9a0
    g_006ae37d = v0;  // Global at 0x006ae37d                   // 0x0058d314: sb $v0, -0x1c83($at)
    goto label_0x58d354;                                        // 0x0058d318: b 0x58d354
    /* nop */                                                   // 0x0058d31c: nop 
label_0x58d320:
    v0 = 0x33 << 16;                                            // 0x0058d320: lui $v0, 0x33
    v1 = 0x34 << 16;                                            // 0x0058d324: lui $v1, 0x34
    v0 = 0x00331c80;  // v0 + 0x1c80                            // 0x0058d328: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d32c: lui $at, 0x31
    g_00313890 = v0;  // Global at 0x00313890                   // 0x0058d330: sw $v0, 0x3890($at)
    v1 = 0x00339c80;  // v1 + -0x6380                           // 0x0058d334: addiu $v1, $v1, -0x6380
    at = 0x31 << 16;                                            // 0x0058d338: lui $at, 0x31
    v0 = 0x34 << 16;                                            // 0x0058d33c: lui $v0, 0x34
    g_00313894 = v1;  // Global at 0x00313894                   // 0x0058d340: sw $v1, 0x3894($at)
    v0 = 0x00341c80;  // v0 + 0x1c80                            // 0x0058d344: addiu $v0, $v0, 0x1c80
    at = 0x31 << 16;                                            // 0x0058d348: lui $at, 0x31
    s1 = 1;                                                     // 0x0058d34c: addiu $s1, $zero, 1
    g_00313898 = v0;  // Global at 0x00313898                   // 0x0058d350: sw $v0, 0x3898($at)
label_0x58d354:
    v0 = s1;                                                    // 0x0058d354: move $v0, $s1
label_0x58d358:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058d358: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058d35c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058d360: lq $s0, 0($sp)
    return;                                                     // 0x0058d364: jr $ra
    sp = sp + 0x30;                                             // 0x0058d368: addiu $sp, $sp, 0x30
}