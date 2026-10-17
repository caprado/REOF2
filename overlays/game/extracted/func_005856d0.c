void func_005856d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005856d0: addiu $sp, $sp, -0x90
    a2 = 0x72 << 16;                                            // 0x005856d4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005856d8: sd $ra, 0x30($sp)
    v0 = 0x4780 << 16;                                          // 0x005856dc: lui $v0, 0x4780
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005856e0: sq $s1, 0x20($sp)
    a2 = 0x00718630;  // a2 + -0x79d0                           // 0x005856e4: addiu $a2, $a2, -0x79d0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005856e8: sq $s0, 0x10($sp)
    a1 = sp + 0x48;                                             // 0x005856ec: addiu $a1, $sp, 0x48
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005856f0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005856f4: move $s0, $a0
    v1 = g_00718630;  // Global at 0x00718630                   // 0x005856f8: ld $v1, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005856fc: lwc1 $f1, 8($a2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00585700: mtc1 $v0, $f0
    *(uint64_t*)(a1) = v1;                                      // 0x00585704: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00585708: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0058570c: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00585710: lwc1 $f1, -0x7e10($gp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00585714: lw $s1, 0x24($a0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00585718: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0058571c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00585720: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00585724: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00585728: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0058572c: nop 
    /* nop */                                                   // 0x00585730: nop 
    func_00191970();  // 191970                                 // 0x00585734: jal 0x191970
    /* nop */                                                   // 0x00585738: nop 
    a0 = sp + 0x78;                                             // 0x0058573c: addiu $a0, $sp, 0x78
    a1 = s0 + 0x38;                                             // 0x00585740: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x00585744: jal 0x3434f0
    a2 = sp + 0x48;                                             // 0x00585748: addiu $a2, $sp, 0x48
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0058574c: lw $v0, 0x34($s1)
    a1 = sp + 0x68;                                             // 0x00585750: addiu $a1, $sp, 0x68
    a0 = sp + 0x88;                                             // 0x00585754: addiu $a0, $sp, 0x88
    a2 = sp + 0x78;                                             // 0x00585758: addiu $a2, $sp, 0x78
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x0058575c: lw $v0, 0x82c($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x00585760: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00585764: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00585768: lwc1 $f0, 0x38($v0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x0058576c: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00585770: swc1 $f1, 4($a1)
    func_00349f50();  // 349f50                                 // 0x00585774: jal 0x349f50
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00585778: swc1 $f0, 8($a1)
    a0 = sp + 0x68;                                             // 0x0058577c: addiu $a0, $sp, 0x68
    func_00191ac0();  // 191ac0                                 // 0x00585780: jal 0x191ac0
    a1 = sp + 0x78;                                             // 0x00585784: addiu $a1, $sp, 0x78
    FPU_F20 = FPU_F0;                                           // 0x00585788: mov.s $f20, $f0
    a0 = sp + 0x58;                                             // 0x0058578c: addiu $a0, $sp, 0x58
    a1 = sp + 0x68;                                             // 0x00585790: addiu $a1, $sp, 0x68
    func_00343410();  // 343410                                 // 0x00585794: jal 0x343410
    a2 = sp + 0x78;                                             // 0x00585798: addiu $a2, $sp, 0x78
    v1 = 0x42c8 << 16;                                          // 0x0058579c: lui $v1, 0x42c8
    v0 = 0x43c8 << 16;                                          // 0x005857a0: lui $v0, 0x43c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005857a4: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005857a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005857ac: nop 
    FPU_F20 = FPU_F20 + FPU_F1;                                 // 0x005857b0: add.s $f20, $f20, $f1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005857b4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5857cc;                          // 0x005857b8: bc1t 0x5857cc
    v0 = 0x43e1 << 16;                                          // 0x005857bc: lui $v0, 0x43e1
    FPU_F0 = *(float*)((gp) + -0x7e08);  // Load float          // 0x005857c0: lwc1 $f0, -0x7e08($gp)
    goto label_0x5857dc;                                        // 0x005857c4: b 0x5857dc
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005857c8: swc1 $f0, 0xc5c($s0)
label_0x5857cc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005857cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005857d0: nop 
    FPU_F0 = FPU_F20 / FPU_F0;                                  // 0x005857d4: div.s $f0, $f20, $f0
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005857d8: swc1 $f0, 0xc5c($s0)
label_0x5857dc:
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x005857dc: lh $a0, 0x88($sp)
    at = (a0 < 0x4000) ? 1 : 0;                                 // 0x005857e0: slti $at, $a0, 0x4000
    if (at == 0) goto label_0x5858dc;                           // 0x005857e4: beqz $at, 0x5858dc
    at = (a0 < 0x2001) ? 1 : 0;                                 // 0x005857e8: slti $at, $a0, 0x2001
    at = (a0 < 0x2001) ? 1 : 0;                                 // 0x005857ec: slti $at, $a0, 0x2001
    if (at != 0) goto label_0x5858d8;                           // 0x005857f0: bnez $at, 0x5858d8
    v0 = 0x4000;                                                // 0x005857f4: addiu $v0, $zero, 0x4000
    v1 = 0x4600 << 16;                                          // 0x005857f8: lui $v1, 0x4600
    a0 = v0 - a0;                                               // 0x005857fc: subu $a0, $v0, $a0
    a1 = 4;                                                     // 0x00585800: addiu $a1, $zero, 4
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00585804: mtc1 $a0, $f1
    v0 = 0x3f80 << 16;                                          // 0x00585808: lui $v0, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058580c: mtc1 $zero, $f12
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00585810: cvt.s.w $f1, $f1
    a0 = s0;                                                    // 0x00585814: move $a0, $s0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00585818: mtc1 $v1, $f0
    FPU_F13 = FPU_F12;                                          // 0x0058581c: mov.s $f13, $f12
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00585820: div.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00585824: mtc1 $v0, $f0
    func_0057cc60();  // 57cc60                                 // 0x00585828: jal 0x57cc60
    FPU_F20 = FPU_F0 - FPU_F1;                                  // 0x0058582c: sub.s $f20, $f0, $f1
    a1 = 0;                                                     // 0x00585830: move $a1, $zero
    goto label_0x585880;                                        // 0x00585834: b 0x585880
    v1 = 2;                                                     // 0x00585838: addiu $v1, $zero, 2
label_0x58583c:
    FPU_F2 = *(float*)((s0) + 0x4e4);  // Load float            // 0x0058583c: lwc1 $f2, 0x4e4($s0)
    v0 = a0 << 5;                                               // 0x00585840: sll $v0, $a0, 5
    FPU_F1 = *(float*)((s0) + 0x4e8);  // Load float            // 0x00585844: lwc1 $f1, 0x4e8($s0)
    a0 = s0 + v0;                                               // 0x00585848: addu $a0, $s0, $v0
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0058584c: lwc1 $f0, 0x4ec($s0)
    v0 = a1 + 1;                                                // 0x00585850: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x30;                                   // 0x00585854: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00585858: dsra32 $a1, $a1, 0x10
    *(float*)((s0) + 0x4fc) = FPU_F2;  // Store float           // 0x0058585c: swc1 $f2, 0x4fc($s0)
    *(float*)((s0) + 0x500) = FPU_F1;  // Store float           // 0x00585860: swc1 $f1, 0x500($s0)
    *(float*)((s0) + 0x504) = FPU_F0;  // Store float           // 0x00585864: swc1 $f0, 0x504($s0)
    v0 = *(int8_t*)((a0) + 0x1f1);                              // 0x00585868: lb $v0, 0x1f1($a0)
    v0 = v0 | 8;                                                // 0x0058586c: ori $v0, $v0, 8
    *(uint8_t*)((a0) + 0x1f1) = v0;                             // 0x00585870: sb $v0, 0x1f1($a0)
    *(uint16_t*)((a0) + 0x1fc) = v1;                            // 0x00585874: sh $v1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x00585878: sw $zero, 0x1f4($a0)
    *(float*)((a0) + 0x1f8) = FPU_F20;  // Store float          // 0x0058587c: swc1 $f20, 0x1f8($a0)
label_0x585880:
    v0 = *(uint8_t*)((s0) + 0x522);                             // 0x00585880: lbu $v0, 0x522($s0)
    a0 = (int64_t)a1 << 0x30;                                   // 0x00585884: dsll32 $a0, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00585888: dsra32 $a0, $a0, 0x10
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0058588c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x58583c;                           // 0x00585890: bnez $v0, 0x58583c
    /* nop */                                                   // 0x00585894: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00585898: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058589c: move $a0, $s0
    a1 = 0xfa;                                                  // 0x005858a0: addiu $a1, $zero, 0xfa
    a2 = 0;                                                     // 0x005858a4: move $a2, $zero
    func_0055f640();  // 55f640                                 // 0x005858a8: jal 0x55f640
    a3 = 1;                                                     // 0x005858ac: addiu $a3, $zero, 1
    FPU_F12 = *(float*)((s0) + 0x1f8);  // Load float           // 0x005858b0: lwc1 $f12, 0x1f8($s0)
    v0 = 0x3f80 << 16;                                          // 0x005858b4: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005858b8: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x005858bc: move $a0, $s0
    a1 = 0;                                                     // 0x005858c0: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005858c4: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005858c8: sub.s $f13, $f0, $f12
    v1 = 2;                                                     // 0x005858cc: addiu $v1, $zero, 2
    goto label_0x58591c;                                        // 0x005858d0: b 0x58591c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005858d4: sb $v1, 0xa($s0)
label_0x5858d8:
    at = (a0 < 0x2001) ? 1 : 0;                                 // 0x005858d8: slti $at, $a0, 0x2001
label_0x5858dc:
    if (at == 0) goto label_0x585900;                           // 0x005858dc: beqz $at, 0x585900
    /* nop */                                                   // 0x005858e0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005858e4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005858e8: move $a0, $s0
    a1 = 3;                                                     // 0x005858ec: addiu $a1, $zero, 3
    func_0057cc60();  // 57cc60                                 // 0x005858f0: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005858f4: mov.s $f13, $f12
    goto label_0x585918;                                        // 0x005858f8: b 0x585918
    v1 = 0x3f80 << 16;                                          // 0x005858fc: lui $v1, 0x3f80
label_0x585900:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00585900: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00585904: move $a0, $s0
    a1 = 4;                                                     // 0x00585908: addiu $a1, $zero, 4
    func_0057cc60();  // 57cc60                                 // 0x0058590c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00585910: mov.s $f13, $f12
    v1 = 0x3f80 << 16;                                          // 0x00585914: lui $v1, 0x3f80
label_0x585918:
    *(uint32_t*)((s0) + 0xc5c) = v1;                            // 0x00585918: sw $v1, 0xc5c($s0)
label_0x58591c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058591c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00585920: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00585924: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00585928: lq $s0, 0x10($sp)
    return;                                                     // 0x0058592c: jr $ra
    sp = sp + 0x90;                                             // 0x00585930: addiu $sp, $sp, 0x90
}