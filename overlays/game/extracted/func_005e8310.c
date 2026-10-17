void func_005e8310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e8310: addiu $sp, $sp, -0x50
    a1 = 0xf;                                                   // 0x005e8314: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e8318: sd $ra, 0x20($sp)
    v1 = 0xff;                                                  // 0x005e831c: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e8320: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e8324: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e8328: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e832c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e8330: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x200;                                            // 0x005e8334: ori $v1, $v1, 0x200
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e8338: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e833c: sb $zero, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e8340: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)0xb) ? 1 : 0;                // 0x005e8344: sltiu $at, $a2, 0xb
    if (at == 0) goto label_0x5e8978;                           // 0x005e8348: beqz $at, 0x5e8978
    s1 = a0;                                                    // 0x005e834c: move $s1, $a0
    a1 = 0x75 << 16;                                            // 0x005e8350: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005e8354: sll $v1, $a2, 2
    a1 = 0x00752910;  // a1 + 0x2910                            // 0x005e8358: addiu $a1, $a1, 0x2910
    v1 = v1 + a1;                                               // 0x005e835c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005e8360: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005e8364: jr $v1
    /* nop */                                                   // 0x005e8368: nop 
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005e836c: sb $zero, 1($s1)
    a1 = 0;                                                     // 0x005e8370: move $a1, $zero
    a2 = 0;                                                     // 0x005e8374: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e8378: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = 0;                              // 0x005e837c: sb $zero, 0x54f($s1)
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e8380: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e8384: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e8388: addiu $v0, $v0, 0x654
    a1 = sp + 0x4f;                                             // 0x005e838c: addiu $a1, $sp, 0x4f
    a2 = sp + 0x4e;                                             // 0x005e8390: addiu $a2, $sp, 0x4e
    a3 = sp + 0x4d;                                             // 0x005e8394: addiu $a3, $sp, 0x4d
    v1 = a0 << 1;                                               // 0x005e8398: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e839c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e83a0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e83a4: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x005e83a8: lbu $s0, 0($v0)
    func_00550ac0();  // 550ac0                                 // 0x005e83ac: jal 0x550ac0
    a0 = s0;                                                    // 0x005e83b0: move $a0, $s0
    if (v0 == 0) goto label_0x5e8978;                           // 0x005e83b4: beqz $v0, 0x5e8978
    /* nop */                                                   // 0x005e83b8: nop 
    v0 = *(uint8_t*)((sp) + 0x4f);                              // 0x005e83bc: lbu $v0, 0x4f($sp)
    if (v0 == 0) goto label_0x5e845c;                           // 0x005e83c0: beqz $v0, 0x5e845c
    a0 = s0;                                                    // 0x005e83c4: move $a0, $s0
    a0 = 1;                                                     // 0x005e83c8: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x005e83cc: move $a1, $s0
    func_00550690();  // 550690                                 // 0x005e83d0: jal 0x550690
    a2 = s1;                                                    // 0x005e83d4: move $a2, $s1
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005e83d8: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005e83dc: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005e83e0: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x005e83e4: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e83e8: mtc1 $v0, $f0
    v1 = 0x0071cd40;  // v1 + -0x32c0                           // 0x005e83ec: addiu $v1, $v1, -0x32c0
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005e83f0: sh $a1, 0x92($s1)
    v0 = g_0071cd40;  // Global at 0x0071cd40                   // 0x005e83f4: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005e83f8: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005e83fc: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e8400: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005e8404: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e8408: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e840c: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e8410: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e8414: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e8418: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e841c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e8420: nop 
    /* nop */                                                   // 0x005e8424: nop 
    func_00191970();  // 191970                                 // 0x005e8428: jal 0x191970
    /* nop */                                                   // 0x005e842c: nop 
    a0 = s1 + 0xabc;                                            // 0x005e8430: addiu $a0, $s1, 0xabc
    a2 = sp + 0x40;                                             // 0x005e8434: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005e8438: jal 0x3434f0
    a1 = a0;                                                    // 0x005e843c: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005e8440: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005e8444: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005e8448: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005e844c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005e8450: swc1 $f1, 0x3c($s1)
    goto label_0x5e8540;                                        // 0x005e8454: b 0x5e8540
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005e8458: swc1 $f0, 0x40($s1)
label_0x5e845c:
    a1 = s1;                                                    // 0x005e845c: move $a1, $s1
    a2 = s1 + 0xabc;                                            // 0x005e8460: addiu $a2, $s1, 0xabc
    a3 = s1 + 0xac8;                                            // 0x005e8464: addiu $a3, $s1, 0xac8
    func_00550650();  // 550650                                 // 0x005e8468: jal 0x550650
    t0 = 0;                                                     // 0x005e846c: move $t0, $zero
    if (v0 == 0) goto label_0x5e8978;                           // 0x005e8470: beqz $v0, 0x5e8978
    /* nop */                                                   // 0x005e8474: nop 
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005e8478: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005e847c: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005e8480: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x005e8484: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e8488: mtc1 $v0, $f0
    v1 = 0x0071cd40;  // v1 + -0x32c0                           // 0x005e848c: addiu $v1, $v1, -0x32c0
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005e8490: sh $a1, 0x92($s1)
    v0 = g_0071cd40;  // Global at 0x0071cd40                   // 0x005e8494: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005e8498: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005e849c: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e84a0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005e84a4: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e84a8: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e84ac: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e84b0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e84b4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e84b8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e84bc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e84c0: nop 
    /* nop */                                                   // 0x005e84c4: nop 
    func_00191970();  // 191970                                 // 0x005e84c8: jal 0x191970
    /* nop */                                                   // 0x005e84cc: nop 
    a0 = s1 + 0xabc;                                            // 0x005e84d0: addiu $a0, $s1, 0xabc
    a2 = sp + 0x40;                                             // 0x005e84d4: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005e84d8: jal 0x3434f0
    a1 = a0;                                                    // 0x005e84dc: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005e84e0: lwc1 $f2, 0xabc($s1)
    v0 = 0x42f0 << 16;                                          // 0x005e84e4: lui $v0, 0x42f0
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005e84e8: lwc1 $f1, 0xac0($s1)
    a0 = s1;                                                    // 0x005e84ec: move $a0, $s1
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005e84f0: lwc1 $f0, 0xac4($s1)
    a1 = sp + 0x40;                                             // 0x005e84f4: addiu $a1, $sp, 0x40
    a2 = sp + 0x30;                                             // 0x005e84f8: addiu $a2, $sp, 0x30
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005e84fc: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005e8500: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005e8504: swc1 $f0, 0x40($s1)
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005e8508: sw $v0, 0x48($sp)
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x005e850c: sw $zero, 0x40($sp)
    func_00611cf0();  // 611cf0                                 // 0x005e8510: jal 0x611cf0
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005e8514: sw $zero, 0x44($sp)
    a0 = sp + 0x40;                                             // 0x005e8518: addiu $a0, $sp, 0x40
    a1 = s1 + 0x38;                                             // 0x005e851c: addiu $a1, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x005e8520: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x005e8524: addiu $a2, $sp, 0x30
    v0 = 0x4248 << 16;                                          // 0x005e8528: lui $v0, 0x4248
    a0 = sp + 0x40;                                             // 0x005e852c: addiu $a0, $sp, 0x40
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8530: mtc1 $v0, $f12
    a1 = s1;                                                    // 0x005e8534: move $a1, $s1
    func_005ae270();  // 5ae270                                 // 0x005e8538: jal 0x5ae270
    a2 = 4;                                                     // 0x005e853c: addiu $a2, $zero, 4
label_0x5e8540:
    v1 = *(uint8_t*)((s1) + 0xab8);                             // 0x005e8540: lbu $v1, 0xab8($s1)
    if (v1 == 0) goto label_0x5e8978;                           // 0x005e8544: beqz $v1, 0x5e8978
    /* nop */                                                   // 0x005e8548: nop 
    a0 = *(uint8_t*)((s1) + 0xab9);                             // 0x005e854c: lbu $a0, 0xab9($s1)
    v1 = 0x28;                                                  // 0x005e8550: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e8554: beq $a0, $v1, 0x5e864c
    v1 = 0x27;                                                  // 0x005e8558: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e855c: beq $a0, $v1, 0x5e864c
    /* nop */                                                   // 0x005e8560: nop 
    v1 = 6;                                                     // 0x005e8564: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e8568: beq $a0, $v1, 0x5e864c
    v1 = 5;                                                     // 0x005e856c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e8570: beq $a0, $v1, 0x5e864c
    /* nop */                                                   // 0x005e8574: nop 
    v1 = 4;                                                     // 0x005e8578: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e857c: beq $a0, $v1, 0x5e864c
    v1 = 2;                                                     // 0x005e8580: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e8584: beq $a0, $v1, 0x5e864c
    /* nop */                                                   // 0x005e8588: nop 
    v1 = 3;                                                     // 0x005e858c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5e864c;                          // 0x005e8590: beq $a0, $v1, 0x5e864c
    a1 = 1;                                                     // 0x005e8594: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5e864c;                          // 0x005e8598: beq $a0, $a1, 0x5e864c
    v1 = 0x29;                                                  // 0x005e859c: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x5e85e8;                          // 0x005e85a0: beq $a0, $v1, 0x5e85e8
    /* nop */                                                   // 0x005e85a4: nop 
    v1 = 0x1a;                                                  // 0x005e85a8: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x5e85e8;                          // 0x005e85ac: beq $a0, $v1, 0x5e85e8
    v1 = 7;                                                     // 0x005e85b0: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5e85e0;                          // 0x005e85b4: beq $a0, $v1, 0x5e85e0
    /* nop */                                                   // 0x005e85b8: nop 
    if (a0 == 0) goto label_0x5e85cc;                           // 0x005e85bc: beqz $a0, 0x5e85cc
    /* nop */                                                   // 0x005e85c0: nop 
    goto label_0x5e897c;                                        // 0x005e85c4: b 0x5e897c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e85c8: ld $ra, 0x20($sp)
label_0x5e85cc:
    a0 = s1;                                                    // 0x005e85cc: move $a0, $s1
    func_005e90d0();  // 5e90d0                                 // 0x005e85d0: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e85d4: move $a2, $zero
    goto label_0x5e8978;                                        // 0x005e85d8: b 0x5e8978
    /* nop */                                                   // 0x005e85dc: nop 
label_0x5e85e0:
    goto label_0x5e8978;                                        // 0x005e85e0: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x005e85e4: sb $a1, 0xa($s1)
label_0x5e85e8:
    func_00550c80();  // 550c80                                 // 0x005e85e8: jal 0x550c80
    a0 = s0 & 0xff;                                             // 0x005e85ec: andi $a0, $s0, 0xff
    v1 = 4;                                                     // 0x005e85f0: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e863c;                          // 0x005e85f4: beq $v0, $v1, 0x5e863c
    v1 = 5;                                                     // 0x005e85f8: addiu $v1, $zero, 5
    v1 = 5;                                                     // 0x005e85fc: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e8634;                          // 0x005e8600: beq $v0, $v1, 0x5e8634
    v1 = 3;                                                     // 0x005e8604: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x005e8608: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e862c;                          // 0x005e860c: beq $v0, $v1, 0x5e862c
    v1 = 1;                                                     // 0x005e8610: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005e8614: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e8628;                          // 0x005e8618: beq $v0, $v1, 0x5e8628
    /* nop */                                                   // 0x005e861c: nop 
    goto label_0x5e8644;                                        // 0x005e8620: b 0x5e8644
    v1 = 9;                                                     // 0x005e8624: addiu $v1, $zero, 9
label_0x5e8628:
    v1 = 1;                                                     // 0x005e8628: addiu $v1, $zero, 1
label_0x5e862c:
    goto label_0x5e8978;                                        // 0x005e862c: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8630: sb $v1, 0xa($s1)
label_0x5e8634:
    goto label_0x5e8978;                                        // 0x005e8634: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8638: sb $v1, 0xa($s1)
label_0x5e863c:
    goto label_0x5e8978;                                        // 0x005e863c: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8640: sb $v1, 0xa($s1)
label_0x5e8644:
    goto label_0x5e8978;                                        // 0x005e8644: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8648: sb $v1, 0xa($s1)
label_0x5e864c:
    func_00550c80();  // 550c80                                 // 0x005e864c: jal 0x550c80
    a0 = s0 & 0xff;                                             // 0x005e8650: andi $a0, $s0, 0xff
    v1 = 4;                                                     // 0x005e8654: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e86a4;                          // 0x005e8658: beq $v0, $v1, 0x5e86a4
    v1 = 9;                                                     // 0x005e865c: addiu $v1, $zero, 9
    v1 = 5;                                                     // 0x005e8660: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e8698;                          // 0x005e8664: beq $v0, $v1, 0x5e8698
    v1 = 7;                                                     // 0x005e8668: addiu $v1, $zero, 7
    v1 = 6;                                                     // 0x005e866c: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e8690;                          // 0x005e8670: beq $v0, $v1, 0x5e8690
    v1 = 1;                                                     // 0x005e8674: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005e8678: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e868c;                          // 0x005e867c: beq $v0, $v1, 0x5e868c
    /* nop */                                                   // 0x005e8680: nop 
    goto label_0x5e86a0;                                        // 0x005e8684: b 0x5e86a0
    /* nop */                                                   // 0x005e8688: nop 
label_0x5e868c:
    v1 = 1;                                                     // 0x005e868c: addiu $v1, $zero, 1
label_0x5e8690:
    goto label_0x5e8978;                                        // 0x005e8690: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8694: sb $v1, 0xa($s1)
label_0x5e8698:
    goto label_0x5e8978;                                        // 0x005e8698: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e869c: sb $v1, 0xa($s1)
label_0x5e86a0:
    v1 = 9;                                                     // 0x005e86a0: addiu $v1, $zero, 9
label_0x5e86a4:
    goto label_0x5e8978;                                        // 0x005e86a4: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e86a8: sb $v1, 0xa($s1)
    v1 = a2 + 1;                                                // 0x005e86ac: addiu $v1, $a2, 1
    v0 = 0x5a;                                                  // 0x005e86b0: addiu $v0, $zero, 0x5a
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e86b4: sb $v1, 0xa($s1)
    a1 = 1;                                                     // 0x005e86b8: addiu $a1, $zero, 1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005e86bc: sh $v0, 0xe($s1)
    a2 = 0;                                                     // 0x005e86c0: move $a2, $zero
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x005e86c4: sb $a1, 1($s1)
    func_005e94f0();  // 5e94f0                                 // 0x005e86c8: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = a1;                             // 0x005e86cc: sb $a1, 0x54f($s1)
    func_0055efb0();  // 55efb0                                 // 0x005e86d0: jal 0x55efb0
    a0 = s1;                                                    // 0x005e86d4: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e86d8: lbu $a1, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e86dc: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e86e0: addiu $v0, $v0, 0x654
    v1 = a1 << 1;                                               // 0x005e86e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005e86e8: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005e86ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e86f0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005e86f4: lbu $a1, 0($v0)
    func_00691420();  // 691420                                 // 0x005e86f8: jal 0x691420
    a0 = s1;                                                    // 0x005e86fc: move $a0, $s1
    goto label_0x5e8978;                                        // 0x005e8700: b 0x5e8978
    /* nop */                                                   // 0x005e8704: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e8708: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e870c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8710: jal 0x55eb00
    /* nop */                                                   // 0x005e8714: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005e8718: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005e871c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005e8720: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e8724: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e8728: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e8978;                            // 0x005e872c: bgtz $v1, 0x5e8978
    a0 = s1;                                                    // 0x005e8730: move $a0, $s1
    a1 = 1;                                                     // 0x005e8734: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e8738: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e873c: move $a2, $zero
    goto label_0x5e8978;                                        // 0x005e8740: b 0x5e8978
    /* nop */                                                   // 0x005e8744: nop 
    v1 = a2 + 1;                                                // 0x005e8748: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x005e874c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8750: sb $v1, 0xa($s1)
    a1 = 0;                                                     // 0x005e8754: move $a1, $zero
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005e8758: sb $v0, 1($s1)
    a2 = 0;                                                     // 0x005e875c: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e8760: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = v0;                             // 0x005e8764: sb $v0, 0x54f($s1)
    func_0055efb0();  // 55efb0                                 // 0x005e8768: jal 0x55efb0
    a0 = s1;                                                    // 0x005e876c: move $a0, $s1
    goto label_0x5e8978;                                        // 0x005e8770: b 0x5e8978
    /* nop */                                                   // 0x005e8774: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e8778: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e877c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8780: jal 0x55eb00
    /* nop */                                                   // 0x005e8784: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e8788: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e878c: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e8790: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x005e8794: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e8798: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e879c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e87a0: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x005e87a4: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x005e87a8: lbu $a0, 0($v0)
    v1 = 5;                                                     // 0x005e87ac: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e8978;                          // 0x005e87b0: beq $v0, $v1, 0x5e8978
    v1 = 4;                                                     // 0x005e87b4: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e87ec;                          // 0x005e87b8: beq $v0, $v1, 0x5e87ec
    /* nop */                                                   // 0x005e87bc: nop 
    v1 = 6;                                                     // 0x005e87c0: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e87e4;                          // 0x005e87c4: beq $v0, $v1, 0x5e87e4
    v1 = 1;                                                     // 0x005e87c8: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005e87cc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e87e0;                          // 0x005e87d0: beq $v0, $v1, 0x5e87e0
    /* nop */                                                   // 0x005e87d4: nop 
    goto label_0x5e8978;                                        // 0x005e87d8: b 0x5e8978
    /* nop */                                                   // 0x005e87dc: nop 
label_0x5e87e0:
    v1 = 1;                                                     // 0x005e87e0: addiu $v1, $zero, 1
label_0x5e87e4:
    goto label_0x5e8978;                                        // 0x005e87e4: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e87e8: sb $v1, 0xa($s1)
label_0x5e87ec:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e87ec: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005e87f0: addiu $v1, $v1, 1
    goto label_0x5e8978;                                        // 0x005e87f4: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e87f8: sb $v1, 0xa($s1)
    v0 = a2 + 1;                                                // 0x005e87fc: addiu $v0, $a2, 1
    v1 = 0x1e;                                                  // 0x005e8800: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e8804: sb $v0, 0xa($s1)
    a1 = 0;                                                     // 0x005e8808: move $a1, $zero
    v0 = 1;                                                     // 0x005e880c: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005e8810: sh $v1, 0xe($s1)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005e8814: sb $v0, 1($s1)
    a2 = 0;                                                     // 0x005e8818: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e881c: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = v0;                             // 0x005e8820: sb $v0, 0x54f($s1)
    func_0055efb0();  // 55efb0                                 // 0x005e8824: jal 0x55efb0
    a0 = s1;                                                    // 0x005e8828: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005e882c: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x005e8830: jal 0x543260
    a0 = s1;                                                    // 0x005e8834: move $a0, $s1
    goto label_0x5e8978;                                        // 0x005e8838: b 0x5e8978
    /* nop */                                                   // 0x005e883c: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e8840: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8844: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8848: jal 0x55eb00
    /* nop */                                                   // 0x005e884c: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005e8850: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005e8854: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005e8858: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e885c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e8860: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e8978;                            // 0x005e8864: bgtz $v1, 0x5e8978
    v1 = 3;                                                     // 0x005e8868: addiu $v1, $zero, 3
    goto label_0x5e8978;                                        // 0x005e886c: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8870: sb $v1, 0xa($s1)
    v1 = a2 + 1;                                                // 0x005e8874: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x005e8878: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e887c: sb $v1, 0xa($s1)
    a1 = 0;                                                     // 0x005e8880: move $a1, $zero
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005e8884: sb $v0, 1($s1)
    a2 = 0;                                                     // 0x005e8888: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e888c: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = v0;                             // 0x005e8890: sb $v0, 0x54f($s1)
    func_0055efb0();  // 55efb0                                 // 0x005e8894: jal 0x55efb0
    a0 = s1;                                                    // 0x005e8898: move $a0, $s1
    goto label_0x5e8978;                                        // 0x005e889c: b 0x5e8978
    /* nop */                                                   // 0x005e88a0: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e88a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e88a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e88ac: jal 0x55eb00
    /* nop */                                                   // 0x005e88b0: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e88b4: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e88b8: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e88bc: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x005e88c0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e88c4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e88c8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e88cc: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x005e88d0: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x005e88d4: lbu $a0, 0($v0)
    v1 = 4;                                                     // 0x005e88d8: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e891c;                          // 0x005e88dc: beq $v0, $v1, 0x5e891c
    v1 = 9;                                                     // 0x005e88e0: addiu $v1, $zero, 9
    v1 = 5;                                                     // 0x005e88e4: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e8978;                          // 0x005e88e8: beq $v0, $v1, 0x5e8978
    v1 = 6;                                                     // 0x005e88ec: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e890c;                          // 0x005e88f0: beq $v0, $v1, 0x5e890c
    /* nop */                                                   // 0x005e88f4: nop 
    v1 = 1;                                                     // 0x005e88f8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e8910;                          // 0x005e88fc: beq $v0, $v1, 0x5e8910
    v1 = 1;                                                     // 0x005e8900: addiu $v1, $zero, 1
    goto label_0x5e8918;                                        // 0x005e8904: b 0x5e8918
    /* nop */                                                   // 0x005e8908: nop 
label_0x5e890c:
    v1 = 1;                                                     // 0x005e890c: addiu $v1, $zero, 1
label_0x5e8910:
    goto label_0x5e8978;                                        // 0x005e8910: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8914: sb $v1, 0xa($s1)
label_0x5e8918:
    v1 = 9;                                                     // 0x005e8918: addiu $v1, $zero, 9
label_0x5e891c:
    goto label_0x5e8978;                                        // 0x005e891c: b 0x5e8978
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8920: sb $v1, 0xa($s1)
    v1 = a2 + 1;                                                // 0x005e8924: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x005e8928: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e892c: sb $v1, 0xa($s1)
    a1 = 5;                                                     // 0x005e8930: addiu $a1, $zero, 5
    *(uint8_t*)((s1) + 0xc9e) = v0;                             // 0x005e8934: sb $v0, 0xc9e($s1)
    a2 = 0;                                                     // 0x005e8938: move $a2, $zero
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005e893c: sb $v0, 1($s1)
    func_005e94f0();  // 5e94f0                                 // 0x005e8940: jal 0x5e94f0
    *(uint8_t*)((s1) + 0x54f) = v0;                             // 0x005e8944: sb $v0, 0x54f($s1)
    goto label_0x5e8978;                                        // 0x005e8948: b 0x5e8978
    /* nop */                                                   // 0x005e894c: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e8950: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005e8954: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8958: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e895c: jal 0x55eb00
    *(uint8_t*)((s1) + 0xc9e) = v1;                             // 0x005e8960: sb $v1, 0xc9e($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e8964: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e8968: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e8978;                           // 0x005e896c: blez $v1, 0x5e8978
    v1 = 7;                                                     // 0x005e8970: addiu $v1, $zero, 7
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e8974: sb $v1, 0xa($s1)
label_0x5e8978:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e8978: ld $ra, 0x20($sp)
label_0x5e897c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e897c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e8980: lq $s0, 0($sp)
    return;                                                     // 0x005e8984: jr $ra
    sp = sp + 0x50;                                             // 0x005e8988: addiu $sp, $sp, 0x50
}