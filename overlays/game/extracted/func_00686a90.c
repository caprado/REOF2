void func_00686a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00686a90: addiu $sp, $sp, -0x50
    v0 = 0x4120 << 16;                                          // 0x00686a94: lui $v0, 0x4120
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00686a98: sd $ra, 0x40($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00686a9c: mtc1 $v0, $f1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00686aa0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00686aa4: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00686aa8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00686aac: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00686ab0: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00686ab4: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x00686ab8: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00686abc: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00686ac0: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x686ad8;                            // 0x00686ac4: bltz $v0, 0x686ad8
    FPU_F21 = FPU_F12;                                          // 0x00686ac8: mov.s $f21, $f12
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00686acc: mtc1 $v0, $f0
    goto label_0x686af4;                                        // 0x00686ad0: b 0x686af4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686ad4: cvt.s.w $f0, $f0
label_0x686ad8:
    v1 = (unsigned)v0 >> 1;                                     // 0x00686ad8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00686adc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00686ae0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00686ae4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00686ae8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686aec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00686af0: add.s $f0, $f0, $f0
label_0x686af4:
    v0 = *(int16_t*)((s2) + 0x520);                             // 0x00686af4: lh $v0, 0x520($s2)
    if (v0 == s1) goto label_0x686bd0;                          // 0x00686af8: beq $v0, $s1, 0x686bd0
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00686afc: mul.s $f20, $f1, $f0
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x00686b00: lbu $v1, 8($s2)
    v0 = 2;                                                     // 0x00686b04: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x686b2c;                          // 0x00686b08: bne $v1, $v0, 0x686b2c
    v0 = 5;                                                     // 0x00686b0c: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00686b10: lbu $v1, 9($s2)
    v0 = 0xa;                                                   // 0x00686b14: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x686b60;                          // 0x00686b18: bne $v1, $v0, 0x686b60
    /* nop */                                                   // 0x00686b1c: nop 
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00686b20: mtc1 $zero, $f20
    goto label_0x686b60;                                        // 0x00686b24: b 0x686b60
    /* nop */                                                   // 0x00686b28: nop 
label_0x686b2c:
    if (v1 != v0) goto label_0x686b50;                          // 0x00686b2c: bne $v1, $v0, 0x686b50
    /* nop */                                                   // 0x00686b30: nop 
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00686b34: lbu $v1, 9($s2)
    v0 = 0xa;                                                   // 0x00686b38: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x686b60;                          // 0x00686b3c: bne $v1, $v0, 0x686b60
    /* nop */                                                   // 0x00686b40: nop 
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00686b44: mtc1 $zero, $f20
    goto label_0x686b60;                                        // 0x00686b48: b 0x686b60
    /* nop */                                                   // 0x00686b4c: nop 
label_0x686b50:
    v0 = 0x1b;                                                  // 0x00686b50: addiu $v0, $zero, 0x1b
    if (s1 != v0) goto label_0x686b60;                          // 0x00686b54: bne $s1, $v0, 0x686b60
    v0 = 0x40c0 << 16;                                          // 0x00686b58: lui $v0, 0x40c0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00686b5c: mtc1 $v0, $f20
label_0x686b60:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00686b60: mtc1 $zero, $f0
    /* nop */                                                   // 0x00686b64: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x00686b68: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x686b80;                          // 0x00686b6c: bc1t 0x686b80
    v0 = (int64_t)s0 << 0x38;                                   // 0x00686b70: dsll32 $v0, $s0, 0x18
    func_00688410();  // 688410                                 // 0x00686b74: jal 0x688410
    a0 = s2;                                                    // 0x00686b78: move $a0, $s2
    v0 = (int64_t)s0 << 0x38;                                   // 0x00686b7c: dsll32 $v0, $s0, 0x18
label_0x686b80:
    a2 = 1;                                                     // 0x00686b80: addiu $a2, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00686b84: dsra32 $v0, $v0, 0x18
    if (v0 == a2) goto label_0x686b98;                          // 0x00686b88: beq $v0, $a2, 0x686b98
    a1 = (int64_t)s1 << 0x30;                                   // 0x00686b8c: dsll32 $a1, $s1, 0x10
    goto label_0x686bb4;                                        // 0x00686b90: b 0x686bb4
    a1 = (int64_t)s1 << 0x30;                                   // 0x00686b94: dsll32 $a1, $s1, 0x10
label_0x686b98:
    a0 = s2;                                                    // 0x00686b98: move $a0, $s2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686b9c: dsra32 $a1, $a1, 0x10
    FPU_F12 = FPU_F21;                                          // 0x00686ba0: mov.s $f12, $f21
    func_0057cd80();  // 57cd80                                 // 0x00686ba4: jal 0x57cd80
    FPU_F13 = FPU_F20;                                          // 0x00686ba8: mov.s $f13, $f20
    goto label_0x686be4;                                        // 0x00686bac: b 0x686be4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00686bb0: ld $ra, 0x40($sp)
label_0x686bb4:
    a0 = s2;                                                    // 0x00686bb4: move $a0, $s2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686bb8: dsra32 $a1, $a1, 0x10
    FPU_F12 = FPU_F21;                                          // 0x00686bbc: mov.s $f12, $f21
    func_0057cb50();  // 57cb50                                 // 0x00686bc0: jal 0x57cb50
    FPU_F13 = FPU_F20;                                          // 0x00686bc4: mov.s $f13, $f20
    goto label_0x686be0;                                        // 0x00686bc8: b 0x686be0
    /* nop */                                                   // 0x00686bcc: nop 
label_0x686bd0:
    v0 = 0x3f80 << 16;                                          // 0x00686bd0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00686bd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00686bd8: jal 0x55eb00
    a0 = s2;                                                    // 0x00686bdc: move $a0, $s2
label_0x686be0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00686be0: ld $ra, 0x40($sp)
label_0x686be4:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00686be4: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00686be8: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00686bec: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00686bf0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00686bf4: lq $s0, 0x10($sp)
    return;                                                     // 0x00686bf8: jr $ra
    sp = sp + 0x50;                                             // 0x00686bfc: addiu $sp, $sp, 0x50
}