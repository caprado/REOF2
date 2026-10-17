void func_0054a860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x0054a860: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054a864: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054a868: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054a86c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054a870: sq $s6, 0x70($sp)
    s7 = 0;                                                     // 0x0054a874: move $s7, $zero
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054a878: sq $s5, 0x60($sp)
    s6 = a2;                                                    // 0x0054a87c: move $s6, $a2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054a880: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054a884: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0054a888: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054a88c: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0054a890: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054a894: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054a898: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054a89c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054a8a0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054a8a4: swc1 $f20, 0($sp)
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0054a8a8: mtc1 $zero, $f21
    *(uint32_t*)((sp) + 0xe0) = 0;                              // 0x0054a8ac: sw $zero, 0xe0($sp)
    goto label_0x54aba0;                                        // 0x0054a8b0: b 0x54aba0
    FPU_F22 = FPU_F12;                                          // 0x0054a8b4: mov.s $f22, $f12
label_0x54a8b8:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054a8b8: lw $v0, 0xe0($sp)
    a0 = s4;                                                    // 0x0054a8bc: move $a0, $s4
    v1 = v0 << 2;                                               // 0x0054a8c0: sll $v1, $v0, 2
    v0 = 0x39 << 16;                                            // 0x0054a8c4: lui $v0, 0x39
    v0 = 0x00394e90;  // v0 + 0x4e90                            // 0x0054a8c8: addiu $v0, $v0, 0x4e90
    v0 = v0 + v1;                                               // 0x0054a8cc: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0054a8d0: lw $s1, 0($v0)
    func_0054b2b0();  // 54b2b0                                 // 0x0054a8d4: jal 0x54b2b0
    a1 = s1;                                                    // 0x0054a8d8: move $a1, $s1
    if (v0 == 0) goto label_0x54ab94;                           // 0x0054a8dc: beqz $v0, 0x54ab94
    /* nop */                                                   // 0x0054a8e0: nop 
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054a8e4: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x0054a8e8: lwc1 $f0, 0($s6)
    s2 = *(int32_t*)((s1) + 0x1dc);                             // 0x0054a8ec: lw $s2, 0x1dc($s1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a8f0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a92c;                         // 0x0054a8f4: bc1f 0x54a92c
    fp = *(int32_t*)((s1) + 0x1d8);                             // 0x0054a8f8: lw $fp, 0x1d8($s1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054a8fc: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s6) + 4);  // Load float                // 0x0054a900: lwc1 $f0, 4($s6)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a904: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a92c;                         // 0x0054a908: bc1f 0x54a92c
    /* nop */                                                   // 0x0054a90c: nop 
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054a910: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s6) + 8);  // Load float                // 0x0054a914: lwc1 $f0, 8($s6)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a918: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a92c;                         // 0x0054a91c: bc1f 0x54a92c
    v0 = 1;                                                     // 0x0054a920: addiu $v0, $zero, 1
    goto label_0x54a930;                                        // 0x0054a924: b 0x54a930
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0054a928: sw $v0, 0xb0($sp)
label_0x54a92c:
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x0054a92c: sw $zero, 0xb0($sp)
label_0x54a930:
    *(uint32_t*)((sp) + 0xc0) = 0;                              // 0x0054a930: sw $zero, 0xc0($sp)
    goto label_0x54ab84;                                        // 0x0054a934: b 0x54ab84
    s5 = 0;                                                     // 0x0054a938: move $s5, $zero
label_0x54a93c:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0054a93c: lw $v0, 0xc0($sp)
    if (v0 != 0) goto label_0x54ab78;                           // 0x0054a940: bnez $v0, 0x54ab78
    /* nop */                                                   // 0x0054a944: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054a948: lw $v0, 0xb0($sp)
    if (v0 == 0) goto label_0x54a974;                           // 0x0054a94c: beqz $v0, 0x54a974
    /* nop */                                                   // 0x0054a950: nop 
    FPU_F12 = *(float*)((fp) + 0xc);  // Load float             // 0x0054a954: lwc1 $f12, 0xc($fp)
    a0 = s2;                                                    // 0x0054a958: move $a0, $s2
    a1 = s6;                                                    // 0x0054a95c: move $a1, $s6
    a2 = sp + 0x100;                                            // 0x0054a960: addiu $a2, $sp, 0x100
    func_0054a750();  // 54a750                                 // 0x0054a964: jal 0x54a750
    FPU_F13 = FPU_F22;                                          // 0x0054a968: mov.s $f13, $f22
    goto label_0x54a990;                                        // 0x0054a96c: b 0x54a990
    /* nop */                                                   // 0x0054a970: nop 
label_0x54a974:
    FPU_F12 = *(float*)((fp) + 0xc);  // Load float             // 0x0054a974: lwc1 $f12, 0xc($fp)
    a0 = s3;                                                    // 0x0054a978: move $a0, $s3
    a1 = s6;                                                    // 0x0054a97c: move $a1, $s6
    a2 = s2;                                                    // 0x0054a980: move $a2, $s2
    a3 = sp + 0x100;                                            // 0x0054a984: addiu $a3, $sp, 0x100
    func_00549d50();  // 549d50                                 // 0x0054a988: jal 0x549d50
    FPU_F13 = FPU_F22;                                          // 0x0054a98c: mov.s $f13, $f22
label_0x54a990:
    if (v0 == 0) goto label_0x54ab78;                           // 0x0054a990: beqz $v0, 0x54ab78
    a0 = s3;                                                    // 0x0054a994: move $a0, $s3
    func_00191ac0();  // 191ac0                                 // 0x0054a998: jal 0x191ac0
    a1 = sp + 0x100;                                            // 0x0054a99c: addiu $a1, $sp, 0x100
    func_00191e50();  // 191e50                                 // 0x0054a9a0: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0054a9a4: mov.s $f12, $f0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a9a8: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054a9ac: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054a9b0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x54aaf4;                           // 0x0054a9b4: beqz $v0, 0x54aaf4
    v0 = 1;                                                     // 0x0054a9b8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0054a9bc: move $a0, $s1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x0054a9c0: sw $v0, 0xc0($sp)
    a1 = s4;                                                    // 0x0054a9c4: move $a1, $s4
    v0 = *(uint8_t*)((s1) + 0x13f);                             // 0x0054a9c8: lbu $v0, 0x13f($s1)
    a2 = sp + 0x10f;                                            // 0x0054a9cc: addiu $a2, $sp, 0x10f
    v0 = v0 + 1;                                                // 0x0054a9d0: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054a9d4: jal 0x54c600
    *(uint8_t*)((s1) + 0x13f) = v0;                             // 0x0054a9d8: sb $v0, 0x13f($s1)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054a9dc: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s1) + 0x13c);                             // 0x0054a9e0: lbu $v0, 0x13c($s1)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054a9e4: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054a9e8: slt $at, $v0, $v1
    if (at == 0) goto label_0x54ab74;                           // 0x0054a9ec: beqz $at, 0x54ab74
    FPU_F20 = FPU_F0;                                           // 0x0054a9f0: mov.s $f20, $f0
    *(uint8_t*)((s1) + 0x13c) = v1;                             // 0x0054a9f4: sb $v1, 0x13c($s1)
    a0 = s1;                                                    // 0x0054a9f8: move $a0, $s1
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a9fc: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054aa00: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054aa04: lbu $v0, 0x13($v0)
    *(uint8_t*)((s1) + 0x142) = v0;                             // 0x0054aa08: sb $v0, 0x142($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa0c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054aa10: lbu $v0, 0x17($v0)
    *(uint8_t*)((s1) + 0x143) = v0;                             // 0x0054aa14: sb $v0, 0x143($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa18: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054aa1c: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054aa20: jal 0x548f20
    *(uint8_t*)((s1) + 0x151) = v0;                             // 0x0054aa24: sb $v0, 0x151($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa28: lw $v0, 0x14($s4)
    a0 = s1 + 0x12c;                                            // 0x0054aa2c: addiu $a0, $s1, 0x12c
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054aa30: lbu $v0, 4($v0)
    *(uint8_t*)((s1) + 0x13d) = v0;                             // 0x0054aa34: sb $v0, 0x13d($s1)
    v0 = *(uint8_t*)((sp) + 0x10f);                             // 0x0054aa38: lbu $v0, 0x10f($sp)
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x0054aa3c: sb $v0, 0x140($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa40: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054aa44: lbu $v0, 0x12($v0)
    *(uint8_t*)((s1) + 0x141) = v0;                             // 0x0054aa48: sb $v0, 0x141($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa4c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054aa50: lbu $v0, 7($v0)
    *(uint8_t*)((s1) + 0x14c) = v0;                             // 0x0054aa54: sb $v0, 0x14c($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054aa58: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054aa5c: lbu $v0, 8($v0)
    *(uint8_t*)((s1) + 0x14d) = v0;                             // 0x0054aa60: sb $v0, 0x14d($s1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054aa64: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0054aa68: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054aa6c: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0x12c) = FPU_F0;  // Store float           // 0x0054aa70: swc1 $f0, 0x12c($s1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054aa74: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0054aa78: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054aa7c: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0x130) = FPU_F0;  // Store float           // 0x0054aa80: swc1 $f0, 0x130($s1)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054aa84: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0054aa88: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054aa8c: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054aa90: jal 0x191b30
    *(float*)((s1) + 0x134) = FPU_F0;  // Store float           // 0x0054aa94: swc1 $f0, 0x134($s1)
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0054aa98: lw $v0, 8($s4)
    a0 = s1;                                                    // 0x0054aa9c: move $a0, $s1
    a1 = s4;                                                    // 0x0054aaa0: move $a1, $s4
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x0054aaa4: sw $v0, 0x11c($s1)
    v0 = *(int32_t*)((s4) + 0x2c);                              // 0x0054aaa8: lw $v0, 0x2c($s4)
    func_00548fe0();  // 548fe0                                 // 0x0054aaac: jal 0x548fe0
    *(uint32_t*)((s1) + 0x144) = v0;                            // 0x0054aab0: sw $v0, 0x144($s1)
    v0 = 0x3f80 << 16;                                          // 0x0054aab4: lui $v0, 0x3f80
    v1 = sp + 0x100;                                            // 0x0054aab8: addiu $v1, $sp, 0x100
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054aabc: mtc1 $v0, $f0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0054aac0: lwc1 $f2, 0($v1)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054aac4: c.le.s $f20, $f0
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0054aac8: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0054aacc: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0x120) = FPU_F2;  // Store float           // 0x0054aad0: swc1 $f2, 0x120($s1)
    *(float*)((s1) + 0x124) = FPU_F1;  // Store float           // 0x0054aad4: swc1 $f1, 0x124($s1)
    *(float*)((s1) + 0x128) = FPU_F0;  // Store float           // 0x0054aad8: swc1 $f0, 0x128($s1)
    if (FPU_cond) goto label_0x54ab74;                          // 0x0054aadc: bc1t 0x54ab74
    *(uint8_t*)((s1) + 0x13e) = s5;                             // 0x0054aae0: sb $s5, 0x13e($s1)
    func_00548f90();  // 548f90                                 // 0x0054aae4: jal 0x548f90
    a0 = s1;                                                    // 0x0054aae8: move $a0, $s1
    goto label_0x54ab78;                                        // 0x0054aaec: b 0x54ab78
    s7 = s7 + 1;                                                // 0x0054aaf0: addiu $s7, $s7, 1
label_0x54aaf4:
    if (s7 != 0) goto label_0x54ab34;                           // 0x0054aaf4: bnez $s7, 0x54ab34
    /* nop */                                                   // 0x0054aaf8: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054aafc: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xdc) = s5;                             // 0x0054ab00: sw $s5, 0xdc($sp)
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x0054ab04: lwc1 $f0, 0x100($sp)
    v0 = sp + 0x104;                                            // 0x0054ab08: addiu $v0, $sp, 0x104
    s0 = s1;                                                    // 0x0054ab0c: move $s0, $s1
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x0054ab10: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054ab14: lwc1 $f0, 0($v0)
    v0 = sp + 0xf4;                                             // 0x0054ab18: addiu $v0, $sp, 0xf4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054ab1c: swc1 $f0, 0($v0)
    v0 = sp + 0x108;                                            // 0x0054ab20: addiu $v0, $sp, 0x108
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054ab24: lwc1 $f0, 0($v0)
    v0 = sp + 0xf8;                                             // 0x0054ab28: addiu $v0, $sp, 0xf8
    goto label_0x54ab74;                                        // 0x0054ab2c: b 0x54ab74
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054ab30: swc1 $f0, 0($v0)
label_0x54ab34:
    FPU_cond = (FPU_F0 < FPU_F21);                              // 0x0054ab34: c.lt.s $f0, $f21
    if (!FPU_cond) goto label_0x54ab74;                         // 0x0054ab38: bc1f 0x54ab74
    /* nop */                                                   // 0x0054ab3c: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054ab40: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xdc) = s5;                             // 0x0054ab44: sw $s5, 0xdc($sp)
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x0054ab48: lwc1 $f0, 0x100($sp)
    v0 = sp + 0x104;                                            // 0x0054ab4c: addiu $v0, $sp, 0x104
    s0 = s1;                                                    // 0x0054ab50: move $s0, $s1
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x0054ab54: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054ab58: lwc1 $f0, 0($v0)
    v0 = sp + 0xf4;                                             // 0x0054ab5c: addiu $v0, $sp, 0xf4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054ab60: swc1 $f0, 0($v0)
    v0 = sp + 0x108;                                            // 0x0054ab64: addiu $v0, $sp, 0x108
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054ab68: lwc1 $f0, 0($v0)
    v0 = sp + 0xf8;                                             // 0x0054ab6c: addiu $v0, $sp, 0xf8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054ab70: swc1 $f0, 0($v0)
label_0x54ab74:
    s7 = s7 + 1;                                                // 0x0054ab74: addiu $s7, $s7, 1
label_0x54ab78:
    s5 = s5 + 1;                                                // 0x0054ab78: addiu $s5, $s5, 1
    s2 = s2 + 0xc;                                              // 0x0054ab7c: addiu $s2, $s2, 0xc
    fp = fp + 0x14;                                             // 0x0054ab80: addiu $fp, $fp, 0x14
label_0x54ab84:
    v0 = *(uint8_t*)((s1) + 0x1e0);                             // 0x0054ab84: lbu $v0, 0x1e0($s1)
    v0 = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x0054ab88: sltu $v0, $s5, $v0
    if (v0 != 0) goto label_0x54a93c;                           // 0x0054ab8c: bnez $v0, 0x54a93c
    /* nop */                                                   // 0x0054ab90: nop 
label_0x54ab94:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054ab94: lw $v0, 0xe0($sp)
    v0 = v0 + 1;                                                // 0x0054ab98: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x0054ab9c: sw $v0, 0xe0($sp)
label_0x54aba0:
    v1 = g_0024afc0;  // Global at 0x0024afc0 (gp-0x6130)       // 0x0054aba0: lhu $v1, -0x6130($gp)
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054aba4: lw $v0, 0xe0($sp)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0054aba8: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x54a8b8;                           // 0x0054abac: bnez $v0, 0x54a8b8
    /* nop */                                                   // 0x0054abb0: nop 
    if (s7 == 0) goto label_0x54ad0c;                           // 0x0054abb4: beqz $s7, 0x54ad0c
    v0 = s7;                                                    // 0x0054abb8: move $v0, $s7
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054abbc: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054abc0: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054abc4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54ad08;                           // 0x0054abc8: bnez $v0, 0x54ad08
    /* nop */                                                   // 0x0054abcc: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0054abd0: lbu $v0, 0x13f($s0)
    a0 = s0;                                                    // 0x0054abd4: move $a0, $s0
    a1 = s4;                                                    // 0x0054abd8: move $a1, $s4
    a2 = sp + 0x10f;                                            // 0x0054abdc: addiu $a2, $sp, 0x10f
    v0 = v0 + 1;                                                // 0x0054abe0: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054abe4: jal 0x54c600
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x0054abe8: sb $v0, 0x13f($s0)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054abec: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s0) + 0x13c);                             // 0x0054abf0: lbu $v0, 0x13c($s0)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054abf4: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054abf8: slt $at, $v0, $v1
    if (at == 0) goto label_0x54ad08;                           // 0x0054abfc: beqz $at, 0x54ad08
    FPU_F20 = FPU_F0;                                           // 0x0054ac00: mov.s $f20, $f0
    *(uint8_t*)((s0) + 0x13c) = v1;                             // 0x0054ac04: sb $v1, 0x13c($s0)
    a0 = s0;                                                    // 0x0054ac08: move $a0, $s0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac0c: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054ac10: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054ac14: lbu $v0, 0x13($v0)
    *(uint8_t*)((s0) + 0x142) = v0;                             // 0x0054ac18: sb $v0, 0x142($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac1c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054ac20: lbu $v0, 0x17($v0)
    *(uint8_t*)((s0) + 0x143) = v0;                             // 0x0054ac24: sb $v0, 0x143($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac28: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054ac2c: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054ac30: jal 0x548f20
    *(uint8_t*)((s0) + 0x151) = v0;                             // 0x0054ac34: sb $v0, 0x151($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac38: lw $v0, 0x14($s4)
    a0 = s0;                                                    // 0x0054ac3c: move $a0, $s0
    a1 = s4;                                                    // 0x0054ac40: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054ac44: lbu $v0, 4($v0)
    *(uint8_t*)((s0) + 0x13d) = v0;                             // 0x0054ac48: sb $v0, 0x13d($s0)
    v0 = *(uint8_t*)((sp) + 0x10f);                             // 0x0054ac4c: lbu $v0, 0x10f($sp)
    *(uint8_t*)((s0) + 0x140) = v0;                             // 0x0054ac50: sb $v0, 0x140($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac54: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054ac58: lbu $v0, 0x12($v0)
    *(uint8_t*)((s0) + 0x141) = v0;                             // 0x0054ac5c: sb $v0, 0x141($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac60: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054ac64: lbu $v0, 7($v0)
    *(uint8_t*)((s0) + 0x14c) = v0;                             // 0x0054ac68: sb $v0, 0x14c($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ac6c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054ac70: lbu $v0, 8($v0)
    *(uint8_t*)((s0) + 0x14d) = v0;                             // 0x0054ac74: sb $v0, 0x14d($s0)
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0054ac78: lw $v0, 8($s4)
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x0054ac7c: sw $v0, 0x11c($s0)
    v0 = *(int32_t*)((s4) + 0x2c);                              // 0x0054ac80: lw $v0, 0x2c($s4)
    func_00548fe0();  // 548fe0                                 // 0x0054ac84: jal 0x548fe0
    *(uint32_t*)((s0) + 0x144) = v0;                            // 0x0054ac88: sw $v0, 0x144($s0)
    v0 = sp + 0xf0;                                             // 0x0054ac8c: addiu $v0, $sp, 0xf0
    a0 = s0 + 0x12c;                                            // 0x0054ac90: addiu $a0, $s0, 0x12c
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054ac94: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054ac98: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054ac9c: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x120) = FPU_F2;  // Store float           // 0x0054aca0: swc1 $f2, 0x120($s0)
    *(float*)((s0) + 0x124) = FPU_F1;  // Store float           // 0x0054aca4: swc1 $f1, 0x124($s0)
    *(float*)((s0) + 0x128) = FPU_F0;  // Store float           // 0x0054aca8: swc1 $f0, 0x128($s0)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054acac: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0054acb0: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054acb4: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x12c) = FPU_F0;  // Store float           // 0x0054acb8: swc1 $f0, 0x12c($s0)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054acbc: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0054acc0: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054acc4: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x130) = FPU_F0;  // Store float           // 0x0054acc8: swc1 $f0, 0x130($s0)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054accc: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0054acd0: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054acd4: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054acd8: jal 0x191b30
    *(float*)((s0) + 0x134) = FPU_F0;  // Store float           // 0x0054acdc: swc1 $f0, 0x134($s0)
    v0 = *(int32_t*)((sp) + 0xdc);                              // 0x0054ace0: lw $v0, 0xdc($sp)
    *(uint8_t*)((s0) + 0x13e) = v0;                             // 0x0054ace4: sb $v0, 0x13e($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054ace8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054acec: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054acf0: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054acf4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x54ad08;                          // 0x0054acf8: bc1t 0x54ad08
    a0 = s0;                                                    // 0x0054acfc: move $a0, $s0
    func_00548f90();  // 548f90                                 // 0x0054ad00: jal 0x548f90
    /* nop */                                                   // 0x0054ad04: nop 
label_0x54ad08:
    v0 = s7;                                                    // 0x0054ad08: move $v0, $s7
label_0x54ad0c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054ad0c: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054ad10: lq $fp, 0x90($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054ad14: lwc1 $f22, 8($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054ad18: lq $s7, 0x80($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054ad1c: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054ad20: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054ad24: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054ad28: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054ad2c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054ad30: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054ad34: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054ad38: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054ad3c: lq $s0, 0x10($sp)
    return;                                                     // 0x0054ad40: jr $ra
    sp = sp + 0x110;                                            // 0x0054ad44: addiu $sp, $sp, 0x110
}