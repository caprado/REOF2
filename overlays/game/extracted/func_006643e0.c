void func_006643e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006643e0: addiu $sp, $sp, -0x40
    a3 = 0x36 << 16;                                            // 0x006643e4: lui $a3, 0x36
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006643e8: sd $ra, 0x30($sp)
    t1 = 0;                                                     // 0x006643ec: move $t1, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006643f0: sq $s2, 0x20($sp)
    a3 = 0x00362c70;  // a3 + 0x2c70                            // 0x006643f4: addiu $a3, $a3, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006643f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006643fc: sq $s0, 0($sp)
    s1 = a0 + 4;                                                // 0x00664400: addiu $s1, $a0, 4
    v1 = *(uint8_t*)(a0);                                       // 0x00664404: lbu $v1, 0($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00664408: lbu $a1, 2($a0)
    goto label_0x664448;                                        // 0x0066440c: b 0x664448
    s0 = 0;                                                     // 0x00664410: move $s0, $zero
label_0x664414:
    a2 = *(uint16_t*)(s1);                                      // 0x00664414: lhu $a2, 0($s1)
    a0 = a0 - t1;                                               // 0x00664418: subu $a0, $a0, $t1
    a0 = a0 << 3;                                               // 0x0066441c: sll $a0, $a0, 3
    t0 = a3 + a0;                                               // 0x00664420: addu $t0, $a3, $a0
    a0 = *(uint16_t*)((t0) + 4);                                // 0x00664424: lhu $a0, 4($t0)
    if (a2 != a0) goto label_0x664444;                          // 0x00664428: bne $a2, $a0, 0x664444
    /* nop */                                                   // 0x0066442c: nop 
    a0 = *(uint8_t*)((t0) + 3);                                 // 0x00664430: lbu $a0, 3($t0)
    if (a0 != 0) goto label_0x664444;                           // 0x00664434: bnez $a0, 0x664444
    /* nop */                                                   // 0x00664438: nop 
    goto label_0x664454;                                        // 0x0066443c: b 0x664454
    s0 = t0;                                                    // 0x00664440: move $s0, $t0
label_0x664444:
    t1 = t1 + 1;                                                // 0x00664444: addiu $t1, $t1, 1
label_0x664448:
    a0 = (t1 < 0x40) ? 1 : 0;                                   // 0x00664448: slti $a0, $t1, 0x40
    if (a0 != 0) goto label_0x664414;                           // 0x0066444c: bnez $a0, 0x664414
    a0 = t1 << 4;                                               // 0x00664450: sll $a0, $t1, 4
label_0x664454:
    if (s0 == 0) goto label_0x664a78;                           // 0x00664454: beqz $s0, 0x664a78
    at = 0x49 << 16;                                            // 0x00664458: lui $at, 0x49
    a3 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x0066445c: lw $a3, -0x6134($gp)
    a0 = g_004912c8;  // Global at 0x004912c8                   // 0x00664460: lb $a0, 0x12c8($at)
    if (a0 != 0) goto label_0x6644b0;                           // 0x00664464: bnez $a0, 0x6644b0
    s2 = 0;                                                     // 0x00664468: move $s2, $zero
    goto label_0x6644a8;                                        // 0x0066446c: b 0x6644a8
    /* nop */                                                   // 0x00664470: nop 
label_0x664474:
    a0 = *(int8_t*)(a3);                                        // 0x00664474: lb $a0, 0($a3)
    if (a0 == 0) goto label_0x6644a4;                           // 0x00664478: beqz $a0, 0x6644a4
    /* nop */                                                   // 0x0066447c: nop 
    a2 = *(uint16_t*)((a3) + 0xbc8);                            // 0x00664480: lhu $a2, 0xbc8($a3)
    a0 = *(uint16_t*)(s1);                                      // 0x00664484: lhu $a0, 0($s1)
    if (a2 != a0) goto label_0x6644a4;                          // 0x00664488: bne $a2, $a0, 0x6644a4
    /* nop */                                                   // 0x0066448c: nop 
    a0 = *(uint8_t*)((a3) + 0xfd1);                             // 0x00664490: lbu $a0, 0xfd1($a3)
    if (t1 != a0) goto label_0x6644a4;                          // 0x00664494: bne $t1, $a0, 0x6644a4
    /* nop */                                                   // 0x00664498: nop 
    goto label_0x6644b0;                                        // 0x0066449c: b 0x6644b0
    s2 = a3;                                                    // 0x006644a0: move $s2, $a3
label_0x6644a4:
    a3 = *(int32_t*)((a3) + 0x1c);                              // 0x006644a4: lw $a3, 0x1c($a3)
label_0x6644a8:
    if (a3 != 0) goto label_0x664474;                           // 0x006644a8: bnez $a3, 0x664474
    /* nop */                                                   // 0x006644ac: nop 
label_0x6644b0:
    a2 = *(int32_t*)((s0) + 0x30);                              // 0x006644b0: lw $a2, 0x30($s0)
    a0 = 4;                                                     // 0x006644b4: addiu $a0, $zero, 4
    if (a2 == a0) goto label_0x664a78;                          // 0x006644b8: beq $a2, $a0, 0x664a78
    a0 = 7;                                                     // 0x006644bc: addiu $a0, $zero, 7
    if (a2 == a0) goto label_0x664a78;                          // 0x006644c0: beq $a2, $a0, 0x664a78
    /* nop */                                                   // 0x006644c4: nop 
    v1 = v1 & 0xff;                                             // 0x006644c8: andi $v1, $v1, 0xff
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x006644cc: sltiu $at, $v1, 9
    if (at == 0) goto label_0x664a78;                           // 0x006644d0: beqz $at, 0x664a78
    a2 = 0x75 << 16;                                            // 0x006644d4: lui $a2, 0x75
    a0 = v1 << 2;                                               // 0x006644d8: sll $a0, $v1, 2
    a2 = 0x007538b0;  // a2 + 0x38b0                            // 0x006644dc: addiu $a2, $a2, 0x38b0
    a0 = a0 + a2;                                               // 0x006644e0: addu $a0, $a0, $a2
    a0 = *(int32_t*)(a0);                                       // 0x006644e4: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006644e8: jr $a0
    /* nop */                                                   // 0x006644ec: nop 
    at = 0x49 << 16;                                            // 0x006644f0: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006644f4: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x664a78;                          // 0x006644f8: beq $a1, $v1, 0x664a78
    /* nop */                                                   // 0x006644fc: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00664500: lw $v1, 4($s1)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00664504: sw $v1, 0x30($s0)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00664508: lw $v1, 8($s1)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x0066450c: sw $v1, 0x28($s0)
    v1 = *(uint16_t*)((s1) + 0xc);                              // 0x00664510: lhu $v1, 0xc($s1)
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00664514: sh $v1, 0x16($s0)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00664518: lbu $v1, 2($s1)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0066451c: sb $v1, 1($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x00664520: lhu $v1, 0($s1)
    *(uint16_t*)((s0) + 4) = v1;                                // 0x00664524: sh $v1, 4($s0)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00664528: lbu $v1, 3($s1)
    if (s2 == 0) goto label_0x664a78;                           // 0x0066452c: beqz $s2, 0x664a78
    *(uint8_t*)((s0) + 0x20) = v1;                              // 0x00664530: sb $v1, 0x20($s0)
    v1 = 1;                                                     // 0x00664534: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00664538: sb $v1, 1($s2)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x0066453c: lbu $a0, 1($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00664540: lhu $v1, 0x1e2($s2)
    if (a0 == v1) goto label_0x664550;                          // 0x00664544: beq $a0, $v1, 0x664550
    /* nop */                                                   // 0x00664548: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0066454c: sb $zero, 1($s2)
label_0x664550:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00664550: lbu $v1, 1($s0)
    a0 = 5;                                                     // 0x00664554: addiu $a0, $zero, 5
    *(uint16_t*)((s2) + 0x1e2) = v1;                            // 0x00664558: sh $v1, 0x1e2($s2)
    v1 = *(uint16_t*)((s0) + 0x16);                             // 0x0066455c: lhu $v1, 0x16($s0)
    *(uint16_t*)((s2) + 0x540) = v1;                            // 0x00664560: sh $v1, 0x540($s2)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00664564: lbu $v1, 3($s1)
    *(uint8_t*)((s2) + 0xbb2) = v1;                             // 0x00664568: sb $v1, 0xbb2($s2)
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x0066456c: lb $v1, 0xfeb($s2)
    if (v1 != a0) goto label_0x664594;                          // 0x00664570: bne $v1, $a0, 0x664594
    /* nop */                                                   // 0x00664574: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00664578: lw $v1, 0x30($s0)
    if (v1 == a0) goto label_0x664594;                          // 0x0066457c: beq $v1, $a0, 0x664594
    /* nop */                                                   // 0x00664580: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00664584: lw $a0, 0xbb8($s2)
    v1 = -0x4001;                                               // 0x00664588: addiu $v1, $zero, -0x4001
    v1 = a0 & v1;                                               // 0x0066458c: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x00664590: sw $v1, 0xbb8($s2)
label_0x664594:
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00664594: lw $v1, 0x28($s0)
    *(uint32_t*)((s2) + 0x1168) = v1;                           // 0x00664598: sw $v1, 0x1168($s2)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0066459c: lw $v1, 0x30($s0)
    *(uint8_t*)((s2) + 0xfeb) = v1;                             // 0x006645a0: sb $v1, 0xfeb($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x006645a4: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x006645a8: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x006645ac: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x006645b0: sb $zero, 0xfef($s2)
    goto label_0x664a78;                                        // 0x006645b4: b 0x664a78
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x006645b8: sb $zero, 0x1e($s0)
    at = 0x49 << 16;                                            // 0x006645bc: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006645c0: lbu $a0, 0x12bd($at)
    if (a1 == a0) goto label_0x664a78;                          // 0x006645c4: beq $a1, $a0, 0x664a78
    /* nop */                                                   // 0x006645c8: nop 
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006645cc: lw $a0, 4($s1)
    *(uint32_t*)((s0) + 0x30) = a0;                             // 0x006645d0: sw $a0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x006645d4: lwc1 $f0, 8($s1)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006645d8: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x006645dc: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x006645e0: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x006645e4: lwc1 $f0, 0x10($s1)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x006645e8: swc1 $f0, 0x10($s0)
    a0 = *(uint16_t*)((s1) + 0x18);                             // 0x006645ec: lhu $a0, 0x18($s1)
    *(uint16_t*)((s0) + 0x14) = a0;                             // 0x006645f0: sh $a0, 0x14($s0)
    a0 = *(uint16_t*)(s1);                                      // 0x006645f4: lhu $a0, 0($s1)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x006645f8: sh $a0, 4($s0)
    a0 = *(int8_t*)((s1) + 2);                                  // 0x006645fc: lb $a0, 2($s1)
    *(uint8_t*)((s0) + 0x24) = a0;                              // 0x00664600: sb $a0, 0x24($s0)
    a0 = *(int8_t*)((s1) + 3);                                  // 0x00664604: lb $a0, 3($s1)
    *(uint8_t*)((s0) + 0x25) = a0;                              // 0x00664608: sb $a0, 0x25($s0)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x0066460c: lw $a0, 0x14($s1)
    if (s2 == 0) goto label_0x664720;                           // 0x00664610: beqz $s2, 0x664720
    *(uint32_t*)((s0) + 0x28) = a0;                             // 0x00664614: sw $a0, 0x28($s0)
    a0 = 1;                                                     // 0x00664618: addiu $a0, $zero, 1
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x0066461c: sb $a0, 1($s2)
    a1 = *(uint8_t*)((s0) + 1);                                 // 0x00664620: lbu $a1, 1($s0)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00664624: lhu $a0, 0x1e2($s2)
    if (a1 == a0) goto label_0x664658;                          // 0x00664628: beq $a1, $a0, 0x664658
    /* nop */                                                   // 0x0066462c: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00664630: sb $zero, 1($s2)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00664634: lwc1 $f0, 8($s0)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00664638: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x0066463c: lwc1 $f0, 0xc($s0)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x00664640: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x00664644: lwc1 $f0, 0x10($s0)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00664648: swc1 $f0, 0x40($s2)
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x0066464c: lhu $v1, 0x14($s0)
    goto label_0x6646b8;                                        // 0x00664650: b 0x6646b8
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00664654: sh $v1, 0x92($s2)
label_0x664658:
    a1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00664658: lw $a1, 0xbb8($s2)
    a0 = 0x800 << 16;                                           // 0x0066465c: lui $a0, 0x800
    a0 = a1 & a0;                                               // 0x00664660: and $a0, $a1, $a0
    if (a0 != 0) goto label_0x6646b8;                           // 0x00664664: bnez $a0, 0x6646b8
    a0 = 5;                                                     // 0x00664668: addiu $a0, $zero, 5
    if (v1 != a0) goto label_0x664698;                          // 0x0066466c: bne $v1, $a0, 0x664698
    /* nop */                                                   // 0x00664670: nop 
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00664674: lwc1 $f0, 8($s0)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00664678: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x0066467c: lwc1 $f0, 0xc($s0)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x00664680: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x00664684: lwc1 $f0, 0x10($s0)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00664688: swc1 $f0, 0x40($s2)
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x0066468c: lhu $v1, 0x14($s0)
    goto label_0x6646b8;                                        // 0x00664690: b 0x6646b8
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00664694: sh $v1, 0x92($s2)
label_0x664698:
    a0 = s2;                                                    // 0x00664698: move $a0, $s2
    a1 = s0 + 8;                                                // 0x0066469c: addiu $a1, $s0, 8
    func_00594380();  // 594380                                 // 0x006646a0: jal 0x594380
    a2 = 0xf;                                                   // 0x006646a4: addiu $a2, $zero, 0xf
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x006646a8: lhu $v1, 0x14($s0)
    *(uint16_t*)((s2) + 0xd90) = v1;                            // 0x006646ac: sh $v1, 0xd90($s2)
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x006646b0: lhu $v1, 0x14($s0)
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x006646b4: sh $v1, 0x92($s2)
label_0x6646b8:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x006646b8: lb $v1, 0xfeb($s2)
    a0 = 5;                                                     // 0x006646bc: addiu $a0, $zero, 5
    if (v1 != a0) goto label_0x6646e4;                          // 0x006646c0: bne $v1, $a0, 0x6646e4
    /* nop */                                                   // 0x006646c4: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006646c8: lw $v1, 0x30($s0)
    if (v1 == a0) goto label_0x6646e4;                          // 0x006646cc: beq $v1, $a0, 0x6646e4
    /* nop */                                                   // 0x006646d0: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x006646d4: lw $a0, 0xbb8($s2)
    v1 = -0x4001;                                               // 0x006646d8: addiu $v1, $zero, -0x4001
    v1 = a0 & v1;                                               // 0x006646dc: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x006646e0: sw $v1, 0xbb8($s2)
label_0x6646e4:
    v1 = *(int8_t*)((s0) + 0x24);                               // 0x006646e4: lb $v1, 0x24($s0)
    *(uint8_t*)((s2) + 0x103e) = v1;                            // 0x006646e8: sb $v1, 0x103e($s2)
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x006646ec: lb $v1, 0x25($s0)
    *(uint8_t*)((s2) + 0x103d) = v1;                            // 0x006646f0: sb $v1, 0x103d($s2)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x006646f4: lw $a0, 0x28($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x006646f8: lw $v1, 0x1168($s2)
    if (v1 == a0) goto label_0x664720;                          // 0x006646fc: beq $v1, $a0, 0x664720
    /* nop */                                                   // 0x00664700: nop 
    *(uint32_t*)((s2) + 0x1168) = a0;                           // 0x00664704: sw $a0, 0x1168($s2)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00664708: lw $v1, 0x30($s0)
    *(uint8_t*)((s2) + 0xfeb) = v1;                             // 0x0066470c: sb $v1, 0xfeb($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x00664710: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x00664714: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x00664718: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x0066471c: sb $zero, 0xfef($s2)
label_0x664720:
    goto label_0x664a78;                                        // 0x00664720: b 0x664a78
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00664724: sb $zero, 0x1e($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00664728: lwc1 $f0, 8($s1)
    v1 = 2;                                                     // 0x0066472c: addiu $v1, $zero, 2
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00664730: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x00664734: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664738: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0066473c: lwc1 $f0, 0x10($s1)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00664740: swc1 $f0, 0x10($s0)
    a0 = *(uint16_t*)(s1);                                      // 0x00664744: lhu $a0, 0($s1)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x00664748: sh $a0, 4($s0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0066474c: lbu $a0, 2($s1)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00664750: sb $a0, 1($s0)
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00664754: lbu $a0, 3($s1)
    *(uint8_t*)((s0) + 0x21) = a0;                              // 0x00664758: sb $a0, 0x21($s0)
    if (s2 == 0) goto label_0x664a78;                           // 0x0066475c: beqz $s2, 0x664a78
    *(uint8_t*)((s0) + 0x1e) = v1;                              // 0x00664760: sb $v1, 0x1e($s0)
    v1 = 5;                                                     // 0x00664764: addiu $v1, $zero, 5
    a0 = 0x10;                                                  // 0x00664768: addiu $a0, $zero, 0x10
    *(uint8_t*)((s2) + 0xfeb) = v1;                             // 0x0066476c: sb $v1, 0xfeb($s2)
    a1 = *(uint8_t*)((s0) + 0x21);                              // 0x00664770: lbu $a1, 0x21($s0)
    v1 = 0xf7ff << 16;                                          // 0x00664774: lui $v1, 0xf7ff
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x00664778: ori $v1, $v1, 0xffff
    *(uint8_t*)((s2) + 0x1170) = a1;                            // 0x0066477c: sb $a1, 0x1170($s2)
    a1 = *(uint8_t*)((s0) + 1);                                 // 0x00664780: lbu $a1, 1($s0)
    *(uint16_t*)((s2) + 0x1e2) = a1;                            // 0x00664784: sh $a1, 0x1e2($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00664788: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x0066478c: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x00664790: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x00664794: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x00664798: sb $zero, 0xfef($s2)
    *(uint8_t*)((s2) + 0xfd3) = a0;                             // 0x0066479c: sb $a0, 0xfd3($s2)
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x006647a0: lw $a0, 0xbb8($s2)
    v1 = a0 & v1;                                               // 0x006647a4: and $v1, $a0, $v1
    goto label_0x664a78;                                        // 0x006647a8: b 0x664a78
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x006647ac: sw $v1, 0xbb8($s2)
    at = 0x49 << 16;                                            // 0x006647b0: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006647b4: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x664a78;                          // 0x006647b8: beq $a1, $v1, 0x664a78
    /* nop */                                                   // 0x006647bc: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006647c0: lw $v1, 4($s1)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006647c4: sw $v1, 0x30($s0)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x006647c8: lb $v1, 2($s1)
    *(uint8_t*)((s0) + 0x24) = v1;                              // 0x006647cc: sb $v1, 0x24($s0)
    v1 = *(int8_t*)((s1) + 3);                                  // 0x006647d0: lb $v1, 3($s1)
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x006647d4: sb $v1, 0x25($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x006647d8: lhu $v1, 0($s1)
    if (s2 == 0) goto label_0x664a78;                           // 0x006647dc: beqz $s2, 0x664a78
    *(uint16_t*)((s0) + 4) = v1;                                // 0x006647e0: sh $v1, 4($s0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006647e4: lbu $a0, 1($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006647e8: lhu $v1, 0x1e2($s2)
    if (a0 == v1) goto label_0x6647fc;                          // 0x006647ec: beq $a0, $v1, 0x6647fc
    v1 = 1;                                                     // 0x006647f0: addiu $v1, $zero, 1
    goto label_0x664800;                                        // 0x006647f4: b 0x664800
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006647f8: sb $zero, 1($s2)
label_0x6647fc:
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006647fc: sb $v1, 1($s2)
label_0x664800:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00664800: lb $v1, 0xfeb($s2)
    a0 = 5;                                                     // 0x00664804: addiu $a0, $zero, 5
    if (v1 != a0) goto label_0x664844;                          // 0x00664808: bne $v1, $a0, 0x664844
    /* nop */                                                   // 0x0066480c: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00664810: lw $v1, 0x30($s0)
    if (v1 == a0) goto label_0x664844;                          // 0x00664814: beq $v1, $a0, 0x664844
    /* nop */                                                   // 0x00664818: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0066481c: lw $a0, 0xbb8($s2)
    v1 = -0x4001;                                               // 0x00664820: addiu $v1, $zero, -0x4001
    v1 = a0 & v1;                                               // 0x00664824: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x00664828: sw $v1, 0xbb8($s2)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0066482c: lw $v1, 0x30($s0)
    *(uint8_t*)((s2) + 0xfeb) = v1;                             // 0x00664830: sb $v1, 0xfeb($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x00664834: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x00664838: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x0066483c: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x00664840: sb $zero, 0xfef($s2)
label_0x664844:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00664844: lbu $v1, 1($s0)
    *(uint16_t*)((s2) + 0x1e2) = v1;                            // 0x00664848: sh $v1, 0x1e2($s2)
    v1 = *(int8_t*)((s0) + 0x24);                               // 0x0066484c: lb $v1, 0x24($s0)
    *(uint8_t*)((s2) + 0x103e) = v1;                            // 0x00664850: sb $v1, 0x103e($s2)
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x00664854: lb $v1, 0x25($s0)
    goto label_0x664a78;                                        // 0x00664858: b 0x664a78
    *(uint8_t*)((s2) + 0x103d) = v1;                            // 0x0066485c: sb $v1, 0x103d($s2)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00664860: lw $a0, 4($s1)
    v1 = 1;                                                     // 0x00664864: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x30) = a0;                             // 0x00664868: sw $a0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0066486c: lwc1 $f0, 8($s1)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00664870: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x00664874: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664878: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0066487c: lwc1 $f0, 0x10($s1)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00664880: swc1 $f0, 0x10($s0)
    a0 = *(uint16_t*)(s1);                                      // 0x00664884: lhu $a0, 0($s1)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x00664888: sh $a0, 4($s0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0066488c: lbu $a0, 2($s1)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00664890: sb $a0, 1($s0)
    if (s2 == 0) goto label_0x664a78;                           // 0x00664894: beqz $s2, 0x664a78
    *(uint8_t*)((s0) + 0x1e) = v1;                              // 0x00664898: sb $v1, 0x1e($s0)
    a0 = 5;                                                     // 0x0066489c: addiu $a0, $zero, 5
    v1 = 0x10;                                                  // 0x006648a0: addiu $v1, $zero, 0x10
    *(uint8_t*)((s2) + 0xfeb) = a0;                             // 0x006648a4: sb $a0, 0xfeb($s2)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006648a8: lbu $a0, 1($s0)
    *(uint16_t*)((s2) + 0x1e2) = a0;                            // 0x006648ac: sh $a0, 0x1e2($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006648b0: sb $zero, 1($s2)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x006648b4: lw $a0, 0x28($s0)
    *(uint32_t*)((s2) + 0x1168) = a0;                           // 0x006648b8: sw $a0, 0x1168($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x006648bc: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x006648c0: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x006648c4: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x006648c8: sb $zero, 0xfef($s2)
    goto label_0x664a78;                                        // 0x006648cc: b 0x664a78
    *(uint8_t*)((s2) + 0xfd3) = v1;                             // 0x006648d0: sb $v1, 0xfd3($s2)
    at = 0x49 << 16;                                            // 0x006648d4: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006648d8: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x664a78;                          // 0x006648dc: beq $a1, $v1, 0x664a78
    /* nop */                                                   // 0x006648e0: nop 
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x006648e4: lwc1 $f0, 4($s1)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006648e8: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x006648ec: lwc1 $f0, 8($s1)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x006648f0: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x006648f4: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x006648f8: swc1 $f0, 0x10($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x006648fc: lhu $v1, 0($s1)
    if (s2 == 0) goto label_0x664918;                           // 0x00664900: beqz $s2, 0x664918
    *(uint16_t*)((s0) + 4) = v1;                                // 0x00664904: sh $v1, 4($s0)
    a0 = s2;                                                    // 0x00664908: move $a0, $s2
    a1 = s0 + 8;                                                // 0x0066490c: addiu $a1, $s0, 8
    func_00594380();  // 594380                                 // 0x00664910: jal 0x594380
    a2 = 0xf;                                                   // 0x00664914: addiu $a2, $zero, 0xf
label_0x664918:
    goto label_0x664a78;                                        // 0x00664918: b 0x664a78
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x0066491c: sb $zero, 0x1e($s0)
    at = 0x49 << 16;                                            // 0x00664920: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00664924: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x664a78;                          // 0x00664928: beq $a1, $v1, 0x664a78
    /* nop */                                                   // 0x0066492c: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00664930: lw $v1, 4($s1)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00664934: sw $v1, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00664938: lwc1 $f0, 8($s1)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0066493c: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x00664940: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664944: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x00664948: lwc1 $f0, 0x10($s1)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x0066494c: swc1 $f0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x00664950: lw $v1, 0x18($s1)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00664954: sw $v1, 0x28($s0)
    v1 = *(uint16_t*)((s1) + 0x14);                             // 0x00664958: lhu $v1, 0x14($s1)
    *(uint16_t*)((s0) + 0x14) = v1;                             // 0x0066495c: sh $v1, 0x14($s0)
    v1 = *(uint16_t*)((s1) + 0x16);                             // 0x00664960: lhu $v1, 0x16($s1)
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00664964: sh $v1, 0x16($s0)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00664968: lbu $v1, 2($s1)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0066496c: sb $v1, 1($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x00664970: lhu $v1, 0($s1)
    *(uint16_t*)((s0) + 4) = v1;                                // 0x00664974: sh $v1, 4($s0)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00664978: lbu $v1, 3($s1)
    if (s2 == 0) goto label_0x664a78;                           // 0x0066497c: beqz $s2, 0x664a78
    *(uint8_t*)((s0) + 0x20) = v1;                              // 0x00664980: sb $v1, 0x20($s0)
    v1 = 1;                                                     // 0x00664984: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00664988: sb $v1, 1($s2)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x0066498c: lbu $a0, 1($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00664990: lhu $v1, 0x1e2($s2)
    if (a0 == v1) goto label_0x6649c4;                          // 0x00664994: beq $a0, $v1, 0x6649c4
    /* nop */                                                   // 0x00664998: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0066499c: sb $zero, 1($s2)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x006649a0: lwc1 $f0, 8($s0)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x006649a4: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x006649a8: lwc1 $f0, 0xc($s0)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x006649ac: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x006649b0: lwc1 $f0, 0x10($s0)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006649b4: swc1 $f0, 0x40($s2)
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x006649b8: lhu $v1, 0x14($s0)
    goto label_0x6649f4;                                        // 0x006649bc: b 0x6649f4
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x006649c0: sh $v1, 0x92($s2)
label_0x6649c4:
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x006649c4: lw $a0, 0xbb8($s2)
    v1 = 0x800 << 16;                                           // 0x006649c8: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006649cc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6649f4;                           // 0x006649d0: bnez $v1, 0x6649f4
    a0 = s2;                                                    // 0x006649d4: move $a0, $s2
    a1 = s0 + 8;                                                // 0x006649d8: addiu $a1, $s0, 8
    func_00594380();  // 594380                                 // 0x006649dc: jal 0x594380
    a2 = 0xf;                                                   // 0x006649e0: addiu $a2, $zero, 0xf
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x006649e4: lhu $v1, 0x14($s0)
    *(uint16_t*)((s2) + 0xd90) = v1;                            // 0x006649e8: sh $v1, 0xd90($s2)
    v1 = *(uint16_t*)((s0) + 0x14);                             // 0x006649ec: lhu $v1, 0x14($s0)
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x006649f0: sh $v1, 0x92($s2)
label_0x6649f4:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006649f4: lbu $v1, 1($s0)
    a0 = 5;                                                     // 0x006649f8: addiu $a0, $zero, 5
    *(uint16_t*)((s2) + 0x1e2) = v1;                            // 0x006649fc: sh $v1, 0x1e2($s2)
    v1 = *(uint16_t*)((s0) + 0x16);                             // 0x00664a00: lhu $v1, 0x16($s0)
    *(uint16_t*)((s2) + 0x540) = v1;                            // 0x00664a04: sh $v1, 0x540($s2)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00664a08: lbu $v1, 3($s1)
    *(uint8_t*)((s2) + 0xbb2) = v1;                             // 0x00664a0c: sb $v1, 0xbb2($s2)
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x00664a10: lw $v1, 0x1c($s1)
    *(uint8_t*)((s2) + 0x1154) = v1;                            // 0x00664a14: sb $v1, 0x1154($s2)
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00664a18: lb $v1, 0xfeb($s2)
    if (v1 != a0) goto label_0x664a40;                          // 0x00664a1c: bne $v1, $a0, 0x664a40
    /* nop */                                                   // 0x00664a20: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00664a24: lw $v1, 0x30($s0)
    if (v1 == a0) goto label_0x664a40;                          // 0x00664a28: beq $v1, $a0, 0x664a40
    /* nop */                                                   // 0x00664a2c: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00664a30: lw $a0, 0xbb8($s2)
    v1 = -0x4001;                                               // 0x00664a34: addiu $v1, $zero, -0x4001
    v1 = a0 & v1;                                               // 0x00664a38: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x00664a3c: sw $v1, 0xbb8($s2)
label_0x664a40:
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00664a40: lw $a0, 0x28($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x00664a44: lw $v1, 0x1168($s2)
    if (v1 == a0) goto label_0x664a6c;                          // 0x00664a48: beq $v1, $a0, 0x664a6c
    /* nop */                                                   // 0x00664a4c: nop 
    *(uint32_t*)((s2) + 0x1168) = a0;                           // 0x00664a50: sw $a0, 0x1168($s2)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00664a54: lw $v1, 0x30($s0)
    *(uint8_t*)((s2) + 0xfeb) = v1;                             // 0x00664a58: sb $v1, 0xfeb($s2)
    *(uint8_t*)((s2) + 0xfec) = 0;                              // 0x00664a5c: sb $zero, 0xfec($s2)
    *(uint8_t*)((s2) + 0xfed) = 0;                              // 0x00664a60: sb $zero, 0xfed($s2)
    *(uint8_t*)((s2) + 0xfee) = 0;                              // 0x00664a64: sb $zero, 0xfee($s2)
    *(uint8_t*)((s2) + 0xfef) = 0;                              // 0x00664a68: sb $zero, 0xfef($s2)
label_0x664a6c:
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00664a6c: sb $zero, 0x1e($s0)
    v1 = 1;                                                     // 0x00664a70: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0xfee) = v1;                             // 0x00664a74: sb $v1, 0xfee($s2)
label_0x664a78:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00664a78: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00664a7c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00664a80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00664a84: lq $s0, 0($sp)
    return;                                                     // 0x00664a88: jr $ra
    sp = sp + 0x40;                                             // 0x00664a8c: addiu $sp, $sp, 0x40
}