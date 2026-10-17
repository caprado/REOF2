void func_0070e6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070e6d0: addiu $sp, $sp, -0x40
    v1 = 0x75 << 16;                                            // 0x0070e6d4: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070e6d8: sd $ra, 0x30($sp)
    v1 = 0x00750ac0;  // v1 + 0xac0                             // 0x0070e6dc: addiu $v1, $v1, 0xac0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070e6e0: sq $s1, 0x20($sp)
    v0 = 2;                                                     // 0x0070e6e4: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070e6e8: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0070e6ec: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070e6f0: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x0070e6f4: move $s0, $a2
    a0 = *(int16_t*)((a0) + 0x520);                             // 0x0070e6f8: lh $a0, 0x520($a0)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0070e6fc: mtc1 $zero, $f20
    v1 = v1 + a0;                                               // 0x0070e700: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0070e704: lb $v1, 0($v1)
    if (a0 == v0) goto label_0x70e71c;                          // 0x0070e708: beq $a0, $v0, 0x70e71c
    a2 = v1 & 1;                                                // 0x0070e70c: andi $a2, $v1, 1
    v0 = 3;                                                     // 0x0070e710: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x70e740;                          // 0x0070e714: bne $a0, $v0, 0x70e740
    /* nop */                                                   // 0x0070e718: nop 
label_0x70e71c:
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x0070e71c: lwc1 $f0, 0x1e8($s1)
    v0 = 0x3f00 << 16;                                          // 0x0070e720: lui $v0, 0x3f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070e724: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0070e728: lwc1 $f2, 0x1e4($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0070e72c: mul.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0070e730: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x70e740;                         // 0x0070e734: bc1f 0x70e740
    /* nop */                                                   // 0x0070e738: nop 
    a2 = a2 ^ 1;                                                // 0x0070e73c: xori $a2, $a2, 1
label_0x70e740:
    if (a1 != 0) goto label_0x70e754;                           // 0x0070e740: bnez $a1, 0x70e754
    v1 = 1;                                                     // 0x0070e744: addiu $v1, $zero, 1
    goto label_0x70e84c;                                        // 0x0070e748: b 0x70e84c
    s0 = s0 + a2;                                               // 0x0070e74c: addu $s0, $s0, $a2
    v1 = 1;                                                     // 0x0070e750: addiu $v1, $zero, 1
label_0x70e754:
    if (a1 != v1) goto label_0x70e7e0;                          // 0x0070e754: bne $a1, $v1, 0x70e7e0
    v0 = 2;                                                     // 0x0070e758: addiu $v0, $zero, 2
    s0 = 2;                                                     // 0x0070e75c: addiu $s0, $zero, 2
    if (a0 == s0) goto label_0x70e79c;                          // 0x0070e760: beq $a0, $s0, 0x70e79c
    /* nop */                                                   // 0x0070e764: nop 
    v0 = 3;                                                     // 0x0070e768: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x70e794;                          // 0x0070e76c: beq $a0, $v0, 0x70e794
    /* nop */                                                   // 0x0070e770: nop 
    if (a0 == v1) goto label_0x70e78c;                          // 0x0070e774: beq $a0, $v1, 0x70e78c
    /* nop */                                                   // 0x0070e778: nop 
    if (a0 == 0) goto label_0x70e7a8;                           // 0x0070e77c: beqz $a0, 0x70e7a8
    /* nop */                                                   // 0x0070e780: nop 
    goto label_0x70e7a8;                                        // 0x0070e784: b 0x70e7a8
    s0 = a2 + 2;                                                // 0x0070e788: addiu $s0, $a2, 2
label_0x70e78c:
    goto label_0x70e7a8;                                        // 0x0070e78c: b 0x70e7a8
    s0 = v0;                                                    // 0x0070e790: move $s0, $v0
label_0x70e794:
    goto label_0x70e7a8;                                        // 0x0070e794: b 0x70e7a8
    s0 = 0;                                                     // 0x0070e798: move $s0, $zero
label_0x70e79c:
    goto label_0x70e7a8;                                        // 0x0070e79c: b 0x70e7a8
    s0 = v1;                                                    // 0x0070e7a0: move $s0, $v1
    s0 = a2 + 2;                                                // 0x0070e7a4: addiu $s0, $a2, 2
label_0x70e7a8:
    if (s0 == 0) goto label_0x70e7bc;                           // 0x0070e7a8: beqz $s0, 0x70e7bc
    /* nop */                                                   // 0x0070e7ac: nop 
    v0 = 1;                                                     // 0x0070e7b0: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x70e84c;                          // 0x0070e7b4: bne $s0, $v0, 0x70e84c
    /* nop */                                                   // 0x0070e7b8: nop 
label_0x70e7bc:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070e7bc: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x0070e7c0: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070e7c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070e7c8: nop 
    /* nop */                                                   // 0x0070e7cc: nop 
    v0 = lo;                                                    // 0x0070e7d0: mflo $v0
    goto label_0x70e84c;                                        // 0x0070e7d4: b 0x70e84c
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x0070e7d8: sh $v0, 0x12($s1)
    v0 = 2;                                                     // 0x0070e7dc: addiu $v0, $zero, 2
label_0x70e7e0:
    if (a1 != v0) goto label_0x70e818;                          // 0x0070e7e0: bne $a1, $v0, 0x70e818
    v0 = 3;                                                     // 0x0070e7e4: addiu $v0, $zero, 3
    s0 = s0 + a2;                                               // 0x0070e7e8: addu $s0, $s0, $a2
    v0 = 0x10;                                                  // 0x0070e7ec: addiu $v0, $zero, 0x10
    if (s0 == v0) goto label_0x70e808;                          // 0x0070e7f0: beq $s0, $v0, 0x70e808
    v0 = 0x4342 << 16;                                          // 0x0070e7f4: lui $v0, 0x4342
    v0 = 0x11;                                                  // 0x0070e7f8: addiu $v0, $zero, 0x11
    if (s0 != v0) goto label_0x70e84c;                          // 0x0070e7fc: bne $s0, $v0, 0x70e84c
    /* nop */                                                   // 0x0070e800: nop 
    v0 = 0x4342 << 16;                                          // 0x0070e804: lui $v0, 0x4342
label_0x70e808:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0070e808: mtc1 $v0, $f20
    goto label_0x70e850;                                        // 0x0070e80c: b 0x70e850
    *(uint8_t*)((s1) + 0xc55) = a1;                             // 0x0070e810: sb $a1, 0xc55($s1)
    v0 = 3;                                                     // 0x0070e814: addiu $v0, $zero, 3
label_0x70e818:
    if (a1 != v0) goto label_0x70e84c;                          // 0x0070e818: bne $a1, $v0, 0x70e84c
    /* nop */                                                   // 0x0070e81c: nop 
    s0 = s0 + a2;                                               // 0x0070e820: addu $s0, $s0, $a2
    v0 = 0x16;                                                  // 0x0070e824: addiu $v0, $zero, 0x16
    if (s0 == v0) goto label_0x70e83c;                          // 0x0070e828: beq $s0, $v0, 0x70e83c
    /* nop */                                                   // 0x0070e82c: nop 
    v0 = 0x17;                                                  // 0x0070e830: addiu $v0, $zero, 0x17
    if (s0 != v0) goto label_0x70e84c;                          // 0x0070e834: bne $s0, $v0, 0x70e84c
    /* nop */                                                   // 0x0070e838: nop 
label_0x70e83c:
    if (a0 != s0) goto label_0x70e84c;                          // 0x0070e83c: bne $a0, $s0, 0x70e84c
    /* nop */                                                   // 0x0070e840: nop 
    v0 = 0x4080 << 16;                                          // 0x0070e844: lui $v0, 0x4080
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0070e848: mtc1 $v0, $f20
label_0x70e84c:
    *(uint8_t*)((s1) + 0xc55) = a1;                             // 0x0070e84c: sb $a1, 0xc55($s1)
label_0x70e850:
    a0 = s1;                                                    // 0x0070e850: move $a0, $s1
    a1 = s0;                                                    // 0x0070e854: move $a1, $s0
    a2 = 1;                                                     // 0x0070e858: addiu $a2, $zero, 1
    func_0070e4b0();  // 70e4b0                                 // 0x0070e85c: jal 0x70e4b0
    FPU_F12 = FPU_F20;                                          // 0x0070e860: mov.s $f12, $f20
    a0 = s1;                                                    // 0x0070e864: move $a0, $s1
    a1 = s0;                                                    // 0x0070e868: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x0070e86c: mov.s $f12, $f20
    func_0070e4b0();  // 70e4b0                                 // 0x0070e870: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070e874: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070e878: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070e87c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070e880: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070e884: lq $s0, 0x10($sp)
    return;                                                     // 0x0070e888: jr $ra
    sp = sp + 0x40;                                             // 0x0070e88c: addiu $sp, $sp, 0x40
}