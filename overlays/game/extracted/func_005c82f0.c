void func_005c82f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c82f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c82f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c82f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c82fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c8300: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x005c8304: jal 0x1afb50
    s0 = a1;                                                    // 0x005c8308: move $s0, $a1
    v1 = 1;                                                     // 0x005c830c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c8320;                          // 0x005c8310: bne $v0, $v1, 0x5c8320
    v1 = 0;                                                     // 0x005c8314: move $v1, $zero
    goto label_0x5c8328;                                        // 0x005c8318: b 0x5c8328
    a1 = v1 & 0xff;                                             // 0x005c831c: andi $a1, $v1, 0xff
label_0x5c8320:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005c8320: lbu $v1, 3($s1)
    a1 = v1 & 0xff;                                             // 0x005c8324: andi $a1, $v1, 0xff
label_0x5c8328:
    v1 = s0 & 0xff;                                             // 0x005c8328: andi $v1, $s0, 0xff
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x005c832c: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5c85e4;                           // 0x005c8330: beqz $at, 0x5c85e4
    a0 = 0x75 << 16;                                            // 0x005c8334: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005c8338: sll $v1, $v1, 2
    a0 = 0x00751ff0;  // a0 + 0x1ff0                            // 0x005c833c: addiu $a0, $a0, 0x1ff0
    v1 = v1 + a0;                                               // 0x005c8340: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c8344: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c8348: jr $v1
    /* nop */                                                   // 0x005c834c: nop 
label_0x5c8350:
    a2 = a1 & 0xff;                                             // 0x005c8350: andi $a2, $a1, 0xff
    a0 = 0xf << 16;                                             // 0x005c8354: lui $a0, 0xf
    v1 = a2 << 1;                                               // 0x005c8358: sll $v1, $a2, 1
    a1 = 0x31 << 16;                                            // 0x005c835c: lui $a1, 0x31
    a2 = v1 + a2;                                               // 0x005c8360: addu $a2, $v1, $a2
    a1 = 0x003136f8;  // a1 + 0x36f8                            // 0x005c8364: addiu $a1, $a1, 0x36f8
    a2 = a2 << 4;                                               // 0x005c8368: sll $a2, $a2, 4
    v1 = 2;                                                     // 0x005c836c: addiu $v1, $zero, 2
    a1 = a1 + a2;                                               // 0x005c8370: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x005c8374: lw $a1, 0($a1)
    a0 = a1 & a0;                                               // 0x005c8378: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x10;                                  // 0x005c837c: srl $a0, $a0, 0x10
    a0 = a1 | a0;                                               // 0x005c8380: or $a0, $a1, $a0
    a0 = a0 & 0xf;                                              // 0x005c8384: andi $a0, $a0, 0xf
    if (a0 == v1) goto label_0x5c83c8;                          // 0x005c8388: beq $a0, $v1, 0x5c83c8
    at = 0x39 << 16;                                            // 0x005c838c: lui $at, 0x39
    v1 = 1;                                                     // 0x005c8390: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c83a4;                          // 0x005c8394: beq $a0, $v1, 0x5c83a4
    at = 0x39 << 16;                                            // 0x005c8398: lui $at, 0x39
    goto label_0x5c85e8;                                        // 0x005c839c: b 0x5c85e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c83a0: ld $ra, 0x20($sp)
label_0x5c83a4:
    v1 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c83a4: lbu $v1, -0x51d0($at)
    if (v1 <= 0) goto label_0x5c85e4;                           // 0x005c83a8: blez $v1, 0x5c85e4
    /* nop */                                                   // 0x005c83ac: nop 
    v0 = v1 + -1;                                               // 0x005c83b0: addiu $v0, $v1, -1
    at = 0x39 << 16;                                            // 0x005c83b4: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x005c83b8: jal 0x1b7fd0
    g_0038ae30 = v0;  // Global at 0x0038ae30                   // 0x005c83bc: sb $v0, -0x51d0($at)
    goto label_0x5c85e4;                                        // 0x005c83c0: b 0x5c85e4
    /* nop */                                                   // 0x005c83c4: nop 
label_0x5c83c8:
    v1 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c83c8: lbu $v1, -0x51d0($at)
    at = (v1 < 3) ? 1 : 0;                                      // 0x005c83cc: slti $at, $v1, 3
    if (at == 0) goto label_0x5c85e4;                           // 0x005c83d0: beqz $at, 0x5c85e4
    /* nop */                                                   // 0x005c83d4: nop 
    v0 = v1 + 1;                                                // 0x005c83d8: addiu $v0, $v1, 1
    at = 0x39 << 16;                                            // 0x005c83dc: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x005c83e0: jal 0x1b7fd0
    g_0038ae30 = v0;  // Global at 0x0038ae30                   // 0x005c83e4: sb $v0, -0x51d0($at)
    goto label_0x5c85e4;                                        // 0x005c83e8: b 0x5c85e4
    /* nop */                                                   // 0x005c83ec: nop 
label_0x5c83f0:
    a1 = a1 & 0xff;                                             // 0x005c83f0: andi $a1, $a1, 0xff
    a2 = 0x31 << 16;                                            // 0x005c83f4: lui $a2, 0x31
    a0 = a1 << 1;                                               // 0x005c83f8: sll $a0, $a1, 1
    at = 0x39 << 16;                                            // 0x005c83fc: lui $at, 0x39
    a0 = a0 + a1;                                               // 0x005c8400: addu $a0, $a0, $a1
    a2 = 0x003136f8;  // a2 + 0x36f8                            // 0x005c8404: addiu $a2, $a2, 0x36f8
    a3 = a0 << 4;                                               // 0x005c8408: sll $a3, $a0, 4
    a2 = a2 + a3;                                               // 0x005c840c: addu $a2, $a2, $a3
    a1 = 0xf << 16;                                             // 0x005c8410: lui $a1, 0xf
    a2 = *(int32_t*)(a2);                                       // 0x005c8414: lw $a2, 0($a2)
    a0 = 2;                                                     // 0x005c8418: addiu $a0, $zero, 2
    a1 = a2 & a1;                                               // 0x005c841c: and $a1, $a2, $a1
    a1 = (unsigned)a1 >> 0x10;                                  // 0x005c8420: srl $a1, $a1, 0x10
    a1 = a2 | a1;                                               // 0x005c8424: or $a1, $a2, $a1
    a1 = a1 & 0xf;                                              // 0x005c8428: andi $a1, $a1, 0xf
    if (a1 == a0) goto label_0x5c8458;                          // 0x005c842c: beq $a1, $a0, 0x5c8458
    v1 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c8430: lbu $v1, -0x51cf($at)
    a0 = 1;                                                     // 0x005c8434: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5c8448;                          // 0x005c8438: beq $a1, $a0, 0x5c8448
    a0 = (0 < v1) ? 1 : 0;                                      // 0x005c843c: slt $a0, $zero, $v1
    goto label_0x5c8494;                                        // 0x005c8440: b 0x5c8494
    /* nop */                                                   // 0x005c8444: nop 
label_0x5c8448:
    at = 0x39 << 16;                                            // 0x005c8448: lui $at, 0x39
    a0 = v1 - a0;                                               // 0x005c844c: subu $a0, $v1, $a0
    goto label_0x5c8494;                                        // 0x005c8450: b 0x5c8494
    g_0038ae31 = a0;  // Global at 0x0038ae31                   // 0x005c8454: sb $a0, -0x51cf($at)
label_0x5c8458:
    a0 = (v1 < 7) ? 1 : 0;                                      // 0x005c8458: slti $a0, $v1, 7
    if (a0 != 0) goto label_0x5c846c;                           // 0x005c845c: bnez $a0, 0x5c846c
    a0 = 0x39 << 16;                                            // 0x005c8460: lui $a0, 0x39
    goto label_0x5c847c;                                        // 0x005c8464: b 0x5c847c
    a0 = 0;                                                     // 0x005c8468: move $a0, $zero
label_0x5c846c:
    a0 = 0x0038ae39;  // a0 + -0x51c7                           // 0x005c846c: addiu $a0, $a0, -0x51c7
    a0 = a0 + v1;                                               // 0x005c8470: addu $a0, $a0, $v1
    a0 = *(uint8_t*)(a0);                                       // 0x005c8474: lbu $a0, 0($a0)
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x005c8478: sltu $a0, $zero, $a0
label_0x5c847c:
    a1 = a0 & 0xff;                                             // 0x005c847c: andi $a1, $a0, 0xff
    at = 0x39 << 16;                                            // 0x005c8480: lui $at, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c8484: lbu $a0, -0x51cf($at)
    a0 = a0 + a1;                                               // 0x005c8488: addu $a0, $a0, $a1
    at = 0x39 << 16;                                            // 0x005c848c: lui $at, 0x39
    g_0038ae31 = a0;  // Global at 0x0038ae31                   // 0x005c8490: sb $a0, -0x51cf($at)
label_0x5c8494:
    at = 0x39 << 16;                                            // 0x005c8494: lui $at, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c8498: lbu $a0, -0x51cf($at)
    if (v1 == a0) goto label_0x5c85e4;                          // 0x005c849c: beq $v1, $a0, 0x5c85e4
    /* nop */                                                   // 0x005c84a0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x005c84a4: jal 0x1b7fd0
    /* nop */                                                   // 0x005c84a8: nop 
    goto label_0x5c85e4;                                        // 0x005c84ac: b 0x5c85e4
    /* nop */                                                   // 0x005c84b0: nop 
label_0x5c84b4:
    a0 = a1 & 0xff;                                             // 0x005c84b4: andi $a0, $a1, 0xff
    at = 0x39 << 16;                                            // 0x005c84b8: lui $at, 0x39
    v1 = a0 << 1;                                               // 0x005c84bc: sll $v1, $a0, 1
    a1 = 0x31 << 16;                                            // 0x005c84c0: lui $a1, 0x31
    v1 = v1 + a0;                                               // 0x005c84c4: addu $v1, $v1, $a0
    a1 = 0x003136f8;  // a1 + 0x36f8                            // 0x005c84c8: addiu $a1, $a1, 0x36f8
    a2 = v1 << 4;                                               // 0x005c84cc: sll $a2, $v1, 4
    a1 = a1 + a2;                                               // 0x005c84d0: addu $a1, $a1, $a2
    a0 = 0xf << 16;                                             // 0x005c84d4: lui $a0, 0xf
    a1 = *(int32_t*)(a1);                                       // 0x005c84d8: lw $a1, 0($a1)
    v1 = 2;                                                     // 0x005c84dc: addiu $v1, $zero, 2
    a0 = a1 & a0;                                               // 0x005c84e0: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x10;                                  // 0x005c84e4: srl $a0, $a0, 0x10
    a0 = a1 | a0;                                               // 0x005c84e8: or $a0, $a1, $a0
    a0 = a0 & 0xf;                                              // 0x005c84ec: andi $a0, $a0, 0xf
    if (a0 == v1) goto label_0x5c851c;                          // 0x005c84f0: beq $a0, $v1, 0x5c851c
    a3 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c84f4: lbu $a3, -0x51ce($at)
    v1 = 1;                                                     // 0x005c84f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c850c;                          // 0x005c84fc: beq $a0, $v1, 0x5c850c
    v1 = (0 < a3) ? 1 : 0;                                      // 0x005c8500: slt $v1, $zero, $a3
    goto label_0x5c852c;                                        // 0x005c8504: b 0x5c852c
    /* nop */                                                   // 0x005c8508: nop 
label_0x5c850c:
    at = 0x39 << 16;                                            // 0x005c850c: lui $at, 0x39
    v1 = a3 - v1;                                               // 0x005c8510: subu $v1, $a3, $v1
    goto label_0x5c852c;                                        // 0x005c8514: b 0x5c852c
    g_0038ae32 = v1;  // Global at 0x0038ae32                   // 0x005c8518: sb $v1, -0x51ce($at)
label_0x5c851c:
    v1 = (a3 < 1) ? 1 : 0;                                      // 0x005c851c: slti $v1, $a3, 1
    at = 0x39 << 16;                                            // 0x005c8520: lui $at, 0x39
    v1 = a3 + v1;                                               // 0x005c8524: addu $v1, $a3, $v1
    g_0038ae32 = v1;  // Global at 0x0038ae32                   // 0x005c8528: sb $v1, -0x51ce($at)
label_0x5c852c:
    at = 0x39 << 16;                                            // 0x005c852c: lui $at, 0x39
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c8530: lbu $v1, -0x51ce($at)
    if (a3 == v1) goto label_0x5c85e4;                          // 0x005c8534: beq $a3, $v1, 0x5c85e4
    /* nop */                                                   // 0x005c8538: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x005c853c: jal 0x1b7fd0
    /* nop */                                                   // 0x005c8540: nop 
    goto label_0x5c85e4;                                        // 0x005c8544: b 0x5c85e4
    /* nop */                                                   // 0x005c8548: nop 
label_0x5c854c:
    a2 = a1 & 0xff;                                             // 0x005c854c: andi $a2, $a1, 0xff
    a0 = 0xf << 16;                                             // 0x005c8550: lui $a0, 0xf
    v1 = a2 << 1;                                               // 0x005c8554: sll $v1, $a2, 1
    a1 = 0x31 << 16;                                            // 0x005c8558: lui $a1, 0x31
    a2 = v1 + a2;                                               // 0x005c855c: addu $a2, $v1, $a2
    a1 = 0x003136f8;  // a1 + 0x36f8                            // 0x005c8560: addiu $a1, $a1, 0x36f8
    a2 = a2 << 4;                                               // 0x005c8564: sll $a2, $a2, 4
    v1 = 2;                                                     // 0x005c8568: addiu $v1, $zero, 2
    a1 = a1 + a2;                                               // 0x005c856c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x005c8570: lw $a1, 0($a1)
    a0 = a1 & a0;                                               // 0x005c8574: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x10;                                  // 0x005c8578: srl $a0, $a0, 0x10
    a0 = a1 | a0;                                               // 0x005c857c: or $a0, $a1, $a0
    a0 = a0 & 0xf;                                              // 0x005c8580: andi $a0, $a0, 0xf
    if (a0 == v1) goto label_0x5c85c4;                          // 0x005c8584: beq $a0, $v1, 0x5c85c4
    at = 0x39 << 16;                                            // 0x005c8588: lui $at, 0x39
    v1 = 1;                                                     // 0x005c858c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c85a0;                          // 0x005c8590: beq $a0, $v1, 0x5c85a0
    at = 0x39 << 16;                                            // 0x005c8594: lui $at, 0x39
    goto label_0x5c85e4;                                        // 0x005c8598: b 0x5c85e4
    /* nop */                                                   // 0x005c859c: nop 
label_0x5c85a0:
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c85a0: lbu $v1, -0x51ce($at)
    if (v1 <= 0) goto label_0x5c85e4;                           // 0x005c85a4: blez $v1, 0x5c85e4
    /* nop */                                                   // 0x005c85a8: nop 
    v0 = v1 + -1;                                               // 0x005c85ac: addiu $v0, $v1, -1
    at = 0x39 << 16;                                            // 0x005c85b0: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x005c85b4: jal 0x1b7fd0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x005c85b8: sb $v0, -0x51ce($at)
    goto label_0x5c85e4;                                        // 0x005c85bc: b 0x5c85e4
    /* nop */                                                   // 0x005c85c0: nop 
label_0x5c85c4:
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c85c4: lbu $v1, -0x51ce($at)
    at = (v1 < 3) ? 1 : 0;                                      // 0x005c85c8: slti $at, $v1, 3
    if (at == 0) goto label_0x5c85e4;                           // 0x005c85cc: beqz $at, 0x5c85e4
    /* nop */                                                   // 0x005c85d0: nop 
    v0 = v1 + 1;                                                // 0x005c85d4: addiu $v0, $v1, 1
    at = 0x39 << 16;                                            // 0x005c85d8: lui $at, 0x39
    func_001b7fd0();  // 1b7fd0                                 // 0x005c85dc: jal 0x1b7fd0
    g_0038ae32 = v0;  // Global at 0x0038ae32                   // 0x005c85e0: sb $v0, -0x51ce($at)
label_0x5c85e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c85e4: ld $ra, 0x20($sp)
label_0x5c85e8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c85e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c85ec: lq $s0, 0($sp)
    return;                                                     // 0x005c85f0: jr $ra
    sp = sp + 0x30;                                             // 0x005c85f4: addiu $sp, $sp, 0x30
}