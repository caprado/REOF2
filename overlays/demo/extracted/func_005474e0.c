void func_005474e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005474e0: addiu $sp, $sp, -0x80
    v0 = a1 & 0xffff;                                           // 0x005474e4: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005474e8: sd $ra, 0x60($sp)
    v0 = v0 << 5;                                               // 0x005474ec: sll $v0, $v0, 5
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005474f0: sq $s4, 0x50($sp)
    v1 = a0 + v0;                                               // 0x005474f4: addu $v1, $a0, $v0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005474f8: sq $s3, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005474fc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00547500: sq $s2, 0x30($sp)
    s4 = a0;                                                    // 0x00547504: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00547508: sq $s1, 0x20($sp)
    s3 = a1;                                                    // 0x0054750c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00547510: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00547514: swc1 $f20, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00547518: lbu $v0, 0x37ac($at)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x0054751c: lw $s2, 0x34($a0)
    if (v0 == 0) goto label_0x547538;                           // 0x00547520: beqz $v0, 0x547538
    s1 = v1 + 0x1e4;                                            // 0x00547524: addiu $s1, $v1, 0x1e4
    v0 = 0x4000 << 16;                                          // 0x00547528: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054752c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00547530: nop 
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x00547534: mul.s $f12, $f12, $f0
label_0x547538:
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00547538: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x0054753c: lwc1 $f1, 4($s1)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x00547540: add.s $f0, $f0, $f12
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00547544: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x547590;                          // 0x00547548: bc1t 0x547590
    v0 = s3 & 0xffff;                                           // 0x0054754c: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x547590;                           // 0x00547550: bnez $v0, 0x547590
    /* nop */                                                   // 0x00547554: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547558: lw $v0, -0x607c($gp)
    v0 = *(uint8_t*)((v0) + 0xd5);                              // 0x0054755c: lbu $v0, 0xd5($v0)
    if (v0 == 0) goto label_0x547590;                           // 0x00547560: beqz $v0, 0x547590
    /* nop */                                                   // 0x00547564: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00547568: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x547590;                          // 0x0054756c: bc1t 0x547590
    /* nop */                                                   // 0x00547570: nop 
    *(uint32_t*)((s4) + 0x40) = 0;                              // 0x00547574: sw $zero, 0x40($s4)
    v0 = 0xc2dc << 16;                                          // 0x00547578: lui $v0, 0xc2dc
    *(uint32_t*)((s4) + 0x38) = 0;                              // 0x0054757c: sw $zero, 0x38($s4)
    *(uint32_t*)((s4) + 0x3c) = v0;                             // 0x00547580: sw $v0, 0x3c($s4)
    *(uint32_t*)((s4) + 0x4e4) = 0;                             // 0x00547584: sw $zero, 0x4e4($s4)
    *(uint32_t*)((s4) + 0x4e8) = 0;                             // 0x00547588: sw $zero, 0x4e8($s4)
    *(uint32_t*)((s4) + 0x4ec) = 0;                             // 0x0054758c: sw $zero, 0x4ec($s4)
label_0x547590:
    FPU_F20 = *(float*)(s1);  // Load float                     // 0x00547590: lwc1 $f20, 0($s1)
    func_00547300();  // 547300                                 // 0x00547594: jal 0x547300
    a0 = s1;                                                    // 0x00547598: move $a0, $s1
    s0 = (int64_t)v0 << 0x38;                                   // 0x0054759c: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005475a0: dsra32 $s0, $s0, 0x18
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005475a4: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5476a8;                           // 0x005475a8: bnez $v0, 0x5476a8
    /* nop */                                                   // 0x005475ac: nop 
    v0 = s3 & 0xffff;                                           // 0x005475b0: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x5476a8;                           // 0x005475b4: bnez $v0, 0x5476a8
    /* nop */                                                   // 0x005475b8: nop 
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x005475bc: lwc1 $f12, 0($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005475c0: mtc1 $zero, $f0
    /* nop */                                                   // 0x005475c4: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x005475c8: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x54769c;                          // 0x005475cc: bc1t 0x54769c
    /* nop */                                                   // 0x005475d0: nop 
    v0 = *(int32_t*)(s2);                                       // 0x005475d4: lw $v0, 0($s2)
    a0 = *(int32_t*)(v0);                                       // 0x005475d8: lw $a0, 0($v0)
    func_00192fb0();  // 192fb0                                 // 0x005475dc: jal 0x192fb0
    a1 = s3;                                                    // 0x005475e0: move $a1, $s3
    v0 = *(int32_t*)(s2);                                       // 0x005475e4: lw $v0, 0($s2)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x005475e8: lwc1 $f13, 4($s1)
    FPU_F12 = FPU_F20;                                          // 0x005475ec: mov.s $f12, $f20
    a1 = *(int32_t*)((v0) + 4);                                 // 0x005475f0: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x005475f4: jal 0x192370
    a0 = sp + 0x70;                                             // 0x005475f8: addiu $a0, $sp, 0x70
    v0 = *(int32_t*)(s2);                                       // 0x005475fc: lw $v0, 0($s2)
    FPU_F12 = *(float*)((s1) + 8);  // Load float               // 0x00547600: lwc1 $f12, 8($s1)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x00547604: lwc1 $f13, 0($s1)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x00547608: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0054760c: jal 0x192370
    a0 = s4 + 0x4e4;                                            // 0x00547610: addiu $a0, $s4, 0x4e4
    FPU_F1 = *(float*)((s4) + 0x4e4);  // Load float            // 0x00547614: lwc1 $f1, 0x4e4($s4)
    a1 = s3;                                                    // 0x00547618: move $a1, $s3
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0054761c: lwc1 $f0, 0x70($sp)
    a0 = s4;                                                    // 0x00547620: move $a0, $s4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547624: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x4e4) = FPU_F0;  // Store float           // 0x00547628: swc1 $f0, 0x4e4($s4)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0054762c: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s4) + 0x4e8);  // Load float            // 0x00547630: lwc1 $f0, 0x4e8($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547634: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x4e8) = FPU_F0;  // Store float           // 0x00547638: swc1 $f0, 0x4e8($s4)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x0054763c: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x00547640: lwc1 $f0, 0x4ec($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547644: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x4ec) = FPU_F0;  // Store float           // 0x00547648: swc1 $f0, 0x4ec($s4)
    v0 = *(int32_t*)(s2);                                       // 0x0054764c: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00547650: lw $v0, 4($v0)
    FPU_F2 = *(float*)((v0) + 0x70);  // Load float             // 0x00547654: lwc1 $f2, 0x70($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x00547658: lwc1 $f1, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x0054765c: lwc1 $f0, 0x78($v0)
    *(float*)((s4) + 0x508) = FPU_F2;  // Store float           // 0x00547660: swc1 $f2, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F1;  // Store float           // 0x00547664: swc1 $f1, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x00547668: swc1 $f0, 0x510($s4)
    v0 = *(int32_t*)(s2);                                       // 0x0054766c: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00547670: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x70) = 0;                              // 0x00547674: sw $zero, 0x70($v0)
    v0 = *(int32_t*)(s2);                                       // 0x00547678: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0054767c: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x74) = 0;                              // 0x00547680: sw $zero, 0x74($v0)
    v0 = *(int32_t*)(s2);                                       // 0x00547684: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00547688: lw $v0, 4($v0)
    func_00547860();  // 547860                                 // 0x0054768c: jal 0x547860
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x00547690: sw $zero, 0x78($v0)
    goto label_0x5476e4;                                        // 0x00547694: b 0x5476e4
    v0 = s0;                                                    // 0x00547698: move $v0, $s0
label_0x54769c:
    *(float*)((s4) + 0x508) = FPU_F0;  // Store float           // 0x0054769c: swc1 $f0, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F0;  // Store float           // 0x005476a0: swc1 $f0, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x005476a4: swc1 $f0, 0x510($s4)
label_0x5476a8:
    v0 = *(int32_t*)(s2);                                       // 0x005476a8: lw $v0, 0($s2)
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x005476ac: lwc1 $f12, 0($s1)
    a0 = *(int32_t*)(v0);                                       // 0x005476b0: lw $a0, 0($v0)
    func_00192fb0();  // 192fb0                                 // 0x005476b4: jal 0x192fb0
    a1 = s3;                                                    // 0x005476b8: move $a1, $s3
    v0 = s3 & 0xffff;                                           // 0x005476bc: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x5476d8;                           // 0x005476c0: bnez $v0, 0x5476d8
    a0 = s4;                                                    // 0x005476c4: move $a0, $s4
    a1 = *(int32_t*)(s2);                                       // 0x005476c8: lw $a1, 0($s2)
    func_00547aa0();  // 547aa0                                 // 0x005476cc: jal 0x547aa0
    a0 = s4;                                                    // 0x005476d0: move $a0, $s4
    a0 = s4;                                                    // 0x005476d4: move $a0, $s4
label_0x5476d8:
    func_00547860();  // 547860                                 // 0x005476d8: jal 0x547860
    a1 = s3;                                                    // 0x005476dc: move $a1, $s3
    v0 = s0;                                                    // 0x005476e0: move $v0, $s0
label_0x5476e4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005476e4: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005476e8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005476ec: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005476f0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005476f4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005476f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005476fc: lq $s0, 0x10($sp)
    return;                                                     // 0x00547700: jr $ra
    sp = sp + 0x80;                                             // 0x00547704: addiu $sp, $sp, 0x80
}