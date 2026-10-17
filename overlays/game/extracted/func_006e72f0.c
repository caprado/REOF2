void func_006e72f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e72f0: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x006e72f4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e72f8: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006e72fc: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7300: sq $s1, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e7304: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006e7308: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e730c: move $s1, $a0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e7310: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006e7314: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e7318: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e731c: sll $v1, $v1, 8
    func_0058eb60();  // 58eb60                                 // 0x006e7320: jal 0x58eb60
    s0 = v0 + v1;                                               // 0x006e7324: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x6e7378;                           // 0x006e7328: bnez $v0, 0x6e7378
    v1 = 3;                                                     // 0x006e732c: addiu $v1, $zero, 3
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e7330: lw $a0, 0x60($s1)
    a1 = 0x49 << 16;                                            // 0x006e7334: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e7338: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e733c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e7340: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e7344: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e7348: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e734c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e7350: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e7354: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e7358: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6e7374;                           // 0x006e735c: bnez $v1, 0x6e7374
    /* nop */                                                   // 0x006e7360: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006e7364: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1b0;                                            // 0x006e7368: andi $v1, $v1, 0x1b0
    if (v1 == 0) goto label_0x6e7380;                           // 0x006e736c: beqz $v1, 0x6e7380
    v1 = 3;                                                     // 0x006e7370: addiu $v1, $zero, 3
label_0x6e7374:
    v1 = 3;                                                     // 0x006e7374: addiu $v1, $zero, 3
label_0x6e7378:
    goto label_0x6e7388;                                        // 0x006e7378: b 0x6e7388
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e737c: sb $v1, 4($s1)
label_0x6e7380:
    at = 0x49 << 16;                                            // 0x006e7380: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006e7384: sb $v1, 0x1359($at)
label_0x6e7388:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e7388: lb $a0, 4($s1)
    a2 = 3;                                                     // 0x006e738c: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6e7494;                          // 0x006e7390: beq $a0, $a2, 0x6e7494
    a1 = 2;                                                     // 0x006e7394: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e7430;                          // 0x006e7398: beq $a0, $a1, 0x6e7430
    v1 = 1;                                                     // 0x006e739c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e73f4;                          // 0x006e73a0: beq $a0, $v1, 0x6e73f4
    /* nop */                                                   // 0x006e73a4: nop 
    if (a0 == 0) goto label_0x6e73b8;                           // 0x006e73a8: beqz $a0, 0x6e73b8
    /* nop */                                                   // 0x006e73ac: nop 
    goto label_0x6e7500;                                        // 0x006e73b0: b 0x6e7500
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e73b4: ld $ra, 0x20($sp)
label_0x6e73b8:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e73b8: sb $v1, 4($s1)
    a0 = s0;                                                    // 0x006e73bc: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x006e73c0: jal 0x543dc0
    a1 = 5;                                                     // 0x006e73c4: addiu $a1, $zero, 5
    v0 = 2;                                                     // 0x006e73c8: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x006e73cc: move $a0, $s1
    *(uint8_t*)((s0) + 0xad4) = v0;                             // 0x006e73d0: sb $v0, 0xad4($s0)
    func_005792d0();  // 5792d0                                 // 0x006e73d4: jal 0x5792d0
    a1 = 1;                                                     // 0x006e73d8: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x006e73dc: lw $a0, 0x6c($s1)
    func_00579010();  // 579010                                 // 0x006e73e0: jal 0x579010
    a1 = 1;                                                     // 0x006e73e4: addiu $a1, $zero, 1
    v1 = 4;                                                     // 0x006e73e8: addiu $v1, $zero, 4
    goto label_0x6e74fc;                                        // 0x006e73ec: b 0x6e74fc
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x006e73f0: sb $v1, 3($s1)
label_0x6e73f4:
    func_00579330();  // 579330                                 // 0x006e73f4: jal 0x579330
    a0 = s1;                                                    // 0x006e73f8: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x006e73fc: lw $a0, 0x6c($s1)
    func_00579010();  // 579010                                 // 0x006e7400: jal 0x579010
    a1 = 1;                                                     // 0x006e7404: addiu $a1, $zero, 1
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e7408: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e740c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e74fc;                          // 0x006e7410: bne $a0, $v1, 0x6e74fc
    /* nop */                                                   // 0x006e7414: nop 
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e7418: lw $a0, 0x68($s1)
    a1 = 1;                                                     // 0x006e741c: addiu $a1, $zero, 1
    func_0065f600();  // 65f600                                 // 0x006e7420: jal 0x65f600
    a2 = 0x12c;                                                 // 0x006e7424: addiu $a2, $zero, 0x12c
    goto label_0x6e74fc;                                        // 0x006e7428: b 0x6e74fc
    /* nop */                                                   // 0x006e742c: nop 
label_0x6e7430:
    func_0065fb50();  // 65fb50                                 // 0x006e7430: jal 0x65fb50
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e7434: lw $a0, 0x68($s1)
    v1 = 2;                                                     // 0x006e7438: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6e74fc;                          // 0x006e743c: beq $v0, $v1, 0x6e74fc
    a1 = 1;                                                     // 0x006e7440: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x6e7474;                          // 0x006e7444: beq $v0, $a1, 0x6e7474
    /* nop */                                                   // 0x006e7448: nop 
    if (v0 == 0) goto label_0x6e745c;                           // 0x006e744c: beqz $v0, 0x6e745c
    /* nop */                                                   // 0x006e7450: nop 
    goto label_0x6e74fc;                                        // 0x006e7454: b 0x6e74fc
    /* nop */                                                   // 0x006e7458: nop 
label_0x6e745c:
    v0 = 3;                                                     // 0x006e745c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e7460: sb $v0, 4($s1)
    func_005433f0();  // 5433f0                                 // 0x006e7464: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e7468: lw $a0, 0x60($s1)
    goto label_0x6e74fc;                                        // 0x006e746c: b 0x6e74fc
    /* nop */                                                   // 0x006e7470: nop 
label_0x6e7474:
    v0 = 3;                                                     // 0x006e7474: addiu $v0, $zero, 3
    a1 = 0x3c;                                                  // 0x006e7478: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e747c: sb $v0, 4($s1)
    a0 = *(uint16_t*)((s1) + 0x70);                             // 0x006e7480: lhu $a0, 0x70($s1)
    func_00543120();  // 543120                                 // 0x006e7484: jal 0x543120
    a2 = 4;                                                     // 0x006e7488: addiu $a2, $zero, 4
    goto label_0x6e74fc;                                        // 0x006e748c: b 0x6e74fc
    /* nop */                                                   // 0x006e7490: nop 
label_0x6e7494:
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x006e7494: lw $v1, 0x60($s1)
    a0 = 0x49 << 16;                                            // 0x006e7498: lui $a0, 0x49
    v0 = 1;                                                     // 0x006e749c: addiu $v0, $zero, 1
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x006e74a0: addiu $a0, $a0, -0x10
    a1 = (unsigned)v1 >> 5;                                     // 0x006e74a4: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006e74a8: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x006e74ac: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x006e74b0: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x006e74b4: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006e74b8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006e74bc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6e74d8;                           // 0x006e74c0: beqz $v0, 0x6e74d8
    /* nop */                                                   // 0x006e74c4: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006e74c8: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x1b0;                                            // 0x006e74cc: andi $v0, $v0, 0x1b0
    if (v0 == 0) goto label_0x6e74ec;                           // 0x006e74d0: beqz $v0, 0x6e74ec
    a0 = s0;                                                    // 0x006e74d4: move $a0, $s0
label_0x6e74d8:
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e74d8: lw $a0, 0x68($s1)
    a1 = 0;                                                     // 0x006e74dc: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x006e74e0: jal 0x65f600
    a2 = 0;                                                     // 0x006e74e4: move $a2, $zero
    a0 = s0;                                                    // 0x006e74e8: move $a0, $s0
label_0x6e74ec:
    func_00543dc0();  // 543dc0                                 // 0x006e74ec: jal 0x543dc0
    a1 = 0;                                                     // 0x006e74f0: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x006e74f4: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e74f8: move $a0, $s1
label_0x6e74fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e74fc: ld $ra, 0x20($sp)
label_0x6e7500:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e7500: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7504: lq $s0, 0($sp)
    return;                                                     // 0x006e7508: jr $ra
    sp = sp + 0x30;                                             // 0x006e750c: addiu $sp, $sp, 0x30
}