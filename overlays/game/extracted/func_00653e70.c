void func_00653e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00653e70: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00653e74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00653e78: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00653e7c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00653e80: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x00653e84: addiu $a0, $sp, 0x60
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00653e88: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00653e8c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00653e90: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00653e94: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00653e98: addiu $a3, $sp, 0x60
    FPU_F13 = *(float*)((s0) + 0xc58);  // Load float           // 0x00653e9c: lwc1 $f13, 0xc58($s0)
    a0 = sp + 0x20;                                             // 0x00653ea0: addiu $a0, $sp, 0x20
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00653ea4: mtc1 $zero, $f12
    func_0018fc10();  // 18fc10                                 // 0x00653ea8: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x00653eac: mov.s $f14, $f12
    a0 = sp + 0x60;                                             // 0x00653eb0: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x00653eb4: jal 0x191190
    a1 = sp + 0x20;                                             // 0x00653eb8: addiu $a1, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x00653ebc: addiu $a0, $sp, 0xa0
    a1 = s0 + 0x4e4;                                            // 0x00653ec0: addiu $a1, $s0, 0x4e4
    func_00191780();  // 191780                                 // 0x00653ec4: jal 0x191780
    a2 = sp + 0x60;                                             // 0x00653ec8: addiu $a2, $sp, 0x60
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x00653ecc: lwc1 $f1, 0xa0($sp)
    a0 = sp + 0xa4;                                             // 0x00653ed0: addiu $a0, $sp, 0xa4
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00653ed4: lwc1 $f0, 0xf0($s0)
    v1 = sp + 0xa8;                                             // 0x00653ed8: addiu $v1, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00653edc: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00653ee0: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00653ee4: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00653ee8: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00653eec: mul.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00653ef0: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00653ef4: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00653ef8: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00653efc: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00653f00: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00653f04: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00653f08: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00653f0c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00653f10: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00653f14: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00653f18: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00653f1c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00653f20: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00653f24: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00653f28: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00653f2c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00653f30: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00653f34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00653f38: lq $s0, 0($sp)
    return;                                                     // 0x00653f3c: jr $ra
    sp = sp + 0xb0;                                             // 0x00653f40: addiu $sp, $sp, 0xb0
}