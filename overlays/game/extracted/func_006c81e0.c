void func_006c81e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c81e0: addiu $sp, $sp, -0x80
    a0 = 0x14;                                                  // 0x006c81e4: addiu $a0, $zero, 0x14
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c81e8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c81ec: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c81f0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c81f4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c81f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c81fc: sq $s1, 0x10($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x006c8200: jal 0x1b4fd0
    *(vec128_t*)(sp) = s0;                                      // 0x006c8204: sq $s0, 0($sp)
    v0 = 0x8080 << 16;                                          // 0x006c8208: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c820c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8210: ori $a0, $v0, 0x8080
    s0 = 0x74 << 16;                                            // 0x006c8214: lui $s0, 0x74
    s0 = 0x0073f8e0;  // s0 + -0x720                            // 0x006c8218: addiu $s0, $s0, -0x720
    func_006c5720();  // 6c5720                                 // 0x006c821c: jal 0x6c5720
    a0 = s0;                                                    // 0x006c8220: move $a0, $s0
    s1 = v0 + -1;                                               // 0x006c8224: addiu $s1, $v0, -1
    a0 = s0;                                                    // 0x006c8228: move $a0, $s0
    a1 = s1;                                                    // 0x006c822c: move $a1, $s1
    func_006c91a0();  // 6c91a0                                 // 0x006c8230: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c8234: addiu $a2, $zero, -1
    v0 = s1 << 1;                                               // 0x006c8238: sll $v0, $s1, 1
    a1 = sp + 0x70;                                             // 0x006c823c: addiu $a1, $sp, 0x70
    v0 = v0 + s1;                                               // 0x006c8240: addu $v0, $v0, $s1
    a0 = 3;                                                     // 0x006c8244: addiu $a0, $zero, 3
    v0 = v0 << 2;                                               // 0x006c8248: sll $v0, $v0, 2
    s0 = s0 + v0;                                               // 0x006c824c: addu $s0, $s0, $v0
label_0x6c8250:
    v1 = *(int16_t*)(s0);                                       // 0x006c8250: lh $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x006c8254: addiu $a0, $a0, -1
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006c8258: lh $v0, 2($s0)
    *(uint16_t*)(a1) = v1;                                      // 0x006c825c: sh $v1, 0($a1)
    s0 = s0 + 4;                                                // 0x006c8260: addiu $s0, $s0, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c8264: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c8250;                            // 0x006c8268: bgtz $a0, 0x6c8250
    a1 = a1 + 4;                                                // 0x006c826c: addiu $a1, $a1, 4
    v0 = g_0024a212;  // Global at 0x0024a212 (gp-0x6ede)       // 0x006c8270: lh $v0, -0x6ede($gp)
    a0 = sp + 0x70;                                             // 0x006c8274: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x006c8278: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c827c: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c8280: jal 0x6c91a0
    *(uint16_t*)((sp) + 0x74) = v0;                             // 0x006c8284: sh $v0, 0x74($sp)
    a0 = 0x74 << 16;                                            // 0x006c8288: lui $a0, 0x74
    func_006c5720();  // 6c5720                                 // 0x006c828c: jal 0x6c5720
    a0 = 0x0073fe70;  // a0 + -0x190                            // 0x006c8290: addiu $a0, $a0, -0x190
    a0 = 0x74 << 16;                                            // 0x006c8294: lui $a0, 0x74
    a1 = v0;                                                    // 0x006c8298: move $a1, $v0
    a0 = 0x0073fe70;  // a0 + -0x190                            // 0x006c829c: addiu $a0, $a0, -0x190
    func_006c91a0();  // 6c91a0                                 // 0x006c82a0: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c82a4: addiu $a2, $zero, -1
    at = 0x76 << 16;                                            // 0x006c82a8: lui $at, 0x76
    v1 = 3;                                                     // 0x006c82ac: addiu $v1, $zero, 3
    a0 = g_00767250;  // Global at 0x00767250                   // 0x006c82b0: lbu $a0, 0x7250($at)
    if (a0 != v1) goto label_0x6c8344;                          // 0x006c82b4: bne $a0, $v1, 0x6c8344
    /* nop */                                                   // 0x006c82b8: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c82bc: lw $v0, -0x5ec4($gp)
    a0 = 0x5b;                                                  // 0x006c82c0: addiu $a0, $zero, 0x5b
    v1 = *(uint8_t*)((v0) + 0x3076);                            // 0x006c82c4: lbu $v1, 0x3076($v0)
    v0 = *(int16_t*)((v0) + 0x307c);                            // 0x006c82c8: lh $v0, 0x307c($v0)
    func_001b7a70();  // 1b7a70                                 // 0x006c82cc: jal 0x1b7a70
    s0 = v1 + v0;                                               // 0x006c82d0: addu $s0, $v1, $v0
    if (v0 != 0) goto label_0x6c82f0;                           // 0x006c82d4: bnez $v0, 0x6c82f0
    a0 = 0x14;                                                  // 0x006c82d8: addiu $a0, $zero, 0x14
    v0 = 0x49 << 16;                                            // 0x006c82dc: lui $v0, 0x49
    v1 = s0 << 1;                                               // 0x006c82e0: sll $v1, $s0, 1
    v0 = 0x00491166;  // v0 + 0x1166                            // 0x006c82e4: addiu $v0, $v0, 0x1166
    v0 = v0 + v1;                                               // 0x006c82e8: addu $v0, $v0, $v1
    s0 = *(uint16_t*)(v0);                                      // 0x006c82ec: lhu $s0, 0($v0)
label_0x6c82f0:
    func_001b4fd0();  // 1b4fd0                                 // 0x006c82f0: jal 0x1b4fd0
    /* nop */                                                   // 0x006c82f4: nop 
    v0 = 0x8080 << 16;                                          // 0x006c82f8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c82fc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8300: ori $a0, $v0, 0x8080
    a0 = 0x8c;                                                  // 0x006c8304: addiu $a0, $zero, 0x8c
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8308: jal 0x1b4ff0
    a1 = 0x6c;                                                  // 0x006c830c: addiu $a1, $zero, 0x6c
    func_006bb160();  // 6bb160                                 // 0x006c8310: jal 0x6bb160
    a0 = s0;                                                    // 0x006c8314: move $a0, $s0
    func_001b5090();  // 1b5090                                 // 0x006c8318: jal 0x1b5090
    a0 = v0;                                                    // 0x006c831c: move $a0, $v0
    a0 = 0x8c;                                                  // 0x006c8320: addiu $a0, $zero, 0x8c
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8324: jal 0x1b4ff0
    a1 = 0x94;                                                  // 0x006c8328: addiu $a1, $zero, 0x94
    func_006bb1b0();  // 6bb1b0                                 // 0x006c832c: jal 0x6bb1b0
    a0 = s0;                                                    // 0x006c8330: move $a0, $s0
    func_001b5090();  // 1b5090                                 // 0x006c8334: jal 0x1b5090
    a0 = v0;                                                    // 0x006c8338: move $a0, $v0
    goto label_0x6c84c8;                                        // 0x006c833c: b 0x6c84c8
    /* nop */                                                   // 0x006c8340: nop 
label_0x6c8344:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c8344: lw $v1, -0x5ec4($gp)
    v1 = *(int16_t*)((v1) + 0x307a);                            // 0x006c8348: lh $v1, 0x307a($v1)
    if (v1 == 0) goto label_0x6c84e8;                           // 0x006c834c: beqz $v1, 0x6c84e8
    a0 = 0x14;                                                  // 0x006c8350: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x006c8354: jal 0x1b4fd0
    /* nop */                                                   // 0x006c8358: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c835c: lw $v0, -0x5ec4($gp)
    s1 = 0x74 << 16;                                            // 0x006c8360: lui $s1, 0x74
    s1 = 0x0073ff70;  // s1 + -0x90                             // 0x006c8364: addiu $s1, $s1, -0x90
    s4 = 0;                                                     // 0x006c8368: move $s4, $zero
    s0 = *(int16_t*)((v0) + 0x307a);                            // 0x006c836c: lh $s0, 0x307a($v0)
    s3 = *(int16_t*)((v0) + 0x307c);                            // 0x006c8370: lh $s3, 0x307c($v0)
    goto label_0x6c847c;                                        // 0x006c8374: b 0x6c847c
    s5 = sp + 0x76;                                             // 0x006c8378: addiu $s5, $sp, 0x76
label_0x6c837c:
    if (at == 0) goto label_0x6c8474;                           // 0x006c837c: beqz $at, 0x6c8474
    at = (s3 < s0) ? 1 : 0;                                     // 0x006c8380: slt $at, $s3, $s0
    if (at == 0) goto label_0x6c8474;                           // 0x006c8384: beqz $at, 0x6c8474
    /* nop */                                                   // 0x006c8388: nop 
    a1 = *(int16_t*)(s1);                                       // 0x006c838c: lh $a1, 0($s1)
    a0 = 0x90;                                                  // 0x006c8390: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8394: jal 0x1b4ff0
    s1 = s1 + 2;                                                // 0x006c8398: addiu $s1, $s1, 2
    func_001b7a70();  // 1b7a70                                 // 0x006c839c: jal 0x1b7a70
    a0 = 0x5b;                                                  // 0x006c83a0: addiu $a0, $zero, 0x5b
    if (v0 == 0) goto label_0x6c83c4;                           // 0x006c83a4: beqz $v0, 0x6c83c4
    a0 = s3;                                                    // 0x006c83a8: move $a0, $s3
    func_006bb160();  // 6bb160                                 // 0x006c83ac: jal 0x6bb160
    /* nop */                                                   // 0x006c83b0: nop 
    func_001b5090();  // 1b5090                                 // 0x006c83b4: jal 0x1b5090
    a0 = v0;                                                    // 0x006c83b8: move $a0, $v0
    goto label_0x6c83e8;                                        // 0x006c83bc: b 0x6c83e8
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c83c0: lw $v0, -0x5ec4($gp)
label_0x6c83c4:
    v0 = 0x49 << 16;                                            // 0x006c83c4: lui $v0, 0x49
    v1 = s3 << 1;                                               // 0x006c83c8: sll $v1, $s3, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006c83cc: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x006c83d0: addu $v0, $v0, $v1
    func_006bb160();  // 6bb160                                 // 0x006c83d4: jal 0x6bb160
    a0 = *(uint16_t*)((v0) + 0x12f6);                           // 0x006c83d8: lhu $a0, 0x12f6($v0)
    func_001b5090();  // 1b5090                                 // 0x006c83dc: jal 0x1b5090
    a0 = v0;                                                    // 0x006c83e0: move $a0, $v0
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c83e4: lw $v0, -0x5ec4($gp)
label_0x6c83e8:
    v0 = *(uint8_t*)((v0) + 0x3076);                            // 0x006c83e8: lbu $v0, 0x3076($v0)
    if (s4 != v0) goto label_0x6c8474;                          // 0x006c83ec: bne $s4, $v0, 0x6c8474
    s2 = 0;                                                     // 0x006c83f0: move $s2, $zero
    v1 = s2 << 1;                                               // 0x006c83f4: sll $v1, $s2, 1
label_0x6c83f8:
    v0 = 0x74 << 16;                                            // 0x006c83f8: lui $v0, 0x74
    v1 = v1 + s2;                                               // 0x006c83fc: addu $v1, $v1, $s2
    v0 = 0x0073ffc0;  // v0 + -0x40                             // 0x006c8400: addiu $v0, $v0, -0x40
    v1 = v1 << 2;                                               // 0x006c8404: sll $v1, $v1, 2
    a1 = sp + 0x70;                                             // 0x006c8408: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x006c840c: addiu $a0, $zero, 3
    a2 = v0 + v1;                                               // 0x006c8410: addu $a2, $v0, $v1
label_0x6c8414:
    v1 = *(int16_t*)(a2);                                       // 0x006c8414: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c8418: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c841c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c8420: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c8424: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c8428: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c8414;                            // 0x006c842c: bgtz $a0, 0x6c8414
    a1 = a1 + 4;                                                // 0x006c8430: addiu $a1, $a1, 4
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c8434: lw $v1, -0x5ec4($gp)
    v0 = 0x74 << 16;                                            // 0x006c8438: lui $v0, 0x74
    v0 = 0x0073fff0;  // v0 + -0x10                             // 0x006c843c: addiu $v0, $v0, -0x10
    a0 = sp + 0x70;                                             // 0x006c8440: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x006c8444: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c8448: addiu $a2, $zero, -1
    v1 = *(uint8_t*)((v1) + 0x3076);                            // 0x006c844c: lbu $v1, 0x3076($v1)
    v1 = v1 << 1;                                               // 0x006c8450: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006c8454: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006c8458: lh $v0, 0($v0)
    func_006c91a0();  // 6c91a0                                 // 0x006c845c: jal 0x6c91a0
    *(uint16_t*)(s5) = v0;                                      // 0x006c8460: sh $v0, 0($s5)
    s2 = s2 + 1;                                                // 0x006c8464: addiu $s2, $s2, 1
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x006c8468: slti $v0, $s2, 3
    if (v0 != 0) goto label_0x6c83f8;                           // 0x006c846c: bnez $v0, 0x6c83f8
    v1 = s2 << 1;                                               // 0x006c8470: sll $v1, $s2, 1
label_0x6c8474:
    s4 = s4 + 1;                                                // 0x006c8474: addiu $s4, $s4, 1
    s3 = s3 + 1;                                                // 0x006c8478: addiu $s3, $s3, 1
label_0x6c847c:
    v0 = (s3 < s0) ? 1 : 0;                                     // 0x006c847c: slt $v0, $s3, $s0
    if (v0 != 0) goto label_0x6c837c;                           // 0x006c8480: bnez $v0, 0x6c837c
    at = (s4 < 6) ? 1 : 0;                                      // 0x006c8484: slti $at, $s4, 6
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c8488: lw $v0, -0x5ec4($gp)
    v0 = *(int16_t*)((v0) + 0x307c);                            // 0x006c848c: lh $v0, 0x307c($v0)
    if (v0 == 0) goto label_0x6c84b0;                           // 0x006c8490: beqz $v0, 0x6c84b0
    at = (s4 < 7) ? 1 : 0;                                      // 0x006c8494: slti $at, $s4, 7
    a0 = 0x74 << 16;                                            // 0x006c8498: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c849c: addiu $a1, $zero, 1
    a0 = 0x0073ff80;  // a0 + -0x80                             // 0x006c84a0: addiu $a0, $a0, -0x80
    func_006c91a0();  // 6c91a0                                 // 0x006c84a4: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c84a8: addiu $a2, $zero, -1
    at = (s4 < 7) ? 1 : 0;                                      // 0x006c84ac: slti $at, $s4, 7
label_0x6c84b0:
    if (at != 0) goto label_0x6c84c8;                           // 0x006c84b0: bnez $at, 0x6c84c8
    a0 = 0x74 << 16;                                            // 0x006c84b4: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c84b8: addiu $a1, $zero, 1
    a0 = 0x0073ff8c;  // a0 + -0x74                             // 0x006c84bc: addiu $a0, $a0, -0x74
    func_006c91a0();  // 6c91a0                                 // 0x006c84c0: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c84c4: addiu $a2, $zero, -1
label_0x6c84c8:
    func_006c55e0();  // 6c55e0                                 // 0x006c84c8: jal 0x6c55e0
    /* nop */                                                   // 0x006c84cc: nop 
    a0 = 0x6c;                                                  // 0x006c84d0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c84d4: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c84d8: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c84dc: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c84e0: jal 0x1aea70
    a1 = 5;                                                     // 0x006c84e4: addiu $a1, $zero, 5
label_0x6c84e8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c84e8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c84ec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c84f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c84f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c84f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c84fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c8500: lq $s0, 0($sp)
    return;                                                     // 0x006c8504: jr $ra
    sp = sp + 0x80;                                             // 0x006c8508: addiu $sp, $sp, 0x80
}