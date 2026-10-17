void func_00639b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00639b90: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00639b94: sd $ra, 0x80($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00639b98: mtc1 $zero, $f0
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00639b9c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00639ba0: sq $s5, 0x60($sp)
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x00639ba4: c.eq.s $f0, $f13
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00639ba8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00639bac: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00639bb0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00639bb4: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00639bb8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00639bbc: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00639bc0: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00639bc4: swc1 $f20, 0($sp)
    if (!FPU_cond) goto label_0x639be0;                         // 0x00639bc8: bc1f 0x639be0
    s0 = a2;                                                    // 0x00639bcc: move $s0, $a2
    v0 = 0x3f80 << 16;                                          // 0x00639bd0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00639bd4: mtc1 $v0, $f12
    goto label_0x639bf0;                                        // 0x00639bd8: b 0x639bf0
    v0 = 0x3f80 << 16;                                          // 0x00639bdc: lui $v0, 0x3f80
label_0x639be0:
    /* nop */                                                   // 0x00639be0: nop 
    /* nop */                                                   // 0x00639be4: nop 
    FPU_F12 = FPU_F12 / FPU_F13;                                // 0x00639be8: div.s $f12, $f12, $f13
    v0 = 0x3f80 << 16;                                          // 0x00639bec: lui $v0, 0x3f80
label_0x639bf0:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00639bf0: mtc1 $zero, $f13
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00639bf4: mtc1 $v0, $f15
    FPU_F14 = FPU_F13;                                          // 0x00639bf8: mov.s $f14, $f13
    FPU_F18 = FPU_F13;                                          // 0x00639bfc: mov.s $f18, $f13
    FPU_F16 = FPU_F15;                                          // 0x00639c00: mov.s $f16, $f15
    func_001a49d0();  // 1a49d0                                 // 0x00639c04: jal 0x1a49d0
    FPU_F17 = FPU_F15;                                          // 0x00639c08: mov.s $f17, $f15
    FPU_F20 = FPU_F0;                                           // 0x00639c0c: mov.s $f20, $f0
    s6 = sp + 0x94;                                             // 0x00639c10: addiu $s6, $sp, 0x94
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00639c14: lwc1 $f1, 0($s0)
    s5 = sp + 0x98;                                             // 0x00639c18: addiu $s5, $sp, 0x98
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00639c1c: lwc1 $f0, 0($s1)
    a0 = sp + 0x90;                                             // 0x00639c20: addiu $a0, $sp, 0x90
    s4 = s1 + 4;                                                // 0x00639c24: addiu $s4, $s1, 4
    s3 = s1 + 8;                                                // 0x00639c28: addiu $s3, $s1, 8
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639c2c: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00639c30: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00639c34: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x00639c38: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639c3c: sub.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00639c40: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x00639c44: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00639c48: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639c4c: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x00639c50: jal 0x191a70
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00639c54: swc1 $f0, 0($s5)
    func_00191e50();  // 191e50                                 // 0x00639c58: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x00639c5c: mov.s $f12, $f0
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x00639c60: mul.s $f20, $f20, $f0
    func_00191b30();  // 191b30                                 // 0x00639c64: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x00639c68: addiu $a0, $sp, 0x90
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x00639c6c: lwc1 $f0, 0x90($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639c70: mul.s $f0, $f0, $f20
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00639c74: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00639c78: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639c7c: mul.s $f0, $f0, $f20
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00639c80: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639c84: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639c88: mul.s $f0, $f0, $f20
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00639c8c: swc1 $f0, 0($s5)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00639c90: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x00639c94: lwc1 $f0, 0x90($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639c98: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00639c9c: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00639ca0: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00639ca4: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639ca8: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00639cac: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00639cb0: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639cb4: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639cb8: add.s $f0, $f1, $f0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00639cbc: swc1 $f0, 8($s2)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00639cc0: ld $ra, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00639cc4: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00639cc8: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00639ccc: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00639cd0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00639cd4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00639cd8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00639cdc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00639ce0: lq $s0, 0x10($sp)
    return;                                                     // 0x00639ce4: jr $ra
    sp = sp + 0xa0;                                             // 0x00639ce8: addiu $sp, $sp, 0xa0
}