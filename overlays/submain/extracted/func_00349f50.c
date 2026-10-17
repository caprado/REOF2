void func_00349f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00349f50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00349f54: sd $ra, 0x30($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00349f58: mtc1 $zero, $f1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00349f5c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00349f60: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00349f64: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00349f68: move $s0, $a0
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00349f6c: lwc1 $f2, 0($a2)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00349f70: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00349f74: sub.s $f0, $f2, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00349f78: swc1 $f0, 0x50($sp)
    FPU_F3 = *(float*)((a2) + 4);  // Load float                // 0x00349f7c: lwc1 $f3, 4($a2)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00349f80: lwc1 $f2, 4($a1)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00349f84: lwc1 $f0, 0x50($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00349f88: sub.s $f2, $f3, $f2
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00349f8c: c.eq.s $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F2;  // Store float            // 0x00349f90: swc1 $f2, 0x54($sp)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x00349f94: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00349f98: lwc1 $f0, 8($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00349f9c: sub.s $f0, $f1, $f0
    if (!FPU_cond) goto label_0x349fb0;                         // 0x00349fa0: bc1f 0x349fb0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00349fa4: swc1 $f0, 0x58($sp)
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x00349fa8: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00349fac: swc1 $f0, 0x50($sp)
label_0x349fb0:
    s1 = sp + 0x58;                                             // 0x00349fb0: addiu $s1, $sp, 0x58
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00349fb4: lwc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00349fb8: lwc1 $f1, 0($s1)
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x00349fbc: mula.s $f0, $f0
    func_003449c0();  // 3449c0                                 // 0x00349fc0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F1 * FPU_F1;                        // 0x00349fc4: madd.s $f12, $f1, $f1
    FPU_F20 = FPU_F0;                                           // 0x00349fc8: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00349fcc: mtc1 $zero, $f0
    /* nop */                                                   // 0x00349fd0: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x00349fd4: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x349fe4;                         // 0x00349fd8: bc1f 0x349fe4
    /* nop */                                                   // 0x00349fdc: nop 
    FPU_F20 = *(float*)((gp) + -0x7fb0);  // Load float         // 0x00349fe0: lwc1 $f20, -0x7fb0($gp)
label_0x349fe4:
    FPU_F12 = *(float*)((sp) + 0x50);  // Load float            // 0x00349fe4: lwc1 $f12, 0x50($sp)
    func_00191f30();  // 191f30                                 // 0x00349fe8: jal 0x191f30
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x00349fec: lwc1 $f13, 0($s1)
    func_00191ca0();  // 191ca0                                 // 0x00349ff0: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x00349ff4: mov.s $f12, $f0
    FPU_F12 = *(float*)((sp) + 0x54);  // Load float            // 0x00349ff8: lwc1 $f12, 0x54($sp)
    *(uint16_t*)((sp) + 0x4a) = v0;                             // 0x00349ffc: sh $v0, 0x4a($sp)
    func_00191f30();  // 191f30                                 // 0x0034a000: jal 0x191f30
    FPU_F13 = FPU_F20;                                          // 0x0034a004: mov.s $f13, $f20
    func_00191ca0();  // 191ca0                                 // 0x0034a008: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x0034a00c: mov.s $f12, $f0
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x0034a010: sh $v0, 0x48($sp)
    v1 = sp + 0x48;                                             // 0x0034a014: addiu $v1, $sp, 0x48
    *(uint16_t*)((sp) + 0x4c) = 0;                              // 0x0034a018: sh $zero, 0x4c($sp)
    a2 = *(int16_t*)(v1);                                       // 0x0034a01c: lh $a2, 0($v1)
    a1 = *(int16_t*)((v1) + 2);                                 // 0x0034a020: lh $a1, 2($v1)
    a0 = *(int16_t*)((v1) + 4);                                 // 0x0034a024: lh $a0, 4($v1)
    v1 = *(int16_t*)((v1) + 6);                                 // 0x0034a028: lh $v1, 6($v1)
    *(uint16_t*)(s0) = a2;                                      // 0x0034a02c: sh $a2, 0($s0)
    *(uint16_t*)((s0) + 2) = a1;                                // 0x0034a030: sh $a1, 2($s0)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x0034a034: sh $a0, 4($s0)
    *(uint16_t*)((s0) + 6) = v1;                                // 0x0034a038: sh $v1, 6($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034a03c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034a040: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0034a044: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0034a048: lq $s0, 0x10($sp)
    return;                                                     // 0x0034a04c: jr $ra
    sp = sp + 0x60;                                             // 0x0034a050: addiu $sp, $sp, 0x60
}