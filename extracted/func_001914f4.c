void func_001914f4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001914f4: addiu $sp, $sp, -0x20
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x001914f8: lwc1 $f1, 4($a1)
    a3 = sp + 0x10;                                             // 0x001914fc: addiu $a3, $sp, 0x10
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00191500: lwc1 $f0, 8($a1)
    v1 = sp + 0;                                                // 0x00191504: addiu $v1, $sp, 0
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x00191508: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0019150c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00191510: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00191514: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00191518: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0019151c: lwc1 $f0, 8($a2)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00191520: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00191524: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00191528: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0019152c: lqc2 $vf4, 0($v1)
    VPU_VF5 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x00191530: lqc2 $vf5, 0($a3)
    /* VU0: vmul.xyz $vf10, $vf4, $vf4 */                       // 0x00191534: vmul.xyz $vf10, $vf4, $vf4
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00191538: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x0019153c: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x00191540: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x00191544: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf4, Q */                          // 0x00191548: vmulq.xyz $vf4, $vf4, Q
    /* VU0: vmul.xyz $vf10, $vf5, $vf5 */                       // 0x0019154c: vmul.xyz $vf10, $vf5, $vf5
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00191550: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x00191554: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x00191558: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x0019155c: vwaitq 
    /* VU0: vmulq.xyz $vf5, $vf5, Q */                          // 0x00191560: vmulq.xyz $vf5, $vf5, Q
    /* VU0: vopmula.xyz ACC, $vf5, $vf4 */                      // 0x00191564: vopmula.xyz ACC, $vf5, $vf4
    /* VU0: vopmsub.xyz $vf4, $vf4, $vf5 */                     // 0x00191568: vopmsub.xyz $vf4, $vf4, $vf5
    /* VU0: vmul.xyz $vf8, $vf4, $vf4 */                        // 0x0019156c: vmul.xyz $vf8, $vf4, $vf4
    /* VU0: vaddy.x $vf8, $vf8, $vf8y */                        // 0x00191570: vaddy.x $vf8, $vf8, $vf8y
    /* VU0: vaddz.x $vf8, $vf8, $vf8z */                        // 0x00191574: vaddz.x $vf8, $vf8, $vf8z
    /* VU0: vrsqrt Q, $vf0w, $vf8x */                           // 0x00191578: vrsqrt Q, $vf0w, $vf8x
    /* VU0: vwaitq  */                                          // 0x0019157c: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf4, Q */                          // 0x00191580: vmulq.xyz $vf4, $vf4, Q
    /* VU0: vopmula.xyz ACC, $vf4, $vf5 */                      // 0x00191584: vopmula.xyz ACC, $vf4, $vf5
    /* VU0: vopmsub.xyz $vf6, $vf5, $vf4 */                     // 0x00191588: vopmsub.xyz $vf6, $vf5, $vf4
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x0019158c: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00191590: sqc2 $vf5, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00191594: sqc2 $vf6, 0x20($a0)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x00191598: mtc1 $zero, $f3
    v1 = 0x3f80 << 16;                                          // 0x0019159c: lui $v1, 0x3f80
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x001915a0: mtc1 $zero, $f2
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x001915a4: mtc1 $zero, $f1
    *(float*)((a0) + 0xc) = FPU_F3;  // Store float             // 0x001915a8: swc1 $f3, 0xc($a0)
    *(float*)((a0) + 0x1c) = FPU_F2;  // Store float            // 0x001915ac: swc1 $f2, 0x1c($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x001915b0: mtc1 $v1, $f0
    /* nop */                                                   // 0x001915b4: nop 
    *(float*)((a0) + 0x2c) = FPU_F1;  // Store float            // 0x001915b8: swc1 $f1, 0x2c($a0)
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x001915bc: swc1 $f0, 0x3c($a0)
    return;                                                     // 0x001915c0: jr $ra
    sp = sp + 0x20;                                             // 0x001915c4: addiu $sp, $sp, 0x20
}