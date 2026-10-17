void func_0063e970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063e970: addiu $sp, $sp, -0x60
    v0 = 0x100 << 16;                                           // 0x0063e974: lui $v0, 0x100
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063e978: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063e97c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063e980: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063e984: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063e988: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063e98c: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x0063e990: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63e9a4;                           // 0x0063e994: beqz $v0, 0x63e9a4
    s0 = a0;                                                    // 0x0063e998: move $s0, $a0
    goto label_0x63eac8;                                        // 0x0063e99c: b 0x63eac8
    v0 = 0;                                                     // 0x0063e9a0: move $v0, $zero
label_0x63e9a4:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063e9a4: lhu $v0, 0x546($s0)
    v0 = v0 & 1;                                                // 0x0063e9a8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x63e9bc;                           // 0x0063e9ac: beqz $v0, 0x63e9bc
    v0 = 0;                                                     // 0x0063e9b0: move $v0, $zero
    goto label_0x63eacc;                                        // 0x0063e9b4: b 0x63eacc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063e9b8: ld $ra, 0x40($sp)
label_0x63e9bc:
    func_0063e290();  // 63e290                                 // 0x0063e9bc: jal 0x63e290
    /* nop */                                                   // 0x0063e9c0: nop 
    s3 = v0;                                                    // 0x0063e9c4: move $s3, $v0
    if (s3 != 0) goto label_0x63e9d8;                           // 0x0063e9c8: bnez $s3, 0x63e9d8
    /* nop */                                                   // 0x0063e9cc: nop 
    goto label_0x63eac8;                                        // 0x0063e9d0: b 0x63eac8
    v0 = 0;                                                     // 0x0063e9d4: move $v0, $zero
label_0x63e9d8:
    v0 = *(int8_t*)(s3);                                        // 0x0063e9d8: lb $v0, 0($s3)
    if (v0 != 0) goto label_0x63e9ec;                           // 0x0063e9dc: bnez $v0, 0x63e9ec
    v0 = 0;                                                     // 0x0063e9e0: move $v0, $zero
    goto label_0x63eac8;                                        // 0x0063e9e4: b 0x63eac8
    /* nop */                                                   // 0x0063e9e8: nop 
label_0x63e9ec:
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x0063e9ec: lw $v0, 0x2c($s3)
    if (v0 != 0) goto label_0x63ea00;                           // 0x0063e9f0: bnez $v0, 0x63ea00
    v0 = 0;                                                     // 0x0063e9f4: move $v0, $zero
    goto label_0x63eac8;                                        // 0x0063e9f8: b 0x63eac8
    /* nop */                                                   // 0x0063e9fc: nop 
label_0x63ea00:
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x0063ea00: sw $zero, 0x50($sp)
    s2 = sp + 0x54;                                             // 0x0063ea04: addiu $s2, $sp, 0x54
    *(uint32_t*)(s2) = 0;                                       // 0x0063ea08: sw $zero, 0($s2)
    s1 = sp + 0x58;                                             // 0x0063ea0c: addiu $s1, $sp, 0x58
    a0 = s3;                                                    // 0x0063ea10: move $a0, $s3
    a1 = sp + 0x50;                                             // 0x0063ea14: addiu $a1, $sp, 0x50
    func_0063e440();  // 63e440                                 // 0x0063ea18: jal 0x63e440
    *(uint32_t*)(s1) = 0;                                       // 0x0063ea1c: sw $zero, 0($s1)
    if (v0 != 0) goto label_0x63ea78;                           // 0x0063ea20: bnez $v0, 0x63ea78
    a0 = s3;                                                    // 0x0063ea24: move $a0, $s3
    a0 = s3;                                                    // 0x0063ea28: move $a0, $s3
    func_0063e600();  // 63e600                                 // 0x0063ea2c: jal 0x63e600
    a1 = sp + 0x50;                                             // 0x0063ea30: addiu $a1, $sp, 0x50
    if (v0 != 0) goto label_0x63ea74;                           // 0x0063ea34: bnez $v0, 0x63ea74
    /* nop */                                                   // 0x0063ea38: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0063ea3c: lwc1 $f1, 0x38($s0)
    v0 = 1;                                                     // 0x0063ea40: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0063ea44: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063ea48: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0063ea4c: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0063ea50: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063ea54: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063ea58: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0063ea5c: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063ea60: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0063ea64: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063ea68: add.s $f0, $f1, $f0
    goto label_0x63eac8;                                        // 0x0063ea6c: b 0x63eac8
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0063ea70: swc1 $f0, 0x40($s0)
label_0x63ea74:
    a0 = s3;                                                    // 0x0063ea74: move $a0, $s3
label_0x63ea78:
    a1 = s0 + 0x38;                                             // 0x0063ea78: addiu $a1, $s0, 0x38
    func_0063e650();  // 63e650                                 // 0x0063ea7c: jal 0x63e650
    a2 = sp + 0x50;                                             // 0x0063ea80: addiu $a2, $sp, 0x50
    if (v0 != 0) goto label_0x63eac4;                           // 0x0063ea84: bnez $v0, 0x63eac4
    /* nop */                                                   // 0x0063ea88: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0063ea8c: lwc1 $f1, 0x38($s0)
    v0 = 1;                                                     // 0x0063ea90: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0063ea94: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063ea98: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0063ea9c: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0063eaa0: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063eaa4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063eaa8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0063eaac: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063eab0: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0063eab4: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063eab8: add.s $f0, $f1, $f0
    goto label_0x63eac8;                                        // 0x0063eabc: b 0x63eac8
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0063eac0: swc1 $f0, 0x40($s0)
label_0x63eac4:
    v0 = 0;                                                     // 0x0063eac4: move $v0, $zero
label_0x63eac8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063eac8: ld $ra, 0x40($sp)
label_0x63eacc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063eacc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063ead0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063ead4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063ead8: lq $s0, 0($sp)
    return;                                                     // 0x0063eadc: jr $ra
    sp = sp + 0x60;                                             // 0x0063eae0: addiu $sp, $sp, 0x60
}