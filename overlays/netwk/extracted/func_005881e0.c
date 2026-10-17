void func_005881e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005881e0: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x005881e4: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005881e8: sd $ra, 0x30($sp)
    a2 = a2 & 0xff;                                             // 0x005881ec: andi $a2, $a2, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005881f0: sq $s2, 0x20($sp)
    v0 = 4;                                                     // 0x005881f4: addiu $v0, $zero, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005881f8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005881fc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00588200: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00588204: move $s1, $a1
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588208: lw $a3, -0x5d74($gp)
    at = a3 + at;                                               // 0x0058820c: addu $at, $a3, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00588210: lbu $v1, -0x276e($at)
    v1 = v1 << 1;                                               // 0x00588214: sll $v1, $v1, 1
    at = 1 << 16;                                               // 0x00588218: lui $at, 1
    v1 = v1 + a3;                                               // 0x0058821c: addu $v1, $v1, $a3
    at = v1 + at;                                               // 0x00588220: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2766);                          // 0x00588224: lhu $v1, -0x2766($at)
    at = 1 << 16;                                               // 0x00588228: lui $at, 1
    at = a3 + at;                                               // 0x0058822c: addu $at, $a3, $at
    *(uint16_t*)((at) + -0x276c) = v1;                          // 0x00588230: sh $v1, -0x276c($at)
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588234: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588238: lui $at, 1
    at = t0 + at;                                               // 0x0058823c: addu $at, $t0, $at
    a3 = *(uint16_t*)((at) + -0x276c);                          // 0x00588240: lhu $a3, -0x276c($at)
    v1 = a3 << 1;                                               // 0x00588244: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x00588248: addu $v1, $v1, $a3
    v1 = v1 << 3;                                               // 0x0058824c: sll $v1, $v1, 3
    v1 = v1 - a3;                                               // 0x00588250: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x00588254: sll $v1, $v1, 2
    v1 = t0 + v1;                                               // 0x00588258: addu $v1, $t0, $v1
    if (a2 == v0) goto label_0x5885a8;                          // 0x0058825c: beq $a2, $v0, 0x5885a8
    s0 = v1 + 0x24e0;                                           // 0x00588260: addiu $s0, $v1, 0x24e0
    v0 = 3;                                                     // 0x00588264: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x5885a8;                          // 0x00588268: beq $a2, $v0, 0x5885a8
    v0 = 2;                                                     // 0x0058826c: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x588430;                          // 0x00588270: beq $a2, $v0, 0x588430
    v1 = 1;                                                     // 0x00588274: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x588288;                          // 0x00588278: beq $a2, $v1, 0x588288
    /* nop */                                                   // 0x0058827c: nop 
    goto label_0x58866c;                                        // 0x00588280: b 0x58866c
    v0 = 0;                                                     // 0x00588284: move $v0, $zero
label_0x588288:
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x00588288: lbu $v0, 0x1b($s0)
    if (v0 != v1) goto label_0x5882f0;                          // 0x0058828c: bne $v0, $v1, 0x5882f0
    /* nop */                                                   // 0x00588290: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00588294: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5882f0;                           // 0x00588298: bnez $v0, 0x5882f0
    /* nop */                                                   // 0x0058829c: nop 
    func_00586840();  // 586840                                 // 0x005882a0: jal 0x586840
    /* nop */                                                   // 0x005882a4: nop 
    func_00586aa0();  // 586aa0                                 // 0x005882a8: jal 0x586aa0
    a0 = 2;                                                     // 0x005882ac: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x5882c0;                           // 0x005882b0: bgez $v0, 0x5882c0
    a0 = s2;                                                    // 0x005882b4: move $a0, $s2
    goto label_0x58866c;                                        // 0x005882b8: b 0x58866c
    v0 = -1;                                                    // 0x005882bc: addiu $v0, $zero, -1
label_0x5882c0:
    func_00582960();  // 582960                                 // 0x005882c0: jal 0x582960
    a1 = s1;                                                    // 0x005882c4: move $a1, $s1
    func_00586860();  // 586860                                 // 0x005882c8: jal 0x586860
    /* nop */                                                   // 0x005882cc: nop 
    func_00586aa0();  // 586aa0                                 // 0x005882d0: jal 0x586aa0
    a0 = 4;                                                     // 0x005882d4: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x5882e8;                           // 0x005882d8: bgez $v0, 0x5882e8
    a0 = s2;                                                    // 0x005882dc: move $a0, $s2
    goto label_0x58866c;                                        // 0x005882e0: b 0x58866c
    v0 = -1;                                                    // 0x005882e4: addiu $v0, $zero, -1
label_0x5882e8:
    func_00582ea0();  // 582ea0                                 // 0x005882e8: jal 0x582ea0
    a1 = s1;                                                    // 0x005882ec: move $a1, $s1
label_0x5882f0:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005882f0: lbu $v1, 0x1b($s0)
    v0 = 2;                                                     // 0x005882f4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x588390;                          // 0x005882f8: bne $v1, $v0, 0x588390
    /* nop */                                                   // 0x005882fc: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00588300: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x588390;                           // 0x00588304: bnez $v0, 0x588390
    /* nop */                                                   // 0x00588308: nop 
    func_00586860();  // 586860                                 // 0x0058830c: jal 0x586860
    /* nop */                                                   // 0x00588310: nop 
    func_00586aa0();  // 586aa0                                 // 0x00588314: jal 0x586aa0
    a0 = 4;                                                     // 0x00588318: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x58832c;                           // 0x0058831c: bgez $v0, 0x58832c
    a0 = s2;                                                    // 0x00588320: move $a0, $s2
    goto label_0x58866c;                                        // 0x00588324: b 0x58866c
    v0 = -1;                                                    // 0x00588328: addiu $v0, $zero, -1
label_0x58832c:
    func_00582ea0();  // 582ea0                                 // 0x0058832c: jal 0x582ea0
    a1 = s1;                                                    // 0x00588330: move $a1, $s1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588334: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588338: lui $at, 1
    at = v1 + at;                                               // 0x0058833c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00588340: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x00588344: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00588348: lui $at, 1
    v0 = v0 + v1;                                               // 0x0058834c: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00588350: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x00588354: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00588358: lui $at, 1
    at = v1 + at;                                               // 0x0058835c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x00588360: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588364: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588368: lui $at, 1
    at = a0 + at;                                               // 0x0058836c: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00588370: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00588374: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00588378: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058837c: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00588380: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00588384: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00588388: addu $v0, $a0, $v0
    s0 = v0 + 0x24e0;                                           // 0x0058838c: addiu $s0, $v0, 0x24e0
label_0x588390:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x00588390: lbu $v1, 0x1b($s0)
    v0 = 3;                                                     // 0x00588394: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5883ac;                          // 0x00588398: beq $v1, $v0, 0x5883ac
    a0 = s2;                                                    // 0x0058839c: move $a0, $s2
    v0 = 4;                                                     // 0x005883a0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x588410;                          // 0x005883a4: bne $v1, $v0, 0x588410
    /* nop */                                                   // 0x005883a8: nop 
label_0x5883ac:
    func_005833b0();  // 5833b0                                 // 0x005883ac: jal 0x5833b0
    a1 = s1;                                                    // 0x005883b0: move $a1, $s1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005883b4: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005883b8: lui $at, 1
    at = v1 + at;                                               // 0x005883bc: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005883c0: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x005883c4: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x005883c8: lui $at, 1
    v0 = v0 + v1;                                               // 0x005883cc: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x005883d0: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x005883d4: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x005883d8: lui $at, 1
    at = v1 + at;                                               // 0x005883dc: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x005883e0: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005883e4: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005883e8: lui $at, 1
    at = a0 + at;                                               // 0x005883ec: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005883f0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005883f4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005883f8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005883fc: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00588400: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00588404: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00588408: addu $v0, $a0, $v0
    s0 = v0 + 0x24e0;                                           // 0x0058840c: addiu $s0, $v0, 0x24e0
label_0x588410:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x00588410: lbu $v1, 0x1b($s0)
    v0 = 2;                                                     // 0x00588414: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x588668;                          // 0x00588418: bne $v1, $v0, 0x588668
    a0 = s2;                                                    // 0x0058841c: move $a0, $s2
    func_00582ad0();  // 582ad0                                 // 0x00588420: jal 0x582ad0
    a1 = s1;                                                    // 0x00588424: move $a1, $s1
    goto label_0x588668;                                        // 0x00588428: b 0x588668
    /* nop */                                                   // 0x0058842c: nop 
label_0x588430:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x00588430: lbu $v1, 0x1b($s0)
    v0 = 1;                                                     // 0x00588434: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5884e8;                          // 0x00588438: bne $v1, $v0, 0x5884e8
    /* nop */                                                   // 0x0058843c: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00588440: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5884d4;                           // 0x00588444: bnez $v0, 0x5884d4
    /* nop */                                                   // 0x00588448: nop 
    func_00586840();  // 586840                                 // 0x0058844c: jal 0x586840
    /* nop */                                                   // 0x00588450: nop 
    func_00586aa0();  // 586aa0                                 // 0x00588454: jal 0x586aa0
    a0 = 2;                                                     // 0x00588458: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x58846c;                           // 0x0058845c: bgez $v0, 0x58846c
    a0 = s2;                                                    // 0x00588460: move $a0, $s2
    goto label_0x58866c;                                        // 0x00588464: b 0x58866c
    v0 = -1;                                                    // 0x00588468: addiu $v0, $zero, -1
label_0x58846c:
    func_00582960();  // 582960                                 // 0x0058846c: jal 0x582960
    a1 = s1;                                                    // 0x00588470: move $a1, $s1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588474: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588478: lui $at, 1
    at = v1 + at;                                               // 0x0058847c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00588480: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x00588484: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00588488: lui $at, 1
    v0 = v0 + v1;                                               // 0x0058848c: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00588490: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x00588494: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00588498: lui $at, 1
    at = v1 + at;                                               // 0x0058849c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x005884a0: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005884a4: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005884a8: lui $at, 1
    at = a0 + at;                                               // 0x005884ac: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005884b0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005884b4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005884b8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005884bc: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005884c0: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005884c4: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005884c8: addu $v0, $a0, $v0
    goto label_0x5884e8;                                        // 0x005884cc: b 0x5884e8
    s0 = v0 + 0x24e0;                                           // 0x005884d0: addiu $s0, $v0, 0x24e0
label_0x5884d4:
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x005884d4: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x5884e8;                           // 0x005884d8: beqz $v0, 0x5884e8
    /* nop */                                                   // 0x005884dc: nop 
    func_00582440();  // 582440                                 // 0x005884e0: jal 0x582440
    /* nop */                                                   // 0x005884e4: nop 
label_0x5884e8:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005884e8: lbu $v1, 0x1b($s0)
    v0 = 2;                                                     // 0x005884ec: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x58857c;                          // 0x005884f0: bne $v1, $v0, 0x58857c
    a0 = s0;                                                    // 0x005884f4: move $a0, $s0
    func_00587a20();  // 587a20                                 // 0x005884f8: jal 0x587a20
    /* nop */                                                   // 0x005884fc: nop 
    if (v0 == 0) goto label_0x58857c;                           // 0x00588500: beqz $v0, 0x58857c
    a1 = s0;                                                    // 0x00588504: move $a1, $s0
    func_00587a90();  // 587a90                                 // 0x00588508: jal 0x587a90
    a0 = v0;                                                    // 0x0058850c: move $a0, $v0
    if (v0 >= 0) goto label_0x588520;                           // 0x00588510: bgez $v0, 0x588520
    /* nop */                                                   // 0x00588514: nop 
    goto label_0x58866c;                                        // 0x00588518: b 0x58866c
    v0 = -1;                                                    // 0x0058851c: addiu $v0, $zero, -1
label_0x588520:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588520: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588524: lui $at, 1
    at = v1 + at;                                               // 0x00588528: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058852c: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x00588530: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00588534: lui $at, 1
    v0 = v0 + v1;                                               // 0x00588538: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x0058853c: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x00588540: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00588544: lui $at, 1
    at = v1 + at;                                               // 0x00588548: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x0058854c: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588550: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588554: lui $at, 1
    at = a0 + at;                                               // 0x00588558: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058855c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00588560: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00588564: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00588568: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058856c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00588570: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00588574: addu $v0, $a0, $v0
    s0 = v0 + 0x24e0;                                           // 0x00588578: addiu $s0, $v0, 0x24e0
label_0x58857c:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x0058857c: lbu $v1, 0x1b($s0)
    v0 = 3;                                                     // 0x00588580: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x588598;                          // 0x00588584: beq $v1, $v0, 0x588598
    a0 = s2;                                                    // 0x00588588: move $a0, $s2
    v0 = 4;                                                     // 0x0058858c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x588668;                          // 0x00588590: bne $v1, $v0, 0x588668
    /* nop */                                                   // 0x00588594: nop 
label_0x588598:
    func_005833b0();  // 5833b0                                 // 0x00588598: jal 0x5833b0
    a1 = s1;                                                    // 0x0058859c: move $a1, $s1
    goto label_0x588668;                                        // 0x005885a0: b 0x588668
    /* nop */                                                   // 0x005885a4: nop 
label_0x5885a8:
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005885a8: lbu $v1, 0x1b($s0)
    v0 = 1;                                                     // 0x005885ac: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x588638;                          // 0x005885b0: bne $v1, $v0, 0x588638
    v0 = 2;                                                     // 0x005885b4: addiu $v0, $zero, 2
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x005885b8: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x58861c;                           // 0x005885bc: bnez $v0, 0x58861c
    /* nop */                                                   // 0x005885c0: nop 
    func_00586840();  // 586840                                 // 0x005885c4: jal 0x586840
    /* nop */                                                   // 0x005885c8: nop 
    func_00586aa0();  // 586aa0                                 // 0x005885cc: jal 0x586aa0
    a0 = 2;                                                     // 0x005885d0: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x5885e4;                           // 0x005885d4: bgez $v0, 0x5885e4
    a0 = s2;                                                    // 0x005885d8: move $a0, $s2
    goto label_0x58866c;                                        // 0x005885dc: b 0x58866c
    v0 = -1;                                                    // 0x005885e0: addiu $v0, $zero, -1
label_0x5885e4:
    func_00582960();  // 582960                                 // 0x005885e4: jal 0x582960
    a1 = s1;                                                    // 0x005885e8: move $a1, $s1
    func_00586860();  // 586860                                 // 0x005885ec: jal 0x586860
    /* nop */                                                   // 0x005885f0: nop 
    func_00586aa0();  // 586aa0                                 // 0x005885f4: jal 0x586aa0
    a0 = 4;                                                     // 0x005885f8: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x58860c;                           // 0x005885fc: bgez $v0, 0x58860c
    a0 = s2;                                                    // 0x00588600: move $a0, $s2
    goto label_0x58866c;                                        // 0x00588604: b 0x58866c
    v0 = -1;                                                    // 0x00588608: addiu $v0, $zero, -1
label_0x58860c:
    func_00582ea0();  // 582ea0                                 // 0x0058860c: jal 0x582ea0
    a1 = s1;                                                    // 0x00588610: move $a1, $s1
    goto label_0x588668;                                        // 0x00588614: b 0x588668
    /* nop */                                                   // 0x00588618: nop 
label_0x58861c:
    v0 = *(uint8_t*)((s0) + 0x4e);                              // 0x0058861c: lbu $v0, 0x4e($s0)
    if (v0 == 0) goto label_0x588668;                           // 0x00588620: beqz $v0, 0x588668
    a0 = s2;                                                    // 0x00588624: move $a0, $s2
    func_00582440();  // 582440                                 // 0x00588628: jal 0x582440
    a1 = s1;                                                    // 0x0058862c: move $a1, $s1
    goto label_0x588668;                                        // 0x00588630: b 0x588668
    /* nop */                                                   // 0x00588634: nop 
label_0x588638:
    if (v1 != v0) goto label_0x588668;                          // 0x00588638: bne $v1, $v0, 0x588668
    /* nop */                                                   // 0x0058863c: nop 
    func_00586860();  // 586860                                 // 0x00588640: jal 0x586860
    /* nop */                                                   // 0x00588644: nop 
    func_00586aa0();  // 586aa0                                 // 0x00588648: jal 0x586aa0
    a0 = 4;                                                     // 0x0058864c: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x588660;                           // 0x00588650: bgez $v0, 0x588660
    a0 = s2;                                                    // 0x00588654: move $a0, $s2
    goto label_0x58866c;                                        // 0x00588658: b 0x58866c
    v0 = -1;                                                    // 0x0058865c: addiu $v0, $zero, -1
label_0x588660:
    func_00582ea0();  // 582ea0                                 // 0x00588660: jal 0x582ea0
    a1 = s1;                                                    // 0x00588664: move $a1, $s1
label_0x588668:
    v0 = 0;                                                     // 0x00588668: move $v0, $zero
label_0x58866c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058866c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00588670: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588674: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588678: lq $s0, 0($sp)
    return;                                                     // 0x0058867c: jr $ra
    sp = sp + 0x40;                                             // 0x00588680: addiu $sp, $sp, 0x40
}