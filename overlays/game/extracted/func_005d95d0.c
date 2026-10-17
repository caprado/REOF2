void func_005d95d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d95d0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005d95d4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d95d8: sd $ra, 0x10($sp)
    v0 = 0x4000 << 16;                                          // 0x005d95dc: lui $v0, 0x4000
    *(vec128_t*)(sp) = s0;                                      // 0x005d95e0: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005d95e4: lw $a1, 0x24($a0)
    s0 = a0;                                                    // 0x005d95e8: move $s0, $a0
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d95ec: lw $a0, -0xc($at)
    v0 = a0 & v0;                                               // 0x005d95f0: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5d9618;                           // 0x005d95f4: beqz $v0, 0x5d9618
    v0 = 0x8000 << 16;                                          // 0x005d95f8: lui $v0, 0x8000
    at = 0x49 << 16;                                            // 0x005d95fc: lui $at, 0x49
    v0 = 0x800 << 16;                                           // 0x005d9600: lui $v0, 0x800
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d9604: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d9608: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d9638;                           // 0x005d960c: beqz $v0, 0x5d9638
    /* nop */                                                   // 0x005d9610: nop 
    v0 = 0x8000 << 16;                                          // 0x005d9614: lui $v0, 0x8000
label_0x5d9618:
    v0 = a0 & v0;                                               // 0x005d9618: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5d9650;                           // 0x005d961c: beqz $v0, 0x5d9650
    at = 0x49 << 16;                                            // 0x005d9620: lui $at, 0x49
    v0 = 0x1000 << 16;                                          // 0x005d9624: lui $v0, 0x1000
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d9628: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d962c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d9650;                           // 0x005d9630: bnez $v0, 0x5d9650
    /* nop */                                                   // 0x005d9634: nop 
label_0x5d9638:
    a0 = s0;                                                    // 0x005d9638: move $a0, $s0
    a1 = 1;                                                     // 0x005d963c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9640: jal 0x5d9860
    a2 = 0xe;                                                   // 0x005d9644: addiu $a2, $zero, 0xe
    goto label_0x5d9798;                                        // 0x005d9648: b 0x5d9798
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d964c: ld $ra, 0x10($sp)
label_0x5d9650:
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x005d9650: lwc1 $f1, 0x3c($a1)
    v0 = 0x41f0 << 16;                                          // 0x005d9654: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9658: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d965c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9660: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9724;                          // 0x005d9664: bc1t 0x5d9724
    /* nop */                                                   // 0x005d9668: nop 
    FPU_F1 = *(float*)((a1) + 0x40);  // Load float             // 0x005d966c: lwc1 $f1, 0x40($a1)
    v0 = 0x4496 << 16;                                          // 0x005d9670: lui $v0, 0x4496
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9674: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9678: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d967c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9724;                         // 0x005d9680: bc1f 0x5d9724
    /* nop */                                                   // 0x005d9684: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005d9688: lwc1 $f1, 0x38($s0)
    v0 = 0x44e1 << 16;                                          // 0x005d968c: lui $v0, 0x44e1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9690: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9694: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9698: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d9724;                          // 0x005d969c: bc1t 0x5d9724
    v0 = 0xf3c;                                                 // 0x005d96a0: addiu $v0, $zero, 0xf3c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d96a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d96a8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d96ac: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d96b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9724;                         // 0x005d96b4: bc1f 0x5d9724
    /* nop */                                                   // 0x005d96b8: nop 
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x005d96bc: lwc1 $f0, 0x38($a1)
    func_00191e50();  // 191e50                                 // 0x005d96c0: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005d96c4: sub.s $f12, $f1, $f0
    v0 = 0x4348 << 16;                                          // 0x005d96c8: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005d96cc: mtc1 $v0, $f1
    /* nop */                                                   // 0x005d96d0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005d96d4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5d9710;                          // 0x005d96d8: bc1t 0x5d9710
    a0 = s0;                                                    // 0x005d96dc: move $a0, $s0
    a0 = s0;                                                    // 0x005d96e0: move $a0, $s0
    a1 = 1;                                                     // 0x005d96e4: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d96e8: jal 0x5d9860
    a2 = 0x11;                                                  // 0x005d96ec: addiu $a2, $zero, 0x11
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d96f0: lh $v1, 0x92($s0)
    at = (v1 < 0x7800) ? 1 : 0;                                 // 0x005d96f4: slti $at, $v1, 0x7800
    if (at == 0) goto label_0x5d9794;                           // 0x005d96f8: beqz $at, 0x5d9794
    at = (v1 < -0x77ff) ? 1 : 0;                                // 0x005d96fc: slti $at, $v1, -0x77ff
    if (at != 0) goto label_0x5d9794;                           // 0x005d9700: bnez $at, 0x5d9794
    v1 = 0xa;                                                   // 0x005d9704: addiu $v1, $zero, 0xa
    goto label_0x5d9794;                                        // 0x005d9708: b 0x5d9794
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d970c: sb $v1, 0xa($s0)
label_0x5d9710:
    a1 = 1;                                                     // 0x005d9710: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9714: jal 0x5d9860
    a2 = 3;                                                     // 0x005d9718: addiu $a2, $zero, 3
    goto label_0x5d9794;                                        // 0x005d971c: b 0x5d9794
    /* nop */                                                   // 0x005d9720: nop 
label_0x5d9724:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005d9724: lh $v1, 0xbf4($s0)
    v0 = (v1 < -0x2000) ? 1 : 0;                                // 0x005d9728: slti $v0, $v1, -0x2000
    if (v0 != 0) goto label_0x5d9740;                           // 0x005d972c: bnez $v0, 0x5d9740
    a0 = s0;                                                    // 0x005d9730: move $a0, $s0
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x005d9734: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x5d9754;                           // 0x005d9738: bnez $at, 0x5d9754
    /* nop */                                                   // 0x005d973c: nop 
label_0x5d9740:
    a1 = 1;                                                     // 0x005d9740: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9744: jal 0x5d9860
    a2 = 7;                                                     // 0x005d9748: addiu $a2, $zero, 7
    goto label_0x5d9794;                                        // 0x005d974c: b 0x5d9794
    /* nop */                                                   // 0x005d9750: nop 
label_0x5d9754:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005d9754: lwc1 $f1, 0xbec($s0)
    v0 = 0x4416 << 16;                                          // 0x005d9758: lui $v0, 0x4416
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d975c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9760: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9764: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9788;                         // 0x005d9768: bc1f 0x5d9788
    a0 = s0;                                                    // 0x005d976c: move $a0, $s0
    a0 = s0;                                                    // 0x005d9770: move $a0, $s0
    a1 = 1;                                                     // 0x005d9774: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9778: jal 0x5d9860
    a2 = 3;                                                     // 0x005d977c: addiu $a2, $zero, 3
    goto label_0x5d9794;                                        // 0x005d9780: b 0x5d9794
    /* nop */                                                   // 0x005d9784: nop 
label_0x5d9788:
    a1 = 1;                                                     // 0x005d9788: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d978c: jal 0x5d9860
    a2 = 4;                                                     // 0x005d9790: addiu $a2, $zero, 4
label_0x5d9794:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d9794: ld $ra, 0x10($sp)
label_0x5d9798:
    s0 = *(vec128_t*)(sp);                                      // 0x005d9798: lq $s0, 0($sp)
    return;                                                     // 0x005d979c: jr $ra
    sp = sp + 0x20;                                             // 0x005d97a0: addiu $sp, $sp, 0x20
}