void func_006b3580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b3580: addiu $sp, $sp, -0x70
    v0 = 0xbf80 << 16;                                          // 0x006b3584: lui $v0, 0xbf80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b3588: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b358c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b3590: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006b3594: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b3598: sq $s0, 0x10($sp)
    s1 = 0xff;                                                  // 0x006b359c: daddiu $s1, $zero, 0xff
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b35a0: swc1 $f20, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006b35a4: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006b35a8: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006b35ac: lwc1 $f0, 0x40($a0)
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006b35b0: mtc1 $v0, $f20
    v0 = sp + 0x60;                                             // 0x006b35b4: addiu $v0, $sp, 0x60
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b35b8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b35bc: swc1 $f1, 4($v0)
    func_006159e0();  // 6159e0                                 // 0x006b35c0: jal 0x6159e0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b35c4: swc1 $f0, 8($v0)
    v0 = v0 & 0xff;                                             // 0x006b35c8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6b35dc;                           // 0x006b35cc: bnez $v0, 0x6b35dc
    /* nop */                                                   // 0x006b35d0: nop 
    goto label_0x6b36ec;                                        // 0x006b35d4: b 0x6b36ec
    v0 = *(uint8_t*)((s2) + 0xc43);                             // 0x006b35d8: lbu $v0, 0xc43($s2)
label_0x6b35dc:
    g_0024b220 = 0;  // Global at 0x0024b220 (gp-0x5ed0)        // 0x006b35dc: sh $zero, -0x5ed0($gp)
    goto label_0x6b36d8;                                        // 0x006b35e0: b 0x6b36d8
    s0 = sp + 0x54;                                             // 0x006b35e4: addiu $s0, $sp, 0x54
label_0x6b35e8:
    v0 = 0x48 << 16;                                            // 0x006b35e8: lui $v0, 0x48
    a0 = v1 + a0;                                               // 0x006b35ec: addu $a0, $v1, $a0
    at = 0x31 << 16;                                            // 0x006b35f0: lui $at, 0x31
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b35f4: addiu $v0, $v0, -0x42d0
    a0 = a0 << 8;                                               // 0x006b35f8: sll $a0, $a0, 8
    a0 = v0 + a0;                                               // 0x006b35fc: addu $a0, $v0, $a0
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006b3600: lhu $v1, 0x37bc($at)
    v0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b3604: lhu $v0, 0x1e2($a0)
    if (v1 != v0) goto label_0x6b36cc;                          // 0x006b3608: bne $v1, $v0, 0x6b36cc
    /* nop */                                                   // 0x006b360c: nop 
    v0 = *(int8_t*)(a0);                                        // 0x006b3610: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6b36cc;                           // 0x006b3614: beqz $v0, 0x6b36cc
    /* nop */                                                   // 0x006b3618: nop 
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x006b361c: lbu $v1, 0x54b($a0)
    v0 = 0x1a;                                                  // 0x006b3620: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x6b36cc;                          // 0x006b3624: beq $v1, $v0, 0x6b36cc
    /* nop */                                                   // 0x006b3628: nop 
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x006b362c: lwc1 $f3, 0x38($a0)
    v0 = 0x4120 << 16;                                          // 0x006b3630: lui $v0, 0x4120
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x006b3634: lwc1 $f2, 0x3c($a0)
    a1 = sp + 0x50;                                             // 0x006b3638: addiu $a1, $sp, 0x50
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x006b363c: lwc1 $f1, 0x40($a0)
    a2 = -1;                                                    // 0x006b3640: addiu $a2, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b3644: mtc1 $v0, $f0
    a3 = 0;                                                     // 0x006b3648: move $a3, $zero
    t0 = sp + 0x6c;                                             // 0x006b364c: addiu $t0, $sp, 0x6c
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x006b3650: swc1 $f3, 0($a1)
    a0 = sp + 0x60;                                             // 0x006b3654: addiu $a0, $sp, 0x60
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x006b3658: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006b365c: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006b3660: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b3664: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x006b3668: jal 0x549a00
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006b366c: swc1 $f0, 0($s0)
    if (v0 != 0) goto label_0x6b36cc;                           // 0x006b3670: bnez $v0, 0x6b36cc
    /* nop */                                                   // 0x006b3674: nop 
    a0 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b3678: lh $a0, -0x5ed0($gp)
    v0 = 0x48 << 16;                                            // 0x006b367c: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b3680: addiu $v0, $v0, -0x42d0
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006b3684: lwc1 $f2, 0x38($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006b3688: lwc1 $f0, 0x40($s2)
    v1 = a0 << 4;                                               // 0x006b368c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006b3690: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006b3694: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006b3698: addu $v0, $v0, $v1
    FPU_F3 = *(float*)((v0) + 0x38);  // Load float             // 0x006b369c: lwc1 $f3, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x006b36a0: lwc1 $f1, 0x40($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b36a4: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b36a8: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006b36ac: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006b36b0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006b36b4: madd.s $f12, $f0, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006b36b8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6b36cc;                         // 0x006b36bc: bc1f 0x6b36cc
    /* nop */                                                   // 0x006b36c0: nop 
    s1 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b36c4: lbu $s1, -0x5ed0($gp)
    FPU_F20 = FPU_F0;                                           // 0x006b36c8: mov.s $f20, $f0
label_0x6b36cc:
    v0 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b36cc: lh $v0, -0x5ed0($gp)
    v0 = v0 + 1;                                                // 0x006b36d0: addiu $v0, $v0, 1
    g_0024b220 = v0;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b36d4: sh $v0, -0x5ed0($gp)
label_0x6b36d8:
    a0 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b36d8: lh $a0, -0x5ed0($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006b36dc: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6b35e8;                           // 0x006b36e0: bnez $v0, 0x6b35e8
    v1 = a0 << 4;                                               // 0x006b36e4: sll $v1, $a0, 4
    v0 = s1;                                                    // 0x006b36e8: move $v0, $s1
label_0x6b36ec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b36ec: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b36f0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b36f4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b36f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b36fc: lq $s0, 0x10($sp)
    return;                                                     // 0x006b3700: jr $ra
    sp = sp + 0x70;                                             // 0x006b3704: addiu $sp, $sp, 0x70
}