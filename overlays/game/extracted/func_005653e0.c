void func_005653e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005653e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005653e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005653e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005653ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005653f0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005653f4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005653f8: sq $s0, 0($sp)
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x005653fc: lw $a0, 0x1c($a0)
    if (a0 == 0) goto label_0x565414;                           // 0x00565400: beqz $a0, 0x565414
    s1 = 0;                                                     // 0x00565404: move $s1, $zero
    func_00564b20();  // 564b20                                 // 0x00565408: jal 0x564b20
    /* nop */                                                   // 0x0056540c: nop 
    *(uint32_t*)((s2) + 0x1c) = 0;                              // 0x00565410: sw $zero, 0x1c($s2)
label_0x565414:
    a0 = *(uint16_t*)((s2) + 6);                                // 0x00565414: lhu $a0, 6($s2)
    func_00564fa0();  // 564fa0                                 // 0x00565418: jal 0x564fa0
    a1 = 0;                                                     // 0x0056541c: move $a1, $zero
    s0 = v0;                                                    // 0x00565420: move $s0, $v0
    if (s0 != 0) goto label_0x565434;                           // 0x00565424: bnez $s0, 0x565434
    /* nop */                                                   // 0x00565428: nop 
    goto label_0x56560c;                                        // 0x0056542c: b 0x56560c
    v0 = 0;                                                     // 0x00565430: move $v0, $zero
label_0x565434:
    FPU_F2 = *(float*)((s2) + 8);  // Load float                // 0x00565434: lwc1 $f2, 8($s2)
    v0 = 0x2cf7;                                                // 0x00565438: addiu $v0, $zero, 0x2cf7
    FPU_F1 = *(float*)((s2) + 0xc);  // Load float              // 0x0056543c: lwc1 $f1, 0xc($s2)
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x00565440: lwc1 $f0, 0x10($s2)
    *(float*)((s0) + 0x200) = FPU_F2;  // Store float           // 0x00565444: swc1 $f2, 0x200($s0)
    *(float*)((s0) + 0x204) = FPU_F1;  // Store float           // 0x00565448: swc1 $f1, 0x204($s0)
    *(float*)((s0) + 0x208) = FPU_F0;  // Store float           // 0x0056544c: swc1 $f0, 0x208($s0)
    v1 = *(uint16_t*)((s2) + 0x14);                             // 0x00565450: lhu $v1, 0x14($s2)
    *(uint16_t*)((s0) + 0x220) = v1;                            // 0x00565454: sh $v1, 0x220($s0)
    v1 = *(uint16_t*)((s2) + 0x16);                             // 0x00565458: lhu $v1, 0x16($s2)
    *(uint16_t*)((s0) + 0x21e) = v1;                            // 0x0056545c: sh $v1, 0x21e($s0)
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x00565460: lw $v1, 0x18($s2)
    *(uint32_t*)((s0) + 0x23c) = v1;                            // 0x00565464: sw $v1, 0x23c($s0)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00565468: lbu $v1, 2($s2)
    *(uint8_t*)((s0) + 0x240) = v1;                             // 0x0056546c: sb $v1, 0x240($s0)
    *(uint32_t*)((s2) + 0x1c) = s0;                             // 0x00565470: sw $s0, 0x1c($s2)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x00565474: lhu $v1, 6($s2)
    if (v1 == v0) goto label_0x565498;                          // 0x00565478: beq $v1, $v0, 0x565498
    a0 = s0 + 0x200;                                            // 0x0056547c: addiu $a0, $s0, 0x200
    v0 = 0x2b01;                                                // 0x00565480: addiu $v0, $zero, 0x2b01
    if (v1 == v0) goto label_0x565494;                          // 0x00565484: beq $v1, $v0, 0x565494
    v0 = 0xa1;                                                  // 0x00565488: addiu $v0, $zero, 0xa1
    if (v1 != v0) goto label_0x5654ac;                          // 0x0056548c: bne $v1, $v0, 0x5654ac
    /* nop */                                                   // 0x00565490: nop 
label_0x565494:
    a0 = s0 + 0x200;                                            // 0x00565494: addiu $a0, $s0, 0x200
label_0x565498:
    a1 = s0 + 0x241;                                            // 0x00565498: addiu $a1, $s0, 0x241
    func_005f2ba0();  // 5f2ba0                                 // 0x0056549c: jal 0x5f2ba0
    a2 = 0xff;                                                  // 0x005654a0: addiu $a2, $zero, 0xff
    goto label_0x56560c;                                        // 0x005654a4: b 0x56560c
    v0 = s0;                                                    // 0x005654a8: move $v0, $s0
label_0x5654ac:
    v0 = *(uint16_t*)((s2) + 0x28);                             // 0x005654ac: lhu $v0, 0x28($s2)
    if (v0 != 0) goto label_0x565608;                           // 0x005654b0: bnez $v0, 0x565608
    /* nop */                                                   // 0x005654b4: nop 
    v1 = *(int32_t*)((s0) + 0x23c);                             // 0x005654b8: lw $v1, 0x23c($s0)
    v0 = 8 << 16;                                               // 0x005654bc: lui $v0, 8
    v0 = v1 | v0;                                               // 0x005654c0: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x23c) = v0;                            // 0x005654c4: sw $v0, 0x23c($s0)
    func_00588cc0();  // 588cc0                                 // 0x005654c8: jal 0x588cc0
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x005654cc: lbu $a0, 2($s2)
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x005654d0: lbu $a0, 2($s2)
    func_00588cc0();  // 588cc0                                 // 0x005654d4: jal 0x588cc0
    s3 = *(int8_t*)((v0) + 0xc);                                // 0x005654d8: lb $s3, 0xc($v0)
    a1 = *(int8_t*)((v0) + 0xd);                                // 0x005654dc: lb $a1, 0xd($v0)
    v0 = *(int8_t*)((s2) + 3);                                  // 0x005654e0: lb $v0, 3($s2)
    if (v0 != 0) goto label_0x565544;                           // 0x005654e4: bnez $v0, 0x565544
    /* nop */                                                   // 0x005654e8: nop 
    a0 = *(int8_t*)((s2) + 0x2d);                               // 0x005654ec: lb $a0, 0x2d($s2)
    v0 = (int64_t)s3 << 0x38;                                   // 0x005654f0: dsll32 $v0, $s3, 0x18
    v1 = 0x73 << 16;                                            // 0x005654f4: lui $v1, 0x73
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005654f8: dsra32 $v0, $v0, 0x18
    v1 = 0x00730390;  // v1 + 0x390                             // 0x005654fc: addiu $v1, $v1, 0x390
    v0 = v0 << 2;                                               // 0x00565500: sll $v0, $v0, 2
    a0 = a0 << 4;                                               // 0x00565504: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x00565508: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0056550c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00565510: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x565544;                           // 0x00565514: beqz $v0, 0x565544
    /* nop */                                                   // 0x00565518: nop 
    *(uint16_t*)((s0) + 0x220) = v0;                            // 0x0056551c: sh $v0, 0x220($s0)
    s1 = 1;                                                     // 0x00565520: addiu $s1, $zero, 1
    v0 = (int64_t)a1 << 0x38;                                   // 0x00565524: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00565528: dsra32 $v0, $v0, 0x18
    v1 = v0 << 2;                                               // 0x0056552c: sll $v1, $v0, 2
    v0 = 0x76 << 16;                                            // 0x00565530: lui $v0, 0x76
    v0 = 0x0075dd20;  // v0 + -0x22e0                           // 0x00565534: addiu $v0, $v0, -0x22e0
    v0 = v0 + v1;                                               // 0x00565538: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0056553c: lwc1 $f0, 0($v0)
    *(float*)((s0) + 0x218) = FPU_F0;  // Store float           // 0x00565540: swc1 $f0, 0x218($s0)
label_0x565544:
    v0 = (int64_t)s1 << 0x38;                                   // 0x00565544: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00565548: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x56557c;                           // 0x0056554c: bnez $v0, 0x56557c
    /* nop */                                                   // 0x00565550: nop 
    v1 = *(uint8_t*)((s2) + 0x2b);                              // 0x00565554: lbu $v1, 0x2b($s2)
    v0 = 0x76 << 16;                                            // 0x00565558: lui $v0, 0x76
    v0 = 0x0075cef0;  // v0 + -0x3110                           // 0x0056555c: addiu $v0, $v0, -0x3110
    FPU_F0 = *(float*)((s0) + 0x204);  // Load float            // 0x00565560: lwc1 $f0, 0x204($s0)
    v1 = v1 << 2;                                               // 0x00565564: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00565568: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0056556c: lwc1 $f1, 0($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00565570: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x204) = FPU_F0;  // Store float           // 0x00565574: swc1 $f0, 0x204($s0)
    *(uint32_t*)((s0) + 0x218) = 0;                             // 0x00565578: sw $zero, 0x218($s0)
label_0x56557c:
    v0 = *(int8_t*)((s2) + 3);                                  // 0x0056557c: lb $v0, 3($s2)
    if (v0 != 0) goto label_0x5655a8;                           // 0x00565580: bnez $v0, 0x5655a8
    /* nop */                                                   // 0x00565584: nop 
    a0 = *(int32_t*)((s2) + 0x18);                              // 0x00565588: lw $a0, 0x18($s2)
    v0 = 0xffdf << 16;                                          // 0x0056558c: lui $v0, 0xffdf
    v1 = 0xffdfffff;  // v0 | 0xffff                            // 0x00565590: ori $v1, $v0, 0xffff
    v0 = a0 & v1;                                               // 0x00565594: and $v0, $a0, $v1
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x00565598: sw $v0, 0x18($s2)
    v0 = *(int32_t*)((s0) + 0x23c);                             // 0x0056559c: lw $v0, 0x23c($s0)
    v0 = v0 & v1;                                               // 0x005655a0: and $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x23c) = v0;                            // 0x005655a4: sw $v0, 0x23c($s0)
label_0x5655a8:
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x005655a8: lw $v1, 0x18($s2)
    v0 = 0x20 << 16;                                            // 0x005655ac: lui $v0, 0x20
    v0 = v1 & v0;                                               // 0x005655b0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5655c4;                           // 0x005655b4: bnez $v0, 0x5655c4
    a0 = s2;                                                    // 0x005655b8: move $a0, $s2
    func_00565630();  // 565630                                 // 0x005655bc: jal 0x565630
    /* nop */                                                   // 0x005655c0: nop 
label_0x5655c4:
    v0 = *(int32_t*)((s0) + 0x23c);                             // 0x005655c4: lw $v0, 0x23c($s0)
    v0 = v0 & 0x800;                                            // 0x005655c8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x5655fc;                           // 0x005655cc: beqz $v0, 0x5655fc
    a0 = s0 + 0x200;                                            // 0x005655d0: addiu $a0, $s0, 0x200
    func_001ae5c0();  // 1ae5c0                                 // 0x005655d4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005655d8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005655dc: andi $v0, $v0, 0xffff
    v0 = v0 & 0x1f;                                             // 0x005655e0: andi $v0, $v0, 0x1f
    v0 = (int64_t)v0 << 0x30;                                   // 0x005655e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005655e8: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x3c;                                             // 0x005655ec: addiu $v0, $v0, 0x3c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005655f0: sh $v0, 0xe($s0)
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x005655f4: sh $zero, 0x12($s0)
    a0 = s0 + 0x200;                                            // 0x005655f8: addiu $a0, $s0, 0x200
label_0x5655fc:
    a1 = s0 + 0x241;                                            // 0x005655fc: addiu $a1, $s0, 0x241
    func_005f2ba0();  // 5f2ba0                                 // 0x00565600: jal 0x5f2ba0
    a2 = 0xff;                                                  // 0x00565604: addiu $a2, $zero, 0xff
label_0x565608:
    v0 = s0;                                                    // 0x00565608: move $v0, $s0
label_0x56560c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056560c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00565610: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00565614: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565618: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056561c: lq $s0, 0($sp)
    return;                                                     // 0x00565620: jr $ra
    sp = sp + 0x50;                                             // 0x00565624: addiu $sp, $sp, 0x50
}