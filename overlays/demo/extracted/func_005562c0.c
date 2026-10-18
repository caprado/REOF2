/** @category game/ui @status complete @author caprado */
void func_005562c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005562c0: addiu $sp, $sp, -0x50
    at = 1 << 16;                                               // 0x005562c4: lui $at, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005562c8: sd $ra, 0x40($sp)
    at = a1 + at;                                               // 0x005562cc: addu $at, $a1, $at
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005562d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005562d4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005562d8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005562dc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005562e0: sq $s0, 0($sp)
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x005562e4: lh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x005562e8: lui $at, 1
    v1 = v1 + -1;                                               // 0x005562ec: addiu $v1, $v1, -1
    at = a1 + at;                                               // 0x005562f0: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x005562f4: sh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x005562f8: lui $at, 1
    at = a1 + at;                                               // 0x005562fc: addu $at, $a1, $at
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x00556300: lh $v1, -0x78cc($at)
    if (v1 >= 0) goto label_0x55631c;                           // 0x00556304: bgez $v1, 0x55631c
    s1 = a1;                                                    // 0x00556308: move $s1, $a1
    at = 1 << 16;                                               // 0x0055630c: lui $at, 1
    v1 = v1 + 0x20;                                             // 0x00556310: addiu $v1, $v1, 0x20
    at = s1 + at;                                               // 0x00556314: addu $at, $s1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x00556318: sh $v1, -0x78cc($at)
label_0x55631c:
    v1 = *(int32_t*)((s1) + 0x7910);                            // 0x0055631c: lw $v1, 0x7910($s1)
    v1 = v1 + 1;                                                // 0x00556320: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x7910) = v1;                           // 0x00556324: sw $v1, 0x7910($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00556328: lb $v1, 9($s1)
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x0055632c: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x5570e8;                           // 0x00556330: beqz $at, 0x5570e8
    /* nop */                                                   // 0x00556334: nop 
    a0 = 0x57 << 16;                                            // 0x00556338: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0055633c: sll $v1, $v1, 2
    a0 = 0x0056c390;  // a0 + -0x3c70                           // 0x00556340: addiu $a0, $a0, -0x3c70
    v1 = v1 + a0;                                               // 0x00556344: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00556348: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055634c: jr $v1
    /* nop */                                                   // 0x00556350: nop 
    func_00552250();  // 552250                                 // 0x00556354: jal 0x552250
    a0 = s1;                                                    // 0x00556358: move $a0, $s1
    at = 1 << 16;                                               // 0x0055635c: lui $at, 1
    at = s1 + at;                                               // 0x00556360: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x78c4) = 0;                           // 0x00556364: sw $zero, -0x78c4($at)
    at = 0x31 << 16;                                            // 0x00556368: lui $at, 0x31
    v0 = g_00308076;  // Global at 0x00308076                   // 0x0055636c: lbu $v0, -0x7f8a($at)
    if (v0 == 0) goto label_0x5563e8;                           // 0x00556370: beqz $v0, 0x5563e8
    v1 = 8;                                                     // 0x00556374: addiu $v1, $zero, 8
    v0 = 8;                                                     // 0x00556378: addiu $v0, $zero, 8
    func_00552060();  // 552060                                 // 0x0055637c: jal 0x552060
    *(uint32_t*)((s1) + 0x790c) = v0;                           // 0x00556380: sw $v0, 0x790c($s1)
    if (v0 == 0) goto label_0x5563bc;                           // 0x00556384: beqz $v0, 0x5563bc
    at = 1 << 16;                                               // 0x00556388: lui $at, 1
    v0 = *(int32_t*)((s1) + 0x759c);                            // 0x0055638c: lw $v0, 0x759c($s1)
    if (v0 == 0) goto label_0x5563b8;                           // 0x00556390: beqz $v0, 0x5563b8
    /* nop */                                                   // 0x00556394: nop 
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x00556398: lw $v0, 0x790c($s1)
    at = 1 << 16;                                               // 0x0055639c: lui $at, 1
    at = s1 + at;                                               // 0x005563a0: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x005563a4: sw $v0, -0x7480($at)
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x005563a8: lw $v0, 0x790c($s1)
    v0 = v0 + 1;                                                // 0x005563ac: addiu $v0, $v0, 1
    goto label_0x5563c8;                                        // 0x005563b0: b 0x5563c8
    *(uint32_t*)((s1) + 0x790c) = v0;                           // 0x005563b4: sw $v0, 0x790c($s1)
label_0x5563b8:
    at = 1 << 16;                                               // 0x005563b8: lui $at, 1
label_0x5563bc:
    v0 = -1;                                                    // 0x005563bc: addiu $v0, $zero, -1
    at = s1 + at;                                               // 0x005563c0: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x005563c4: sw $v0, -0x7480($at)
label_0x5563c8:
    v0 = *(int32_t*)((s1) + 0x759c);                            // 0x005563c8: lw $v0, 0x759c($s1)
    if (v0 == 0) goto label_0x5563fc;                           // 0x005563cc: beqz $v0, 0x5563fc
    /* nop */                                                   // 0x005563d0: nop 
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x005563d4: lw $v0, 0x790c($s1)
    v0 = v0 + 1;                                                // 0x005563d8: addiu $v0, $v0, 1
    goto label_0x5563fc;                                        // 0x005563dc: b 0x5563fc
    *(uint32_t*)((s1) + 0x790c) = v0;                           // 0x005563e0: sw $v0, 0x790c($s1)
    v1 = 8;                                                     // 0x005563e4: addiu $v1, $zero, 8
label_0x5563e8:
    at = 1 << 16;                                               // 0x005563e8: lui $at, 1
    v0 = -1;                                                    // 0x005563ec: addiu $v0, $zero, -1
    *(uint32_t*)((s1) + 0x790c) = v1;                           // 0x005563f0: sw $v1, 0x790c($s1)
    at = s1 + at;                                               // 0x005563f4: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x005563f8: sw $v0, -0x7480($at)
label_0x5563fc:
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x005563fc: sw $zero, 0x28($s1)
    *(uint8_t*)((s2) + 0xc) = 0;                                // 0x00556400: sb $zero, 0xc($s2)
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x00556404: sb $zero, 0xd($s2)
    v0 = *(int32_t*)((s1) + 0x7a7c);                            // 0x00556408: lw $v0, 0x7a7c($s1)
    if (v0 != 0) goto label_0x5564f0;                           // 0x0055640c: bnez $v0, 0x5564f0
    a0 = s1;                                                    // 0x00556410: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x7a80);                            // 0x00556414: lw $v0, 0x7a80($s1)
    if (v0 != 0) goto label_0x5564ec;                           // 0x00556418: bnez $v0, 0x5564ec
    /* nop */                                                   // 0x0055641c: nop 
    func_0055baa0();  // 55baa0                                 // 0x00556420: jal 0x55baa0
    a0 = s1;                                                    // 0x00556424: move $a0, $s1
    a1 = 0x57 << 16;                                            // 0x00556428: lui $a1, 0x57
    a0 = s1 + 0x3020;                                           // 0x0055642c: addiu $a0, $s1, 0x3020
    a1 = 0x00569354;  // a1 + -0x6cac                           // 0x00556430: addiu $a1, $a1, -0x6cac
    v0 = 9;                                                     // 0x00556434: addiu $v0, $zero, 9
label_0x556438:
    func_005518f0();  // 5518f0                                 // 0x00556438: jal 0x5518f0
    a2 = -1;                                                    // 0x0055643c: addiu $a2, $zero, -1
    v0 = v0 + 1;                                                // 0x00556440: addiu $v0, $v0, 1
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x00556444: sh $zero, 2($a0)
    at = (v0 < 0x13) ? 1 : 0;                                   // 0x00556448: slti $at, $v0, 0x13
    a0 = a0 + 0x48;                                             // 0x0055644c: addiu $a0, $a0, 0x48
    if (at != 0) goto label_0x556438;                           // 0x00556450: bnez $at, 0x556438
    a1 = a1 + 0x14;                                             // 0x00556454: addiu $a1, $a1, 0x14
    s3 = s1 + 0x3020;                                           // 0x00556458: addiu $s3, $s1, 0x3020
    s0 = 9;                                                     // 0x0055645c: addiu $s0, $zero, 9
label_0x556460:
    a0 = s3;                                                    // 0x00556460: move $a0, $s3
    func_0055af60();  // 55af60                                 // 0x00556464: jal 0x55af60
    a1 = s0;                                                    // 0x00556468: move $a1, $s0
    s0 = s0 + 1;                                                // 0x0055646c: addiu $s0, $s0, 1
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x00556470: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x556460;                           // 0x00556474: bnez $v0, 0x556460
    s3 = s3 + 0x48;                                             // 0x00556478: addiu $s3, $s3, 0x48
    s3 = s1 + 0x2d98;                                           // 0x0055647c: addiu $s3, $s1, 0x2d98
    s0 = 0;                                                     // 0x00556480: move $s0, $zero
label_0x556484:
    a0 = s3;                                                    // 0x00556484: move $a0, $s3
    func_0055af60();  // 55af60                                 // 0x00556488: jal 0x55af60
    a1 = s0;                                                    // 0x0055648c: move $a1, $s0
    s0 = s0 + 1;                                                // 0x00556490: addiu $s0, $s0, 1
    v0 = (s0 < 0x39) ? 1 : 0;                                   // 0x00556494: slti $v0, $s0, 0x39
    if (v0 != 0) goto label_0x556484;                           // 0x00556498: bnez $v0, 0x556484
    s3 = s3 + 0x48;                                             // 0x0055649c: addiu $s3, $s3, 0x48
    *(uint32_t*)((s1) + 0x7a7c) = 0;                            // 0x005564a0: sw $zero, 0x7a7c($s1)
    a0 = s2;                                                    // 0x005564a4: move $a0, $s2
    a1 = s1;                                                    // 0x005564a8: move $a1, $s1
    func_0055b260();  // 55b260                                 // 0x005564ac: jal 0x55b260
    *(uint32_t*)((s1) + 0x7a80) = 0;                            // 0x005564b0: sw $zero, 0x7a80($s1)
    a0 = s2;                                                    // 0x005564b4: move $a0, $s2
    func_0055b7c0();  // 55b7c0                                 // 0x005564b8: jal 0x55b7c0
    a1 = s1;                                                    // 0x005564bc: move $a1, $s1
    v0 = 4;                                                     // 0x005564c0: addiu $v0, $zero, 4
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005564c4: sw $v0, 0x24($s1)
    func_0034c200();  // 34c200                                 // 0x005564c8: jal 0x34c200
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x005564cc: sw $zero, 0x7910($s1)
    at = 0x31 << 16;                                            // 0x005564d0: lui $at, 0x31
    a0 = s1;                                                    // 0x005564d4: move $a0, $s1
    v0 = g_00308075;  // Global at 0x00308075                   // 0x005564d8: lbu $v0, -0x7f8b($at)
    func_00556020();  // 556020                                 // 0x005564dc: jal 0x556020
    a1 = v0 + 1;                                                // 0x005564e0: addiu $a1, $v0, 1
    goto label_0x556628;                                        // 0x005564e4: b 0x556628
    v0 = 1;                                                     // 0x005564e8: addiu $v0, $zero, 1
label_0x5564ec:
    a0 = s1;                                                    // 0x005564ec: move $a0, $s1
label_0x5564f0:
    func_0055baa0();  // 55baa0                                 // 0x005564f0: jal 0x55baa0
    /* nop */                                                   // 0x005564f4: nop 
    a1 = s1 + 0x3020;                                           // 0x005564f8: addiu $a1, $s1, 0x3020
    a0 = 9;                                                     // 0x005564fc: addiu $a0, $zero, 9
    v1 = 1;                                                     // 0x00556500: addiu $v1, $zero, 1
label_0x556504:
    a0 = a0 + 1;                                                // 0x00556504: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x00556508: sh $v1, 2($a1)
    v0 = (a0 < 0x39) ? 1 : 0;                                   // 0x0055650c: slti $v0, $a0, 0x39
    a1 = a1 + 0x48;                                             // 0x00556510: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x00556514: nop 
    if (v0 != 0) goto label_0x556504;                           // 0x00556518: bnez $v0, 0x556504
    /* nop */                                                   // 0x0055651c: nop 
    v0 = *(int32_t*)((s1) + 0x7a7c);                            // 0x00556520: lw $v0, 0x7a7c($s1)
    if (v0 == 0) goto label_0x556558;                           // 0x00556524: beqz $v0, 0x556558
    /* nop */                                                   // 0x00556528: nop 
    *(uint32_t*)((s1) + 0x7a7c) = 0;                            // 0x0055652c: sw $zero, 0x7a7c($s1)
    at = 0x31 << 16;                                            // 0x00556530: lui $at, 0x31
    g_00308075 = 0;  // Global at 0x00308075                    // 0x00556534: sb $zero, -0x7f8b($at)
    v0 = 6;                                                     // 0x00556538: addiu $v0, $zero, 6
    at = 0x31 << 16;                                            // 0x0055653c: lui $at, 0x31
    v1 = g_00308088;  // Global at 0x00308088                   // 0x00556540: lbu $v1, -0x7f78($at)
    if (v1 != v0) goto label_0x556558;                          // 0x00556544: bne $v1, $v0, 0x556558
    /* nop */                                                   // 0x00556548: nop 
    at = 1 << 16;                                               // 0x0055654c: lui $at, 1
    at = s1 + at;                                               // 0x00556550: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00556554: sw $zero, -0x530c($at)
label_0x556558:
    v0 = *(int32_t*)((s1) + 0x7a80);                            // 0x00556558: lw $v0, 0x7a80($s1)
    if (v0 == 0) goto label_0x556594;                           // 0x0055655c: beqz $v0, 0x556594
    /* nop */                                                   // 0x00556560: nop 
    *(uint32_t*)((s1) + 0x7a80) = 0;                            // 0x00556564: sw $zero, 0x7a80($s1)
    v0 = 1;                                                     // 0x00556568: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x0055656c: lui $at, 0x31
    g_00308075 = v0;  // Global at 0x00308075                   // 0x00556570: sb $v0, -0x7f8b($at)
    at = 0x31 << 16;                                            // 0x00556574: lui $at, 0x31
    v0 = 6;                                                     // 0x00556578: addiu $v0, $zero, 6
    v1 = g_00308089;  // Global at 0x00308089                   // 0x0055657c: lbu $v1, -0x7f77($at)
    if (v1 != v0) goto label_0x556594;                          // 0x00556580: bne $v1, $v0, 0x556594
    /* nop */                                                   // 0x00556584: nop 
    at = 1 << 16;                                               // 0x00556588: lui $at, 1
    at = s1 + at;                                               // 0x0055658c: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00556590: sw $zero, -0x530c($at)
label_0x556594:
    at = 0x31 << 16;                                            // 0x00556594: lui $at, 0x31
    a0 = s1;                                                    // 0x00556598: move $a0, $s1
    v0 = g_00308075;  // Global at 0x00308075                   // 0x0055659c: lbu $v0, -0x7f8b($at)
    func_00556020();  // 556020                                 // 0x005565a0: jal 0x556020
    a1 = v0 + 1;                                                // 0x005565a4: addiu $a1, $v0, 1
    at = 0x31 << 16;                                            // 0x005565a8: lui $at, 0x31
    v0 = 0x31 << 16;                                            // 0x005565ac: lui $v0, 0x31
    v1 = g_00308075;  // Global at 0x00308075                   // 0x005565b0: lbu $v1, -0x7f8b($at)
    v0 = 0x0030808c;  // v0 + -0x7f74                           // 0x005565b4: addiu $v0, $v0, -0x7f74
    v1 = v1 << 1;                                               // 0x005565b8: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005565bc: addu $v0, $v0, $v1
    v1 = *(int16_t*)(v0);                                       // 0x005565c0: lh $v1, 0($v0)
    if (v1 == 0) goto label_0x556604;                           // 0x005565c4: beqz $v1, 0x556604
    a0 = s2;                                                    // 0x005565c8: move $a0, $s2
    v0 = 0x5b;                                                  // 0x005565cc: addiu $v0, $zero, 0x5b
    if (v1 != v0) goto label_0x5565e4;                          // 0x005565d0: bne $v1, $v0, 0x5565e4
    /* nop */                                                   // 0x005565d4: nop 
    at = 1 << 16;                                               // 0x005565d8: lui $at, 1
    at = s1 + at;                                               // 0x005565dc: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x005565e0: sw $zero, -0x530c($at)
label_0x5565e4:
    at = 0x31 << 16;                                            // 0x005565e4: lui $at, 0x31
    v0 = 0x31 << 16;                                            // 0x005565e8: lui $v0, 0x31
    v1 = g_00308075;  // Global at 0x00308075                   // 0x005565ec: lbu $v1, -0x7f8b($at)
    v0 = 0x0030808c;  // v0 + -0x7f74                           // 0x005565f0: addiu $v0, $v0, -0x7f74
    v1 = v1 << 1;                                               // 0x005565f4: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005565f8: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = 0;                                       // 0x005565fc: sh $zero, 0($v0)
    a0 = s2;                                                    // 0x00556600: move $a0, $s2
label_0x556604:
    func_0055b260();  // 55b260                                 // 0x00556604: jal 0x55b260
    a1 = s1;                                                    // 0x00556608: move $a1, $s1
    a0 = s2;                                                    // 0x0055660c: move $a0, $s2
    func_0055b7c0();  // 55b7c0                                 // 0x00556610: jal 0x55b7c0
    a1 = s1;                                                    // 0x00556614: move $a1, $s1
    v0 = 4;                                                     // 0x00556618: addiu $v0, $zero, 4
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0055661c: sw $v0, 0x24($s1)
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00556620: sw $zero, 0x7910($s1)
    v0 = 1;                                                     // 0x00556624: addiu $v0, $zero, 1
label_0x556628:
    a0 = s2;                                                    // 0x00556628: move $a0, $s2
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0055662c: sb $v0, 0xa($s1)
    a1 = s1;                                                    // 0x00556630: move $a1, $s1
    v0 = *(int8_t*)((s1) + 9);                                  // 0x00556634: lb $v0, 9($s1)
    v0 = v0 + 1;                                                // 0x00556638: addiu $v0, $v0, 1
    func_00555e70();  // 555e70                                 // 0x0055663c: jal 0x555e70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556640: sb $v0, 9($s1)
    if (v0 == 0) goto label_0x556658;                           // 0x00556644: beqz $v0, 0x556658
    /* nop */                                                   // 0x00556648: nop 
    v0 = *(int8_t*)((s1) + 9);                                  // 0x0055664c: lb $v0, 9($s1)
    v0 = v0 + 1;                                                // 0x00556650: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556654: sb $v0, 9($s1)
label_0x556658:
    at = 0x31 << 16;                                            // 0x00556658: lui $at, 0x31
    a0 = s1;                                                    // 0x0055665c: move $a0, $s1
    v0 = g_00308075;  // Global at 0x00308075                   // 0x00556660: lbu $v0, -0x7f8b($at)
    func_00551fc0();  // 551fc0                                 // 0x00556664: jal 0x551fc0
    a1 = v0 + 1;                                                // 0x00556668: addiu $a1, $v0, 1
    a0 = 0x55 << 16;                                            // 0x0055666c: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00556670: jal 0x1af2f0
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00556674: addiu $a0, $a0, 0x7110
    a0 = 0x55 << 16;                                            // 0x00556678: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0055667c: jal 0x1af280
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x00556680: addiu $a0, $a0, 0x4870
    goto label_0x5570ec;                                        // 0x00556684: b 0x5570ec
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00556688: ld $ra, 0x40($sp)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x0055668c: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x5566a8;                           // 0x00556690: beqz $v1, 0x5566a8
    at = 1 << 16;                                               // 0x00556694: lui $at, 1
    v1 = v1 + -1;                                               // 0x00556698: addiu $v1, $v1, -1
    goto label_0x5570e8;                                        // 0x0055669c: b 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005566a0: sw $v1, 0x24($s1)
    at = 1 << 16;                                               // 0x005566a4: lui $at, 1
label_0x5566a8:
    at = s1 + at;                                               // 0x005566a8: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x5308) = 0;                           // 0x005566ac: sw $zero, -0x5308($at)
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x005566b0: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x005566b4: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x5566ec;                           // 0x005566b8: beqz $v1, 0x5566ec
    /* nop */                                                   // 0x005566bc: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x005566c0: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x5566ec;                           // 0x005566c4: beqz $v1, 0x5566ec
    /* nop */                                                   // 0x005566c8: nop 
    v0 = 6;                                                     // 0x005566cc: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x005566d0: move $a0, $s1
    func_0055adf0();  // 55adf0                                 // 0x005566d4: jal 0x55adf0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005566d8: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x005566dc: jal 0x1b8000
    a0 = 2;                                                     // 0x005566e0: addiu $a0, $zero, 2
    goto label_0x5570e8;                                        // 0x005566e4: b 0x5570e8
    /* nop */                                                   // 0x005566e8: nop 
label_0x5566ec:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x005566ec: lhu $a0, 0x10($s1)
    a2 = *(uint8_t*)((s2) + 0xc);                               // 0x005566f0: lbu $a2, 0xc($s2)
    v1 = a0 & 4;                                                // 0x005566f4: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x556720;                           // 0x005566f8: beqz $v1, 0x556720
    a1 = *(int32_t*)((s1) + 0x790c);                            // 0x005566fc: lw $a1, 0x790c($s1)
    v1 = a1 + -1;                                               // 0x00556700: addiu $v1, $a1, -1
    a2 = a2 + 1;                                                // 0x00556704: addiu $a2, $a2, 1
    at = (v1 < a2) ? 1 : 0;                                     // 0x00556708: slt $at, $v1, $a2
    if (at == 0) goto label_0x556718;                           // 0x0055670c: beqz $at, 0x556718
    /* nop */                                                   // 0x00556710: nop 
    a2 = 0;                                                     // 0x00556714: move $a2, $zero
label_0x556718:
    goto label_0x556744;                                        // 0x00556718: b 0x556744
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0055671c: sb $zero, 0xa($s1)
label_0x556720:
    v1 = a0 & 8;                                                // 0x00556720: andi $v1, $a0, 8
    if (v1 == 0) goto label_0x556744;                           // 0x00556724: beqz $v1, 0x556744
    /* nop */                                                   // 0x00556728: nop 
    a2 = a2 + -1;                                               // 0x0055672c: addiu $a2, $a2, -1
    if (a2 >= 0) goto label_0x556740;                           // 0x00556730: bgez $a2, 0x556740
    v1 = 1;                                                     // 0x00556734: addiu $v1, $zero, 1
    a2 = a1 + -1;                                               // 0x00556738: addiu $a2, $a1, -1
    v1 = 1;                                                     // 0x0055673c: addiu $v1, $zero, 1
label_0x556740:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00556740: sb $v1, 0xa($s1)
label_0x556744:
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x00556744: lbu $a0, 0xc($s2)
    if (a2 == a0) goto label_0x55678c;                          // 0x00556748: beq $a2, $a0, 0x55678c
    /* nop */                                                   // 0x0055674c: nop 
    func_0055baa0();  // 55baa0                                 // 0x00556750: jal 0x55baa0
    a0 = s1;                                                    // 0x00556754: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x00556758: jal 0x1b8000
    a0 = 5;                                                     // 0x0055675c: addiu $a0, $zero, 5
    a0 = s2;                                                    // 0x00556760: move $a0, $s2
    a1 = s1;                                                    // 0x00556764: move $a1, $s1
    func_0055b3b0();  // 55b3b0                                 // 0x00556768: jal 0x55b3b0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055676c: sb $zero, 0xb($s1)
    v1 = 8;                                                     // 0x00556770: addiu $v1, $zero, 8
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x00556774: sw $v1, 0x14($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00556778: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x0055677c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556780: sb $v1, 9($s1)
    goto label_0x5570e8;                                        // 0x00556784: b 0x5570e8
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00556788: sw $zero, 0x7910($s1)
label_0x55678c:
    at = 0x31 << 16;                                            // 0x0055678c: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00556790: lbu $v1, -0x7f8a($at)
    if (v1 == 0) goto label_0x556878;                           // 0x00556794: beqz $v1, 0x556878
    /* nop */                                                   // 0x00556798: nop 
    at = 1 << 16;                                               // 0x0055679c: lui $at, 1
    v1 = -1;                                                    // 0x005567a0: addiu $v1, $zero, -1
    at = s1 + at;                                               // 0x005567a4: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x7480);                           // 0x005567a8: lw $a1, -0x7480($at)
    if (a1 == v1) goto label_0x5567c0;                          // 0x005567ac: beq $a1, $v1, 0x5567c0
    v1 = -1;                                                    // 0x005567b0: addiu $v1, $zero, -1
    if (a0 == a1) goto label_0x556878;                          // 0x005567b4: beq $a0, $a1, 0x556878
    /* nop */                                                   // 0x005567b8: nop 
    v1 = -1;                                                    // 0x005567bc: addiu $v1, $zero, -1
label_0x5567c0:
    if (a1 == v1) goto label_0x5567d4;                          // 0x005567c0: beq $a1, $v1, 0x5567d4
    v1 = 8;                                                     // 0x005567c4: addiu $v1, $zero, 8
    goto label_0x5567d4;                                        // 0x005567c8: b 0x5567d4
    v1 = a1 + 1;                                                // 0x005567cc: addiu $v1, $a1, 1
    v1 = 8;                                                     // 0x005567d0: addiu $v1, $zero, 8
label_0x5567d4:
    at = (a0 < v1) ? 1 : 0;                                     // 0x005567d4: slt $at, $a0, $v1
    if (at == 0) goto label_0x556878;                           // 0x005567d8: beqz $at, 0x556878
    /* nop */                                                   // 0x005567dc: nop 
    v1 = *(int32_t*)((s1) + 0x790c);                            // 0x005567e0: lw $v1, 0x790c($s1)
    if (a0 == v1) goto label_0x556878;                          // 0x005567e4: beq $a0, $v1, 0x556878
    /* nop */                                                   // 0x005567e8: nop 
    a0 = a0 & 0xff;                                             // 0x005567ec: andi $a0, $a0, 0xff
    v1 = 1;                                                     // 0x005567f0: addiu $v1, $zero, 1
    a0 = a0 << 2;                                               // 0x005567f4: sll $a0, $a0, 2
    a0 = a0 + s1;                                               // 0x005567f8: addu $a0, $a0, $s1
    s0 = *(int32_t*)((a0) + 0x7a14);                            // 0x005567fc: lw $s0, 0x7a14($a0)
    if (s0 == v1) goto label_0x556878;                          // 0x00556800: beq $s0, $v1, 0x556878
    /* nop */                                                   // 0x00556804: nop 
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x00556808: lhu $v1, 0x10($s1)
    v1 = v1 & 1;                                                // 0x0055680c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x556840;                           // 0x00556810: beqz $v1, 0x556840
    /* nop */                                                   // 0x00556814: nop 
    v0 = *(uint8_t*)((s2) + 0xd);                               // 0x00556818: lbu $v0, 0xd($s2)
    if (v0 == 0) goto label_0x556830;                           // 0x0055681c: beqz $v0, 0x556830
    /* nop */                                                   // 0x00556820: nop 
    v0 = v0 + -1;                                               // 0x00556824: addiu $v0, $v0, -1
    goto label_0x556838;                                        // 0x00556828: b 0x556838
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x0055682c: sb $v0, 0xd($s2)
label_0x556830:
    v0 = s0 + -1;                                               // 0x00556830: addiu $v0, $s0, -1
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00556834: sb $v0, 0xd($s2)
label_0x556838:
    func_001b8000();  // 1b8000                                 // 0x00556838: jal 0x1b8000
    a0 = 2;                                                     // 0x0055683c: addiu $a0, $zero, 2
label_0x556840:
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x00556840: lhu $v1, 0x10($s1)
    v1 = v1 & 2;                                                // 0x00556844: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x556878;                           // 0x00556848: beqz $v1, 0x556878
    /* nop */                                                   // 0x0055684c: nop 
    v1 = *(uint8_t*)((s2) + 0xd);                               // 0x00556850: lbu $v1, 0xd($s2)
    v0 = s0 + -1;                                               // 0x00556854: addiu $v0, $s0, -1
    if (v1 == v0) goto label_0x55686c;                          // 0x00556858: beq $v1, $v0, 0x55686c
    /* nop */                                                   // 0x0055685c: nop 
    v0 = v1 + 1;                                                // 0x00556860: addiu $v0, $v1, 1
    goto label_0x556870;                                        // 0x00556864: b 0x556870
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00556868: sb $v0, 0xd($s2)
label_0x55686c:
    *(uint8_t*)((s2) + 0xd) = 0;                                // 0x0055686c: sb $zero, 0xd($s2)
label_0x556870:
    func_001b8000();  // 1b8000                                 // 0x00556870: jal 0x1b8000
    a0 = 2;                                                     // 0x00556874: addiu $a0, $zero, 2
label_0x556878:
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x00556878: lhu $a0, 0xe($s1)
    v1 = a0 & 0x10;                                             // 0x0055687c: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x5568b8;                           // 0x00556880: beqz $v1, 0x5568b8
    v1 = a0 & 0x20;                                             // 0x00556884: andi $v1, $a0, 0x20
    func_0055baa0();  // 55baa0                                 // 0x00556888: jal 0x55baa0
    a0 = s1;                                                    // 0x0055688c: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x00556890: jal 0x1b8000
    a0 = 1;                                                     // 0x00556894: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x00556898: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x0055689c: addiu $a0, $zero, 4
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x005568a0: sw $v1, 0x28($s1)
    v1 = 8;                                                     // 0x005568a4: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x005568a8: sb $a0, 9($s1)
    goto label_0x5570e8;                                        // 0x005568ac: b 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005568b0: sw $v1, 0x24($s1)
    v1 = a0 & 0x20;                                             // 0x005568b4: andi $v1, $a0, 0x20
label_0x5568b8:
    if (v1 == 0) goto label_0x556994;                           // 0x005568b8: beqz $v1, 0x556994
    /* nop */                                                   // 0x005568bc: nop 
    func_0055baa0();  // 55baa0                                 // 0x005568c0: jal 0x55baa0
    a0 = s1;                                                    // 0x005568c4: move $a0, $s1
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x005568c8: lbu $a0, 0xc($s2)
    v0 = 9;                                                     // 0x005568cc: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x5568fc;                          // 0x005568d0: beq $a0, $v0, 0x5568fc
    /* nop */                                                   // 0x005568d4: nop 
    v0 = 8;                                                     // 0x005568d8: addiu $v0, $zero, 8
    if (a0 != v0) goto label_0x556930;                          // 0x005568dc: bne $a0, $v0, 0x556930
    at = 1 << 16;                                               // 0x005568e0: lui $at, 1
    at = 1 << 16;                                               // 0x005568e4: lui $at, 1
    v0 = -1;                                                    // 0x005568e8: addiu $v0, $zero, -1
    at = s1 + at;                                               // 0x005568ec: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7480);                           // 0x005568f0: lw $v1, -0x7480($at)
    if (v1 != v0) goto label_0x55692c;                          // 0x005568f4: bne $v1, $v0, 0x55692c
    /* nop */                                                   // 0x005568f8: nop 
label_0x5568fc:
    func_001b8000();  // 1b8000                                 // 0x005568fc: jal 0x1b8000
    a0 = 0x18;                                                  // 0x00556900: addiu $a0, $zero, 0x18
    a1 = 1;                                                     // 0x00556904: addiu $a1, $zero, 1
    at = 1 << 16;                                               // 0x00556908: lui $at, 1
    a0 = 4;                                                     // 0x0055690c: addiu $a0, $zero, 4
    *(uint32_t*)((s1) + 0x28) = a1;                             // 0x00556910: sw $a1, 0x28($s1)
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00556914: sb $a0, 9($s1)
    at = s1 + at;                                               // 0x00556918: addu $at, $s1, $at
    v1 = 8;                                                     // 0x0055691c: addiu $v1, $zero, 8
    *(uint32_t*)((at) + -0x78c4) = a1;                          // 0x00556920: sw $a1, -0x78c4($at)
    goto label_0x5570e8;                                        // 0x00556924: b 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556928: sw $v1, 0x24($s1)
label_0x55692c:
    at = 1 << 16;                                               // 0x0055692c: lui $at, 1
label_0x556930:
    v0 = -1;                                                    // 0x00556930: addiu $v0, $zero, -1
    at = s1 + at;                                               // 0x00556934: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7480);                           // 0x00556938: lw $v1, -0x7480($at)
    if (v1 == v0) goto label_0x556970;                          // 0x0055693c: beq $v1, $v0, 0x556970
    /* nop */                                                   // 0x00556940: nop 
    if (a0 != v1) goto label_0x556970;                          // 0x00556944: bne $a0, $v1, 0x556970
    /* nop */                                                   // 0x00556948: nop 
    func_001b8000();  // 1b8000                                 // 0x0055694c: jal 0x1b8000
    a0 = 7;                                                     // 0x00556950: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00556954: jal 0x1bb9e0
    a0 = 4;                                                     // 0x00556958: addiu $a0, $zero, 4
    a0 = 5;                                                     // 0x0055695c: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x00556960: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00556964: sb $a0, 9($s1)
    goto label_0x5570e8;                                        // 0x00556968: b 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x0055696c: sw $v1, 0x24($s1)
label_0x556970:
    func_001b8000();  // 1b8000                                 // 0x00556970: jal 0x1b8000
    a0 = a0 + 8;                                                // 0x00556974: addiu $a0, $a0, 8
    v0 = 3;                                                     // 0x00556978: addiu $v0, $zero, 3
    a0 = 4;                                                     // 0x0055697c: addiu $a0, $zero, 4
    func_001bb9e0();  // 1bb9e0                                 // 0x00556980: jal 0x1bb9e0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556984: sb $v0, 9($s1)
    v1 = 1;                                                     // 0x00556988: addiu $v1, $zero, 1
    goto label_0x5570e8;                                        // 0x0055698c: b 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556990: sw $v1, 0x24($s1)
label_0x556994:
    a0 = *(int8_t*)((s1) + 9);                                  // 0x00556994: lb $a0, 9($s1)
    v1 = 1;                                                     // 0x00556998: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5570e8;                          // 0x0055699c: bne $a0, $v1, 0x5570e8
    /* nop */                                                   // 0x005569a0: nop 
    a0 = s1 + 0x3458;                                           // 0x005569a4: addiu $a0, $s1, 0x3458
    func_0055b870();  // 55b870                                 // 0x005569a8: jal 0x55b870
    a1 = 0x18;                                                  // 0x005569ac: addiu $a1, $zero, 0x18
    a0 = s1 + 0x34a0;                                           // 0x005569b0: addiu $a0, $s1, 0x34a0
    func_0055b870();  // 55b870                                 // 0x005569b4: jal 0x55b870
    a1 = 0x19;                                                  // 0x005569b8: addiu $a1, $zero, 0x19
    v0 = 1;                                                     // 0x005569bc: addiu $v0, $zero, 1
    s0 = 0;                                                     // 0x005569c0: move $s0, $zero
    *(uint16_t*)((s1) + 0x345a) = v0;                           // 0x005569c4: sh $v0, 0x345a($s1)
    *(uint16_t*)((s1) + 0x34a2) = v0;                           // 0x005569c8: sh $v0, 0x34a2($s1)
label_0x5569cc:
    v0 = s0 << 3;                                               // 0x005569cc: sll $v0, $s0, 3
    a1 = s0;                                                    // 0x005569d0: move $a1, $s0
    v0 = v0 + s0;                                               // 0x005569d4: addu $v0, $v0, $s0
    v0 = v0 << 3;                                               // 0x005569d8: sll $v0, $v0, 3
    s2 = s1 + v0;                                               // 0x005569dc: addu $s2, $s1, $v0
    func_0055b870();  // 55b870                                 // 0x005569e0: jal 0x55b870
    a0 = s2 + 0x2d98;                                           // 0x005569e4: addiu $a0, $s2, 0x2d98
    v1 = 1;                                                     // 0x005569e8: addiu $v1, $zero, 1
    s0 = s0 + 1;                                                // 0x005569ec: addiu $s0, $s0, 1
    *(uint16_t*)((s2) + 0x2d9a) = v1;                           // 0x005569f0: sh $v1, 0x2d9a($s2)
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x005569f4: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x5569cc;                           // 0x005569f8: bnez $v1, 0x5569cc
    /* nop */                                                   // 0x005569fc: nop 
    goto label_0x5570e8;                                        // 0x00556a00: b 0x5570e8
    /* nop */                                                   // 0x00556a04: nop 
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00556a08: lw $v0, 0x14($s1)
    a1 = *(int32_t*)((s1) + 0x790c);                            // 0x00556a0c: lw $a1, 0x790c($s1)
    v0 = v0 + -1;                                               // 0x00556a10: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x556b0c;                           // 0x00556a14: bnez $v0, 0x556b0c
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x00556a18: sw $v0, 0x14($s1)
    v0 = *(int8_t*)((s1) + 0xa);                                // 0x00556a1c: lb $v0, 0xa($s1)
    if (v0 != 0) goto label_0x556a8c;                           // 0x00556a20: bnez $v0, 0x556a8c
    /* nop */                                                   // 0x00556a24: nop 
    v0 = *(uint8_t*)((s2) + 0xc);                               // 0x00556a28: lbu $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x00556a2c: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x556a3c;                           // 0x00556a30: bgez $v0, 0x556a3c
    /* nop */                                                   // 0x00556a34: nop 
    v0 = v0 + a1;                                               // 0x00556a38: addu $v0, $v0, $a1
label_0x556a3c:
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x00556a3c: sb $v0, 0xc($s2)
    a2 = 0;                                                     // 0x00556a40: move $a2, $zero
    goto label_0x556a78;                                        // 0x00556a44: b 0x556a78
    v1 = a1 + -1;                                               // 0x00556a48: addiu $v1, $a1, -1
    v0 = a2 << 2;                                               // 0x00556a4c: sll $v0, $a2, 2
label_0x556a50:
    a0 = s1 + v0;                                               // 0x00556a50: addu $a0, $s1, $v0
    v0 = *(int32_t*)((a0) + 0x77cc);                            // 0x00556a54: lw $v0, 0x77cc($a0)
    v0 = v0 + 1;                                                // 0x00556a58: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x77cc) = v0;                           // 0x00556a5c: sw $v0, 0x77cc($a0)
    v0 = *(int32_t*)((a0) + 0x77cc);                            // 0x00556a60: lw $v0, 0x77cc($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00556a64: slt $at, $v1, $v0
    if (at == 0) goto label_0x556a74;                           // 0x00556a68: beqz $at, 0x556a74
    a3 = a0 + 0x77cc;                                           // 0x00556a6c: addiu $a3, $a0, 0x77cc
    *(uint32_t*)(a3) = 0;                                       // 0x00556a70: sw $zero, 0($a3)
label_0x556a74:
    a2 = a2 + 1;                                                // 0x00556a74: addiu $a2, $a2, 1
label_0x556a78:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00556a78: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x556a50;                           // 0x00556a7c: bnez $v0, 0x556a50
    v0 = a2 << 2;                                               // 0x00556a80: sll $v0, $a2, 2
    goto label_0x556aec;                                        // 0x00556a84: b 0x556aec
    a0 = s2;                                                    // 0x00556a88: move $a0, $s2
label_0x556a8c:
    v0 = *(uint8_t*)((s2) + 0xc);                               // 0x00556a8c: lbu $v0, 0xc($s2)
    v1 = v0 + 1;                                                // 0x00556a90: addiu $v1, $v0, 1
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x00556a94: slt $v0, $v1, $a1
    if (v0 != 0) goto label_0x556aa4;                           // 0x00556a98: bnez $v0, 0x556aa4
    /* nop */                                                   // 0x00556a9c: nop 
    v1 = 0;                                                     // 0x00556aa0: move $v1, $zero
label_0x556aa4:
    *(uint8_t*)((s2) + 0xc) = v1;                               // 0x00556aa4: sb $v1, 0xc($s2)
    goto label_0x556adc;                                        // 0x00556aa8: b 0x556adc
    a0 = 0;                                                     // 0x00556aac: move $a0, $zero
    v0 = a0 << 2;                                               // 0x00556ab0: sll $v0, $a0, 2
label_0x556ab4:
    v1 = s1 + v0;                                               // 0x00556ab4: addu $v1, $s1, $v0
    v0 = *(int32_t*)((v1) + 0x77cc);                            // 0x00556ab8: lw $v0, 0x77cc($v1)
    v0 = v0 + -1;                                               // 0x00556abc: addiu $v0, $v0, -1
    *(uint32_t*)((v1) + 0x77cc) = v0;                           // 0x00556ac0: sw $v0, 0x77cc($v1)
    v0 = *(int32_t*)((v1) + 0x77cc);                            // 0x00556ac4: lw $v0, 0x77cc($v1)
    if (v0 >= 0) goto label_0x556ad8;                           // 0x00556ac8: bgez $v0, 0x556ad8
    a2 = v1 + 0x77cc;                                           // 0x00556acc: addiu $a2, $v1, 0x77cc
    v0 = v0 + a1;                                               // 0x00556ad0: addu $v0, $v0, $a1
    *(uint32_t*)(a2) = v0;                                      // 0x00556ad4: sw $v0, 0($a2)
label_0x556ad8:
    a0 = a0 + 1;                                                // 0x00556ad8: addiu $a0, $a0, 1
label_0x556adc:
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x00556adc: slt $v0, $a0, $a1
    if (v0 != 0) goto label_0x556ab4;                           // 0x00556ae0: bnez $v0, 0x556ab4
    v0 = a0 << 2;                                               // 0x00556ae4: sll $v0, $a0, 2
    a0 = s2;                                                    // 0x00556ae8: move $a0, $s2
label_0x556aec:
    func_00555e70();  // 555e70                                 // 0x00556aec: jal 0x555e70
    a1 = s1;                                                    // 0x00556af0: move $a1, $s1
    if (v0 != 0) goto label_0x5570e8;                           // 0x00556af4: bnez $v0, 0x5570e8
    /* nop */                                                   // 0x00556af8: nop 
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00556afc: lb $v1, 9($s1)
    v1 = v1 + -1;                                               // 0x00556b00: addiu $v1, $v1, -1
    goto label_0x5570e8;                                        // 0x00556b04: b 0x5570e8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556b08: sb $v1, 9($s1)
label_0x556b0c:
    a0 = s2;                                                    // 0x00556b0c: move $a0, $s2
    func_0055b570();  // 55b570                                 // 0x00556b10: jal 0x55b570
    a1 = s1;                                                    // 0x00556b14: move $a1, $s1
    goto label_0x5570e8;                                        // 0x00556b18: b 0x5570e8
    /* nop */                                                   // 0x00556b1c: nop 
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x00556b20: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00556b24: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x556b70;                           // 0x00556b28: bnez $v1, 0x556b70
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556b2c: sw $v1, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x00556b30: lw $a0, 0x28($s1)
    v1 = 1;                                                     // 0x00556b34: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x556b60;                          // 0x00556b38: bne $a0, $v1, 0x556b60
    /* nop */                                                   // 0x00556b3c: nop 
    v0 = 0x14;                                                  // 0x00556b40: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x00556b44: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00556b48: jal 0x1bb9e0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00556b4c: sw $v0, 0x24($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00556b50: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00556b54: addiu $v1, $v1, 1
    goto label_0x5570e8;                                        // 0x00556b58: b 0x5570e8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556b5c: sb $v1, 9($s1)
label_0x556b60:
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556b60: sw $v1, 0x24($s1)
    v1 = 5;                                                     // 0x00556b64: addiu $v1, $zero, 5
    goto label_0x5570e8;                                        // 0x00556b68: b 0x5570e8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556b6c: sb $v1, 9($s1)
label_0x556b70:
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x00556b70: lw $v1, 0x28($s1)
    t1 = 1;                                                     // 0x00556b74: addiu $t1, $zero, 1
    if (v1 == t1) goto label_0x5570e8;                          // 0x00556b78: beq $v1, $t1, 0x5570e8
    /* nop */                                                   // 0x00556b7c: nop 
    t3 = s1 + 0x2d98;                                           // 0x00556b80: addiu $t3, $s1, 0x2d98
    t2 = 0;                                                     // 0x00556b84: move $t2, $zero
    a3 = 0x16;                                                  // 0x00556b88: addiu $a3, $zero, 0x16
    a2 = 0x15;                                                  // 0x00556b8c: addiu $a2, $zero, 0x15
    a1 = 0x14;                                                  // 0x00556b90: addiu $a1, $zero, 0x14
    a0 = 0x13;                                                  // 0x00556b94: addiu $a0, $zero, 0x13
    t0 = 0x17;                                                  // 0x00556b98: addiu $t0, $zero, 0x17
label_0x556b9c:
    if (t2 == t0) goto label_0x556bcc;                          // 0x00556b9c: beq $t2, $t0, 0x556bcc
    /* nop */                                                   // 0x00556ba0: nop 
    if (t2 == a3) goto label_0x556bcc;                          // 0x00556ba4: beq $t2, $a3, 0x556bcc
    /* nop */                                                   // 0x00556ba8: nop 
    if (t2 == a2) goto label_0x556bcc;                          // 0x00556bac: beq $t2, $a2, 0x556bcc
    /* nop */                                                   // 0x00556bb0: nop 
    if (t2 == a1) goto label_0x556bcc;                          // 0x00556bb4: beq $t2, $a1, 0x556bcc
    /* nop */                                                   // 0x00556bb8: nop 
    if (t2 == a0) goto label_0x556bcc;                          // 0x00556bbc: beq $t2, $a0, 0x556bcc
    /* nop */                                                   // 0x00556bc0: nop 
    goto label_0x556bd8;                                        // 0x00556bc4: b 0x556bd8
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x00556bc8: sh $zero, 2($t3)
label_0x556bcc:
    goto label_0x556bd8;                                        // 0x00556bcc: b 0x556bd8
    *(uint16_t*)((t3) + 2) = t1;                                // 0x00556bd0: sh $t1, 2($t3)
    *(uint16_t*)((t3) + 2) = 0;                                 // 0x00556bd4: sh $zero, 2($t3)
label_0x556bd8:
    t2 = t2 + 1;                                                // 0x00556bd8: addiu $t2, $t2, 1
    v1 = (t2 < 0x80) ? 1 : 0;                                   // 0x00556bdc: slti $v1, $t2, 0x80
    if (v1 != 0) goto label_0x556b9c;                           // 0x00556be0: bnez $v1, 0x556b9c
    t3 = t3 + 0x48;                                             // 0x00556be4: addiu $t3, $t3, 0x48
    goto label_0x5570e8;                                        // 0x00556be8: b 0x5570e8
    /* nop */                                                   // 0x00556bec: nop 
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x00556bf0: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00556bf4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5570e8;                           // 0x00556bf8: bnez $v1, 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556bfc: sw $v1, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x00556c00: lw $a0, 0x28($s1)
    v1 = 1;                                                     // 0x00556c04: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x556c1c;                          // 0x00556c08: bne $a0, $v1, 0x556c1c
    a0 = 0xe;                                                   // 0x00556c0c: addiu $a0, $zero, 0xe
    goto label_0x556c48;                                        // 0x00556c10: b 0x556c48
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556c14: sw $v1, 0x24($s1)
    a0 = 0xe;                                                   // 0x00556c18: addiu $a0, $zero, 0xe
label_0x556c1c:
    func_001b7a70();  // 1b7a70                                 // 0x00556c1c: jal 0x1b7a70
    /* nop */                                                   // 0x00556c20: nop 
    if (v0 == 0) goto label_0x556c38;                           // 0x00556c24: beqz $v0, 0x556c38
    /* nop */                                                   // 0x00556c28: nop 
    v1 = 1;                                                     // 0x00556c2c: addiu $v1, $zero, 1
    goto label_0x556c48;                                        // 0x00556c30: b 0x556c48
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556c34: sw $v1, 0x24($s1)
label_0x556c38:
    func_0034d560();  // 34d560                                 // 0x00556c38: jal 0x34d560
    /* nop */                                                   // 0x00556c3c: nop 
    v1 = 0xa;                                                   // 0x00556c40: addiu $v1, $zero, 0xa
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556c44: sw $v1, 0x24($s1)
label_0x556c48:
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00556c48: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00556c4c: addiu $v1, $v1, 1
    goto label_0x5570e8;                                        // 0x00556c50: b 0x5570e8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556c54: sb $v1, 9($s1)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x00556c58: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00556c5c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5570e8;                           // 0x00556c60: bnez $v1, 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00556c64: sw $v1, 0x24($s1)
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x00556c68: lw $v1, 0x28($s1)
    a0 = 1;                                                     // 0x00556c6c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x556cd8;                          // 0x00556c70: bne $v1, $a0, 0x556cd8
    at = 1 << 16;                                               // 0x00556c74: lui $at, 1
    at = 1 << 16;                                               // 0x00556c78: lui $at, 1
    at = s1 + at;                                               // 0x00556c7c: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x78c4);                           // 0x00556c80: lw $v1, -0x78c4($at)
    if (v1 != a0) goto label_0x556c9c;                          // 0x00556c84: bne $v1, $a0, 0x556c9c
    /* nop */                                                   // 0x00556c88: nop 
    func_00552bb0();  // 552bb0                                 // 0x00556c8c: jal 0x552bb0
    a0 = s1;                                                    // 0x00556c90: move $a0, $s1
    goto label_0x5570e8;                                        // 0x00556c94: b 0x5570e8
    /* nop */                                                   // 0x00556c98: nop 
label_0x556c9c:
    at = 0x31 << 16;                                            // 0x00556c9c: lui $at, 0x31
    v1 = g_00308075;  // Global at 0x00308075                   // 0x00556ca0: lbu $v1, -0x7f8b($at)
    if (v1 != 0) goto label_0x556cc0;                           // 0x00556ca4: bnez $v1, 0x556cc0
    /* nop */                                                   // 0x00556ca8: nop 
    *(uint32_t*)((s1) + 0x7a78) = a0;                           // 0x00556cac: sw $a0, 0x7a78($s1)
    func_00552b70();  // 552b70                                 // 0x00556cb0: jal 0x552b70
    a0 = s1;                                                    // 0x00556cb4: move $a0, $s1
    goto label_0x556e34;                                        // 0x00556cb8: b 0x556e34
    /* nop */                                                   // 0x00556cbc: nop 
label_0x556cc0:
    *(uint32_t*)((s1) + 0x7a7c) = a0;                           // 0x00556cc0: sw $a0, 0x7a7c($s1)
    func_00552b90();  // 552b90                                 // 0x00556cc4: jal 0x552b90
    a0 = s1;                                                    // 0x00556cc8: move $a0, $s1
    goto label_0x556e34;                                        // 0x00556ccc: b 0x556e34
    /* nop */                                                   // 0x00556cd0: nop 
    at = 1 << 16;                                               // 0x00556cd4: lui $at, 1
label_0x556cd8:
    v1 = -1;                                                    // 0x00556cd8: addiu $v1, $zero, -1
    at = s1 + at;                                               // 0x00556cdc: addu $at, $s1, $at
    a0 = *(int32_t*)((at) + -0x7480);                           // 0x00556ce0: lw $a0, -0x7480($at)
    if (a0 == v1) goto label_0x556d20;                          // 0x00556ce4: beq $a0, $v1, 0x556d20
    /* nop */                                                   // 0x00556ce8: nop 
    v1 = *(uint8_t*)((s2) + 0xc);                               // 0x00556cec: lbu $v1, 0xc($s2)
    if (v1 != a0) goto label_0x556d20;                          // 0x00556cf0: bne $v1, $a0, 0x556d20
    /* nop */                                                   // 0x00556cf4: nop 
    at = 0x31 << 16;                                            // 0x00556cf8: lui $at, 0x31
    a0 = s1;                                                    // 0x00556cfc: move $a0, $s1
    v1 = g_00308075;  // Global at 0x00308075                   // 0x00556d00: lbu $v1, -0x7f8b($at)
    at = 1 << 16;                                               // 0x00556d04: lui $at, 1
    v1 = v1 + 1;                                                // 0x00556d08: addiu $v1, $v1, 1
    at = s1 + at;                                               // 0x00556d0c: addu $at, $s1, $at
    func_00552c60();  // 552c60                                 // 0x00556d10: jal 0x552c60
    *(uint32_t*)((at) + -0x749c) = v1;                          // 0x00556d14: sw $v1, -0x749c($at)
    goto label_0x5570e8;                                        // 0x00556d18: b 0x5570e8
    /* nop */                                                   // 0x00556d1c: nop 
label_0x556d20:
    at = 0x31 << 16;                                            // 0x00556d20: lui $at, 0x31
    a0 = 0x31 << 16;                                            // 0x00556d24: lui $a0, 0x31
    v1 = g_00308075;  // Global at 0x00308075                   // 0x00556d28: lbu $v1, -0x7f8b($at)
    a0 = 0x00308088;  // a0 + -0x7f78                           // 0x00556d2c: addiu $a0, $a0, -0x7f78
    v1 = v1 + 1;                                                // 0x00556d30: addiu $v1, $v1, 1
    at = 0x31 << 16;                                            // 0x00556d34: lui $at, 0x31
    g_00308075 = v1;  // Global at 0x00308075                   // 0x00556d38: sb $v1, -0x7f8b($at)
    at = 0x31 << 16;                                            // 0x00556d3c: lui $at, 0x31
    v1 = *(uint8_t*)((s2) + 0xc);                               // 0x00556d40: lbu $v1, 0xc($s2)
    a1 = g_00308075;  // Global at 0x00308075                   // 0x00556d44: lbu $a1, -0x7f8b($at)
    a1 = a1 + -1;                                               // 0x00556d48: addiu $a1, $a1, -1
    a2 = a0 + a1;                                               // 0x00556d4c: addu $a2, $a0, $a1
    *(uint8_t*)(a2) = v1;                                       // 0x00556d50: sb $v1, 0($a2)
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x00556d54: lbu $a0, 0xc($s2)
    v1 = *(uint8_t*)((s2) + 0xd);                               // 0x00556d58: lbu $v1, 0xd($s2)
    a0 = a0 << 5;                                               // 0x00556d5c: sll $a0, $a0, 5
    a0 = a0 + s1;                                               // 0x00556d60: addu $a0, $a0, $s1
    v1 = v1 << 2;                                               // 0x00556d64: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x00556d68: addu $v1, $v1, $a0
    a3 = *(int32_t*)((v1) + 0x7914);                            // 0x00556d6c: lw $a3, 0x7914($v1)
    if (a3 >= 0) goto label_0x556d7c;                           // 0x00556d70: bgez $a3, 0x556d7c
    /* nop */                                                   // 0x00556d74: nop 
    a3 = 0;                                                     // 0x00556d78: move $a3, $zero
label_0x556d7c:
    a0 = 0x31 << 16;                                            // 0x00556d7c: lui $a0, 0x31
    v1 = 6;                                                     // 0x00556d80: addiu $v1, $zero, 6
    a0 = 0x0030808a;  // a0 + -0x7f76                           // 0x00556d84: addiu $a0, $a0, -0x7f76
    a0 = a0 + a1;                                               // 0x00556d88: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x00556d8c: sb $a3, 0($a0)
    a0 = *(uint8_t*)(a2);                                       // 0x00556d90: lbu $a0, 0($a2)
    if (a0 != v1) goto label_0x556dac;                          // 0x00556d94: bne $a0, $v1, 0x556dac
    /* nop */                                                   // 0x00556d98: nop 
    at = 1 << 16;                                               // 0x00556d9c: lui $at, 1
    v1 = 1;                                                     // 0x00556da0: addiu $v1, $zero, 1
    at = s1 + at;                                               // 0x00556da4: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = v1;                          // 0x00556da8: sw $v1, -0x530c($at)
label_0x556dac:
    a0 = *(uint8_t*)((s2) + 0xc);                               // 0x00556dac: lbu $a0, 0xc($s2)
    v1 = a1 << 2;                                               // 0x00556db0: sll $v1, $a1, 2
    a1 = v1 + s1;                                               // 0x00556db4: addu $a1, $v1, $s1
    at = 1 << 16;                                               // 0x00556db8: lui $at, 1
    at = a1 + at;                                               // 0x00556dbc: addu $at, $a1, $at
    v1 = 2;                                                     // 0x00556dc0: addiu $v1, $zero, 2
    *(uint32_t*)((at) + -0x7494) = a0;                          // 0x00556dc4: sw $a0, -0x7494($at)
    a0 = *(uint8_t*)((s2) + 0xd);                               // 0x00556dc8: lbu $a0, 0xd($s2)
    at = 1 << 16;                                               // 0x00556dcc: lui $at, 1
    at = a1 + at;                                               // 0x00556dd0: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x7488) = a0;                          // 0x00556dd4: sw $a0, -0x7488($at)
    at = 0x31 << 16;                                            // 0x00556dd8: lui $at, 0x31
    a0 = g_00308075;  // Global at 0x00308075                   // 0x00556ddc: lbu $a0, -0x7f8b($at)
    if (a0 != v1) goto label_0x556e2c;                          // 0x00556de0: bne $a0, $v1, 0x556e2c
    a0 = s1;                                                    // 0x00556de4: move $a0, $s1
    at = 0x31 << 16;                                            // 0x00556de8: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00556dec: lbu $v1, -0x7f8a($at)
    if (v1 != 0) goto label_0x556e18;                           // 0x00556df0: bnez $v1, 0x556e18
    a0 = s1;                                                    // 0x00556df4: move $a0, $s1
    v0 = 0x14;                                                  // 0x00556df8: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x00556dfc: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00556e00: jal 0x1bb9e0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00556e04: sw $v0, 0x24($s1)
    v1 = 0xa;                                                   // 0x00556e08: addiu $v1, $zero, 0xa
    goto label_0x556e34;                                        // 0x00556e0c: b 0x556e34
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556e10: sb $v1, 9($s1)
    a0 = s1;                                                    // 0x00556e14: move $a0, $s1
label_0x556e18:
    func_00552bb0();  // 552bb0                                 // 0x00556e18: jal 0x552bb0
    /* nop */                                                   // 0x00556e1c: nop 
    goto label_0x5570e8;                                        // 0x00556e20: b 0x5570e8
    /* nop */                                                   // 0x00556e24: nop 
    a0 = s1;                                                    // 0x00556e28: move $a0, $s1
label_0x556e2c:
    func_00552b90();  // 552b90                                 // 0x00556e2c: jal 0x552b90
    /* nop */                                                   // 0x00556e30: nop 
label_0x556e34:
    goto label_0x5570e8;                                        // 0x00556e34: b 0x5570e8
    /* nop */                                                   // 0x00556e38: nop 
    v0 = *(int32_t*)((s1) + 0x264);                             // 0x00556e3c: lw $v0, 0x264($s1)
    v0 = v0 << 2;                                               // 0x00556e40: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x00556e44: addu $v0, $v0, $s1
    func_0034e4f0();  // 34e4f0                                 // 0x00556e48: jal 0x34e4f0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x00556e4c: lw $a0, 0xbc($v0)
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00556e50: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x00556e54: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x556ea8;                           // 0x00556e58: beqz $v1, 0x556ea8
    a0 = v0;                                                    // 0x00556e5c: move $a0, $v0
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00556e60: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x556ea8;                           // 0x00556e64: beqz $v1, 0x556ea8
    /* nop */                                                   // 0x00556e68: nop 
    func_0034e530();  // 34e530                                 // 0x00556e6c: jal 0x34e530
    /* nop */                                                   // 0x00556e70: nop 
    if (v0 != 0) goto label_0x556ea8;                           // 0x00556e74: bnez $v0, 0x556ea8
    /* nop */                                                   // 0x00556e78: nop 
    v0 = 7;                                                     // 0x00556e7c: addiu $v0, $zero, 7
    at = 1 << 16;                                               // 0x00556e80: lui $at, 1
    a0 = s1;                                                    // 0x00556e84: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556e88: sb $v0, 9($s1)
    at = s1 + at;                                               // 0x00556e8c: addu $at, $s1, $at
    func_0055af40();  // 55af40                                 // 0x00556e90: jal 0x55af40
    *(uint32_t*)((at) + -0x5318) = 0;                           // 0x00556e94: sw $zero, -0x5318($at)
    func_001b8000();  // 1b8000                                 // 0x00556e98: jal 0x1b8000
    a0 = 2;                                                     // 0x00556e9c: addiu $a0, $zero, 2
    goto label_0x5570e8;                                        // 0x00556ea0: b 0x5570e8
    /* nop */                                                   // 0x00556ea4: nop 
label_0x556ea8:
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00556ea8: lhu $v1, 0xe($s1)
    v1 = v1 & 0x10;                                             // 0x00556eac: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x556ed8;                           // 0x00556eb0: beqz $v1, 0x556ed8
    /* nop */                                                   // 0x00556eb4: nop 
    v0 = 1;                                                     // 0x00556eb8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00556ebc: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x00556ec0: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556ec4: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00556ec8: jal 0x1b8000
    a0 = 1;                                                     // 0x00556ecc: addiu $a0, $zero, 1
    goto label_0x5570e8;                                        // 0x00556ed0: b 0x5570e8
    /* nop */                                                   // 0x00556ed4: nop 
label_0x556ed8:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x00556ed8: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x00556edc: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x556f20;                           // 0x00556ee0: beqz $v1, 0x556f20
    v1 = a0 & 2;                                                // 0x00556ee4: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x00556ee8: lui $at, 1
    at = s1 + at;                                               // 0x00556eec: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x00556ef0: lw $v1, -0x7a8c($at)
    if (v1 <= 0) goto label_0x5570e8;                           // 0x00556ef4: blez $v1, 0x5570e8
    /* nop */                                                   // 0x00556ef8: nop 
    at = 1 << 16;                                               // 0x00556efc: lui $at, 1
    v0 = v1 + -1;                                               // 0x00556f00: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x00556f04: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00556f08: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00556f0c: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x00556f10: sw $v0, -0x7a8c($at)
    goto label_0x5570e8;                                        // 0x00556f14: b 0x5570e8
    /* nop */                                                   // 0x00556f18: nop 
    v1 = a0 & 2;                                                // 0x00556f1c: andi $v1, $a0, 2
label_0x556f20:
    if (v1 == 0) goto label_0x5570e8;                           // 0x00556f20: beqz $v1, 0x5570e8
    /* nop */                                                   // 0x00556f24: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00556f28: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x00556f2c: lui $at, 1
    at = s1 + at;                                               // 0x00556f30: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x7a8c);                           // 0x00556f34: lw $a1, -0x7a8c($at)
    v1 = v1 << 2;                                               // 0x00556f38: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00556f3c: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00556f40: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00556f44: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00556f48: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x00556f4c: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00556f50: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x00556f54: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x00556f58: lw $v1, -0x7c30($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00556f5c: slt $at, $a0, $v1
    if (at == 0) goto label_0x5570e8;                           // 0x00556f60: beqz $at, 0x5570e8
    /* nop */                                                   // 0x00556f64: nop 
    at = 1 << 16;                                               // 0x00556f68: lui $at, 1
    v0 = a1 + 1;                                                // 0x00556f6c: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x00556f70: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00556f74: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00556f78: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x00556f7c: sw $v0, -0x7a8c($at)
    goto label_0x5570e8;                                        // 0x00556f80: b 0x5570e8
    /* nop */                                                   // 0x00556f84: nop 
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x00556f88: lhu $a0, 0xe($s1)
    v1 = a0 & 0x200;                                            // 0x00556f8c: andi $v1, $a0, 0x200
    if (v1 == 0) goto label_0x556fc8;                           // 0x00556f90: beqz $v1, 0x556fc8
    v1 = a0 & 0x10;                                             // 0x00556f94: andi $v1, $a0, 0x10
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00556f98: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x556fc4;                           // 0x00556f9c: beqz $v1, 0x556fc4
    /* nop */                                                   // 0x00556fa0: nop 
    v0 = 6;                                                     // 0x00556fa4: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00556fa8: move $a0, $s1
    func_0055af50();  // 55af50                                 // 0x00556fac: jal 0x55af50
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556fb0: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00556fb4: jal 0x1b8000
    a0 = 2;                                                     // 0x00556fb8: addiu $a0, $zero, 2
    goto label_0x5570e8;                                        // 0x00556fbc: b 0x5570e8
    /* nop */                                                   // 0x00556fc0: nop 
label_0x556fc4:
    v1 = a0 & 0x10;                                             // 0x00556fc4: andi $v1, $a0, 0x10
label_0x556fc8:
    if (v1 == 0) goto label_0x556ff0;                           // 0x00556fc8: beqz $v1, 0x556ff0
    /* nop */                                                   // 0x00556fcc: nop 
    v0 = 1;                                                     // 0x00556fd0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00556fd4: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x00556fd8: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556fdc: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00556fe0: jal 0x1b8000
    a0 = 1;                                                     // 0x00556fe4: addiu $a0, $zero, 1
    goto label_0x5570e8;                                        // 0x00556fe8: b 0x5570e8
    /* nop */                                                   // 0x00556fec: nop 
label_0x556ff0:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x00556ff0: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x00556ff4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x557038;                           // 0x00556ff8: beqz $v1, 0x557038
    v1 = a0 & 2;                                                // 0x00556ffc: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x00557000: lui $at, 1
    at = s1 + at;                                               // 0x00557004: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x00557008: lw $v1, -0x5318($at)
    if (v1 <= 0) goto label_0x5570e8;                           // 0x0055700c: blez $v1, 0x5570e8
    /* nop */                                                   // 0x00557010: nop 
    at = 1 << 16;                                               // 0x00557014: lui $at, 1
    v0 = v1 + -1;                                               // 0x00557018: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x0055701c: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00557020: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00557024: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x00557028: sw $v0, -0x5318($at)
    goto label_0x5570e8;                                        // 0x0055702c: b 0x5570e8
    /* nop */                                                   // 0x00557030: nop 
    v1 = a0 & 2;                                                // 0x00557034: andi $v1, $a0, 2
label_0x557038:
    if (v1 == 0) goto label_0x5570e8;                           // 0x00557038: beqz $v1, 0x5570e8
    /* nop */                                                   // 0x0055703c: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00557040: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x00557044: lui $at, 1
    at = s1 + at;                                               // 0x00557048: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x5318);                           // 0x0055704c: lw $a1, -0x5318($at)
    v1 = v1 << 2;                                               // 0x00557050: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00557054: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00557058: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x0055705c: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00557060: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x00557064: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00557068: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x0055706c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00557070: lw $v1, -0x53a4($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00557074: slt $at, $a0, $v1
    if (at == 0) goto label_0x5570e8;                           // 0x00557078: beqz $at, 0x5570e8
    /* nop */                                                   // 0x0055707c: nop 
    at = 1 << 16;                                               // 0x00557080: lui $at, 1
    v0 = a1 + 1;                                                // 0x00557084: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x00557088: addu $at, $s1, $at
    a0 = 2;                                                     // 0x0055708c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00557090: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x00557094: sw $v0, -0x5318($at)
    goto label_0x5570e8;                                        // 0x00557098: b 0x5570e8
    /* nop */                                                   // 0x0055709c: nop 
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005570a0: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x005570a4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5570e8;                           // 0x005570a8: bnez $v1, 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005570ac: sw $v1, 0x24($s1)
    func_0034d560();  // 34d560                                 // 0x005570b0: jal 0x34d560
    /* nop */                                                   // 0x005570b4: nop 
    v1 = 5;                                                     // 0x005570b8: addiu $v1, $zero, 5
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005570bc: sw $v1, 0x24($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x005570c0: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x005570c4: addiu $v1, $v1, 1
    goto label_0x5570e8;                                        // 0x005570c8: b 0x5570e8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005570cc: sb $v1, 9($s1)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005570d0: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x005570d4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x5570e8;                           // 0x005570d8: bnez $v1, 0x5570e8
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005570dc: sw $v1, 0x24($s1)
    func_00552c10();  // 552c10                                 // 0x005570e0: jal 0x552c10
    a0 = s2;                                                    // 0x005570e4: move $a0, $s2
label_0x5570e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005570e8: ld $ra, 0x40($sp)
label_0x5570ec:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005570ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005570f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005570f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005570f8: lq $s0, 0($sp)
    return;                                                     // 0x005570fc: jr $ra
    sp = sp + 0x50;                                             // 0x00557100: addiu $sp, $sp, 0x50
}