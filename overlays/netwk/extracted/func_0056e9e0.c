void func_0056e9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056e9e0: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x0056e9e4: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0056e9e8: sd $ra, 0($sp)
    at = 0x00046000;  // at | 0x6000                            // 0x0056e9ec: ori $at, $at, 0x6000
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e9f0: lw $a0, -0x5d98($gp)
    a1 = 0;                                                     // 0x0056e9f4: move $a1, $zero
    a2 = 0x33c;                                                 // 0x0056e9f8: addiu $a2, $zero, 0x33c
    v0 = a0 + at;                                               // 0x0056e9fc: addu $v0, $a0, $at
    at = 4 << 16;                                               // 0x0056ea00: lui $at, 4
    g_0024b340 = v0;  // Global at 0x0024b340 (gp-0x5db0)       // 0x0056ea04: sw $v0, -0x5db0($gp)
    at = 0x0004633c;  // at | 0x633c                            // 0x0056ea08: ori $at, $at, 0x633c
    v1 = a0 + at;                                               // 0x0056ea0c: addu $v1, $a0, $at
    at = 4 << 16;                                               // 0x0056ea10: lui $at, 4
    g_0024b33c = v1;  // Global at 0x0024b33c (gp-0x5db4)       // 0x0056ea14: sw $v1, -0x5db4($gp)
    at = 0x000486bc;  // at | 0x86bc                            // 0x0056ea18: ori $at, $at, 0x86bc
    v0 = a0 + at;                                               // 0x0056ea1c: addu $v0, $a0, $at
    at = 4 << 16;                                               // 0x0056ea20: lui $at, 4
    g_0024b338 = v0;  // Global at 0x0024b338 (gp-0x5db8)       // 0x0056ea24: sw $v0, -0x5db8($gp)
    at = 0x0004a83c;  // at | 0xa83c                            // 0x0056ea28: ori $at, $at, 0xa83c
    v1 = a0 + at;                                               // 0x0056ea2c: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x0056ea30: lui $at, 2
    g_0024b334 = v1;  // Global at 0x0024b334 (gp-0x5dbc)       // 0x0056ea34: sw $v1, -0x5dbc($gp)
    at = 0x0002a000;  // at | 0xa000                            // 0x0056ea38: ori $at, $at, 0xa000
    v0 = a0 + at;                                               // 0x0056ea3c: addu $v0, $a0, $at
    a0 = g_0024b340;  // Global at 0x0024b340 (gp-0x5db0)       // 0x0056ea40: lw $a0, -0x5db0($gp)
    func_00107c70();  // 107c70                                 // 0x0056ea44: jal 0x107c70
    g_0024b330 = v0;  // Global at 0x0024b330 (gp-0x5dc0)       // 0x0056ea48: sw $v0, -0x5dc0($gp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ea4c: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056ea50: lui $at, 5
    v1 = g_0024b340;  // Global at 0x0024b340 (gp-0x5db0)       // 0x0056ea54: lw $v1, -0x5db0($gp)
    a2 = 0;                                                     // 0x0056ea58: move $a2, $zero
    at = v0 + at;                                               // 0x0056ea5c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0xc90) = v1;                           // 0x0056ea60: sw $v1, -0xc90($at)
    a0 = a2 + 1;                                                // 0x0056ea64: addiu $a0, $a2, 1
label_0x56ea68:
    a1 = g_0024b340;  // Global at 0x0024b340 (gp-0x5db0)       // 0x0056ea68: lw $a1, -0x5db0($gp)
    v1 = a0 << 4;                                               // 0x0056ea6c: sll $v1, $a0, 4
    v0 = a2 << 4;                                               // 0x0056ea70: sll $v0, $a2, 4
    v1 = v1 + a0;                                               // 0x0056ea74: addu $v1, $v1, $a0
    v0 = v0 + a2;                                               // 0x0056ea78: addu $v0, $v0, $a2
    v1 = v1 << 2;                                               // 0x0056ea7c: sll $v1, $v1, 2
    v0 = v0 << 2;                                               // 0x0056ea80: sll $v0, $v0, 2
    v0 = v0 + a2;                                               // 0x0056ea84: addu $v0, $v0, $a2
    v1 = v1 + a0;                                               // 0x0056ea88: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0056ea8c: sll $v1, $v1, 2
    v0 = v0 << 2;                                               // 0x0056ea90: sll $v0, $v0, 2
    v1 = a1 + v1;                                               // 0x0056ea94: addu $v1, $a1, $v1
    v0 = a1 + v0;                                               // 0x0056ea98: addu $v0, $a1, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x0056ea9c: sw $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x0056eaa0: addiu $a2, $a2, 1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x0056eaa4: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x56ea68;                           // 0x0056eaa8: bnez $v0, 0x56ea68
    a0 = a2 + 1;                                                // 0x0056eaac: addiu $a0, $a2, 1
    a3 = 0;                                                     // 0x0056eab0: move $a3, $zero
label_0x56eab4:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056eab4: lw $a1, -0x5d98($gp)
    v0 = a3 << 4;                                               // 0x0056eab8: sll $v0, $a3, 4
    v1 = g_0024b340;  // Global at 0x0024b340 (gp-0x5db0)       // 0x0056eabc: lw $v1, -0x5db0($gp)
    v0 = v0 + a3;                                               // 0x0056eac0: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x0056eac4: sll $v0, $v0, 2
    a2 = a3 << 0xf;                                             // 0x0056eac8: sll $a2, $a3, 0xf
    v0 = v0 + a3;                                               // 0x0056eacc: addu $v0, $v0, $a3
    at = 2 << 16;                                               // 0x0056ead0: lui $at, 2
    a0 = v0 << 2;                                               // 0x0056ead4: sll $a0, $v0, 2
    a3 = a3 + 1;                                                // 0x0056ead8: addiu $a3, $a3, 1
    at = 0x0002e000;  // at | 0xe000                            // 0x0056eadc: ori $at, $at, 0xe000
    v0 = (a3 < 3) ? 1 : 0;                                      // 0x0056eae0: slti $v0, $a3, 3
    a1 = a1 + a2;                                               // 0x0056eae4: addu $a1, $a1, $a2
    v1 = v1 + a0;                                               // 0x0056eae8: addu $v1, $v1, $a0
    a0 = a1 + at;                                               // 0x0056eaec: addu $a0, $a1, $at
    if (v0 != 0) goto label_0x56eab4;                           // 0x0056eaf0: bnez $v0, 0x56eab4
    *(uint32_t*)((v1) + 0x10c) = a0;                            // 0x0056eaf4: sw $a0, 0x10c($v1)
    a0 = g_0024b33c;  // Global at 0x0024b33c (gp-0x5db4)       // 0x0056eaf8: lw $a0, -0x5db4($gp)
    a1 = 0;                                                     // 0x0056eafc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056eb00: jal 0x107c70
    a2 = 0x2380;                                                // 0x0056eb04: addiu $a2, $zero, 0x2380
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056eb08: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056eb0c: lui $at, 5
    v1 = g_0024b33c;  // Global at 0x0024b33c (gp-0x5db4)       // 0x0056eb10: lw $v1, -0x5db4($gp)
    a1 = 0;                                                     // 0x0056eb14: move $a1, $zero
    at = v0 + at;                                               // 0x0056eb18: addu $at, $v0, $at
    *(uint32_t*)((at) + -0xb84) = v1;                           // 0x0056eb1c: sw $v1, -0xb84($at)
    a0 = a1 + 1;                                                // 0x0056eb20: addiu $a0, $a1, 1
label_0x56eb24:
    a2 = g_0024b33c;  // Global at 0x0024b33c (gp-0x5db4)       // 0x0056eb24: lw $a2, -0x5db4($gp)
    v1 = a0 << 3;                                               // 0x0056eb28: sll $v1, $a0, 3
    v0 = a1 << 3;                                               // 0x0056eb2c: sll $v0, $a1, 3
    v1 = v1 + a0;                                               // 0x0056eb30: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x0056eb34: addu $v0, $v0, $a1
    v1 = v1 << 3;                                               // 0x0056eb38: sll $v1, $v1, 3
    v0 = v0 << 3;                                               // 0x0056eb3c: sll $v0, $v0, 3
    v0 = v0 - a1;                                               // 0x0056eb40: subu $v0, $v0, $a1
    v1 = v1 - a0;                                               // 0x0056eb44: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0056eb48: sll $v1, $v1, 2
    v0 = v0 << 2;                                               // 0x0056eb4c: sll $v0, $v0, 2
    v1 = a2 + v1;                                               // 0x0056eb50: addu $v1, $a2, $v1
    v0 = a2 + v0;                                               // 0x0056eb54: addu $v0, $a2, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x0056eb58: sw $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0056eb5c: addiu $a1, $a1, 1
    v0 = (a1 < 0x1f) ? 1 : 0;                                   // 0x0056eb60: slti $v0, $a1, 0x1f
    if (v0 != 0) goto label_0x56eb24;                           // 0x0056eb64: bnez $v0, 0x56eb24
    a0 = a1 + 1;                                                // 0x0056eb68: addiu $a0, $a1, 1
    a0 = g_0024b338;  // Global at 0x0024b338 (gp-0x5db8)       // 0x0056eb6c: lw $a0, -0x5db8($gp)
    a1 = 0;                                                     // 0x0056eb70: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056eb74: jal 0x107c70
    a2 = 0x2180;                                                // 0x0056eb78: addiu $a2, $zero, 0x2180
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056eb7c: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056eb80: lui $at, 5
    v1 = g_0024b338;  // Global at 0x0024b338 (gp-0x5db8)       // 0x0056eb84: lw $v1, -0x5db8($gp)
    a1 = 0;                                                     // 0x0056eb88: move $a1, $zero
    at = v0 + at;                                               // 0x0056eb8c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0xa78) = v1;                           // 0x0056eb90: sw $v1, -0xa78($at)
    v0 = g_0024b338;  // Global at 0x0024b338 (gp-0x5db8)       // 0x0056eb94: lw $v0, -0x5db8($gp)
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056eb98: sw $v0, -0x5dc4($gp)
    a0 = a1 + 1;                                                // 0x0056eb9c: addiu $a0, $a1, 1
label_0x56eba0:
    a2 = g_0024b338;  // Global at 0x0024b338 (gp-0x5db8)       // 0x0056eba0: lw $a2, -0x5db8($gp)
    v1 = a0 << 5;                                               // 0x0056eba4: sll $v1, $a0, 5
    v0 = a1 << 5;                                               // 0x0056eba8: sll $v0, $a1, 5
    v1 = v1 + a0;                                               // 0x0056ebac: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x0056ebb0: addu $v0, $v0, $a1
    v1 = v1 << 1;                                               // 0x0056ebb4: sll $v1, $v1, 1
    v0 = v0 << 1;                                               // 0x0056ebb8: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x0056ebbc: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x0056ebc0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0056ebc4: sll $v1, $v1, 2
    v0 = v0 << 2;                                               // 0x0056ebc8: sll $v0, $v0, 2
    v1 = a2 + v1;                                               // 0x0056ebcc: addu $v1, $a2, $v1
    v0 = a2 + v0;                                               // 0x0056ebd0: addu $v0, $a2, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x0056ebd4: sw $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0056ebd8: addiu $a1, $a1, 1
    v0 = (a1 < 0x1f) ? 1 : 0;                                   // 0x0056ebdc: slti $v0, $a1, 0x1f
    if (v0 != 0) goto label_0x56eba0;                           // 0x0056ebe0: bnez $v0, 0x56eba0
    a0 = a1 + 1;                                                // 0x0056ebe4: addiu $a0, $a1, 1
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ebe8: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056ebec: lui $at, 4
    at = 0x0004a83c;  // at | 0xa83c                            // 0x0056ebf0: ori $at, $at, 0xa83c
    a1 = 0;                                                     // 0x0056ebf4: move $a1, $zero
    a2 = 0x1720;                                                // 0x0056ebf8: addiu $a2, $zero, 0x1720
    func_00107c70();  // 107c70                                 // 0x0056ebfc: jal 0x107c70
    a0 = v0 + at;                                               // 0x0056ec00: addu $a0, $v0, $at
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ec04: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056ec08: lui $at, 4
    at = 0x0004a83c;  // at | 0xa83c                            // 0x0056ec0c: ori $at, $at, 0xa83c
    a1 = 0;                                                     // 0x0056ec10: move $a1, $zero
    v0 = v1 + at;                                               // 0x0056ec14: addu $v0, $v1, $at
    at = 5 << 16;                                               // 0x0056ec18: lui $at, 5
    at = v1 + at;                                               // 0x0056ec1c: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x96c) = v0;                           // 0x0056ec20: sw $v0, -0x96c($at)
label_0x56ec24:
    a0 = a1 + 1;                                                // 0x0056ec24: addiu $a0, $a1, 1
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ec28: lw $a2, -0x5d98($gp)
    v1 = a0 << 3;                                               // 0x0056ec2c: sll $v1, $a0, 3
    v0 = a1 << 3;                                               // 0x0056ec30: sll $v0, $a1, 3
    v1 = v1 + a0;                                               // 0x0056ec34: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x0056ec38: addu $v0, $v0, $a1
    v1 = v1 << 2;                                               // 0x0056ec3c: sll $v1, $v1, 2
    v0 = v0 << 2;                                               // 0x0056ec40: sll $v0, $v0, 2
    v1 = v1 + a0;                                               // 0x0056ec44: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x0056ec48: addu $v0, $v0, $a1
    v1 = v1 << 3;                                               // 0x0056ec4c: sll $v1, $v1, 3
    at = 4 << 16;                                               // 0x0056ec50: lui $at, 4
    v1 = a2 + v1;                                               // 0x0056ec54: addu $v1, $a2, $v1
    at = 0x0004a83c;  // at | 0xa83c                            // 0x0056ec58: ori $at, $at, 0xa83c
    v0 = v0 << 3;                                               // 0x0056ec5c: sll $v0, $v0, 3
    v1 = v1 + at;                                               // 0x0056ec60: addu $v1, $v1, $at
    v0 = a2 + v0;                                               // 0x0056ec64: addu $v0, $a2, $v0
    at = 5 << 16;                                               // 0x0056ec68: lui $at, 5
    at = v0 + at;                                               // 0x0056ec6c: addu $at, $v0, $at
    a1 = a1 + 1;                                                // 0x0056ec70: addiu $a1, $a1, 1
    v0 = (a1 < 0x13) ? 1 : 0;                                   // 0x0056ec74: slti $v0, $a1, 0x13
    if (v0 != 0) goto label_0x56ec24;                           // 0x0056ec78: bnez $v0, 0x56ec24
    *(uint32_t*)((at) + -0x57c4) = v1;                          // 0x0056ec7c: sw $v1, -0x57c4($at)
    a0 = 0x67 << 16;                                            // 0x0056ec80: lui $a0, 0x67
    a1 = 0;                                                     // 0x0056ec84: move $a1, $zero
    a0 = 0x00671a30;  // a0 + 0x1a30                            // 0x0056ec88: addiu $a0, $a0, 0x1a30
    func_00107c70();  // 107c70                                 // 0x0056ec8c: jal 0x107c70
    a2 = 0x14;                                                  // 0x0056ec90: addiu $a2, $zero, 0x14
    func_00576430();  // 576430                                 // 0x0056ec94: jal 0x576430
    /* nop */                                                   // 0x0056ec98: nop 
    func_0056f320();  // 56f320                                 // 0x0056ec9c: jal 0x56f320
    /* nop */                                                   // 0x0056eca0: nop 
    ra = *(int64_t*)(sp);                                       // 0x0056eca4: ld $ra, 0($sp)
    return;                                                     // 0x0056eca8: jr $ra
    sp = sp + 0x10;                                             // 0x0056ecac: addiu $sp, $sp, 0x10
}