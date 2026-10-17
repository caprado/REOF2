void func_005f6f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f6f30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f6f34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f6f38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f6f3c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005f6f40: move $s1, $a0
    s0 = a1;                                                    // 0x005f6f44: move $s0, $a1
    a0 = s0;                                                    // 0x005f6f48: move $a0, $s0
    func_00191c80();  // 191c80                                 // 0x005f6f4c: jal 0x191c80
    a1 = s1;                                                    // 0x005f6f50: move $a1, $s1
    a0 = s0 + 0xc;                                              // 0x005f6f54: addiu $a0, $s0, 0xc
    func_00191c80();  // 191c80                                 // 0x005f6f58: jal 0x191c80
    a1 = s1 + 0xc;                                              // 0x005f6f5c: addiu $a1, $s1, 0xc
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x005f6f60: lwc1 $f0, 0x18($s1)
    v0 = 0x3f00 << 16;                                          // 0x005f6f64: lui $v0, 0x3f00
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005f6f68: mtc1 $v0, $f2
    a0 = s1;                                                    // 0x005f6f6c: move $a0, $s1
    a1 = s0 + 0x28;                                             // 0x005f6f70: addiu $a1, $s0, 0x28
    *(float*)((s0) + 0x18) = FPU_F0;  // Store float            // 0x005f6f74: swc1 $f0, 0x18($s0)
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x005f6f78: lwc1 $f1, 0xc($s1)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f6f7c: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f6f80: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x1c) = FPU_F0;  // Store float            // 0x005f6f84: swc1 $f0, 0x1c($s0)
    FPU_F1 = *(float*)((s1) + 0x10);  // Load float             // 0x005f6f88: lwc1 $f1, 0x10($s1)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x005f6f8c: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f6f90: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x20) = FPU_F0;  // Store float            // 0x005f6f94: swc1 $f0, 0x20($s0)
    FPU_F1 = *(float*)((s1) + 0x14);  // Load float             // 0x005f6f98: lwc1 $f1, 0x14($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005f6f9c: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f6fa0: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x24) = FPU_F0;  // Store float            // 0x005f6fa4: swc1 $f0, 0x24($s0)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005f6fa8: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x005f6fac: lwc1 $f0, 0xc($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f6fb0: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005f6fb4: mul.s $f0, $f2, $f0
    *(float*)((s0) + 0x28) = FPU_F0;  // Store float            // 0x005f6fb8: swc1 $f0, 0x28($s0)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005f6fbc: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x005f6fc0: lwc1 $f0, 0x10($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f6fc4: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005f6fc8: mul.s $f0, $f2, $f0
    *(float*)((s0) + 0x2c) = FPU_F0;  // Store float            // 0x005f6fcc: swc1 $f0, 0x2c($s0)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x005f6fd0: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x005f6fd4: lwc1 $f0, 0x14($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f6fd8: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005f6fdc: mul.s $f0, $f2, $f0
    func_00191ac0();  // 191ac0                                 // 0x005f6fe0: jal 0x191ac0
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x005f6fe4: swc1 $f0, 0x30($s0)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x005f6fe8: swc1 $f0, 0x34($s0)
    FPU_F1 = *(float*)((s1) + 0x18);  // Load float             // 0x005f6fec: lwc1 $f1, 0x18($s1)
    FPU_F0 = *(float*)((s0) + 0x34);  // Load float             // 0x005f6ff0: lwc1 $f0, 0x34($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f6ff4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x005f6ff8: swc1 $f0, 0x34($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f6ffc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f7000: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f7004: lq $s0, 0($sp)
    return;                                                     // 0x005f7008: jr $ra
    sp = sp + 0x30;                                             // 0x005f700c: addiu $sp, $sp, 0x30
}