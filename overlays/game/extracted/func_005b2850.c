void func_005b2850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b2850: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b2854: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b2858: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b285c: sq $s0, 0x10($sp)
    s1 = t0;                                                    // 0x005b2860: move $s1, $t0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b2864: swc1 $f20, 0($sp)
    func_005b2910();  // 5b2910                                 // 0x005b2868: jal 0x5b2910
    FPU_F20 = FPU_F12;                                          // 0x005b286c: mov.s $f20, $f12
    s0 = v0;                                                    // 0x005b2870: move $s0, $v0
    if (s0 == 0) goto label_0x5b28f0;                           // 0x005b2874: beqz $s0, 0x5b28f0
    v1 = 0x3f80 << 16;                                          // 0x005b2878: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b287c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b2880: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b2884: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b28a4;                          // 0x005b2888: bc1t 0x5b28a4
    /* nop */                                                   // 0x005b288c: nop 
    *(float*)((s0) + 0xbc) = FPU_F20;  // Store float           // 0x005b2890: swc1 $f20, 0xbc($s0)
    v1 = 4;                                                     // 0x005b2894: addiu $v1, $zero, 4
    *(float*)((s0) + 0xb8) = FPU_F20;  // Store float           // 0x005b2898: swc1 $f20, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F20;  // Store float           // 0x005b289c: swc1 $f20, 0xb4($s0)
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005b28a0: sh $v1, 0x23e($s0)
label_0x5b28a4:
    if (s1 == 0) goto label_0x5b28f0;                           // 0x005b28a4: beqz $s1, 0x5b28f0
    /* nop */                                                   // 0x005b28a8: nop 
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x005b28ac: lwc1 $f12, 0($s1)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x005b28b0: lwc1 $f13, 4($s1)
    FPU_F14 = *(float*)((s1) + 8);  // Load float               // 0x005b28b4: lwc1 $f14, 8($s1)
    func_00627b60();  // 627b60                                 // 0x005b28b8: jal 0x627b60
    a0 = s0;                                                    // 0x005b28bc: move $a0, $s0
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x005b28c0: lwc1 $f1, 0xc($s1)
    v1 = 0x3f80 << 16;                                          // 0x005b28c4: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b28c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b28cc: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005b28d0: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x5b28f0;                          // 0x005b28d4: bc1t 0x5b28f0
    /* nop */                                                   // 0x005b28d8: nop 
    v1 = *(int16_t*)((s0) + 0x23e);                             // 0x005b28dc: lh $v1, 0x23e($s0)
    v1 = v1 | 0x100;                                            // 0x005b28e0: ori $v1, $v1, 0x100
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005b28e4: sh $v1, 0x23e($s0)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x005b28e8: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x005b28ec: swc1 $f0, 0xa8($s0)
label_0x5b28f0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b28f0: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b28f4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b28f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b28fc: lq $s0, 0x10($sp)
    return;                                                     // 0x005b2900: jr $ra
    sp = sp + 0x40;                                             // 0x005b2904: addiu $sp, $sp, 0x40
}