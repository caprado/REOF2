void func_00615c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00615c30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00615c34: sd $ra, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00615c38: swc1 $f20, 0($sp)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00615c3c: lwc1 $f3, 0($a0)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00615c40: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00615c44: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00615c48: lwc1 $f0, 8($a1)
    FPU_F20 = FPU_F12;                                          // 0x00615c4c: mov.s $f20, $f12
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00615c50: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00615c54: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00615c58: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00615c5c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00615c60: madd.s $f12, $f0, $f0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00615c64: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x615c74;                          // 0x00615c68: bc1t 0x615c74
    v0 = 1;                                                     // 0x00615c6c: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00615c70: move $v0, $zero
label_0x615c74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00615c74: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00615c78: lwc1 $f20, 0($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00615c7c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00615c80: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x00615c84: jr $ra
    sp = sp + 0x20;                                             // 0x00615c88: addiu $sp, $sp, 0x20
}