void func_00628a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x3f80 << 16;                                          // 0x00628a00: lui $v1, 0x3f80
    t0 = a0 + 0x114;                                            // 0x00628a04: addiu $t0, $a0, 0x114
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00628a08: mtc1 $v1, $f0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00628a0c: mtc1 $zero, $f1
    goto label_0x628ab4;                                        // 0x00628a10: b 0x628ab4
    a1 = 0;                                                     // 0x00628a14: move $a1, $zero
label_0x628a18:
    a2 = *(int32_t*)((a0) + 0x1f4);                             // 0x00628a18: lw $a2, 0x1f4($a0)
    a3 = t0 + v1;                                               // 0x00628a1c: addu $a3, $t0, $v1
    a3 = *(int32_t*)((a3) + 0x20);                              // 0x00628a20: lw $a3, 0x20($a3)
    v1 = 0;                                                     // 0x00628a24: move $v1, $zero
    a2 = *(int32_t*)((a2) + 0x18);                              // 0x00628a28: lw $a2, 0x18($a2)
    t2 = *(uint16_t*)((a3) + 2);                                // 0x00628a2c: lhu $t2, 2($a3)
    t1 = *(uint8_t*)((a3) + 1);                                 // 0x00628a30: lbu $t1, 1($a3)
    t2 = t2 << 5;                                               // 0x00628a34: sll $t2, $t2, 5
    t2 = a2 + t2;                                               // 0x00628a38: addu $t2, $a2, $t2
    t1 = t1 << 1;                                               // 0x00628a3c: sll $t1, $t1, 1
    t1 = t2 + t1;                                               // 0x00628a40: addu $t1, $t2, $t1
    t2 = *(int16_t*)((t1) + 0x1024);                            // 0x00628a44: lh $t2, 0x1024($t1)
    t1 = t2 << 3;                                               // 0x00628a48: sll $t1, $t2, 3
    t1 = t1 + t2;                                               // 0x00628a4c: addu $t1, $t1, $t2
    t1 = t1 << 1;                                               // 0x00628a50: sll $t1, $t1, 1
    t1 = t1 + t2;                                               // 0x00628a54: addu $t1, $t1, $t2
    goto label_0x628a98;                                        // 0x00628a58: b 0x628a98
    t3 = t1 << 3;                                               // 0x00628a5c: sll $t3, $t1, 3
label_0x628a60:
    t1 = a3 + t1;                                               // 0x00628a60: addu $t1, $a3, $t1
    FPU_F2 = *(float*)((t1) + 0x50);  // Load float             // 0x00628a64: lwc1 $f2, 0x50($t1)
    t2 = t1 + 0x50;                                             // 0x00628a68: addiu $t2, $t1, 0x50
    FPU_F2 = FPU_F2 + FPU_F12;                                  // 0x00628a6c: add.s $f2, $f2, $f12
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x00628a70: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x628a84;                         // 0x00628a74: bc1f 0x628a84
    *(float*)((t1) + 0x50) = FPU_F2;  // Store float            // 0x00628a78: swc1 $f2, 0x50($t1)
    goto label_0x628a94;                                        // 0x00628a7c: b 0x628a94
    *(float*)(t2) = FPU_F1;  // Store float                     // 0x00628a80: swc1 $f1, 0($t2)
label_0x628a84:
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x00628a84: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x628a94;                          // 0x00628a88: bc1t 0x628a94
    /* nop */                                                   // 0x00628a8c: nop 
    *(float*)(t2) = FPU_F0;  // Store float                     // 0x00628a90: swc1 $f0, 0($t2)
label_0x628a94:
    v1 = v1 + 1;                                                // 0x00628a94: addiu $v1, $v1, 1
label_0x628a98:
    t1 = *(int32_t*)((a2) + 0x808);                             // 0x00628a98: lw $t1, 0x808($a2)
    t1 = t3 + t1;                                               // 0x00628a9c: addu $t1, $t3, $t1
    t1 = *(int32_t*)((t1) + 4);                                 // 0x00628aa0: lw $t1, 4($t1)
    t1 = ((unsigned)v1 < (unsigned)t1) ? 1 : 0;                 // 0x00628aa4: sltu $t1, $v1, $t1
    if (t1 != 0) goto label_0x628a60;                           // 0x00628aa8: bnez $t1, 0x628a60
    t1 = v1 << 2;                                               // 0x00628aac: sll $t1, $v1, 2
    a1 = a1 + 1;                                                // 0x00628ab0: addiu $a1, $a1, 1
label_0x628ab4:
    v1 = *(uint8_t*)((a0) + 0x31);                              // 0x00628ab4: lbu $v1, 0x31($a0)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00628ab8: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x628a18;                           // 0x00628abc: bnez $v1, 0x628a18
    v1 = a1 << 2;                                               // 0x00628ac0: sll $v1, $a1, 2
    return;                                                     // 0x00628ac4: jr $ra
}