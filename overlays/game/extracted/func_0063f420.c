/** @category game/entity @status complete @author caprado */
void func_0063f420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063f420: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x0063f424: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063f428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063f42c: sq $s0, 0($sp)
    v1 = g_004912cb;  // Global at 0x004912cb                   // 0x0063f430: lb $v1, 0x12cb($at)
    t0 = *(uint8_t*)((a0) + 3);                                 // 0x0063f434: lbu $t0, 3($a0)
    if (v1 == 0) goto label_0x63f450;                           // 0x0063f438: beqz $v1, 0x63f450
    s0 = a0;                                                    // 0x0063f43c: move $s0, $a0
    at = 0x49 << 16;                                            // 0x0063f440: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0063f444: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x63f8a4;                           // 0x0063f448: beqz $v1, 0x63f8a4
    at = 0x31 << 16;                                            // 0x0063f44c: lui $at, 0x31
label_0x63f450:
    a3 = 1;                                                     // 0x0063f450: addiu $a3, $zero, 1
    a2 = 0x64 << 16;                                            // 0x0063f454: lui $a2, 0x64
    *(uint8_t*)(s0) = a3;                                       // 0x0063f458: sb $a3, 0($s0)
    a0 = 0x34 << 16;                                            // 0x0063f45c: lui $a0, 0x34
    *(uint8_t*)((s0) + 3) = t0;                                 // 0x0063f460: sb $t0, 3($s0)
    v0 = 0x48 << 16;                                            // 0x0063f464: lui $v0, 0x48
    *(uint8_t*)((s0) + 6) = t0;                                 // 0x0063f468: sb $t0, 6($s0)
    a2 = 0x00640410;  // a2 + 0x410                             // 0x0063f46c: addiu $a2, $a2, 0x410
    *(uint8_t*)((s0) + 0xbb0) = a1;                             // 0x0063f470: sb $a1, 0xbb0($s0)
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x0063f474: addiu $a0, $a0, 0x5030
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0063f478: sb $zero, 2($s0)
    v1 = 0x1468;                                                // 0x0063f47c: addiu $v1, $zero, 0x1468
    *(uint32_t*)((s0) + 0x14) = a2;                             // 0x0063f480: sw $a2, 0x14($s0)
    v0 = 0x00484530;  // v0 + 0x4530                            // 0x0063f484: addiu $v0, $v0, 0x4530
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x0063f488: sw $a0, 0x18($s0)
    a1 = 0;                                                     // 0x0063f48c: move $a1, $zero
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0063f490: lbu $a0, 3($s0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0063f494: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x0063f498: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x0063f49c: sw $v0, 0x34($s0)
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f4a0: lbu $v0, 0xbb0($s0)
    goto label_0x63f4b4;                                        // 0x0063f4a4: b 0x63f4b4
    *(uint8_t*)((s0) + 0x30) = v0;                              // 0x0063f4a8: sb $v0, 0x30($s0)
label_0x63f4ac:
    *(uint8_t*)((v0) + 0xf4) = a3;                              // 0x0063f4ac: sb $a3, 0xf4($v0)
    a1 = a1 + 1;                                                // 0x0063f4b0: addiu $a1, $a1, 1
label_0x63f4b4:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0063f4b4: lw $v0, 0x34($s0)
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x0063f4b8: lhu $v0, 0x812($v0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x0063f4bc: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x63f4ac;                           // 0x0063f4c0: bnez $v0, 0x63f4ac
    v0 = s0 + a1;                                               // 0x0063f4c4: addu $v0, $s0, $a1
    v0 = *(uint8_t*)((s0) + 0x549);                             // 0x0063f4c8: lbu $v0, 0x549($s0)
    a2 = 1;                                                     // 0x0063f4cc: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x63f52c;                          // 0x0063f4d0: beq $v0, $a2, 0x63f52c
    /* nop */                                                   // 0x0063f4d4: nop 
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x0063f4d8: sb $zero, 0xf5($s0)
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0063f4dc: lhu $v0, 0xbc8($s0)
    if (v0 == 0) goto label_0x63f52c;                           // 0x0063f4e0: beqz $v0, 0x63f52c
    a3 = 0;                                                     // 0x0063f4e4: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x0063f4e8: lui $a0, 0x72
    a0 = 0x00724140;  // a0 + 0x4140                            // 0x0063f4ec: addiu $a0, $a0, 0x4140
label_0x63f4f0:
    a1 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0063f4f0: lhu $a1, 0xbc8($s0)
    v1 = a2 << a3;                                              // 0x0063f4f4: sllv $v1, $a2, $a3
    v0 = a1 << 2;                                               // 0x0063f4f8: sll $v0, $a1, 2
    v0 = v0 + a1;                                               // 0x0063f4fc: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x0063f500: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x0063f504: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + -4);                                // 0x0063f508: lw $v0, -4($v0)
    v0 = v1 & v0;                                               // 0x0063f50c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63f51c;                           // 0x0063f510: beqz $v0, 0x63f51c
    v0 = s0 + a3;                                               // 0x0063f514: addu $v0, $s0, $a3
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x0063f518: sb $zero, 0xf4($v0)
label_0x63f51c:
    a3 = a3 + 1;                                                // 0x0063f51c: addiu $a3, $a3, 1
    v0 = ((unsigned)a3 < (unsigned)0x20) ? 1 : 0;               // 0x0063f520: sltiu $v0, $a3, 0x20
    if (v0 != 0) goto label_0x63f4f0;                           // 0x0063f524: bnez $v0, 0x63f4f0
    /* nop */                                                   // 0x0063f528: nop 
label_0x63f52c:
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0063f52c: lhu $v0, 0xbc8($s0)
    if (v0 == 0) goto label_0x63f548;                           // 0x0063f530: beqz $v0, 0x63f548
    a0 = s0;                                                    // 0x0063f534: move $a0, $s0
    func_0063d860();  // 63d860                                 // 0x0063f538: jal 0x63d860
    /* nop */                                                   // 0x0063f53c: nop 
    goto label_0x63f62c;                                        // 0x0063f540: b 0x63f62c
    /* nop */                                                   // 0x0063f544: nop 
label_0x63f548:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f548: lbu $a0, 0xbb0($s0)
    v1 = 0x25 << 16;                                            // 0x0063f54c: lui $v1, 0x25
    v1 = 0x00249e30;  // v1 + -0x61d0                           // 0x0063f550: addiu $v1, $v1, -0x61d0
    v0 = 0x73 << 16;                                            // 0x0063f554: lui $v0, 0x73
    v0 = 0x00728760;  // v0 + -0x78a0                           // 0x0063f558: addiu $v0, $v0, -0x78a0
    v1 = v1 + a0;                                               // 0x0063f55c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0063f560: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xbb1) = v1;                             // 0x0063f564: sb $v1, 0xbb1($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f568: lbu $v1, 0xbb0($s0)
    v1 = v1 << 1;                                               // 0x0063f56c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0063f570: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0063f574: lh $v0, 0($v0)
    func_001afb40();  // 1afb40                                 // 0x0063f578: jal 0x1afb40
    *(uint16_t*)((s0) + 0x542) = v0;                            // 0x0063f57c: sh $v0, 0x542($s0)
    v1 = 1;                                                     // 0x0063f580: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63f5c8;                          // 0x0063f584: bne $v0, $v1, 0x63f5c8
    at = 0x31 << 16;                                            // 0x0063f588: lui $at, 0x31
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0063f58c: lh $v0, 0x542($s0)
    a0 = g_00308093;  // Global at 0x00308093                   // 0x0063f590: lbu $a0, -0x7f6d($at)
    v1 = 0x73 << 16;                                            // 0x0063f594: lui $v1, 0x73
    v1 = 0x00728450;  // v1 + -0x7bb0                           // 0x0063f598: addiu $v1, $v1, -0x7bb0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063f59c: mtc1 $v0, $f1
    a0 = a0 & 3;                                                // 0x0063f5a0: andi $a0, $a0, 3
    a0 = a0 << 2;                                               // 0x0063f5a4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0063f5a8: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0063f5ac: lwc1 $f0, 0($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063f5b0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063f5b4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063f5b8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0063f5bc: mfc1 $v0, $f0
    /* nop */                                                   // 0x0063f5c0: nop 
    *(uint16_t*)((s0) + 0x542) = v0;                            // 0x0063f5c4: sh $v0, 0x542($s0)
label_0x63f5c8:
    a1 = *(int16_t*)((s0) + 0x542);                             // 0x0063f5c8: lh $a1, 0x542($s0)
    a0 = 0x73 << 16;                                            // 0x0063f5cc: lui $a0, 0x73
    v1 = 0x73 << 16;                                            // 0x0063f5d0: lui $v1, 0x73
    a0 = 0x00728540;  // a0 + -0x7ac0                           // 0x0063f5d4: addiu $a0, $a0, -0x7ac0
    v1 = 0x007285a0;  // v1 + -0x7a60                           // 0x0063f5d8: addiu $v1, $v1, -0x7a60
    v0 = 0x3f80 << 16;                                          // 0x0063f5dc: lui $v0, 0x3f80
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x0063f5e0: sh $a1, 0x540($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f5e4: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x0063f5e8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0063f5ec: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0063f5f0: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0063f5f4: addu $a0, $a0, $a1
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0063f5f8: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0063f5fc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0063f600: lwc1 $f0, 8($a0)
    *(float*)((s0) + 0xb4) = FPU_F2;  // Store float            // 0x0063f604: swc1 $f2, 0xb4($s0)
    *(float*)((s0) + 0xb8) = FPU_F1;  // Store float            // 0x0063f608: swc1 $f1, 0xb8($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x0063f60c: swc1 $f0, 0xbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f610: lbu $a0, 0xbb0($s0)
    a0 = a0 << 2;                                               // 0x0063f614: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0063f618: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0063f61c: lwc1 $f0, 0($v1)
    *(float*)((s0) + 0xaa8) = FPU_F0;  // Store float           // 0x0063f620: swc1 $f0, 0xaa8($s0)
    *(uint32_t*)((s0) + 0xbdc) = v0;                            // 0x0063f624: sw $v0, 0xbdc($s0)
    *(uint32_t*)((s0) + 0xbd8) = v0;                            // 0x0063f628: sw $v0, 0xbd8($s0)
label_0x63f62c:
    at = 0x31 << 16;                                            // 0x0063f62c: lui $at, 0x31
    v0 = g_00308092;  // Global at 0x00308092                   // 0x0063f630: lbu $v0, -0x7f6e($at)
    if (v0 == 0) goto label_0x63f6d0;                           // 0x0063f634: beqz $v0, 0x63f6d0
    v1 = 0xb;                                                   // 0x0063f638: addiu $v1, $zero, 0xb
    a3 = *(uint8_t*)((s0) + 3);                                 // 0x0063f63c: lbu $a3, 3($s0)
    a1 = 0x31 << 16;                                            // 0x0063f640: lui $a1, 0x31
    v1 = 0x31 << 16;                                            // 0x0063f644: lui $v1, 0x31
    v0 = 0x31 << 16;                                            // 0x0063f648: lui $v0, 0x31
    a1 = 0x0030c32a;  // a1 + -0x3cd6                           // 0x0063f64c: addiu $a1, $a1, -0x3cd6
    v1 = 0x0030c32d;  // v1 + -0x3cd3                           // 0x0063f650: addiu $v1, $v1, -0x3cd3
    v0 = 0x0030c34e;  // v0 + -0x3cb2                           // 0x0063f654: addiu $v0, $v0, -0x3cb2
    a0 = s0;                                                    // 0x0063f658: move $a0, $s0
    a2 = a3 << 5;                                               // 0x0063f65c: sll $a2, $a3, 5
    a2 = a2 + a3;                                               // 0x0063f660: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x0063f664: sll $a2, $a2, 1
    a2 = a2 + a3;                                               // 0x0063f668: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0063f66c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x0063f670: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0063f674: lh $a1, 0($a1)
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x0063f678: sh $a1, 0x540($s0)
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0063f67c: lbu $a2, 3($s0)
    a1 = a2 << 5;                                               // 0x0063f680: sll $a1, $a2, 5
    a1 = a1 + a2;                                               // 0x0063f684: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0063f688: sll $a1, $a1, 1
    a1 = a1 + a2;                                               // 0x0063f68c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0063f690: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0063f694: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x0063f698: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xbb2) = v1;                             // 0x0063f69c: sb $v1, 0xbb2($s0)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0063f6a0: lbu $a1, 3($s0)
    v1 = a1 << 5;                                               // 0x0063f6a4: sll $v1, $a1, 5
    v1 = v1 + a1;                                               // 0x0063f6a8: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0063f6ac: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0063f6b0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0063f6b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063f6b8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0063f6bc: lbu $v0, 0($v0)
    func_005c5b30();  // 5c5b30                                 // 0x0063f6c0: jal 0x5c5b30
    *(uint8_t*)((s0) + 0xc8c) = v0;                             // 0x0063f6c4: sb $v0, 0xc8c($s0)
    *(uint16_t*)((s0) + 0xcb8) = v0;                            // 0x0063f6c8: sh $v0, 0xcb8($s0)
    v1 = 0xb;                                                   // 0x0063f6cc: addiu $v1, $zero, 0xb
label_0x63f6d0:
    v0 = 0x15;                                                  // 0x0063f6d0: addiu $v0, $zero, 0x15
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x0063f6d4: sb $v1, 0x54d($s0)
    a0 = s0;                                                    // 0x0063f6d8: move $a0, $s0
    func_006332c0();  // 6332c0                                 // 0x0063f6dc: jal 0x6332c0
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0063f6e0: sb $v0, 0x54e($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0063f6e4: lbu $v1, 0xbb2($s0)
    v0 = 0x4c << 16;                                            // 0x0063f6e8: lui $v0, 0x4c
    v0 = 0x004c0de0;  // v0 + 0xde0                             // 0x0063f6ec: addiu $v0, $v0, 0xde0
    *(uint8_t*)((s0) + 0xbb3) = v1;                             // 0x0063f6f0: sb $v1, 0xbb3($s0)
    *(uint32_t*)((s0) + 0xa8) = 0;                              // 0x0063f6f4: sw $zero, 0xa8($s0)
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x0063f6f8: sw $zero, 0xac($s0)
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x0063f6fc: sw $zero, 0xb0($s0)
    *(uint32_t*)((s0) + 0x514) = v0;                            // 0x0063f700: sw $v0, 0x514($s0)
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0063f704: lbu $v0, 0xbb1($s0)
    if (v0 == 0) goto label_0x63f71c;                           // 0x0063f708: beqz $v0, 0x63f71c
    v0 = 0x4c << 16;                                            // 0x0063f70c: lui $v0, 0x4c
    v0 = 0x4c << 16;                                            // 0x0063f710: lui $v0, 0x4c
    goto label_0x63f720;                                        // 0x0063f714: b 0x63f720
    v0 = 0x004bcf40;  // v0 + -0x30c0                           // 0x0063f718: addiu $v0, $v0, -0x30c0
label_0x63f71c:
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x0063f71c: addiu $v0, $v0, -0x1170
label_0x63f720:
    *(uint32_t*)((s0) + 0x518) = v0;                            // 0x0063f720: sw $v0, 0x518($s0)
    v1 = 0x4b << 16;                                            // 0x0063f724: lui $v1, 0x4b
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f728: lbu $a1, 0xbb0($s0)
    a0 = 0x1f48;                                                // 0x0063f72c: addiu $a0, $zero, 0x1f48
    v0 = 0x4c << 16;                                            // 0x0063f730: lui $v0, 0x4c
    v1 = 0x004ad500;  // v1 + -0x2b00                           // 0x0063f734: addiu $v1, $v1, -0x2b00
    v0 = 0x004c0de0;  // v0 + 0xde0                             // 0x0063f738: addiu $v0, $v0, 0xde0
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0063f73c: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0063f740: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x51c) = v1;                            // 0x0063f744: sw $v1, 0x51c($s0)
    *(uint32_t*)((s0) + 0xd08) = v0;                            // 0x0063f748: sw $v0, 0xd08($s0)
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0063f74c: lbu $v0, 0xbb1($s0)
    if (v0 == 0) goto label_0x63f764;                           // 0x0063f750: beqz $v0, 0x63f764
    /* nop */                                                   // 0x0063f754: nop 
    v0 = 0x4c << 16;                                            // 0x0063f758: lui $v0, 0x4c
    goto label_0x63f76c;                                        // 0x0063f75c: b 0x63f76c
    v0 = 0x004bcf40;  // v0 + -0x30c0                           // 0x0063f760: addiu $v0, $v0, -0x30c0
label_0x63f764:
    v0 = 0x4c << 16;                                            // 0x0063f764: lui $v0, 0x4c
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x0063f768: addiu $v0, $v0, -0x1170
label_0x63f76c:
    *(uint32_t*)((s0) + 0xd0c) = v0;                            // 0x0063f76c: sw $v0, 0xd0c($s0)
    t1 = 0x4b << 16;                                            // 0x0063f770: lui $t1, 0x4b
    t3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f774: lbu $t3, 0xbb0($s0)
    t2 = 0x1f48;                                                // 0x0063f778: addiu $t2, $zero, 0x1f48
    a1 = 0x73 << 16;                                            // 0x0063f77c: lui $a1, 0x73
    a2 = 0x73 << 16;                                            // 0x0063f780: lui $a2, 0x73
    v1 = 0x73 << 16;                                            // 0x0063f784: lui $v1, 0x73
    t1 = 0x004ad500;  // t1 + -0x2b00                           // 0x0063f788: addiu $t1, $t1, -0x2b00
    t0 = 5;                                                     // 0x0063f78c: addiu $t0, $zero, 5
    a3 = 0x3f80 << 16;                                          // 0x0063f790: lui $a3, 0x3f80
    a1 = 0x00729430;  // a1 + -0x6bd0                           // 0x0063f794: addiu $a1, $a1, -0x6bd0
    a2 = 0x00729450;  // a2 + -0x6bb0                           // 0x0063f798: addiu $a2, $a2, -0x6bb0
    at = 0x25 << 16;                                            // 0x0063f79c: lui $at, 0x25
    v1 = 0x00729470;  // v1 + -0x6b90                           // 0x0063f7a0: addiu $v1, $v1, -0x6b90
    t2 = lo = (uint64_t)t3 * t2; hi = high32;                   // 0x0063f7a4: mult $t2, $t3, $t2
    v0 = s0 + 0xaec;                                            // 0x0063f7a8: addiu $v0, $s0, 0xaec
    a0 = s0;                                                    // 0x0063f7ac: move $a0, $s0
    t1 = t1 + t2;                                               // 0x0063f7b0: addu $t1, $t1, $t2
    *(uint32_t*)((s0) + 0xd10) = t1;                            // 0x0063f7b4: sw $t1, 0xd10($s0)
    *(uint8_t*)((s0) + 0x522) = t0;                             // 0x0063f7b8: sb $t0, 0x522($s0)
    *(uint32_t*)((s0) + 0xe0) = 0;                              // 0x0063f7bc: sw $zero, 0xe0($s0)
    *(uint32_t*)((s0) + 0xdc) = 0;                              // 0x0063f7c0: sw $zero, 0xdc($s0)
    *(uint32_t*)((s0) + 0xd8) = 0;                              // 0x0063f7c4: sw $zero, 0xd8($s0)
    *(uint32_t*)((s0) + 0xec) = 0;                              // 0x0063f7c8: sw $zero, 0xec($s0)
    *(uint32_t*)((s0) + 0xe8) = 0;                              // 0x0063f7cc: sw $zero, 0xe8($s0)
    *(uint32_t*)((s0) + 0xe4) = 0;                              // 0x0063f7d0: sw $zero, 0xe4($s0)
    *(uint32_t*)((s0) + 0xf0) = a3;                             // 0x0063f7d4: sw $a3, 0xf0($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f7d8: lbu $a3, 0xbb0($s0)
    a3 = a3 << 2;                                               // 0x0063f7dc: sll $a3, $a3, 2
    a1 = a1 + a3;                                               // 0x0063f7e0: addu $a1, $a1, $a3
    a1 = *(int32_t*)(a1);                                       // 0x0063f7e4: lw $a1, 0($a1)
    *(uint32_t*)((s0) + 0x1a8) = a1;                            // 0x0063f7e8: sw $a1, 0x1a8($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f7ec: lbu $a1, 0xbb0($s0)
    a1 = a1 << 2;                                               // 0x0063f7f0: sll $a1, $a1, 2
    a1 = a2 + a1;                                               // 0x0063f7f4: addu $a1, $a2, $a1
    a1 = *(int32_t*)(a1);                                       // 0x0063f7f8: lw $a1, 0($a1)
    a1 = *(int32_t*)(a1);                                       // 0x0063f7fc: lw $a1, 0($a1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x0063f800: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0063f804: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0063f808: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x0063f80c: lwc1 $f0, 0xc($a1)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0063f810: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0063f814: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0063f818: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0063f81c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0063f820: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0063f824: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0063f828: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0063f82c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0063f830: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0063f834: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0063f838: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0063f83c: swc1 $f0, 0x1c8($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f840: lbu $a1, 0xbb0($s0)
    a1 = a1 << 2;                                               // 0x0063f844: sll $a1, $a1, 2
    a1 = a2 + a1;                                               // 0x0063f848: addu $a1, $a2, $a1
    a1 = *(int32_t*)(a1);                                       // 0x0063f84c: lw $a1, 0($a1)
    a1 = *(int32_t*)(a1);                                       // 0x0063f850: lw $a1, 0($a1)
    *(uint32_t*)((s0) + 0xcc8) = a1;                            // 0x0063f854: sw $a1, 0xcc8($s0)
    a1 = g_00249e38;  // Global at 0x00249e38                   // 0x0063f858: lw $a1, -0x61c8($at)
    *(uint32_t*)((s0) + 0xab0) = a1;                            // 0x0063f85c: sw $a1, 0xab0($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f860: lbu $a1, 0xbb0($s0)
    a1 = a1 << 2;                                               // 0x0063f864: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0063f868: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0063f86c: lw $v1, 0($v1)
    v1 = *(int32_t*)(v1);                                       // 0x0063f870: lw $v1, 0($v1)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x0063f874: sw $v1, 0x1d8($s0)
    *(uint32_t*)((s0) + 0x1dc) = v0;                            // 0x0063f878: sw $v0, 0x1dc($s0)
    *(uint16_t*)((s0) + 0xd94) = 0;                             // 0x0063f87c: sh $zero, 0xd94($s0)
    *(uint32_t*)((s0) + 0xd84) = 0;                             // 0x0063f880: sw $zero, 0xd84($s0)
    *(uint32_t*)((s0) + 0xd88) = 0;                             // 0x0063f884: sw $zero, 0xd88($s0)
    *(uint32_t*)((s0) + 0xd8c) = 0;                             // 0x0063f888: sw $zero, 0xd8c($s0)
    func_005a6660();  // 5a6660                                 // 0x0063f88c: jal 0x5a6660
    *(uint16_t*)((s0) + 0xd92) = 0;                             // 0x0063f890: sh $zero, 0xd92($s0)
    func_006cc840();  // 6cc840                                 // 0x0063f894: jal 0x6cc840
    a0 = s0;                                                    // 0x0063f898: move $a0, $s0
    goto label_0x63f930;                                        // 0x0063f89c: b 0x63f930
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x0063f8a0: sb $v0, 0x199($s0)
label_0x63f8a4:
    v1 = g_003137b8;  // Global at 0x003137b8                   // 0x0063f8a4: lbu $v1, 0x37b8($at)
    if (v1 != 0) goto label_0x63f930;                           // 0x0063f8a8: bnez $v1, 0x63f930
    /* nop */                                                   // 0x0063f8ac: nop 
    func_005a6660();  // 5a6660                                 // 0x0063f8b0: jal 0x5a6660
    /* nop */                                                   // 0x0063f8b4: nop 
    FPU_F0 = *(float*)((s0) + 0xd98);  // Load float            // 0x0063f8b8: lwc1 $f0, 0xd98($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0063f8bc: mtc1 $zero, $f1
    /* nop */                                                   // 0x0063f8c0: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0063f8c4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x63f8fc;                         // 0x0063f8c8: bc1f 0x63f8fc
    /* nop */                                                   // 0x0063f8cc: nop 
    FPU_F0 = *(float*)((s0) + 0xd9c);  // Load float            // 0x0063f8d0: lwc1 $f0, 0xd9c($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0063f8d4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x63f8fc;                         // 0x0063f8d8: bc1f 0x63f8fc
    /* nop */                                                   // 0x0063f8dc: nop 
    FPU_F0 = *(float*)((s0) + 0xda0);  // Load float            // 0x0063f8e0: lwc1 $f0, 0xda0($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0063f8e4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x63f8fc;                         // 0x0063f8e8: bc1f 0x63f8fc
    /* nop */                                                   // 0x0063f8ec: nop 
    v1 = *(int16_t*)((s0) + 0xda4);                             // 0x0063f8f0: lh $v1, 0xda4($s0)
    if (v1 == 0) goto label_0x63f91c;                           // 0x0063f8f4: beqz $v1, 0x63f91c
    /* nop */                                                   // 0x0063f8f8: nop 
label_0x63f8fc:
    FPU_F2 = *(float*)((s0) + 0xd98);  // Load float            // 0x0063f8fc: lwc1 $f2, 0xd98($s0)
    FPU_F1 = *(float*)((s0) + 0xd9c);  // Load float            // 0x0063f900: lwc1 $f1, 0xd9c($s0)
    FPU_F0 = *(float*)((s0) + 0xda0);  // Load float            // 0x0063f904: lwc1 $f0, 0xda0($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0063f908: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0063f90c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0063f910: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xda4);                             // 0x0063f914: lh $v1, 0xda4($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0063f918: sh $v1, 0x92($s0)
label_0x63f91c:
    *(uint16_t*)((s0) + 0xd94) = 0;                             // 0x0063f91c: sh $zero, 0xd94($s0)
    *(uint32_t*)((s0) + 0xd84) = 0;                             // 0x0063f920: sw $zero, 0xd84($s0)
    *(uint32_t*)((s0) + 0xd88) = 0;                             // 0x0063f924: sw $zero, 0xd88($s0)
    *(uint32_t*)((s0) + 0xd8c) = 0;                             // 0x0063f928: sw $zero, 0xd8c($s0)
    *(uint16_t*)((s0) + 0xd92) = 0;                             // 0x0063f92c: sh $zero, 0xd92($s0)
label_0x63f930:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063f930: lw $a1, 0xbbc($s0)
    v1 = 0xffff << 16;                                          // 0x0063f934: lui $v1, 0xffff
    a0 = 0xffff3fff;  // v1 | 0x3fff                            // 0x0063f938: ori $a0, $v1, 0x3fff
    v1 = -1;                                                    // 0x0063f93c: addiu $v1, $zero, -1
    a1 = a1 | 2;                                                // 0x0063f940: ori $a1, $a1, 2
    *(uint32_t*)((s0) + 0xbbc) = a1;                            // 0x0063f944: sw $a1, 0xbbc($s0)
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063f948: lw $a1, 0xbbc($s0)
    a0 = a1 & a0;                                               // 0x0063f94c: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x0063f950: sw $a0, 0xbbc($s0)
    *(uint32_t*)((s0) + 0xcf4) = 0;                             // 0x0063f954: sw $zero, 0xcf4($s0)
    *(uint32_t*)((s0) + 0xcf8) = 0;                             // 0x0063f958: sw $zero, 0xcf8($s0)
    *(uint32_t*)((s0) + 0xcf0) = v1;                            // 0x0063f95c: sw $v1, 0xcf0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063f960: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063f964: lq $s0, 0($sp)
    return;                                                     // 0x0063f968: jr $ra
    sp = sp + 0x20;                                             // 0x0063f96c: addiu $sp, $sp, 0x20
}