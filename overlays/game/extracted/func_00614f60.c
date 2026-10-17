void func_00614f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00614f60: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00614f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614f68: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00614f6c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00614f70: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x00614f74: addiu $a0, $sp, 0x60
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00614f78: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x96);                              // 0x00614f7c: lh $a1, 0x96($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00614f80: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00614f84: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00614f88: addiu $a3, $sp, 0x60
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00614f8c: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x00614f90: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x614fc0;                           // 0x00614f94: bnez $v0, 0x614fc0
    /* nop */                                                   // 0x00614f98: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00614f9c: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x00614fa0: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00614fa4: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00614fa8: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x00614fac: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00614fb0: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00614fb4: addiu $a0, $sp, 0x60
    func_001910b0();  // 1910b0                                 // 0x00614fb8: jal 0x1910b0
    a1 = sp + 0x20;                                             // 0x00614fbc: addiu $a1, $sp, 0x20
label_0x614fc0:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00614fc0: lhu $v0, 0x546($s0)
    a0 = sp + 0xa0;                                             // 0x00614fc4: addiu $a0, $sp, 0xa0
    a1 = s0 + 0x4e4;                                            // 0x00614fc8: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x00614fcc: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x00614fd0: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x00614fd4: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00614fd8: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x00614fdc: lwc1 $f1, 0xa0($sp)
    a0 = sp + 0xa4;                                             // 0x00614fe0: addiu $a0, $sp, 0xa4
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00614fe4: lwc1 $f0, 0xf0($s0)
    v1 = sp + 0xa8;                                             // 0x00614fe8: addiu $v1, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00614fec: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00614ff0: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00614ff4: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00614ff8: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00614ffc: mul.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00615000: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00615004: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00615008: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0061500c: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00615010: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00615014: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00615018: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0061501c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00615020: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00615024: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00615028: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0061502c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00615030: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00615034: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00615038: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0061503c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00615040: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00615044: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615048: lq $s0, 0($sp)
    return;                                                     // 0x0061504c: jr $ra
    sp = sp + 0xb0;                                             // 0x00615050: addiu $sp, $sp, 0xb0
}