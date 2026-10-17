void func_005e42d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005e42d0: addiu $sp, $sp, -0xb0
    v0 = 0x2710;                                                // 0x005e42d4: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005e42d8: sd $ra, 0x90($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e42dc: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005e42e0: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005e42e4: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005e42e8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005e42ec: sq $s4, 0x50($sp)
    s5 = 0;                                                     // 0x005e42f0: move $s5, $zero
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005e42f4: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005e42f8: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x005e42fc: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005e4300: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005e4304: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005e4308: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005e430c: swc1 $f20, 0($sp)
    s0 = -1;                                                    // 0x005e4310: addiu $s0, $zero, -1
    s4 = *(int32_t*)((a0) + 0x24);                              // 0x005e4314: lw $s4, 0x24($a0)
    if (s4 != 0) goto label_0x5e4328;                           // 0x005e4318: bnez $s4, 0x5e4328
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e431c: cvt.s.w $f20, $f0
    goto label_0x5e4518;                                        // 0x005e4320: b 0x5e4518
    v0 = 0;                                                     // 0x005e4324: move $v0, $zero
label_0x5e4328:
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x005e4328: lbu $v0, 2($s4)
    if (v0 == 0) goto label_0x5e433c;                           // 0x005e432c: beqz $v0, 0x5e433c
    v0 = 0;                                                     // 0x005e4330: move $v0, $zero
    goto label_0x5e451c;                                        // 0x005e4334: b 0x5e451c
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005e4338: ld $ra, 0x90($sp)
label_0x5e433c:
    func_0057e660();  // 57e660                                 // 0x005e433c: jal 0x57e660
    /* nop */                                                   // 0x005e4340: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e4344: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e4348: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5e435c;                           // 0x005e434c: bnez $v0, 0x5e435c
    a0 = s4;                                                    // 0x005e4350: move $a0, $s4
    goto label_0x5e4518;                                        // 0x005e4354: b 0x5e4518
    v0 = 0;                                                     // 0x005e4358: move $v0, $zero
label_0x5e435c:
    func_0063c8e0();  // 63c8e0                                 // 0x005e435c: jal 0x63c8e0
    /* nop */                                                   // 0x005e4360: nop 
    v0 = v0 & 0xff;                                             // 0x005e4364: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5e4378;                           // 0x005e4368: beqz $v0, 0x5e4378
    /* nop */                                                   // 0x005e436c: nop 
    goto label_0x5e4518;                                        // 0x005e4370: b 0x5e4518
    v0 = 0;                                                     // 0x005e4374: move $v0, $zero
label_0x5e4378:
    a2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005e4378: lw $a2, -0x6144($gp)
    v1 = 1;                                                     // 0x005e437c: addiu $v1, $zero, 1
    goto label_0x5e43e0;                                        // 0x005e4380: b 0x5e43e0
    a1 = 0x1e;                                                  // 0x005e4384: addiu $a1, $zero, 0x1e
label_0x5e4388:
    if (a2 == s2) goto label_0x5e43dc;                          // 0x005e4388: beq $a2, $s2, 0x5e43dc
    /* nop */                                                   // 0x005e438c: nop 
    v0 = *(int8_t*)(a2);                                        // 0x005e4390: lb $v0, 0($a2)
    if (v0 == 0) goto label_0x5e43dc;                           // 0x005e4394: beqz $v0, 0x5e43dc
    /* nop */                                                   // 0x005e4398: nop 
    v0 = *(int8_t*)((a2) + 1);                                  // 0x005e439c: lb $v0, 1($a2)
    if (v0 == 0) goto label_0x5e43dc;                           // 0x005e43a0: beqz $v0, 0x5e43dc
    /* nop */                                                   // 0x005e43a4: nop 
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x005e43a8: lbu $v0, 3($a2)
    if (v0 != a1) goto label_0x5e43dc;                          // 0x005e43ac: bne $v0, $a1, 0x5e43dc
    /* nop */                                                   // 0x005e43b0: nop 
    a0 = *(uint8_t*)((a2) + 0xd24);                             // 0x005e43b4: lbu $a0, 0xd24($a2)
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x005e43b8: lbu $v0, 3($s4)
    a0 = a0 + -1;                                               // 0x005e43bc: addiu $a0, $a0, -1
    if (a0 != v0) goto label_0x5e43dc;                          // 0x005e43c0: bne $a0, $v0, 0x5e43dc
    /* nop */                                                   // 0x005e43c4: nop 
    v0 = *(uint8_t*)((a2) + 0xd25);                             // 0x005e43c8: lbu $v0, 0xd25($a2)
    v0 = v1 << v0;                                              // 0x005e43cc: sllv $v0, $v1, $v0
    v0 = v0 & 0xff;                                             // 0x005e43d0: andi $v0, $v0, 0xff
    v0 = s3 | v0;                                               // 0x005e43d4: or $v0, $s3, $v0
    s3 = v0 & 0xff;                                             // 0x005e43d8: andi $s3, $v0, 0xff
label_0x5e43dc:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x005e43dc: lw $a2, 0x1c($a2)
label_0x5e43e0:
    if (a2 != 0) goto label_0x5e4388;                           // 0x005e43e0: bnez $a2, 0x5e4388
    /* nop */                                                   // 0x005e43e4: nop 
    v1 = *(int16_t*)((s4) + 0x92);                              // 0x005e43e8: lh $v1, 0x92($s4)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005e43ec: lh $v0, 0x92($s2)
    v0 = v1 - v0;                                               // 0x005e43f0: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005e43f4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e43f8: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x005e43fc: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x5e4420;                           // 0x005e4400: bnez $v0, 0x5e4420
    s1 = 0;                                                     // 0x005e4404: move $s1, $zero
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x005e4408: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x5e4424;                           // 0x005e440c: beqz $at, 0x5e4424
    s6 = 2;                                                     // 0x005e4410: addiu $s6, $zero, 2
    s1 = 3;                                                     // 0x005e4414: addiu $s1, $zero, 3
    goto label_0x5e4424;                                        // 0x005e4418: b 0x5e4424
    s6 = 9;                                                     // 0x005e441c: addiu $s6, $zero, 9
label_0x5e4420:
    s6 = 2;                                                     // 0x005e4420: addiu $s6, $zero, 2
label_0x5e4424:
    goto label_0x5e44e4;                                        // 0x005e4424: b 0x5e44e4
    s7 = s3 & 0xff;                                             // 0x005e4428: andi $s7, $s3, 0xff
label_0x5e442c:
    v0 = v0 << s1;                                              // 0x005e442c: sllv $v0, $v0, $s1
    v0 = s7 & v0;                                               // 0x005e4430: and $v0, $s7, $v0
    if (v0 != 0) goto label_0x5e44e0;                           // 0x005e4434: bnez $v0, 0x5e44e0
    v0 = 0x72 << 16;                                            // 0x005e4438: lui $v0, 0x72
    v1 = s1 << 4;                                               // 0x005e443c: sll $v1, $s1, 4
    v0 = 0x0071ca50;  // v0 + -0x35b0                           // 0x005e4440: addiu $v0, $v0, -0x35b0
    a0 = sp + 0xa0;                                             // 0x005e4444: addiu $a0, $sp, 0xa0
    s3 = v0 + v1;                                               // 0x005e4448: addu $s3, $v0, $v1
    FPU_F3 = *(float*)((s3) + 4);  // Load float                // 0x005e444c: lwc1 $f3, 4($s3)
    v0 = 0x4780 << 16;                                          // 0x005e4450: lui $v0, 0x4780
    FPU_F2 = *(float*)((s3) + 8);  // Load float                // 0x005e4454: lwc1 $f2, 8($s3)
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005e4458: lwc1 $f1, 0xc($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e445c: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005e4460: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005e4464: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e4468: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s4) + 0x92);                             // 0x005e446c: lhu $v0, 0x92($s4)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e4470: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e4474: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e4478: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e447c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e4480: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e4484: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e4488: nop 
    /* nop */                                                   // 0x005e448c: nop 
    func_00191970();  // 191970                                 // 0x005e4490: jal 0x191970
    /* nop */                                                   // 0x005e4494: nop 
    v1 = *(int32_t*)(s3);                                       // 0x005e4498: lw $v1, 0($s3)
    a0 = sp + 0xa0;                                             // 0x005e449c: addiu $a0, $sp, 0xa0
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005e44a0: lw $v0, 0x34($s4)
    a1 = a0;                                                    // 0x005e44a4: move $a1, $a0
    v1 = v1 << 2;                                               // 0x005e44a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e44ac: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x005e44b0: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x005e44b4: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x005e44b8: addiu $a2, $v0, 0x30
    a0 = s2 + 0x38;                                             // 0x005e44bc: addiu $a0, $s2, 0x38
    func_00191ac0();  // 191ac0                                 // 0x005e44c0: jal 0x191ac0
    a1 = sp + 0xa0;                                             // 0x005e44c4: addiu $a1, $sp, 0xa0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005e44c8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5e44e0;                          // 0x005e44cc: bc1t 0x5e44e0
    /* nop */                                                   // 0x005e44d0: nop 
    s0 = (int64_t)s1 << 0x38;                                   // 0x005e44d4: dsll32 $s0, $s1, 0x18
    FPU_F20 = FPU_F0;                                           // 0x005e44d8: mov.s $f20, $f0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005e44dc: dsra32 $s0, $s0, 0x18
label_0x5e44e0:
    s1 = s1 + 1;                                                // 0x005e44e0: addiu $s1, $s1, 1
label_0x5e44e4:
    at = (s6 < s1) ? 1 : 0;                                     // 0x005e44e4: slt $at, $s6, $s1
    if (at == 0) goto label_0x5e442c;                           // 0x005e44e8: beqz $at, 0x5e442c
    v0 = 1;                                                     // 0x005e44ec: addiu $v0, $zero, 1
    v0 = (int64_t)s0 << 0x38;                                   // 0x005e44f0: dsll32 $v0, $s0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e44f4: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x5e4518;                            // 0x005e44f8: bltz $v0, 0x5e4518
    v0 = s5;                                                    // 0x005e44fc: move $v0, $s5
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x005e4500: lbu $v0, 3($s4)
    s5 = 1;                                                     // 0x005e4504: addiu $s5, $zero, 1
    v0 = v0 + 1;                                                // 0x005e4508: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xd24) = v0;                             // 0x005e450c: sb $v0, 0xd24($s2)
    *(uint8_t*)((s2) + 0xd25) = s0;                             // 0x005e4510: sb $s0, 0xd25($s2)
    v0 = s5;                                                    // 0x005e4514: move $v0, $s5
label_0x5e4518:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005e4518: ld $ra, 0x90($sp)
label_0x5e451c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e451c: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005e4520: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005e4524: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005e4528: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005e452c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005e4530: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005e4534: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005e4538: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e453c: lq $s0, 0x10($sp)
    return;                                                     // 0x005e4540: jr $ra
    sp = sp + 0xb0;                                             // 0x005e4544: addiu $sp, $sp, 0xb0
}