void func_00674430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00674430: addiu $sp, $sp, -0x130
    v0 = 0x72 << 16;                                            // 0x00674434: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00674438: sd $ra, 0x50($sp)
    a2 = 0x72 << 16;                                            // 0x0067443c: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00674440: sq $s4, 0x40($sp)
    v0 = 0x00726510;  // v0 + 0x6510                            // 0x00674444: addiu $v0, $v0, 0x6510
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00674448: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0067444c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00674450: sq $s2, 0x20($sp)
    a3 = sp + 0x60;                                             // 0x00674454: addiu $a3, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00674458: sq $s1, 0x10($sp)
    a2 = 0x00726520;  // a2 + 0x6520                            // 0x0067445c: addiu $a2, $a2, 0x6520
    *(vec128_t*)(sp) = s0;                                      // 0x00674460: sq $s0, 0($sp)
    v1 = sp + 0x120;                                            // 0x00674464: addiu $v1, $sp, 0x120
    v0 = *(vec128_t*)(v0);                                      // 0x00674468: lq $v0, 0($v0)
    a0 = 0x67;                                                  // 0x0067446c: addiu $a0, $zero, 0x67
    a1 = -1;                                                    // 0x00674470: addiu $a1, $zero, -1
    *(vec128_t*)(a3) = v0;                                      // 0x00674474: sq $v0, 0($a3)
    v0 = g_00726520;  // Global at 0x00726520                   // 0x00674478: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0067447c: lwc1 $f0, 8($a2)
    *(uint64_t*)(v1) = v0;                                      // 0x00674480: sd $v0, 0($v1)
    func_001aefd0();  // 1aefd0                                 // 0x00674484: jal 0x1aefd0
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00674488: swc1 $f0, 8($v1)
    a0 = sp + 0xa4;                                             // 0x0067448c: addiu $a0, $sp, 0xa4
    a1 = sp + 0x120;                                            // 0x00674490: addiu $a1, $sp, 0x120
    func_00107ab8();  // 107ab8                                 // 0x00674494: jal 0x107ab8
    a2 = 0xc;                                                   // 0x00674498: addiu $a2, $zero, 0xc
    a0 = sp + 0x94;                                             // 0x0067449c: addiu $a0, $sp, 0x94
    a1 = sp + 0x60;                                             // 0x006744a0: addiu $a1, $sp, 0x60
    func_00107ab8();  // 107ab8                                 // 0x006744a4: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006744a8: addiu $a2, $zero, 0x10
    a0 = sp + 0x74;                                             // 0x006744ac: addiu $a0, $sp, 0x74
    a1 = sp + 0x60;                                             // 0x006744b0: addiu $a1, $sp, 0x60
    func_00107ab8();  // 107ab8                                 // 0x006744b4: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006744b8: addiu $a2, $zero, 0x10
    a1 = sp + 0x70;                                             // 0x006744bc: addiu $a1, $sp, 0x70
    func_001aefd0();  // 1aefd0                                 // 0x006744c0: jal 0x1aefd0
    a0 = 0x5a;                                                  // 0x006744c4: addiu $a0, $zero, 0x5a
    s3 = *(int32_t*)((s4) + 0x34);                              // 0x006744c8: lw $s3, 0x34($s4)
    goto label_0x674518;                                        // 0x006744cc: b 0x674518
    s0 = 0;                                                     // 0x006744d0: move $s0, $zero
label_0x6744d4:
    v1 = s0 + 0x3a;                                             // 0x006744d4: addiu $v1, $s0, 0x3a
    v0 = a0 + v0;                                               // 0x006744d8: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x006744dc: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006744e0: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x006744e4: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x006744e8: lui $v0, 0x4c
    v1 = s3 + v1;                                               // 0x006744ec: addu $v1, $s3, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x006744f0: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x006744f4: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x006744f8: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x006744fc: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00674500: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00674504: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00674508: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x0067450c: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00674510: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x00674514: addiu $s0, $s0, 1
label_0x674518:
    a0 = *(int32_t*)((s3) + 0x808);                             // 0x00674518: lw $a0, 0x808($s3)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0067451c: lw $v0, 4($a0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00674520: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6744d4;                           // 0x00674524: bnez $v0, 0x6744d4
    v0 = s0 << 2;                                               // 0x00674528: sll $v0, $s0, 2
    s1 = *(int8_t*)((s4) + 0xcf0);                              // 0x0067452c: lb $s1, 0xcf0($s4)
    goto label_0x6745f8;                                        // 0x00674530: b 0x6745f8
    s0 = sp + 0xe0;                                             // 0x00674534: addiu $s0, $sp, 0xe0
label_0x674538:
    v1 = 0x39 << 16;                                            // 0x00674538: lui $v1, 0x39
    a0 = v0 + s1;                                               // 0x0067453c: addu $a0, $v0, $s1
    v1 = 0x00388b50;  // v1 + -0x74b0                           // 0x00674540: addiu $v1, $v1, -0x74b0
    a0 = a0 << 2;                                               // 0x00674544: sll $a0, $a0, 2
    v0 = *(uint8_t*)((s4) + 0xbbf);                             // 0x00674548: lbu $v0, 0xbbf($s4)
    s2 = v1 + a0;                                               // 0x0067454c: addu $s2, $v1, $a0
    v1 = *(int8_t*)(s2);                                        // 0x00674550: lb $v1, 0($s2)
    if (v1 != v0) goto label_0x6745f4;                          // 0x00674554: bne $v1, $v0, 0x6745f4
    /* nop */                                                   // 0x00674558: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067455c: mtc1 $zero, $f12
    a0 = sp + 0xe0;                                             // 0x00674560: addiu $a0, $sp, 0xe0
    FPU_F13 = FPU_F12;                                          // 0x00674564: mov.s $f13, $f12
    func_0018fcc0();  // 18fcc0                                 // 0x00674568: jal 0x18fcc0
    FPU_F14 = FPU_F12;                                          // 0x0067456c: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00674570: mtc1 $zero, $f12
    a0 = sp + 0xe0;                                             // 0x00674574: addiu $a0, $sp, 0xe0
    FPU_F13 = FPU_F12;                                          // 0x00674578: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x0067457c: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00674580: mov.s $f14, $f12
    a0 = 0x19;                                                  // 0x00674584: addiu $a0, $zero, 0x19
    func_001aefd0();  // 1aefd0                                 // 0x00674588: jal 0x1aefd0
    a1 = s0;                                                    // 0x0067458c: move $a1, $s0
    a0 = 0x5e;                                                  // 0x00674590: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00674594: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00674598: addiu $a1, $zero, 0x32
    func_0018fba0();  // 18fba0                                 // 0x0067459c: jal 0x18fba0
    a0 = sp + 0xe0;                                             // 0x006745a0: addiu $a0, $sp, 0xe0
    v0 = s1 << 1;                                               // 0x006745a4: sll $v0, $s1, 1
    a0 = sp + 0xe0;                                             // 0x006745a8: addiu $a0, $sp, 0xe0
    v1 = v0 + s1;                                               // 0x006745ac: addu $v1, $v0, $s1
    v0 = 0x76 << 16;                                            // 0x006745b0: lui $v0, 0x76
    v1 = v1 << 2;                                               // 0x006745b4: sll $v1, $v1, 2
    v0 = 0x00758540;  // v0 + -0x7ac0                           // 0x006745b8: addiu $v0, $v0, -0x7ac0
    v0 = v0 + v1;                                               // 0x006745bc: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((s2) + 0x10);  // Load float             // 0x006745c0: lwc1 $f1, 0x10($s2)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006745c4: lwc1 $f0, 0($v0)
    FPU_F13 = *(float*)((v0) + 4);  // Load float               // 0x006745c8: lwc1 $f13, 4($v0)
    FPU_F14 = *(float*)((v0) + 8);  // Load float               // 0x006745cc: lwc1 $f14, 8($v0)
    func_0018fcc0();  // 18fcc0                                 // 0x006745d0: jal 0x18fcc0
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x006745d4: add.s $f12, $f1, $f0
    a0 = 0x1a;                                                  // 0x006745d8: addiu $a0, $zero, 0x1a
    func_001aefd0();  // 1aefd0                                 // 0x006745dc: jal 0x1aefd0
    a1 = s0;                                                    // 0x006745e0: move $a1, $s0
    v0 = *(int32_t*)((s3) + 0x808);                             // 0x006745e4: lw $v0, 0x808($s3)
    a0 = *(int32_t*)(v0);                                       // 0x006745e8: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x006745ec: jal 0x18c030
    a1 = 0;                                                     // 0x006745f0: move $a1, $zero
label_0x6745f4:
    s1 = s1 + 1;                                                // 0x006745f4: addiu $s1, $s1, 1
label_0x6745f8:
    v1 = *(int8_t*)((s4) + 0xcf0);                              // 0x006745f8: lb $v1, 0xcf0($s4)
    v0 = *(int8_t*)((s4) + 0xcf1);                              // 0x006745fc: lb $v0, 0xcf1($s4)
    v0 = v1 + v0;                                               // 0x00674600: addu $v0, $v1, $v0
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00674604: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x674538;                           // 0x00674608: bnez $v0, 0x674538
    v0 = s1 << 2;                                               // 0x0067460c: sll $v0, $s1, 2
    func_0068f0a0();  // 68f0a0                                 // 0x00674610: jal 0x68f0a0
    /* nop */                                                   // 0x00674614: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00674618: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0067461c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00674620: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00674624: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00674628: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067462c: lq $s0, 0($sp)
    return;                                                     // 0x00674630: jr $ra
    sp = sp + 0x130;                                            // 0x00674634: addiu $sp, $sp, 0x130
}