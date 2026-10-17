void func_006ce160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ce160: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ce164: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ce168: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ce16c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ce170: move $s1, $a0
    FPU_F0 = *(float*)((a1) + 0x28);  // Load float             // 0x006ce174: lwc1 $f0, 0x28($a1)
    s0 = a1;                                                    // 0x006ce178: move $s0, $a1
    *(float*)((a0) + 0x19c) = FPU_F0;  // Store float           // 0x006ce17c: swc1 $f0, 0x19c($a0)
    FPU_F0 = *(float*)((a1) + 0x30);  // Load float             // 0x006ce180: lwc1 $f0, 0x30($a1)
    *(float*)((a0) + 0x1a0) = FPU_F0;  // Store float           // 0x006ce184: swc1 $f0, 0x1a0($a0)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x006ce188: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 0x28);  // Load float             // 0x006ce18c: lwc1 $f2, 0x28($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006ce190: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0x30);  // Load float             // 0x006ce194: lwc1 $f0, 0x30($a1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006ce198: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ce19c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006ce1a0: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006ce1a4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006ce1a8: madd.s $f12, $f0, $f0
    v0 = 0x4f00 << 16;                                          // 0x006ce1ac: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ce1b0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006ce1b4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ce1b8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6ce1d4;                          // 0x006ce1bc: bc1t 0x6ce1d4
    /* nop */                                                   // 0x006ce1c0: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ce1c4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ce1c8: mfc1 $v1, $f0
    goto label_0x6ce1f0;                                        // 0x006ce1cc: b 0x6ce1f0
    *(uint16_t*)((s1) + 0x1a4) = v1;                            // 0x006ce1d0: sh $v1, 0x1a4($s1)
label_0x6ce1d4:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ce1d4: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x006ce1d8: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ce1dc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ce1e0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ce1e4: nop 
    v1 = v1 | v0;                                               // 0x006ce1e8: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x1a4) = v1;                            // 0x006ce1ec: sh $v1, 0x1a4($s1)
label_0x6ce1f0:
    a0 = s0;                                                    // 0x006ce1f0: move $a0, $s0
    func_00349ed0();  // 349ed0                                 // 0x006ce1f4: jal 0x349ed0
    a1 = s0 + 0xc;                                              // 0x006ce1f8: addiu $a1, $s0, 0xc
    *(uint16_t*)((s1) + 0x1a6) = v0;                            // 0x006ce1fc: sh $v0, 0x1a6($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ce200: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ce204: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ce208: lq $s0, 0($sp)
    return;                                                     // 0x006ce20c: jr $ra
    sp = sp + 0x30;                                             // 0x006ce210: addiu $sp, $sp, 0x30
}