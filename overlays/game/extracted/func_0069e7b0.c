void func_0069e7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0069e7b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0069e7b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069e7b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069e7bc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0069e7c0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0069e7c4: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x0069e7c8: lui $s1, 0x48
    v0 = *(int16_t*)((a0) + 0xd80);                             // 0x0069e7cc: lh $v0, 0xd80($a0)
    if (v0 == 0) goto label_0x69e7e0;                           // 0x0069e7d0: beqz $v0, 0x69e7e0
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x0069e7d4: addiu $s1, $s1, -0x42d0
    goto label_0x69e904;                                        // 0x0069e7d8: b 0x69e904
    v0 = 0;                                                     // 0x0069e7dc: move $v0, $zero
label_0x69e7e0:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069e7e0: lw $v0, -0x5efc($gp)
    if (v0 != 0) goto label_0x69e7f4;                           // 0x0069e7e4: bnez $v0, 0x69e7f4
    /* nop */                                                   // 0x0069e7e8: nop 
    goto label_0x69e904;                                        // 0x0069e7ec: b 0x69e904
    v0 = 0;                                                     // 0x0069e7f0: move $v0, $zero
label_0x69e7f4:
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x0069e7f4: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x0069e7f8: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x0069e7fc: lwc1 $f0, 0x40($v0)
    *(float*)((s2) + 0xc60) = FPU_F2;  // Store float           // 0x0069e800: swc1 $f2, 0xc60($s2)
    *(float*)((s2) + 0xc64) = FPU_F1;  // Store float           // 0x0069e804: swc1 $f1, 0xc64($s2)
    func_0069f620();  // 69f620                                 // 0x0069e808: jal 0x69f620
    *(float*)((s2) + 0xc68) = FPU_F0;  // Store float           // 0x0069e80c: swc1 $f0, 0xc68($s2)
    v0 = v0 & 0xff;                                             // 0x0069e810: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69e824;                           // 0x0069e814: bnez $v0, 0x69e824
    /* nop */                                                   // 0x0069e818: nop 
    goto label_0x69e904;                                        // 0x0069e81c: b 0x69e904
    v0 = 0;                                                     // 0x0069e820: move $v0, $zero
label_0x69e824:
    FPU_F1 = *(float*)((s2) + 0xbec);  // Load float            // 0x0069e824: lwc1 $f1, 0xbec($s2)
    v0 = 0x4348 << 16;                                          // 0x0069e828: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069e82c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069e830: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069e834: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69e848;                          // 0x0069e838: bc1t 0x69e848
    v0 = 0;                                                     // 0x0069e83c: move $v0, $zero
    goto label_0x69e908;                                        // 0x0069e840: b 0x69e908
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069e844: ld $ra, 0x30($sp)
label_0x69e848:
    goto label_0x69e8f0;                                        // 0x0069e848: b 0x69e8f0
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069e84c: sh $zero, -0x5ef0($gp)
label_0x69e850:
    a0 = s2;                                                    // 0x0069e850: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e854: mtc1 $v0, $f12
    a1 = s1;                                                    // 0x0069e858: move $a1, $s1
    a2 = 0x4718;                                                // 0x0069e85c: addiu $a2, $zero, 0x4718
    func_00611900();  // 611900                                 // 0x0069e860: jal 0x611900
    a3 = 0x16;                                                  // 0x0069e864: addiu $a3, $zero, 0x16
    s0 = v0 & 0xffff;                                           // 0x0069e868: andi $s0, $v0, 0xffff
    v0 = s0 & 0x8000;                                           // 0x0069e86c: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x69e8e0;                           // 0x0069e870: beqz $v0, 0x69e8e0
    /* nop */                                                   // 0x0069e874: nop 
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069e878: lw $v1, -0x5efc($gp)
    v0 = 3;                                                     // 0x0069e87c: addiu $v0, $zero, 3
    a0 = *(int16_t*)((v1) + 0x540);                             // 0x0069e880: lh $a0, 0x540($v1)
    v1 = *(int16_t*)((v1) + 0x542);                             // 0x0069e884: lh $v1, 0x542($v1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069e888: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069e88c: nop 
    /* nop */                                                   // 0x0069e890: nop 
    v0 = lo;                                                    // 0x0069e894: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x0069e898: slt $at, $v0, $a0
    if (at != 0) goto label_0x69e8d8;                           // 0x0069e89c: bnez $at, 0x69e8d8
    v0 = s0;                                                    // 0x0069e8a0: move $v0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x0069e8a4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069e8a8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0069e8ac: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x0069e8b0: andi $v0, $v0, 0xf
    g_0024b1f8 = v0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069e8b4: sb $v0, -0x5ef8($gp)
    v1 = *(uint8_t*)((s2) + 0xbcd);                             // 0x0069e8b8: lbu $v1, 0xbcd($s2)
    v0 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069e8bc: lbu $v0, -0x5ef8($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0069e8c0: slt $at, $v0, $v1
    if (at == 0) goto label_0x69e8d4;                           // 0x0069e8c4: beqz $at, 0x69e8d4
    /* nop */                                                   // 0x0069e8c8: nop 
    goto label_0x69e904;                                        // 0x0069e8cc: b 0x69e904
    v0 = 0 | 0xffff;                                            // 0x0069e8d0: ori $v0, $zero, 0xffff
label_0x69e8d4:
    v0 = s0;                                                    // 0x0069e8d4: move $v0, $s0
label_0x69e8d8:
    goto label_0x69e904;                                        // 0x0069e8d8: b 0x69e904
    /* nop */                                                   // 0x0069e8dc: nop 
label_0x69e8e0:
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069e8e0: lh $v0, -0x5ef0($gp)
    s1 = s1 + 0x1100;                                           // 0x0069e8e4: addiu $s1, $s1, 0x1100
    v0 = v0 + 1;                                                // 0x0069e8e8: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069e8ec: sh $v0, -0x5ef0($gp)
label_0x69e8f0:
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069e8f0: lh $v0, -0x5ef0($gp)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x0069e8f4: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x69e850;                           // 0x0069e8f8: bnez $v0, 0x69e850
    v0 = 0x4348 << 16;                                          // 0x0069e8fc: lui $v0, 0x4348
    v0 = 0;                                                     // 0x0069e900: move $v0, $zero
label_0x69e904:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069e904: ld $ra, 0x30($sp)
label_0x69e908:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0069e908: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069e90c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069e910: lq $s0, 0($sp)
    return;                                                     // 0x0069e914: jr $ra
    sp = sp + 0x40;                                             // 0x0069e918: addiu $sp, $sp, 0x40
}