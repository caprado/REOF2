void func_005b3bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b3bf0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b3bf4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b3bf8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3bfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3c00: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b3c04: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3c08: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b3c0c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b3c10: andi $v1, $v0, 0xffff
    s2 = sp + 0x54;                                             // 0x005b3c14: addiu $s2, $sp, 0x54
    v0 = 0x4228 << 16;                                          // 0x005b3c18: lui $v0, 0x4228
    s1 = sp + 0x58;                                             // 0x005b3c1c: addiu $s1, $sp, 0x58
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3c20: mtc1 $v0, $f0
    a0 = sp + 0x50;                                             // 0x005b3c24: addiu $a0, $sp, 0x50
    a1 = s0;                                                    // 0x005b3c28: move $a1, $s0
    v0 = v1 & 0xf;                                              // 0x005b3c2c: andi $v0, $v1, 0xf
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3c30: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b3c34: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3c38: cvt.s.w $f1, $f1
    v0 = v1 >> 8;                                               // 0x005b3c3c: sra $v0, $v1, 8
    v1 = v0 & 0x1f;                                             // 0x005b3c40: andi $v1, $v0, 0x1f
    v0 = 0x42da << 16;                                          // 0x005b3c44: lui $v0, 0x42da
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3c48: add.s $f0, $f0, $f1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b3c4c: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b3c50: nop 
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x005b3c54: swc1 $f0, 0x50($sp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3c58: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3c5c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b3c60: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3c64: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b3c68: swc1 $f0, 0($s2)
    func_001917f0();  // 1917f0                                 // 0x005b3c6c: jal 0x1917f0
    *(uint32_t*)(s1) = 0;                                       // 0x005b3c70: sw $zero, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x005b3c74: lwc1 $f1, 0x30($s0)
    a1 = 0x31 << 16;                                            // 0x005b3c78: lui $a1, 0x31
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005b3c7c: lwc1 $f0, 0x50($sp)
    a0 = sp + 0x40;                                             // 0x005b3c80: addiu $a0, $sp, 0x40
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x005b3c84: addiu $a1, $a1, 0x3548
    a2 = sp + 0x50;                                             // 0x005b3c88: addiu $a2, $sp, 0x50
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3c8c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x005b3c90: swc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)((s0) + 0x34);  // Load float             // 0x005b3c94: lwc1 $f1, 0x34($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005b3c98: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3c9c: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b3ca0: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005b3ca4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005b3ca8: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3cac: add.s $f0, $f0, $f1
    func_00343410();  // 343410                                 // 0x005b3cb0: jal 0x343410
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b3cb4: swc1 $f0, 0($s1)
    v0 = 0x41f0 << 16;                                          // 0x005b3cb8: lui $v0, 0x41f0
    a1 = sp + 0x50;                                             // 0x005b3cbc: addiu $a1, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b3cc0: mtc1 $v0, $f12
    a0 = sp + 0x40;                                             // 0x005b3cc4: addiu $a0, $sp, 0x40
    func_00343f30();  // 343f30                                 // 0x005b3cc8: jal 0x343f30
    a2 = a1;                                                    // 0x005b3ccc: move $a2, $a1
    at = 0x72 << 16;                                            // 0x005b3cd0: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3cd4: lui $v0, 1
    a2 = g_0071f5a2;  // Global at 0x0071f5a2                   // 0x005b3cd8: lbu $a2, -0xa5e($at)
    a0 = 0;                                                     // 0x005b3cdc: move $a0, $zero
    a1 = sp + 0x50;                                             // 0x005b3ce0: addiu $a1, $sp, 0x50
    a3 = 0x62;                                                  // 0x005b3ce4: addiu $a3, $zero, 0x62
    t0 = 0;                                                     // 0x005b3ce8: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3cec: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3cf0: ori $t1, $v0, 0xa193
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b3cf4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3cf8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3cfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3d00: lq $s0, 0($sp)
    return;                                                     // 0x005b3d04: jr $ra
    sp = sp + 0x60;                                             // 0x005b3d08: addiu $sp, $sp, 0x60
}