void func_006626f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006626f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006626f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006626f8: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006626fc: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00662700: sq $s1, 0x10($sp)
    a0 = 1;                                                     // 0x00662704: addiu $a0, $zero, 1
    func_00661f70();  // 661f70                                 // 0x00662708: jal 0x661f70
    *(vec128_t*)(sp) = s0;                                      // 0x0066270c: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x662720;                           // 0x00662710: bnez $v0, 0x662720
    s1 = v0;                                                    // 0x00662714: move $s1, $v0
    goto label_0x6629e4;                                        // 0x00662718: b 0x6629e4
    v0 = 0;                                                     // 0x0066271c: move $v0, $zero
label_0x662720:
    a0 = s2 & 0xffff;                                           // 0x00662720: andi $a0, $s2, 0xffff
    v0 = 0x72 << 16;                                            // 0x00662724: lui $v0, 0x72
    v1 = a0 << 2;                                               // 0x00662728: sll $v1, $a0, 2
    t3 = 1;                                                     // 0x0066272c: addiu $t3, $zero, 1
    v1 = v1 + a0;                                               // 0x00662730: addu $v1, $v1, $a0
    t0 = 3;                                                     // 0x00662734: addiu $t0, $zero, 3
    v0 = 0x00724140;  // v0 + 0x4140                            // 0x00662738: addiu $v0, $v0, 0x4140
    v1 = v1 << 2;                                               // 0x0066273c: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00662740: addu $s0, $v0, $v1
    *(uint8_t*)(s1) = t3;                                       // 0x00662744: sb $t3, 0($s1)
    t2 = *(uint8_t*)((s0) + 2);                                 // 0x00662748: lbu $t2, 2($s0)
    a2 = 0x64 << 16;                                            // 0x0066274c: lui $a2, 0x64
    a1 = 0x34 << 16;                                            // 0x00662750: lui $a1, 0x34
    v1 = 0x3f << 16;                                            // 0x00662754: lui $v1, 0x3f
    t1 = 5;                                                     // 0x00662758: addiu $t1, $zero, 5
    a3 = t0;                                                    // 0x0066275c: move $a3, $t0
    a2 = 0x00640410;  // a2 + 0x410                             // 0x00662760: addiu $a2, $a2, 0x410
    a1 = 0x00345030;  // a1 + 0x5030                            // 0x00662764: addiu $a1, $a1, 0x5030
    a0 = 0x1468;                                                // 0x00662768: addiu $a0, $zero, 0x1468
    v1 = 0x003f71a0;  // v1 + 0x71a0                            // 0x0066276c: addiu $v1, $v1, 0x71a0
    v0 = 0xff;                                                  // 0x00662770: addiu $v0, $zero, 0xff
    if (t2 != 0) t0 = t1;                                       // 0x00662774: movn $t0, $t1, $t2
    *(uint8_t*)((s1) + 0xbb0) = t0;                             // 0x00662778: sb $t0, 0xbb0($s1)
    *(uint16_t*)((s1) + 0xbc8) = s2;                            // 0x0066277c: sh $s2, 0xbc8($s1)
    t0 = *(uint8_t*)((s0) + 2);                                 // 0x00662780: lbu $t0, 2($s0)
    if (t0 != 0) a3 = t1;                                       // 0x00662784: movn $a3, $t1, $t0
    *(uint8_t*)((s1) + 4) = a3;                                 // 0x00662788: sb $a3, 4($s1)
    *(uint8_t*)((s1) + 2) = t3;                                 // 0x0066278c: sb $t3, 2($s1)
    *(uint32_t*)((s1) + 0x14) = a2;                             // 0x00662790: sw $a2, 0x14($s1)
    *(uint32_t*)((s1) + 0x18) = a1;                             // 0x00662794: sw $a1, 0x18($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00662798: lbu $a1, 3($s1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0066279c: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x006627a0: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x34) = v1;                             // 0x006627a4: sw $v1, 0x34($s1)
    *(uint8_t*)((s1) + 0x549) = 0;                              // 0x006627a8: sb $zero, 0x549($s1)
    *(uint8_t*)((s1) + 0xfd0) = v0;                             // 0x006627ac: sb $v0, 0xfd0($s1)
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x006627b0: lbu $a0, 3($s1)
    a2 = *(uint8_t*)((s1) + 0x549);                             // 0x006627b4: lbu $a2, 0x549($s1)
    a3 = *(uint8_t*)((s1) + 0xfd0);                             // 0x006627b8: lbu $a3, 0xfd0($s1)
    func_005bfe60();  // 5bfe60                                 // 0x006627bc: jal 0x5bfe60
    a1 = *(uint8_t*)((s1) + 0xbc8);                             // 0x006627c0: lbu $a1, 0xbc8($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006627c4: lbu $v0, 2($s0)
    a0 = s1;                                                    // 0x006627c8: move $a0, $s1
    *(uint8_t*)((s1) + 0xbb1) = v0;                             // 0x006627cc: sb $v0, 0xbb1($s1)
    v0 = *(uint16_t*)((s0) + 6);                                // 0x006627d0: lhu $v0, 6($s0)
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x006627d4: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x006627d8: lh $v0, 0x540($s1)
    func_006332c0();  // 6332c0                                 // 0x006627dc: jal 0x6332c0
    *(uint16_t*)((s1) + 0x542) = v0;                            // 0x006627e0: sh $v0, 0x542($s1)
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x006627e4: lbu $v1, 0xbb2($s1)
    v0 = 0x3f80 << 16;                                          // 0x006627e8: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x006627ec: move $a0, $s1
    *(uint8_t*)((s1) + 0xbb3) = v1;                             // 0x006627f0: sb $v1, 0xbb3($s1)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x006627f4: lwc1 $f0, 0xc($s0)
    *(float*)((s1) + 0xaa8) = FPU_F0;  // Store float           // 0x006627f8: swc1 $f0, 0xaa8($s1)
    *(uint32_t*)((s1) + 0xbdc) = v0;                            // 0x006627fc: sw $v0, 0xbdc($s1)
    func_006cc840();  // 6cc840                                 // 0x00662800: jal 0x6cc840
    *(uint32_t*)((s1) + 0xbd8) = v0;                            // 0x00662804: sw $v0, 0xbd8($s1)
    *(uint8_t*)((s1) + 0x199) = v0;                             // 0x00662808: sb $v0, 0x199($s1)
    a0 = 0x72 << 16;                                            // 0x0066280c: lui $a0, 0x72
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x00662810: sw $zero, 0x40($s1)
    v0 = 0x4c << 16;                                            // 0x00662814: lui $v0, 0x4c
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x00662818: sw $zero, 0x3c($s1)
    a1 = 0x3f80 << 16;                                          // 0x0066281c: lui $a1, 0x3f80
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x00662820: sw $zero, 0x38($s1)
    at = 0x73 << 16;                                            // 0x00662824: lui $at, 0x73
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x00662828: sh $zero, 0x94($s1)
    a0 = 0x00724130;  // a0 + 0x4130                            // 0x0066282c: addiu $a0, $a0, 0x4130
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x00662830: sh $zero, 0x92($s1)
    v1 = s1 + 0xaec;                                            // 0x00662834: addiu $v1, $s1, 0xaec
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x00662838: sh $zero, 0x90($s1)
    v0 = 0x004c0de0;  // v0 + 0xde0                             // 0x0066283c: addiu $v0, $v0, 0xde0
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00662840: lwc1 $f0, 8($s0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x00662844: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00662848: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0066284c: swc1 $f0, 0xb4($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x00662850: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x00662854: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x00662858: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x0066285c: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x00662860: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x00662864: sw $zero, 0xe4($s1)
    *(uint32_t*)((s1) + 0xf0) = a1;                             // 0x00662868: sw $a1, 0xf0($s1)
    a1 = g_00729430;  // Global at 0x00729430                   // 0x0066286c: lw $a1, -0x6bd0($at)
    *(uint32_t*)((s1) + 0x1a8) = a1;                            // 0x00662870: sw $a1, 0x1a8($s1)
    at = 0x73 << 16;                                            // 0x00662874: lui $at, 0x73
    a2 = g_00729450;  // Global at 0x00729450                   // 0x00662878: lw $a2, -0x6bb0($at)
    a1 = *(int32_t*)(a2);                                       // 0x0066287c: lw $a1, 0($a2)
    at = 0x25 << 16;                                            // 0x00662880: lui $at, 0x25
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00662884: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00662888: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0066288c: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00662890: lwc1 $f0, 0xc($a1)
    *(float*)((s1) + 0x1ac) = FPU_F3;  // Store float           // 0x00662894: swc1 $f3, 0x1ac($s1)
    *(float*)((s1) + 0x1b0) = FPU_F2;  // Store float           // 0x00662898: swc1 $f2, 0x1b0($s1)
    *(float*)((s1) + 0x1b4) = FPU_F1;  // Store float           // 0x0066289c: swc1 $f1, 0x1b4($s1)
    *(float*)((s1) + 0x1b8) = FPU_F0;  // Store float           // 0x006628a0: swc1 $f0, 0x1b8($s1)
    FPU_F3 = *(float*)((s1) + 0x1ac);  // Load float            // 0x006628a4: lwc1 $f3, 0x1ac($s1)
    FPU_F2 = *(float*)((s1) + 0x1b0);  // Load float            // 0x006628a8: lwc1 $f2, 0x1b0($s1)
    FPU_F1 = *(float*)((s1) + 0x1b4);  // Load float            // 0x006628ac: lwc1 $f1, 0x1b4($s1)
    FPU_F0 = *(float*)((s1) + 0x1b8);  // Load float            // 0x006628b0: lwc1 $f0, 0x1b8($s1)
    *(float*)((s1) + 0x1bc) = FPU_F3;  // Store float           // 0x006628b4: swc1 $f3, 0x1bc($s1)
    *(float*)((s1) + 0x1c0) = FPU_F2;  // Store float           // 0x006628b8: swc1 $f2, 0x1c0($s1)
    *(float*)((s1) + 0x1c4) = FPU_F1;  // Store float           // 0x006628bc: swc1 $f1, 0x1c4($s1)
    *(float*)((s1) + 0x1c8) = FPU_F0;  // Store float           // 0x006628c0: swc1 $f0, 0x1c8($s1)
    a1 = *(int32_t*)(a2);                                       // 0x006628c4: lw $a1, 0($a2)
    *(uint32_t*)((s1) + 0xcc8) = a1;                            // 0x006628c8: sw $a1, 0xcc8($s1)
    a1 = g_00249e38;  // Global at 0x00249e38                   // 0x006628cc: lw $a1, -0x61c8($at)
    *(uint32_t*)((s1) + 0xab0) = a1;                            // 0x006628d0: sw $a1, 0xab0($s1)
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x006628d4: lbu $a1, 4($s0)
    a1 = a1 << 2;                                               // 0x006628d8: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x006628dc: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006628e0: lw $a0, 0($a0)
    *(uint32_t*)((s1) + 0x1d8) = a0;                            // 0x006628e4: sw $a0, 0x1d8($s1)
    *(uint32_t*)((s1) + 0x1dc) = v1;                            // 0x006628e8: sw $v1, 0x1dc($s1)
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x006628ec: lw $v1, 0xbbc($s1)
    v1 = v1 | 2;                                                // 0x006628f0: ori $v1, $v1, 2
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x006628f4: sw $v1, 0xbbc($s1)
    *(uint32_t*)((s1) + 0x514) = v0;                            // 0x006628f8: sw $v0, 0x514($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006628fc: lbu $v0, 0xbb1($s1)
    if (v0 == 0) goto label_0x662914;                           // 0x00662900: beqz $v0, 0x662914
    /* nop */                                                   // 0x00662904: nop 
    v0 = 0x4c << 16;                                            // 0x00662908: lui $v0, 0x4c
    goto label_0x66291c;                                        // 0x0066290c: b 0x66291c
    v0 = 0x004bcf40;  // v0 + -0x30c0                           // 0x00662910: addiu $v0, $v0, -0x30c0
label_0x662914:
    v0 = 0x4c << 16;                                            // 0x00662914: lui $v0, 0x4c
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x00662918: addiu $v0, $v0, -0x1170
label_0x66291c:
    *(uint32_t*)((s1) + 0x518) = v0;                            // 0x0066291c: sw $v0, 0x518($s1)
    v0 = 0x4a << 16;                                            // 0x00662920: lui $v0, 0x4a
    v0 = 0x00499c30;  // v0 + -0x63d0                           // 0x00662924: addiu $v0, $v0, -0x63d0
    *(uint32_t*)((s1) + 0x51c) = v0;                            // 0x00662928: sw $v0, 0x51c($s1)
    *(uint32_t*)((s1) + 0xd08) = v0;                            // 0x0066292c: sw $v0, 0xd08($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00662930: lbu $v0, 0xbb1($s1)
    if (v0 == 0) goto label_0x662948;                           // 0x00662934: beqz $v0, 0x662948
    /* nop */                                                   // 0x00662938: nop 
    v0 = 0x4c << 16;                                            // 0x0066293c: lui $v0, 0x4c
    goto label_0x662950;                                        // 0x00662940: b 0x662950
    v0 = 0x004bcf40;  // v0 + -0x30c0                           // 0x00662944: addiu $v0, $v0, -0x30c0
label_0x662948:
    v0 = 0x4c << 16;                                            // 0x00662948: lui $v0, 0x4c
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x0066294c: addiu $v0, $v0, -0x1170
label_0x662950:
    *(uint32_t*)((s1) + 0xd0c) = v0;                            // 0x00662950: sw $v0, 0xd0c($s1)
    a1 = 0;                                                     // 0x00662954: move $a1, $zero
    v1 = *(int32_t*)((s1) + 0xd0c);                             // 0x00662958: lw $v1, 0xd0c($s1)
    v0 = 5;                                                     // 0x0066295c: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x00662960: addiu $a0, $zero, 1
    *(uint32_t*)((s1) + 0xd10) = v1;                            // 0x00662964: sw $v1, 0xd10($s1)
    goto label_0x662980;                                        // 0x00662968: b 0x662980
    *(uint8_t*)((s1) + 0x522) = v0;                             // 0x0066296c: sb $v0, 0x522($s1)
label_0x662970:
    v0 = a1 + 1;                                                // 0x00662970: addiu $v0, $a1, 1
    v1 = s1 + v1;                                               // 0x00662974: addu $v1, $s1, $v1
    a1 = v0 & 0xff;                                             // 0x00662978: andi $a1, $v0, 0xff
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x0066297c: sb $a0, 0xf4($v1)
label_0x662980:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00662980: lw $v0, 0x34($s1)
    v1 = a1 & 0xff;                                             // 0x00662984: andi $v1, $a1, 0xff
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00662988: lhu $v0, 0x812($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0066298c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x662970;                           // 0x00662990: bnez $v0, 0x662970
    v1 = a1 & 0xff;                                             // 0x00662994: andi $v1, $a1, 0xff
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x00662998: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x0066299c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6629ac;                          // 0x006629a0: beq $v1, $v0, 0x6629ac
    at = 0x31 << 16;                                            // 0x006629a4: lui $at, 0x31
    *(uint8_t*)((s1) + 0xf5) = 0;                               // 0x006629a8: sb $zero, 0xf5($s1)
label_0x6629ac:
    a1 = 0xb;                                                   // 0x006629ac: addiu $a1, $zero, 0xb
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x006629b0: lhu $a2, 0x37bc($at)
    a0 = 0x15;                                                  // 0x006629b4: addiu $a0, $zero, 0x15
    v1 = -1;                                                    // 0x006629b8: addiu $v1, $zero, -1
    v0 = s1;                                                    // 0x006629bc: move $v0, $s1
    *(uint16_t*)((s1) + 0x1e2) = a2;                            // 0x006629c0: sh $a2, 0x1e2($s1)
    *(uint8_t*)((s1) + 0xff5) = 0;                              // 0x006629c4: sb $zero, 0xff5($s1)
    *(uint8_t*)((s1) + 0x54d) = a1;                             // 0x006629c8: sb $a1, 0x54d($s1)
    *(uint8_t*)((s1) + 0x54e) = a0;                             // 0x006629cc: sb $a0, 0x54e($s1)
    *(uint32_t*)((s1) + 0xbd4) = 0;                             // 0x006629d0: sw $zero, 0xbd4($s1)
    *(uint32_t*)((s1) + 0xbc4) = 0;                             // 0x006629d4: sw $zero, 0xbc4($s1)
    *(uint16_t*)((s1) + 0xbca) = 0;                             // 0x006629d8: sh $zero, 0xbca($s1)
    *(uint16_t*)((s1) + 0xbcc) = 0;                             // 0x006629dc: sh $zero, 0xbcc($s1)
    *(uint32_t*)((s1) + 0xcf0) = v1;                            // 0x006629e0: sw $v1, 0xcf0($s1)
label_0x6629e4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006629e4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006629e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006629ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006629f0: lq $s0, 0($sp)
    return;                                                     // 0x006629f4: jr $ra
    sp = sp + 0x40;                                             // 0x006629f8: addiu $sp, $sp, 0x40
}