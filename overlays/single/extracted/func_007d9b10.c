void func_007d9b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007d9b10: addiu $sp, $sp, -0x50
    v0 = 0x1a;                                                  // 0x007d9b14: addiu $v0, $zero, 0x1a
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d9b18: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d9b1c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d9b20: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007d9b24: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007d9b28: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007d9b2c: lbu $v1, 0x54b($a0)
    if (v1 == v0) goto label_0x7d9b40;                          // 0x007d9b30: beq $v1, $v0, 0x7d9b40
    s1 = a1;                                                    // 0x007d9b34: move $s1, $a1
    goto label_0x7d9b44;                                        // 0x007d9b38: b 0x7d9b44
    v0 = 1;                                                     // 0x007d9b3c: daddiu $v0, $zero, 1
label_0x7d9b40:
    v0 = 0;                                                     // 0x007d9b40: move $v0, $zero
label_0x7d9b44:
    v1 = v0 & 0xff;                                             // 0x007d9b44: andi $v1, $v0, 0xff
    v0 = 3;                                                     // 0x007d9b48: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7d9c78;                          // 0x007d9b4c: beq $v1, $v0, 0x7d9c78
    /* nop */                                                   // 0x007d9b50: nop 
    v0 = 2;                                                     // 0x007d9b54: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7d9c2c;                          // 0x007d9b58: beq $v1, $v0, 0x7d9c2c
    /* nop */                                                   // 0x007d9b5c: nop 
    v0 = 1;                                                     // 0x007d9b60: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7d9bb4;                          // 0x007d9b64: beq $v1, $v0, 0x7d9bb4
    /* nop */                                                   // 0x007d9b68: nop 
    if (v1 == 0) goto label_0x7d9b7c;                           // 0x007d9b6c: beqz $v1, 0x7d9b7c
    /* nop */                                                   // 0x007d9b70: nop 
    goto label_0x7d9cd8;                                        // 0x007d9b74: b 0x7d9cd8
    v0 = s0;                                                    // 0x007d9b78: move $v0, $s0
label_0x7d9b7c:
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x007d9b7c: lwc1 $f0, 0x38($s2)
    v0 = 0x4248 << 16;                                          // 0x007d9b80: lui $v0, 0x4248
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d9b84: mtc1 $v0, $f12
    a2 = s1;                                                    // 0x007d9b88: move $a2, $s1
    a0 = s2;                                                    // 0x007d9b8c: move $a0, $s2
    a1 = sp + 0x40;                                             // 0x007d9b90: addiu $a1, $sp, 0x40
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x007d9b94: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x007d9b98: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007d9b9c: swc1 $f0, 0x44($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x007d9ba0: lwc1 $f0, 0x40($s2)
    func_007d9cf0();  // 7d9cf0                                 // 0x007d9ba4: jal 0x7d9cf0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x007d9ba8: swc1 $f0, 0x48($sp)
    goto label_0x7d9cd4;                                        // 0x007d9bac: b 0x7d9cd4
    s0 = v0;                                                    // 0x007d9bb0: move $s0, $v0
label_0x7d9bb4:
    func_003430c0();  // 3430c0                                 // 0x007d9bb4: jal 0x3430c0
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9bb8: lh $a0, 0x92($s2)
    FPU_F3 = *(float*)((s2) + 0x1b4);  // Load float            // 0x007d9bbc: lwc1 $f3, 0x1b4($s2)
    v0 = 0x4238 << 16;                                          // 0x007d9bc0: lui $v0, 0x4238
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x007d9bc4: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x007d9bc8: lwc1 $f1, 0x38($s2)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x007d9bcc: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9bd0: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9bd4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x007d9bd8: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x007d9bdc: jal 0x343100
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9be0: lh $a0, 0x92($s2)
    FPU_F3 = *(float*)((s2) + 0x1b4);  // Load float            // 0x007d9be4: lwc1 $f3, 0x1b4($s2)
    v0 = 0x4238 << 16;                                          // 0x007d9be8: lui $v0, 0x4238
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x007d9bec: mtc1 $v0, $f2
    a2 = s1;                                                    // 0x007d9bf0: move $a2, $s1
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x007d9bf4: lwc1 $f1, 0x40($s2)
    a0 = s2;                                                    // 0x007d9bf8: move $a0, $s2
    v0 = 0x4248 << 16;                                          // 0x007d9bfc: lui $v0, 0x4248
    a1 = sp + 0x40;                                             // 0x007d9c00: addiu $a1, $sp, 0x40
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d9c04: mtc1 $v0, $f12
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x007d9c08: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9c0c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9c10: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x007d9c14: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x007d9c18: lwc1 $f0, 0x3c($s2)
    func_007d9cf0();  // 7d9cf0                                 // 0x007d9c1c: jal 0x7d9cf0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007d9c20: swc1 $f0, 0x44($sp)
    goto label_0x7d9cd4;                                        // 0x007d9c24: b 0x7d9cd4
    s0 = v0;                                                    // 0x007d9c28: move $s0, $v0
label_0x7d9c2c:
    func_003430c0();  // 3430c0                                 // 0x007d9c2c: jal 0x3430c0
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9c30: lh $a0, 0x92($s2)
    v0 = 0x4238 << 16;                                          // 0x007d9c34: lui $v0, 0x4238
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x007d9c38: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x007d9c3c: lwc1 $f1, 0x38($s2)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9c40: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9c44: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x007d9c48: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x007d9c4c: jal 0x343100
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9c50: lh $a0, 0x92($s2)
    v0 = 0x4238 << 16;                                          // 0x007d9c54: lui $v0, 0x4238
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x007d9c58: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x007d9c5c: lwc1 $f1, 0x40($s2)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9c60: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9c64: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x007d9c68: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x007d9c6c: lwc1 $f0, 0x3c($s2)
    goto label_0x7d9cd4;                                        // 0x007d9c70: b 0x7d9cd4
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007d9c74: swc1 $f0, 0x44($sp)
label_0x7d9c78:
    func_003430c0();  // 3430c0                                 // 0x007d9c78: jal 0x3430c0
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9c7c: lh $a0, 0x92($s2)
    FPU_F2 = *(float*)((s2) + 0x1b4);  // Load float            // 0x007d9c80: lwc1 $f2, 0x1b4($s2)
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x007d9c84: lwc1 $f1, 0x38($s2)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9c88: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9c8c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x007d9c90: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x007d9c94: jal 0x343100
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x007d9c98: lh $a0, 0x92($s2)
    FPU_F2 = *(float*)((s2) + 0x1b4);  // Load float            // 0x007d9c9c: lwc1 $f2, 0x1b4($s2)
    v0 = 0x4270 << 16;                                          // 0x007d9ca0: lui $v0, 0x4270
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x007d9ca4: lwc1 $f1, 0x40($s2)
    a2 = s1;                                                    // 0x007d9ca8: move $a2, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d9cac: mtc1 $v0, $f12
    a0 = s2;                                                    // 0x007d9cb0: move $a0, $s2
    a1 = sp + 0x40;                                             // 0x007d9cb4: addiu $a1, $sp, 0x40
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x007d9cb8: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007d9cbc: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x007d9cc0: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x007d9cc4: lwc1 $f0, 0x3c($s2)
    func_007d9cf0();  // 7d9cf0                                 // 0x007d9cc8: jal 0x7d9cf0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007d9ccc: swc1 $f0, 0x44($sp)
    s0 = v0;                                                    // 0x007d9cd0: move $s0, $v0
label_0x7d9cd4:
    v0 = s0;                                                    // 0x007d9cd4: move $v0, $s0
label_0x7d9cd8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d9cd8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d9cdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d9ce0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d9ce4: lq $s0, 0($sp)
    return;                                                     // 0x007d9ce8: jr $ra
    sp = sp + 0x50;                                             // 0x007d9cec: addiu $sp, $sp, 0x50
}