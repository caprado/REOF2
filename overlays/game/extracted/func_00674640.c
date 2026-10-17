void func_00674640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00674640: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00674644: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00674648: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067464c: sq $s1, 0x10($sp)
    func_001afb50();  // 1afb50                                 // 0x00674650: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x00674654: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x00674658: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x67481c;                          // 0x0067465c: beq $v0, $v1, 0x67481c
    at = 0x31 << 16;                                            // 0x00674660: lui $at, 0x31
    v0 = g_00313718;  // Global at 0x00313718                   // 0x00674664: lw $v0, 0x3718($at)
    v1 = v0 & 4;                                                // 0x00674668: andi $v1, $v0, 4
    if (v1 == 0) goto label_0x6746a8;                           // 0x0067466c: beqz $v1, 0x6746a8
    v1 = v0 & 8;                                                // 0x00674670: andi $v1, $v0, 8
    a1 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x00674674: lw $a1, -0x5f60($gp)
    v1 = 0x4120 << 16;                                          // 0x00674678: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067467c: mtc1 $v1, $f0
    a0 = 0x76 << 16;                                            // 0x00674680: lui $a0, 0x76
    a0 = 0x00758540;  // a0 + -0x7ac0                           // 0x00674684: addiu $a0, $a0, -0x7ac0
    v1 = a1 << 1;                                               // 0x00674688: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067468c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00674690: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00674694: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00674698: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067469c: add.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006746a0: swc1 $f0, 0($v1)
    v1 = v0 & 8;                                                // 0x006746a4: andi $v1, $v0, 8
label_0x6746a8:
    if (v1 == 0) goto label_0x6746e4;                           // 0x006746a8: beqz $v1, 0x6746e4
    v1 = v0 & 1;                                                // 0x006746ac: andi $v1, $v0, 1
    a1 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x006746b0: lw $a1, -0x5f60($gp)
    v1 = 0x4120 << 16;                                          // 0x006746b4: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006746b8: mtc1 $v1, $f0
    a0 = 0x76 << 16;                                            // 0x006746bc: lui $a0, 0x76
    a0 = 0x00758540;  // a0 + -0x7ac0                           // 0x006746c0: addiu $a0, $a0, -0x7ac0
    v1 = a1 << 1;                                               // 0x006746c4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006746c8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006746cc: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006746d0: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x006746d4: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006746d8: sub.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006746dc: swc1 $f0, 0($v1)
    v1 = v0 & 1;                                                // 0x006746e0: andi $v1, $v0, 1
label_0x6746e4:
    if (v1 == 0) goto label_0x67471c;                           // 0x006746e4: beqz $v1, 0x67471c
    /* nop */                                                   // 0x006746e8: nop 
    a1 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x006746ec: lw $a1, -0x5f60($gp)
    v1 = 0x4120 << 16;                                          // 0x006746f0: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006746f4: mtc1 $v1, $f0
    a0 = 0x76 << 16;                                            // 0x006746f8: lui $a0, 0x76
    a0 = 0x00758548;  // a0 + -0x7ab8                           // 0x006746fc: addiu $a0, $a0, -0x7ab8
    v1 = a1 << 1;                                               // 0x00674700: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00674704: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00674708: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0067470c: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00674710: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00674714: add.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00674718: swc1 $f0, 0($v1)
label_0x67471c:
    v0 = v0 & 2;                                                // 0x0067471c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x674758;                           // 0x00674720: beqz $v0, 0x674758
    /* nop */                                                   // 0x00674724: nop 
    a0 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x00674728: lw $a0, -0x5f60($gp)
    v0 = 0x4120 << 16;                                          // 0x0067472c: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00674730: mtc1 $v0, $f0
    v1 = 0x76 << 16;                                            // 0x00674734: lui $v1, 0x76
    v1 = 0x00758548;  // v1 + -0x7ab8                           // 0x00674738: addiu $v1, $v1, -0x7ab8
    v0 = a0 << 1;                                               // 0x0067473c: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x00674740: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x00674744: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00674748: addu $v0, $v1, $v0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0067474c: lwc1 $f1, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00674750: sub.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00674754: swc1 $f0, 0($v0)
label_0x674758:
    at = 0x31 << 16;                                            // 0x00674758: lui $at, 0x31
    v0 = 0x20;                                                  // 0x0067475c: addiu $v0, $zero, 0x20
    v1 = g_00313710;  // Global at 0x00313710                   // 0x00674760: lw $v1, 0x3710($at)
    if (v1 != v0) goto label_0x674778;                          // 0x00674764: bne $v1, $v0, 0x674778
    /* nop */                                                   // 0x00674768: nop 
    v0 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x0067476c: lw $v0, -0x5f60($gp)
    v0 = v0 + 1;                                                // 0x00674770: addiu $v0, $v0, 1
    g_0024b190 = v0;  // Global at 0x0024b190 (gp-0x5f60)       // 0x00674774: sw $v0, -0x5f60($gp)
label_0x674778:
    v1 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x00674778: lw $v1, -0x5f60($gp)
    v0 = g_0024b198;  // Global at 0x0024b198 (gp-0x5f58)       // 0x0067477c: lb $v0, -0x5f58($gp)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00674780: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x674790;                           // 0x00674784: bnez $v0, 0x674790
    /* nop */                                                   // 0x00674788: nop 
    g_0024b190 = 0;  // Global at 0x0024b190 (gp-0x5f60)        // 0x0067478c: sw $zero, -0x5f60($gp)
label_0x674790:
    a3 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x00674790: lw $a3, -0x5f60($gp)
    a2 = 0x75 << 16;                                            // 0x00674794: lui $a2, 0x75
    a0 = 2;                                                     // 0x00674798: addiu $a0, $zero, 2
    a1 = 0x2b;                                                  // 0x0067479c: addiu $a1, $zero, 0x2b
    func_001a8a60();  // 1a8a60                                 // 0x006747a0: jal 0x1a8a60
    a2 = 0x00753968;  // a2 + 0x3968                            // 0x006747a4: addiu $a2, $a2, 0x3968
    a2 = g_0024b190;  // Global at 0x0024b190 (gp-0x5f60)       // 0x006747a8: lw $a2, -0x5f60($gp)
    v0 = 0x76 << 16;                                            // 0x006747ac: lui $v0, 0x76
    v0 = 0x00758540;  // v0 + -0x7ac0                           // 0x006747b0: addiu $v0, $v0, -0x7ac0
    v1 = a2 << 1;                                               // 0x006747b4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x006747b8: addu $v1, $v1, $a2
    s0 = v1 << 2;                                               // 0x006747bc: sll $s0, $v1, 2
    v0 = v0 + s0;                                               // 0x006747c0: addu $v0, $v0, $s0
    func_00111560();  // 111560                                 // 0x006747c4: jal 0x111560
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006747c8: lwc1 $f12, 0($v0)
    s2 = v0;                                                    // 0x006747cc: move $s2, $v0
    v0 = 0x76 << 16;                                            // 0x006747d0: lui $v0, 0x76
    v0 = 0x00758544;  // v0 + -0x7abc                           // 0x006747d4: addiu $v0, $v0, -0x7abc
    v0 = v0 + s0;                                               // 0x006747d8: addu $v0, $v0, $s0
    func_00111560();  // 111560                                 // 0x006747dc: jal 0x111560
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006747e0: lwc1 $f12, 0($v0)
    s1 = v0;                                                    // 0x006747e4: move $s1, $v0
    v0 = 0x76 << 16;                                            // 0x006747e8: lui $v0, 0x76
    v0 = 0x00758548;  // v0 + -0x7ab8                           // 0x006747ec: addiu $v0, $v0, -0x7ab8
    v0 = v0 + s0;                                               // 0x006747f0: addu $v0, $v0, $s0
    func_00111560();  // 111560                                 // 0x006747f4: jal 0x111560
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006747f8: lwc1 $f12, 0($v0)
    a2 = 0x75 << 16;                                            // 0x006747fc: lui $a2, 0x75
    a3 = s2;                                                    // 0x00674800: move $a3, $s2
    t0 = s1;                                                    // 0x00674804: move $t0, $s1
    a0 = 2;                                                     // 0x00674808: addiu $a0, $zero, 2
    a1 = 0x2c;                                                  // 0x0067480c: addiu $a1, $zero, 0x2c
    a2 = 0x00753980;  // a2 + 0x3980                            // 0x00674810: addiu $a2, $a2, 0x3980
    func_001a8a60();  // 1a8a60                                 // 0x00674814: jal 0x1a8a60
    t1 = v0;                                                    // 0x00674818: move $t1, $v0
label_0x67481c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0067481c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00674820: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00674824: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00674828: lq $s0, 0($sp)
    return;                                                     // 0x0067482c: jr $ra
    sp = sp + 0x40;                                             // 0x00674830: addiu $sp, $sp, 0x40
}