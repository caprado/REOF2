void func_005a9900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005a9900: addiu $sp, $sp, -0xc0
    v1 = 0x72 << 16;                                            // 0x005a9904: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a9908: sd $ra, 0x40($sp)
    v1 = 0x00719838;  // v1 + -0x67c8                           // 0x005a990c: addiu $v1, $v1, -0x67c8
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a9910: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a9914: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005a9918: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a991c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005a9920: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005a9924: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005a9928: move $s1, $a2
    a1 = g_00719838;  // Global at 0x00719838                   // 0x005a992c: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005a9930: lwc1 $f0, 8($v1)
    a2 = sp + 0xa0;                                             // 0x005a9934: addiu $a2, $sp, 0xa0
    a0 = sp + 0x90;                                             // 0x005a9938: addiu $a0, $sp, 0x90
    *(uint64_t*)(a2) = a1;                                      // 0x005a993c: sd $a1, 0($a2)
    v1 = 0xc;                                                   // 0x005a9940: addiu $v1, $zero, 0xc
    if (a0 == 0) goto label_0x5a9968;                           // 0x005a9944: beqz $a0, 0x5a9968
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005a9948: swc1 $f0, 8($a2)
label_0x5a994c:
    *(uint8_t*)(a0) = 0;                                        // 0x005a994c: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005a9950: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005a9954: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005a9958: nop 
    /* nop */                                                   // 0x005a995c: nop 
    if (v1 != 0) goto label_0x5a994c;                           // 0x005a9960: bnez $v1, 0x5a994c
    /* nop */                                                   // 0x005a9964: nop 
label_0x5a9968:
    s0 = *(int32_t*)((s2) + 0x2c);                              // 0x005a9968: lw $s0, 0x2c($s2)
    if (s0 == 0) goto label_0x5a9aa0;                           // 0x005a996c: beqz $s0, 0x5a9aa0
    /* nop */                                                   // 0x005a9970: nop 
    v1 = *(int32_t*)((s3) + 0x34);                              // 0x005a9974: lw $v1, 0x34($s3)
    v0 = s1 << 2;                                               // 0x005a9978: sll $v0, $s1, 2
    a1 = s0 + 0x1c0;                                            // 0x005a997c: addiu $a1, $s0, 0x1c0
    a0 = 8;                                                     // 0x005a9980: addiu $a0, $zero, 8
    v0 = v0 + v1;                                               // 0x005a9984: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x005a9988: lw $a2, 0x820($v0)
    a3 = v0 + 0x820;                                            // 0x005a998c: addiu $a3, $v0, 0x820
label_0x5a9990:
    v1 = *(int32_t*)(a2);                                       // 0x005a9990: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005a9994: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005a9998: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005a999c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005a99a0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005a99a4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5a9990;                            // 0x005a99a8: bgtz $a0, 0x5a9990
    a1 = a1 + 8;                                                // 0x005a99ac: addiu $a1, $a1, 8
    a1 = *(int32_t*)(a3);                                       // 0x005a99b0: lw $a1, 0($a3)
    func_0018fe90();  // 18fe90                                 // 0x005a99b4: jal 0x18fe90
    a0 = s0 + 0x200;                                            // 0x005a99b8: addiu $a0, $s0, 0x200
    func_00191b30();  // 191b30                                 // 0x005a99bc: jal 0x191b30
    a0 = s0 + 0x1c0;                                            // 0x005a99c0: addiu $a0, $s0, 0x1c0
    func_00191b30();  // 191b30                                 // 0x005a99c4: jal 0x191b30
    a0 = s0 + 0x1d0;                                            // 0x005a99c8: addiu $a0, $s0, 0x1d0
    func_00191b30();  // 191b30                                 // 0x005a99cc: jal 0x191b30
    a0 = s0 + 0x1e0;                                            // 0x005a99d0: addiu $a0, $s0, 0x1e0
    FPU_F3 = *(float*)((sp) + 0xa0);  // Load float             // 0x005a99d4: lwc1 $f3, 0xa0($sp)
    v0 = 0xf;                                                   // 0x005a99d8: addiu $v0, $zero, 0xf
    FPU_F0 = *(float*)((s3) + 0xb4);  // Load float             // 0x005a99dc: lwc1 $f0, 0xb4($s3)
    FPU_F2 = *(float*)((sp) + 0xa4);  // Load float             // 0x005a99e0: lwc1 $f2, 0xa4($sp)
    FPU_F1 = *(float*)((sp) + 0xa8);  // Load float             // 0x005a99e4: lwc1 $f1, 0xa8($sp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005a99e8: mul.s $f0, $f3, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005a99ec: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s3) + 0xb8);  // Load float             // 0x005a99f0: lwc1 $f0, 0xb8($s3)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a99f4: mul.s $f0, $f2, $f0
    *(float*)((sp) + 0xa4) = FPU_F0;  // Store float            // 0x005a99f8: swc1 $f0, 0xa4($sp)
    FPU_F0 = *(float*)((s3) + 0xbc);  // Load float             // 0x005a99fc: lwc1 $f0, 0xbc($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005a9a00: mul.s $f0, $f1, $f0
    if (s1 != v0) goto label_0x5a9a24;                          // 0x005a9a04: bne $s1, $v0, 0x5a9a24
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005a9a08: swc1 $f0, 0xa8($sp)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x005a9a0c: lwc1 $f0, 0xa0($sp)
    v0 = 0xbf80 << 16;                                          // 0x005a9a10: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a9a14: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a9a18: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a9a1c: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005a9a20: swc1 $f0, 0xa0($sp)
label_0x5a9a24:
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x005a9a24: lbu $v0, 4($s2)
    if (v0 == 0) goto label_0x5a9a38;                           // 0x005a9a28: beqz $v0, 0x5a9a38
    a0 = sp + 0xb0;                                             // 0x005a9a2c: addiu $a0, $sp, 0xb0
    FPU_F0 = *(float*)((gp) + -0x7fc8);  // Load float          // 0x005a9a30: lwc1 $f0, -0x7fc8($gp)
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x005a9a34: swc1 $f0, 0x94($sp)
label_0x5a9a38:
    a1 = sp + 0xa0;                                             // 0x005a9a38: addiu $a1, $sp, 0xa0
    func_00191780();  // 191780                                 // 0x005a9a3c: jal 0x191780
    a2 = s0 + 0x1c0;                                            // 0x005a9a40: addiu $a2, $s0, 0x1c0
    FPU_F1 = *(float*)((s0) + 0x200);  // Load float            // 0x005a9a44: lwc1 $f1, 0x200($s0)
    a0 = sp + 0x50;                                             // 0x005a9a48: addiu $a0, $sp, 0x50
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x005a9a4c: lwc1 $f0, 0xb0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a9a50: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x200) = FPU_F0;  // Store float           // 0x005a9a54: swc1 $f0, 0x200($s0)
    FPU_F1 = *(float*)((sp) + 0xb4);  // Load float             // 0x005a9a58: lwc1 $f1, 0xb4($sp)
    FPU_F0 = *(float*)((s0) + 0x204);  // Load float            // 0x005a9a5c: lwc1 $f0, 0x204($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a9a60: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x204) = FPU_F0;  // Store float           // 0x005a9a64: swc1 $f0, 0x204($s0)
    FPU_F1 = *(float*)((sp) + 0xb8);  // Load float             // 0x005a9a68: lwc1 $f1, 0xb8($sp)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x005a9a6c: lwc1 $f0, 0x208($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a9a70: add.s $f0, $f0, $f1
    func_0018fba0();  // 18fba0                                 // 0x005a9a74: jal 0x18fba0
    *(float*)((s0) + 0x208) = FPU_F0;  // Store float           // 0x005a9a78: swc1 $f0, 0x208($s0)
    FPU_F12 = *(float*)((sp) + 0x90);  // Load float            // 0x005a9a7c: lwc1 $f12, 0x90($sp)
    FPU_F13 = *(float*)((sp) + 0x94);  // Load float            // 0x005a9a80: lwc1 $f13, 0x94($sp)
    FPU_F14 = *(float*)((sp) + 0x98);  // Load float            // 0x005a9a84: lwc1 $f14, 0x98($sp)
    func_001907c0();  // 1907c0                                 // 0x005a9a88: jal 0x1907c0
    a0 = sp + 0x50;                                             // 0x005a9a8c: addiu $a0, $sp, 0x50
    a0 = s0 + 0x1c0;                                            // 0x005a9a90: addiu $a0, $s0, 0x1c0
    a1 = sp + 0x50;                                             // 0x005a9a94: addiu $a1, $sp, 0x50
    func_00191130();  // 191130                                 // 0x005a9a98: jal 0x191130
    a2 = a0;                                                    // 0x005a9a9c: move $a2, $a0
label_0x5a9aa0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a9aa0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a9aa4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a9aa8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a9aac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9ab0: lq $s0, 0($sp)
    return;                                                     // 0x005a9ab4: jr $ra
    sp = sp + 0xc0;                                             // 0x005a9ab8: addiu $sp, $sp, 0xc0
}