void func_007e2a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4a0;                                           // 0x007e2a30: addiu $sp, $sp, -0x4a0
    v0 = 0x42c8 << 16;                                          // 0x007e2a34: lui $v0, 0x42c8
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007e2a38: sd $ra, 0x80($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e2a3c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x007e2a40: sq $s6, 0x70($sp)
    a3 = 0x7f << 16;                                            // 0x007e2a44: lui $a3, 0x7f
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007e2a48: sq $s5, 0x60($sp)
    v0 = 0x80 << 16;                                            // 0x007e2a4c: lui $v0, 0x80
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007e2a50: sq $s4, 0x50($sp)
    v1 = 0x7f << 16;                                            // 0x007e2a54: lui $v1, 0x7f
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007e2a58: sq $s3, 0x40($sp)
    v1 = 0x007f15b0;  // v1 + 0x15b0                            // 0x007e2a5c: addiu $v1, $v1, 0x15b0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007e2a60: sq $s2, 0x30($sp)
    a2 = v1 + a2;                                               // 0x007e2a64: addu $a2, $v1, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007e2a68: sq $s1, 0x20($sp)
    v1 = 0x80 << 16;                                            // 0x007e2a6c: lui $v1, 0x80
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e2a70: sq $s0, 0x10($sp)
    s4 = a1;                                                    // 0x007e2a74: move $s4, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e2a78: swc1 $f20, 0($sp)
    s5 = a0;                                                    // 0x007e2a7c: move $s5, $a0
    t0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e2a80: lw $t0, 0x1084($a0)
    a3 = 0x007ef7c0;  // a3 + -0x840                            // 0x007e2a84: addiu $a3, $a3, -0x840
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007e2a88: lhu $a1, 0x1e2($a0)
    v0 = 0x00805858;  // v0 + 0x5858                            // 0x007e2a8c: addiu $v0, $v0, 0x5858
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007e2a90: addiu $v1, $v1, 0x585c
    s1 = 0;                                                     // 0x007e2a94: move $s1, $zero
    s2 = 0;                                                     // 0x007e2a98: move $s2, $zero
    t0 = *(uint8_t*)((t0) + 3);                                 // 0x007e2a9c: lbu $t0, 3($t0)
    a0 = a1 << 2;                                               // 0x007e2aa0: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x007e2aa4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x007e2aa8: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x007e2aac: addu $a0, $a0, $a1
    s0 = a0 << 2;                                               // 0x007e2ab0: sll $s0, $a0, 2
    a0 = a3 + t0;                                               // 0x007e2ab4: addu $a0, $a3, $t0
    v0 = v0 + s0;                                               // 0x007e2ab8: addu $v0, $v0, $s0
    a0 = *(uint8_t*)(a0);                                       // 0x007e2abc: lbu $a0, 0($a0)
    v1 = v1 + s0;                                               // 0x007e2ac0: addu $v1, $v1, $s0
    s6 = *(int32_t*)(v0);                                       // 0x007e2ac4: lw $s6, 0($v0)
    s3 = *(int32_t*)(v1);                                       // 0x007e2ac8: lw $s3, 0($v1)
    v0 = a0 << 2;                                               // 0x007e2acc: sll $v0, $a0, 2
    v0 = v0 + a2;                                               // 0x007e2ad0: addu $v0, $v0, $a2
    v0 = *(int8_t*)(v0);                                        // 0x007e2ad4: lb $v0, 0($v0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e2ad8: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e2adc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e2ae0: cvt.s.w $f1, $f1
    goto label_0x7e2b3c;                                        // 0x007e2ae4: b 0x7e2b3c
    FPU_F20 = FPU_F0 * FPU_F1;                                  // 0x007e2ae8: mul.s $f20, $f0, $f1
label_0x7e2aec:
    v0 = *(uint8_t*)(s3);                                       // 0x007e2aec: lbu $v0, 0($s3)
    if (v0 == 0) goto label_0x7e2b34;                           // 0x007e2af0: beqz $v0, 0x7e2b34
    /* nop */                                                   // 0x007e2af4: nop 
    v0 = *(uint16_t*)((s3) + 2);                                // 0x007e2af8: lhu $v0, 2($s3)
    if (v0 != 0) goto label_0x7e2b34;                           // 0x007e2afc: bnez $v0, 0x7e2b34
    a0 = s3 + 4;                                                // 0x007e2b00: addiu $a0, $s3, 4
    func_00191ac0();  // 191ac0                                 // 0x007e2b04: jal 0x191ac0
    a1 = s5 + 0x38;                                             // 0x007e2b08: addiu $a1, $s5, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x007e2b0c: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x7e2b34;                          // 0x007e2b10: bc1t 0x7e2b34
    a0 = s3 + 4;                                                // 0x007e2b14: addiu $a0, $s3, 4
    func_00191ac0();  // 191ac0                                 // 0x007e2b18: jal 0x191ac0
    a1 = s4;                                                    // 0x007e2b1c: move $a1, $s4
    v0 = s1 << 2;                                               // 0x007e2b20: sll $v0, $s1, 2
    v0 = v0 + sp;                                               // 0x007e2b24: addu $v0, $v0, $sp
    s1 = s1 + 1;                                                // 0x007e2b28: addiu $s1, $s1, 1
    *(uint32_t*)((v0) + 0x290) = s2;                            // 0x007e2b2c: sw $s2, 0x290($v0)
    *(float*)((v0) + 0x90) = FPU_F0;  // Store float            // 0x007e2b30: swc1 $f0, 0x90($v0)
label_0x7e2b34:
    s2 = s2 + 1;                                                // 0x007e2b34: addiu $s2, $s2, 1
    s3 = s3 + 0x40;                                             // 0x007e2b38: addiu $s3, $s3, 0x40
label_0x7e2b3c:
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x007e2b3c: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x7e2aec;                           // 0x007e2b40: bnez $v0, 0x7e2aec
    /* nop */                                                   // 0x007e2b44: nop 
    if (s1 != 0) goto label_0x7e2b58;                           // 0x007e2b48: bnez $s1, 0x7e2b58
    a1 = 0;                                                     // 0x007e2b4c: move $a1, $zero
    goto label_0x7e2c3c;                                        // 0x007e2b50: b 0x7e2c3c
    v0 = -1;                                                    // 0x007e2b54: addiu $v0, $zero, -1
label_0x7e2b58:
    goto label_0x7e2bbc;                                        // 0x007e2b58: b 0x7e2bbc
    v1 = s1 + -1;                                               // 0x007e2b5c: addiu $v1, $s1, -1
label_0x7e2b60:
    t2 = a1 + 1;                                                // 0x007e2b60: addiu $t2, $a1, 1
    v0 = v0 + sp;                                               // 0x007e2b64: addu $v0, $v0, $sp
    t0 = v0 + 0x90;                                             // 0x007e2b68: addiu $t0, $v0, 0x90
    goto label_0x7e2bac;                                        // 0x007e2b6c: b 0x7e2bac
    a3 = v0 + 0x290;                                            // 0x007e2b70: addiu $a3, $v0, 0x290
label_0x7e2b74:
    a0 = v0 + sp;                                               // 0x007e2b74: addu $a0, $v0, $sp
    FPU_F1 = *(float*)(t0);  // Load float                      // 0x007e2b78: lwc1 $f1, 0($t0)
    FPU_F0 = *(float*)((a0) + 0x90);  // Load float             // 0x007e2b7c: lwc1 $f0, 0x90($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e2b80: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e2ba8;                          // 0x007e2b84: bc1t 0x7e2ba8
    /* nop */                                                   // 0x007e2b88: nop 
    t1 = *(int32_t*)(a3);                                       // 0x007e2b8c: lw $t1, 0($a3)
    a2 = a0 + 0x290;                                            // 0x007e2b90: addiu $a2, $a0, 0x290
    *(float*)(t0) = FPU_F0;  // Store float                     // 0x007e2b94: swc1 $f0, 0($t0)
    v0 = *(int32_t*)(a2);                                       // 0x007e2b98: lw $v0, 0($a2)
    *(uint32_t*)(a3) = v0;                                      // 0x007e2b9c: sw $v0, 0($a3)
    *(float*)((a0) + 0x90) = FPU_F1;  // Store float            // 0x007e2ba0: swc1 $f1, 0x90($a0)
    *(uint32_t*)(a2) = t1;                                      // 0x007e2ba4: sw $t1, 0($a2)
label_0x7e2ba8:
    t2 = t2 + 1;                                                // 0x007e2ba8: addiu $t2, $t2, 1
label_0x7e2bac:
    v0 = (t2 < s1) ? 1 : 0;                                     // 0x007e2bac: slt $v0, $t2, $s1
    if (v0 != 0) goto label_0x7e2b74;                           // 0x007e2bb0: bnez $v0, 0x7e2b74
    v0 = t2 << 2;                                               // 0x007e2bb4: sll $v0, $t2, 2
    a1 = a1 + 1;                                                // 0x007e2bb8: addiu $a1, $a1, 1
label_0x7e2bbc:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x007e2bbc: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x7e2b60;                           // 0x007e2bc0: bnez $v0, 0x7e2b60
    v0 = a1 << 2;                                               // 0x007e2bc4: sll $v0, $a1, 2
    v0 = 0x80 << 16;                                            // 0x007e2bc8: lui $v0, 0x80
    s3 = -1;                                                    // 0x007e2bcc: addiu $s3, $zero, -1
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007e2bd0: addiu $v0, $v0, 0x5850
    s2 = 0;                                                     // 0x007e2bd4: move $s2, $zero
    v0 = v0 + s0;                                               // 0x007e2bd8: addu $v0, $v0, $s0
    goto label_0x7e2c28;                                        // 0x007e2bdc: b 0x7e2c28
    s5 = v0 + 0xc;                                              // 0x007e2be0: addiu $s5, $v0, 0xc
label_0x7e2be4:
    v0 = *(int32_t*)(s5);                                       // 0x007e2be4: lw $v0, 0($s5)
    v1 = v1 + sp;                                               // 0x007e2be8: addu $v1, $v1, $sp
    a1 = s4;                                                    // 0x007e2bec: move $a1, $s4
    s0 = v1 + 0x290;                                            // 0x007e2bf0: addiu $s0, $v1, 0x290
    a2 = -1;                                                    // 0x007e2bf4: addiu $a2, $zero, -1
    v1 = *(int32_t*)(s0);                                       // 0x007e2bf8: lw $v1, 0($s0)
    a3 = 0;                                                     // 0x007e2bfc: move $a3, $zero
    t0 = sp + 0x49c;                                            // 0x007e2c00: addiu $t0, $sp, 0x49c
    v1 = v1 << 6;                                               // 0x007e2c04: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x007e2c08: addu $v0, $v0, $v1
    func_00549a00();  // 549a00                                 // 0x007e2c0c: jal 0x549a00
    a0 = v0 + 4;                                                // 0x007e2c10: addiu $a0, $v0, 4
    if (v0 != 0) goto label_0x7e2c24;                           // 0x007e2c14: bnez $v0, 0x7e2c24
    /* nop */                                                   // 0x007e2c18: nop 
    goto label_0x7e2c34;                                        // 0x007e2c1c: b 0x7e2c34
    s3 = *(int32_t*)(s0);                                       // 0x007e2c20: lw $s3, 0($s0)
label_0x7e2c24:
    s2 = s2 + 1;                                                // 0x007e2c24: addiu $s2, $s2, 1
label_0x7e2c28:
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x007e2c28: slt $v0, $s2, $s1
    if (v0 != 0) goto label_0x7e2be4;                           // 0x007e2c2c: bnez $v0, 0x7e2be4
    v1 = s2 << 2;                                               // 0x007e2c30: sll $v1, $s2, 2
label_0x7e2c34:
    v0 = (int64_t)s3 << 0x38;                                   // 0x007e2c34: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e2c38: dsra32 $v0, $v0, 0x18
label_0x7e2c3c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e2c3c: ld $ra, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e2c40: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007e2c44: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007e2c48: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007e2c4c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007e2c50: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007e2c54: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007e2c58: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e2c5c: lq $s0, 0x10($sp)
    return;                                                     // 0x007e2c60: jr $ra
    sp = sp + 0x4a0;                                            // 0x007e2c64: addiu $sp, $sp, 0x4a0
}