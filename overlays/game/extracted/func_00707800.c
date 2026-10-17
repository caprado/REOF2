void func_00707800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00707800: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00707804: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00707808: sd $ra, 0x10($sp)
    a2 = sp + 0x30;                                             // 0x0070780c: addiu $a2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x00707810: sq $s0, 0($sp)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00707814: lwc1 $f2, 0($a1)
    s0 = a0;                                                    // 0x00707818: move $s0, $a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0070781c: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00707820: lwc1 $f0, 8($a1)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x00707824: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x00707828: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0070782c: swc1 $f0, 8($a2)
    a0 = *(uint8_t*)((a0) + 0xb);                               // 0x00707830: lbu $a0, 0xb($a0)
    if (a0 == v1) goto label_0x70796c;                          // 0x00707834: beq $a0, $v1, 0x70796c
    /* nop */                                                   // 0x00707838: nop 
    if (a0 == 0) goto label_0x70784c;                           // 0x0070783c: beqz $a0, 0x70784c
    /* nop */                                                   // 0x00707840: nop 
    goto label_0x7079d8;                                        // 0x00707844: b 0x7079d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707848: ld $ra, 0x10($sp)
label_0x70784c:
    g_0024b2d8 = v1;  // Global at 0x0024b2d8 (gp-0x5e18)       // 0x0070784c: sb $v1, -0x5e18($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00707850: lbu $v0, 0xb($s0)
    v0 = v0 + 1;                                                // 0x00707854: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00707858: sb $v0, 0xb($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0070785c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00707860: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00707864: lwc1 $f0, 0x38($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00707868: sub.s $f1, $f2, $f1
    *(float*)((gp) + -0x5e0c) = FPU_F1;  // Store float         // 0x0070786c: swc1 $f1, -0x5e0c($gp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00707870: lwc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00707874: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00707878: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0070787c: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00707880: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x00707884: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00707888: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x0070788c: swc1 $f0, -0x5e14($gp)
    v1 = 0x28;                                                  // 0x00707890: addiu $v1, $zero, 0x28
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00707894: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00707898: sw $zero, 0x4e8($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070789c: lbu $v0, -0x5f20($gp)
    FPU_F0 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007078a0: lwc1 $f0, -0x5e14($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007078a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x007078a8: nop 
    /* nop */                                                   // 0x007078ac: nop 
    v1 = lo;                                                    // 0x007078b0: mflo $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007078b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x007078b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007078bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x007078c0: div.s $f0, $f0, $f1
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x007078c4: swc1 $f0, 0x4ec($s0)
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x007078c8: swc1 $f0, 0xc8($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007078cc: sh $v1, 0xc($s0)
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x007078d0: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x007078d4: lhu $a1, 0x92($s0)
    at = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x007078d8: sltu $at, $a1, $a2
    if (at == 0) goto label_0x7078e8;                           // 0x007078dc: beqz $at, 0x7078e8
    a0 = a1 - a2;                                               // 0x007078e0: subu $a0, $a1, $a2
    a0 = a2 - a1;                                               // 0x007078e4: subu $a0, $a2, $a1
label_0x7078e8:
    at = 0 | 0x8001;                                            // 0x007078e8: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007078ec: sltu $at, $a0, $at
    if (at != 0) goto label_0x707900;                           // 0x007078f0: bnez $at, 0x707900
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x007078f4: sltu $at, $a2, $a1
    v0 = 1 << 16;                                               // 0x007078f8: lui $v0, 1
    a0 = v0 - a0;                                               // 0x007078fc: subu $a0, $v0, $a0
label_0x707900:
    if (at == 0) goto label_0x70790c;                           // 0x00707900: beqz $at, 0x70790c
    v0 = 1 << 16;                                               // 0x00707904: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00707908: addu $a2, $a2, $v0
label_0x70790c:
    a2 = a2 - a1;                                               // 0x0070790c: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x00707910: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00707914: sltu $at, $a2, $at
    if (at != 0) goto label_0x70793c;                           // 0x00707918: bnez $at, 0x70793c
    /* nop */                                                   // 0x0070791c: nop 
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00707920: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00707924: nop 
    /* nop */                                                   // 0x00707928: nop 
    v0 = lo;                                                    // 0x0070792c: mflo $v0
    v0 = -v0;                                                   // 0x00707930: negu $v0, $v0
    goto label_0x707950;                                        // 0x00707934: b 0x707950
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00707938: sh $v0, 0x9a($s0)
label_0x70793c:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x0070793c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00707940: nop 
    /* nop */                                                   // 0x00707944: nop 
    v0 = lo;                                                    // 0x00707948: mflo $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070794c: sh $v0, 0x9a($s0)
label_0x707950:
    a0 = sp + 0x28;                                             // 0x00707950: addiu $a0, $sp, 0x28
    a1 = s0 + 0x38;                                             // 0x00707954: addiu $a1, $s0, 0x38
    func_00349f50();  // 349f50                                 // 0x00707958: jal 0x349f50
    a2 = sp + 0x30;                                             // 0x0070795c: addiu $a2, $sp, 0x30
    v1 = *(int16_t*)((sp) + 0x2a);                              // 0x00707960: lh $v1, 0x2a($sp)
    goto label_0x7079d4;                                        // 0x00707964: b 0x7079d4
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00707968: sh $v1, 0x96($s0)
label_0x70796c:
    g_0024b2d8 = v1;  // Global at 0x0024b2d8 (gp-0x5e18)       // 0x0070796c: sb $v1, -0x5e18($gp)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00707970: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00707974: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00707978: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070797c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00707980: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x7079bc;                            // 0x00707984: bgtz $v1, 0x7079bc
    /* nop */                                                   // 0x00707988: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0070798c: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x00707990: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00707994: sb $v1, 0xb($s0)
    FPU_F2 = *(float*)((s0) + 0xd20);  // Load float            // 0x00707998: lwc1 $f2, 0xd20($s0)
    FPU_F1 = *(float*)((s0) + 0xd24);  // Load float            // 0x0070799c: lwc1 $f1, 0xd24($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x007079a0: lwc1 $f0, 0xd28($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x007079a4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x007079a8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x007079ac: swc1 $f0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x007079b0: lw $v1, 0xac8($s0)
    goto label_0x7079d4;                                        // 0x007079b4: b 0x7079d4
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007079b8: sh $v1, 0x92($s0)
label_0x7079bc:
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x007079bc: lwc1 $f0, 0xc8($s0)
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x007079c0: swc1 $f0, 0x4ec($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007079c4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x007079c8: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x007079cc: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007079d0: sh $v1, 0x92($s0)
label_0x7079d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007079d4: ld $ra, 0x10($sp)
label_0x7079d8:
    s0 = *(vec128_t*)(sp);                                      // 0x007079d8: lq $s0, 0($sp)
    return;                                                     // 0x007079dc: jr $ra
    sp = sp + 0x40;                                             // 0x007079e0: addiu $sp, $sp, 0x40
}