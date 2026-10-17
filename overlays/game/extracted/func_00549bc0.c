void func_00549bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00549bc0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00549bc4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00549bc8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00549bcc: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00549bd0: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00549bd4: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00549bd8: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00549bdc: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x00549be0: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00549be4: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x00549be8: move $s0, $a3
    FPU_F20 = FPU_F12;                                          // 0x00549bec: mov.s $f20, $f12
    a0 = s1;                                                    // 0x00549bf0: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x00549bf4: jal 0x191ac0
    a1 = s3;                                                    // 0x00549bf8: move $a1, $s3
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00549bfc: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x549c28;                         // 0x00549c00: bc1f 0x549c28
    a0 = sp + 0x80;                                             // 0x00549c04: addiu $a0, $sp, 0x80
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00549c08: lwc1 $f0, 0($s3)
    v0 = 1;                                                     // 0x00549c0c: addiu $v0, $zero, 1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00549c10: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x00549c14: lwc1 $f0, 4($s3)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x00549c18: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00549c1c: lwc1 $f0, 8($s3)
    goto label_0x549d30;                                        // 0x00549c20: b 0x549d30
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00549c24: swc1 $f0, 8($s0)
label_0x549c28:
    a1 = s1;                                                    // 0x00549c28: move $a1, $s1
    func_00343410();  // 343410                                 // 0x00549c2c: jal 0x343410
    a2 = s3;                                                    // 0x00549c30: move $a2, $s3
    a0 = sp + 0x70;                                             // 0x00549c34: addiu $a0, $sp, 0x70
    a1 = s1;                                                    // 0x00549c38: move $a1, $s1
    func_00343410();  // 343410                                 // 0x00549c3c: jal 0x343410
    a2 = s2;                                                    // 0x00549c40: move $a2, $s2
    a0 = s3;                                                    // 0x00549c44: move $a0, $s3
    a1 = s2;                                                    // 0x00549c48: move $a1, $s2
    a2 = s1;                                                    // 0x00549c4c: move $a2, $s1
    func_003440b0();  // 3440b0                                 // 0x00549c50: jal 0x3440b0
    a3 = sp + 0x60;                                             // 0x00549c54: addiu $a3, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x00549c58: addiu $a0, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x00549c5c: jal 0x191ba0
    a1 = sp + 0x70;                                             // 0x00549c60: addiu $a1, $sp, 0x70
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00549c64: mtc1 $zero, $f1
    /* nop */                                                   // 0x00549c68: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00549c6c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x549cd4;                         // 0x00549c70: bc1f 0x549cd4
    a0 = s1;                                                    // 0x00549c74: move $a0, $s1
    a0 = s1;                                                    // 0x00549c78: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x00549c7c: jal 0x191ac0
    a1 = sp + 0x60;                                             // 0x00549c80: addiu $a1, $sp, 0x60
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00549c84: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x549c98;                          // 0x00549c88: bc1t 0x549c98
    v0 = 0;                                                     // 0x00549c8c: move $v0, $zero
    goto label_0x549d34;                                        // 0x00549c90: b 0x549d34
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00549c94: ld $ra, 0x50($sp)
label_0x549c98:
    FPU_ACC = FPU_F20 * FPU_F20;                                // 0x00549c98: mula.s $f20, $f20
    func_003449c0();  // 3449c0                                 // 0x00549c9c: jal 0x3449c0
    FPU_F12 = FPU_ACC - FPU_F0 * FPU_F0;                        // 0x00549ca0: msub.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x00549ca4: mov.s $f20, $f0
    a1 = s3;                                                    // 0x00549ca8: move $a1, $s3
    a0 = sp + 0x80;                                             // 0x00549cac: addiu $a0, $sp, 0x80
    func_00343410();  // 343410                                 // 0x00549cb0: jal 0x343410
    a2 = sp + 0x60;                                             // 0x00549cb4: addiu $a2, $sp, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00549cb8: mov.s $f12, $f20
    a2 = s0;                                                    // 0x00549cbc: move $a2, $s0
    a0 = sp + 0x80;                                             // 0x00549cc0: addiu $a0, $sp, 0x80
    func_00343f30();  // 343f30                                 // 0x00549cc4: jal 0x343f30
    a1 = sp + 0x60;                                             // 0x00549cc8: addiu $a1, $sp, 0x60
    goto label_0x549d30;                                        // 0x00549ccc: b 0x549d30
    v0 = 1;                                                     // 0x00549cd0: addiu $v0, $zero, 1
label_0x549cd4:
    func_00191ac0();  // 191ac0                                 // 0x00549cd4: jal 0x191ac0
    a1 = s2;                                                    // 0x00549cd8: move $a1, $s2
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00549cdc: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x549cf0;                          // 0x00549ce0: bc1t 0x549cf0
    a0 = s1;                                                    // 0x00549ce4: move $a0, $s1
    goto label_0x549d30;                                        // 0x00549ce8: b 0x549d30
    v0 = 0;                                                     // 0x00549cec: move $v0, $zero
label_0x549cf0:
    func_00191ac0();  // 191ac0                                 // 0x00549cf0: jal 0x191ac0
    a1 = sp + 0x60;                                             // 0x00549cf4: addiu $a1, $sp, 0x60
    FPU_ACC = FPU_F20 * FPU_F20;                                // 0x00549cf8: mula.s $f20, $f20
    func_003449c0();  // 3449c0                                 // 0x00549cfc: jal 0x3449c0
    FPU_F12 = FPU_ACC - FPU_F0 * FPU_F0;                        // 0x00549d00: msub.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x00549d04: mov.s $f20, $f0
    a1 = s3;                                                    // 0x00549d08: move $a1, $s3
    a2 = s2;                                                    // 0x00549d0c: move $a2, $s2
    func_00343410();  // 343410                                 // 0x00549d10: jal 0x343410
    a0 = sp + 0x80;                                             // 0x00549d14: addiu $a0, $sp, 0x80
    FPU_F12 = FPU_F20;                                          // 0x00549d18: mov.s $f12, $f20
    a2 = s0;                                                    // 0x00549d1c: move $a2, $s0
    a0 = sp + 0x80;                                             // 0x00549d20: addiu $a0, $sp, 0x80
    func_00343f30();  // 343f30                                 // 0x00549d24: jal 0x343f30
    a1 = sp + 0x60;                                             // 0x00549d28: addiu $a1, $sp, 0x60
    v0 = 1;                                                     // 0x00549d2c: addiu $v0, $zero, 1
label_0x549d30:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00549d30: ld $ra, 0x50($sp)
label_0x549d34:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00549d34: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00549d38: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00549d3c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00549d40: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00549d44: lq $s0, 0x10($sp)
    return;                                                     // 0x00549d48: jr $ra
    sp = sp + 0x90;                                             // 0x00549d4c: addiu $sp, $sp, 0x90
}