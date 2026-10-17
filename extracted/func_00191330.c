void func_00191330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00191330: lwc1 $f2, 0($a1)
    sp = sp + -0x20;                                            // 0x00191334: addiu $sp, $sp, -0x20
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00191338: lwc1 $f1, 4($a1)
    a3 = sp + 0x10;                                             // 0x0019133c: addiu $a3, $sp, 0x10
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00191340: lwc1 $f0, 8($a1)
    v1 = sp + 0;                                                // 0x00191344: addiu $v1, $sp, 0
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x00191348: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0019134c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00191350: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00191354: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00191358: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0019135c: lwc1 $f0, 8($a2)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00191360: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00191364: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00191368: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x0019136c: lqc2 $vf4, 0($a3)
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00191370: lqc2 $vf5, 0($v1)
    /* VU0: vmul.xyz $vf10, $vf4, $vf4 */                       // 0x00191374: vmul.xyz $vf10, $vf4, $vf4
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00191378: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x0019137c: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x00191380: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x00191384: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf4, Q */                          // 0x00191388: vmulq.xyz $vf4, $vf4, Q
    /* VU0: vmul.xyz $vf10, $vf5, $vf5 */                       // 0x0019138c: vmul.xyz $vf10, $vf5, $vf5
    /* VU0: vaddy.x $vf10, $vf10, $vf10y */                     // 0x00191390: vaddy.x $vf10, $vf10, $vf10y
    /* VU0: vaddz.x $vf10, $vf10, $vf10z */                     // 0x00191394: vaddz.x $vf10, $vf10, $vf10z
    /* VU0: vrsqrt Q, $vf0w, $vf10x */                          // 0x00191398: vrsqrt Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x0019139c: vwaitq 
    /* VU0: vmulq.xyz $vf5, $vf5, Q */                          // 0x001913a0: vmulq.xyz $vf5, $vf5, Q
    /* VU0: vopmula.xyz ACC, $vf4, $vf5 */                      // 0x001913a4: vopmula.xyz ACC, $vf4, $vf5
    /* VU0: vopmsub.xyz $vf6, $vf5, $vf4 */                     // 0x001913a8: vopmsub.xyz $vf6, $vf5, $vf4
    /* VU0: vmul.xyz $vf8, $vf6, $vf6 */                        // 0x001913ac: vmul.xyz $vf8, $vf6, $vf6
    /* VU0: vaddy.x $vf8, $vf8, $vf8y */                        // 0x001913b0: vaddy.x $vf8, $vf8, $vf8y
    /* VU0: vaddz.x $vf8, $vf8, $vf8z */                        // 0x001913b4: vaddz.x $vf8, $vf8, $vf8z
    /* VU0: vrsqrt Q, $vf0w, $vf8x */                           // 0x001913b8: vrsqrt Q, $vf0w, $vf8x
    /* VU0: vwaitq  */                                          // 0x001913bc: vwaitq 
    /* VU0: vmulq.xyz $vf6, $vf6, Q */                          // 0x001913c0: vmulq.xyz $vf6, $vf6, Q
    /* VU0: vopmula.xyz ACC, $vf6, $vf4 */                      // 0x001913c4: vopmula.xyz ACC, $vf6, $vf4
    /* VU0: vopmsub.xyz $vf5, $vf4, $vf6 */                     // 0x001913c8: vopmsub.xyz $vf5, $vf4, $vf6
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x001913cc: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001913d0: sqc2 $vf5, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001913d4: sqc2 $vf6, 0x20($a0)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x001913d8: mtc1 $zero, $f3
    v1 = 0x3f80 << 16;                                          // 0x001913dc: lui $v1, 0x3f80
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x001913e0: mtc1 $zero, $f2
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x001913e4: mtc1 $zero, $f1
    *(float*)((a0) + 0xc) = FPU_F3;  // Store float             // 0x001913e8: swc1 $f3, 0xc($a0)
    *(float*)((a0) + 0x1c) = FPU_F2;  // Store float            // 0x001913ec: swc1 $f2, 0x1c($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x001913f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x001913f4: nop 
    *(float*)((a0) + 0x2c) = FPU_F1;  // Store float            // 0x001913f8: swc1 $f1, 0x2c($a0)
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x001913fc: swc1 $f0, 0x3c($a0)
    return;                                                     // 0x00191400: jr $ra
    sp = sp + 0x20;                                             // 0x00191404: addiu $sp, $sp, 0x20
}