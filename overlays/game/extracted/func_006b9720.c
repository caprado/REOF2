void func_006b9720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b9720: addiu $sp, $sp, -0x40
    v0 = 0x74 << 16;                                            // 0x006b9724: lui $v0, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006b9728: sd $ra, 0($sp)
    t7 = a0;                                                    // 0x006b972c: move $t7, $a0
    v1 = *(int8_t*)((t7) + 0x18);                               // 0x006b9730: lb $v1, 0x18($t7)
    v0 = 0x007405d0;  // v0 + 0x5d0                             // 0x006b9734: addiu $v0, $v0, 0x5d0
    t4 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b9738: lw $t4, -0x5eac($gp)
    a1 = *(int8_t*)((t7) + 0x19);                               // 0x006b973c: lb $a1, 0x19($t7)
    v1 = v1 << 4;                                               // 0x006b9740: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x006b9744: addu $v0, $v0, $v1
    a2 = *(int32_t*)((t4) + 0x38);                              // 0x006b9748: lw $a2, 0x38($t4)
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006b974c: lw $a3, 0xc($v0)
    t0 = t4 + 0x88;                                             // 0x006b9750: addiu $t0, $t4, 0x88
    t3 = *(int32_t*)((v0) + 4);                                 // 0x006b9754: lw $t3, 4($v0)
    t2 = *(int32_t*)((v0) + 8);                                 // 0x006b9758: lw $t2, 8($v0)
    v1 = *(int32_t*)((t4) + 0x3c);                              // 0x006b975c: lw $v1, 0x3c($t4)
    a0 = *(int32_t*)((t4) + 0x34);                              // 0x006b9760: lw $a0, 0x34($t4)
    t6 = a2 + a3;                                               // 0x006b9764: addu $t6, $a2, $a3
    v0 = *(int32_t*)((t4) + 0x84);                              // 0x006b9768: lw $v0, 0x84($t4)
    if (v0 != 0) goto label_0x6b97bc;                           // 0x006b976c: bnez $v0, 0x6b97bc
    t5 = v1 + a1;                                               // 0x006b9770: addu $t5, $v1, $a1
    v0 = *(uint8_t*)((t7) + 0x1e);                              // 0x006b9774: lbu $v0, 0x1e($t7)
    *(uint8_t*)((t0) + 0x1e) = v0;                              // 0x006b9778: sb $v0, 0x1e($t0)
    *(uint8_t*)((t0) + 0x1f) = 0;                               // 0x006b977c: sb $zero, 0x1f($t0)
    a1 = *(uint8_t*)((t7) + 0x1e);                              // 0x006b9780: lbu $a1, 0x1e($t7)
    func_006b9290();  // 6b9290                                 // 0x006b9784: jal 0x6b9290
    a2 = 0;                                                     // 0x006b9788: move $a2, $zero
    t1 = *(uint8_t*)((t7) + 0x1d);                              // 0x006b978c: lbu $t1, 0x1d($t7)
    a1 = t6;                                                    // 0x006b9790: move $a1, $t6
    a2 = t5;                                                    // 0x006b9794: move $a2, $t5
    t0 = t2;                                                    // 0x006b9798: move $t0, $t2
    t6 = v0 + 0x10;                                             // 0x006b979c: addiu $t6, $v0, 0x10
    a3 = t3;                                                    // 0x006b97a0: move $a3, $t3
    t5 = v0;                                                    // 0x006b97a4: move $t5, $v0
    a0 = t6;                                                    // 0x006b97a8: move $a0, $t6
    func_006b94b0();  // 6b94b0                                 // 0x006b97ac: jal 0x6b94b0
    t2 = 0;                                                     // 0x006b97b0: move $t2, $zero
    goto label_0x6b9820;                                        // 0x006b97b4: b 0x6b9820
    /* nop */                                                   // 0x006b97b8: nop 
label_0x6b97bc:
    v1 = *(uint8_t*)((t7) + 0x1f);                              // 0x006b97bc: lbu $v1, 0x1f($t7)
    v0 = *(uint8_t*)((t0) + 0x1f);                              // 0x006b97c0: lbu $v0, 0x1f($t0)
    if (v0 != v1) goto label_0x6b97d4;                          // 0x006b97c4: bne $v0, $v1, 0x6b97d4
    a2 = 1;                                                     // 0x006b97c8: addiu $a2, $zero, 1
    goto label_0x6b97e4;                                        // 0x006b97cc: b 0x6b97e4
    v0 = *(uint8_t*)((t7) + 0x1e);                              // 0x006b97d0: lbu $v0, 0x1e($t7)
label_0x6b97d4:
    if (v1 != 0) goto label_0x6b97e0;                           // 0x006b97d4: bnez $v1, 0x6b97e0
    a2 = 2;                                                     // 0x006b97d8: addiu $a2, $zero, 2
    a2 = 3;                                                     // 0x006b97dc: addiu $a2, $zero, 3
label_0x6b97e0:
    v0 = *(uint8_t*)((t7) + 0x1e);                              // 0x006b97e0: lbu $v0, 0x1e($t7)
label_0x6b97e4:
    *(uint8_t*)((t0) + 0x1e) = v0;                              // 0x006b97e4: sb $v0, 0x1e($t0)
    v0 = *(uint8_t*)((t7) + 0x1f);                              // 0x006b97e8: lbu $v0, 0x1f($t7)
    *(uint8_t*)((t0) + 0x1f) = v0;                              // 0x006b97ec: sb $v0, 0x1f($t0)
    func_006b9290();  // 6b9290                                 // 0x006b97f0: jal 0x6b9290
    a1 = *(uint8_t*)((t7) + 0x1e);                              // 0x006b97f4: lbu $a1, 0x1e($t7)
    t1 = *(uint8_t*)((t7) + 0x1d);                              // 0x006b97f8: lbu $t1, 0x1d($t7)
    a1 = t6;                                                    // 0x006b97fc: move $a1, $t6
    a2 = t5;                                                    // 0x006b9800: move $a2, $t5
    t0 = t2;                                                    // 0x006b9804: move $t0, $t2
    t6 = v0 + 0x10;                                             // 0x006b9808: addiu $t6, $v0, 0x10
    a3 = t3;                                                    // 0x006b980c: move $a3, $t3
    t5 = v0;                                                    // 0x006b9810: move $t5, $v0
    a0 = t6;                                                    // 0x006b9814: move $a0, $t6
    func_006b94b0();  // 6b94b0                                 // 0x006b9818: jal 0x6b94b0
    t2 = 1;                                                     // 0x006b981c: addiu $t2, $zero, 1
label_0x6b9820:
    at = 0x29 << 16;                                            // 0x006b9820: lui $at, 0x29
    v1 = 0x4420 << 16;                                          // 0x006b9824: lui $v1, 0x4420
    a1 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006b9828: lw $a1, -0x84($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b982c: mtc1 $v1, $f0
    v1 = 0x1000;                                                // 0x006b9830: addiu $v1, $zero, 0x1000
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x006b9834: mtc1 $a1, $f1
    a0 = v1 - a1;                                               // 0x006b9838: subu $a0, $v1, $a1
    v1 = a0 >> 1;                                               // 0x006b983c: sra $v1, $a0, 1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b9840: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x006b9844: div.s $f2, $f1, $f0
    /* nop */                                                   // 0x006b9848: nop 
    /* nop */                                                   // 0x006b984c: nop 
    if (a0 >= 0) goto label_0x6b9860;                           // 0x006b9850: bgez $a0, 0x6b9860
    /* nop */                                                   // 0x006b9854: nop 
    v1 = a0 + 1;                                                // 0x006b9858: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b985c: sra $v1, $v1, 1
label_0x6b9860:
    a1 = *(int16_t*)(t7);                                       // 0x006b9860: lh $a1, 0($t7)
    a3 = v1 << 4;                                               // 0x006b9864: sll $a3, $v1, 4
    v1 = 0x4180 << 16;                                          // 0x006b9868: lui $v1, 0x4180
    at = 0x29 << 16;                                            // 0x006b986c: lui $at, 0x29
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b9870: mtc1 $v1, $f0
    a0 = 0x1000;                                                // 0x006b9874: addiu $a0, $zero, 0x1000
    a2 = sp + 0x14;                                             // 0x006b9878: addiu $a2, $sp, 0x14
    v1 = g_0028ff80;  // Global at 0x0028ff80                   // 0x006b987c: lw $v1, -0x80($at)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x006b9880: mtc1 $a1, $f1
    /* nop */                                                   // 0x006b9884: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b9888: cvt.s.w $f1, $f1
    v1 = a0 - v1;                                               // 0x006b988c: subu $v1, $a0, $v1
    t0 = v1 >> 1;                                               // 0x006b9890: sra $t0, $v1, 1
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b9894: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b9898: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b989c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b98a0: mfc1 $a0, $f0
    /* nop */                                                   // 0x006b98a4: nop 
    a0 = a3 + a0;                                               // 0x006b98a8: addu $a0, $a3, $a0
    if (v1 >= 0) goto label_0x6b98bc;                           // 0x006b98ac: bgez $v1, 0x6b98bc
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006b98b0: sw $a0, 0x10($sp)
    v1 = v1 + 1;                                                // 0x006b98b4: addiu $v1, $v1, 1
    t0 = v1 >> 1;                                               // 0x006b98b8: sra $t0, $v1, 1
label_0x6b98bc:
    a3 = *(int16_t*)((t7) + 2);                                 // 0x006b98bc: lh $a3, 2($t7)
    v1 = 0x4180 << 16;                                          // 0x006b98c0: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b98c4: mtc1 $v1, $f0
    a0 = sp + 0x20;                                             // 0x006b98c8: addiu $a0, $sp, 0x20
    a1 = sp + 0x24;                                             // 0x006b98cc: addiu $a1, $sp, 0x24
    v1 = sp + 0x28;                                             // 0x006b98d0: addiu $v1, $sp, 0x28
    a3 = t0 + a3;                                               // 0x006b98d4: addu $a3, $t0, $a3
    a3 = a3 << 4;                                               // 0x006b98d8: sll $a3, $a3, 4
    *(uint32_t*)(a2) = a3;                                      // 0x006b98dc: sw $a3, 0($a2)
    t0 = *(int16_t*)((t7) + 4);                                 // 0x006b98e0: lh $t0, 4($t7)
    a3 = *(int32_t*)((sp) + 0x10);                              // 0x006b98e4: lw $a3, 0x10($sp)
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x006b98e8: mtc1 $t0, $f1
    /* nop */                                                   // 0x006b98ec: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b98f0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b98f4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b98f8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b98fc: cvt.w.s $f0, $f0
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b9900: mfc1 $t0, $f0
    /* nop */                                                   // 0x006b9904: nop 
    a3 = a3 + t0;                                               // 0x006b9908: addu $a3, $a3, $t0
    *(uint32_t*)((sp) + 0x18) = a3;                             // 0x006b990c: sw $a3, 0x18($sp)
    a3 = *(int16_t*)((t7) + 6);                                 // 0x006b9910: lh $a3, 6($t7)
    a2 = *(int32_t*)(a2);                                       // 0x006b9914: lw $a2, 0($a2)
    a3 = a3 << 4;                                               // 0x006b9918: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x006b991c: addu $a2, $a2, $a3
    *(uint32_t*)((sp) + 0x1c) = a2;                             // 0x006b9920: sw $a2, 0x1c($sp)
    a2 = *(int16_t*)((t7) + 8);                                 // 0x006b9924: lh $a2, 8($t7)
    a2 = a2 << 4;                                               // 0x006b9928: sll $a2, $a2, 4
    *(uint32_t*)(a0) = a2;                                      // 0x006b992c: sw $a2, 0($a0)
    a2 = *(int16_t*)((t7) + 0xa);                               // 0x006b9930: lh $a2, 0xa($t7)
    a2 = a2 << 4;                                               // 0x006b9934: sll $a2, $a2, 4
    *(uint32_t*)(a1) = a2;                                      // 0x006b9938: sw $a2, 0($a1)
    a3 = *(uint16_t*)((t7) + 0xc);                              // 0x006b993c: lhu $a3, 0xc($t7)
    a2 = *(int32_t*)(a0);                                       // 0x006b9940: lw $a2, 0($a0)
    a3 = a3 + -1;                                               // 0x006b9944: addiu $a3, $a3, -1
    a3 = a3 << 4;                                               // 0x006b9948: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x006b994c: addu $a2, $a2, $a3
    *(uint32_t*)(v1) = a2;                                      // 0x006b9950: sw $a2, 0($v1)
    a2 = *(uint16_t*)((t7) + 0xe);                              // 0x006b9954: lhu $a2, 0xe($t7)
    a1 = *(int32_t*)(a1);                                       // 0x006b9958: lw $a1, 0($a1)
    a2 = a2 << 4;                                               // 0x006b995c: sll $a2, $a2, 4
    a1 = a1 + a2;                                               // 0x006b9960: addu $a1, $a1, $a2
    *(uint32_t*)((sp) + 0x2c) = a1;                             // 0x006b9964: sw $a1, 0x2c($sp)
    a1 = *(int32_t*)((t7) + 0x10);                              // 0x006b9968: lw $a1, 0x10($t7)
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x006b996c: sw $a1, 0x30($sp)
    a1 = *(int32_t*)((t7) + 0x14);                              // 0x006b9970: lw $a1, 0x14($t7)
    *(uint32_t*)((sp) + 0x34) = a1;                             // 0x006b9974: sw $a1, 0x34($sp)
    a1 = *(uint8_t*)((t7) + 0x1a);                              // 0x006b9978: lbu $a1, 0x1a($t7)
    if (a1 == 0) goto label_0x6b9994;                           // 0x006b997c: beqz $a1, 0x6b9994
    /* nop */                                                   // 0x006b9980: nop 
    a2 = *(int32_t*)(a0);                                       // 0x006b9984: lw $a2, 0($a0)
    a1 = *(int32_t*)(v1);                                       // 0x006b9988: lw $a1, 0($v1)
    *(uint32_t*)(a0) = a1;                                      // 0x006b998c: sw $a1, 0($a0)
    *(uint32_t*)(v1) = a2;                                      // 0x006b9990: sw $a2, 0($v1)
label_0x6b9994:
    a2 = *(int32_t*)((t7) + 0x20);                              // 0x006b9994: lw $a2, 0x20($t7)
    if (a2 == 0) goto label_0x6b99ac;                           // 0x006b9998: beqz $a2, 0x6b99ac
    a0 = v0;                                                    // 0x006b999c: move $a0, $v0
    v1 = *(int32_t*)((t4) + 0x30);                              // 0x006b99a0: lw $v1, 0x30($t4)
    v1 = v1 << 2;                                               // 0x006b99a4: sll $v1, $v1, 2
    a2 = a2 + v1;                                               // 0x006b99a8: addu $a2, $a2, $v1
label_0x6b99ac:
    func_006b9610();  // 6b9610                                 // 0x006b99ac: jal 0x6b9610
    a1 = sp + 0x10;                                             // 0x006b99b0: addiu $a1, $sp, 0x10
    v1 = v0 - t6;                                               // 0x006b99b4: subu $v1, $v0, $t6
    a0 = t5;                                                    // 0x006b99b8: move $a0, $t5
    func_006b96f0();  // 6b96f0                                 // 0x006b99bc: jal 0x6b96f0
    a1 = (unsigned)v1 >> 4;                                     // 0x006b99c0: srl $a1, $v1, 4
    *(uint32_t*)((t4) + 0x34) = v0;                             // 0x006b99c4: sw $v0, 0x34($t4)
    v1 = *(int32_t*)((t4) + 0x84);                              // 0x006b99c8: lw $v1, 0x84($t4)
    v1 = v1 + 1;                                                // 0x006b99cc: addiu $v1, $v1, 1
    *(uint32_t*)((t4) + 0x84) = v1;                             // 0x006b99d0: sw $v1, 0x84($t4)
    ra = *(int64_t*)(sp);                                       // 0x006b99d4: ld $ra, 0($sp)
    return;                                                     // 0x006b99d8: jr $ra
    sp = sp + 0x40;                                             // 0x006b99dc: addiu $sp, $sp, 0x40
}