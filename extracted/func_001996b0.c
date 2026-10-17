void func_001996b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF7 = *(vec128_t*)(a2);  // Load 128-bit vector         // 0x001996b0: lqc2 $vf7, 0($a2)
    VPU_VF8 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x001996b4: lqc2 $vf8, 0x10($a2)
    VPU_VF9 = *(vec128_t*)((a2) + 0x20);  // Load 128-bit vector  // 0x001996b8: lqc2 $vf9, 0x20($a2)
    VPU_VF10 = *(vec128_t*)((a2) + 0x30);  // Load 128-bit vector  // 0x001996bc: lqc2 $vf10, 0x30($a2)
    VPU_VF11 = *(vec128_t*)(a3);  // Load 128-bit vector        // 0x001996c0: lqc2 $vf11, 0($a3)
    /* VU0: vmulax.xyz ACC, $vf7, $vf11x */                     // 0x001996c4: vmulax.xyz ACC, $vf7, $vf11x
    /* VU0: vmadday.xyz ACC, $vf8, $vf11y */                    // 0x001996c8: vmadday.xyz ACC, $vf8, $vf11y
    /* VU0: vmaddz.xyz $vf11, $vf9, $vf11z */                   // 0x001996cc: vmaddz.xyz $vf11, $vf9, $vf11z
    /* VU0: vmul.xyz $vf12, $vf11, $vf11 */                     // 0x001996d0: vmul.xyz $vf12, $vf11, $vf11
    /* VU0: vaddy.x $vf12, $vf12, $vf12y */                     // 0x001996d4: vaddy.x $vf12, $vf12, $vf12y
    /* VU0: vaddz.x $vf12, $vf12, $vf12z */                     // 0x001996d8: vaddz.x $vf12, $vf12, $vf12z
    /* VU0: vrsqrt Q, $vf0w, $vf12x */                          // 0x001996dc: vrsqrt Q, $vf0w, $vf12x
    /* VU0: vwaitq  */                                          // 0x001996e0: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf11, Q */                         // 0x001996e4: vmulq.xyz $vf4, $vf11, Q
    VPU_VF11 = *(vec128_t*)((a3) + 0x10);  // Load 128-bit vector  // 0x001996e8: lqc2 $vf11, 0x10($a3)
    VPU_VF12 = *(vec128_t*)((a3) + 0x20);  // Load 128-bit vector  // 0x001996ec: lqc2 $vf12, 0x20($a3)
    /* VU0: vmulax.xyzw ACC, $vf7, $vf11x */                    // 0x001996f0: vmulax.xyzw ACC, $vf7, $vf11x
    /* VU0: vmadday.xyzw ACC, $vf8, $vf11y */                   // 0x001996f4: vmadday.xyzw ACC, $vf8, $vf11y
    /* VU0: vmaddaz.xyzw ACC, $vf9, $vf11z */                   // 0x001996f8: vmaddaz.xyzw ACC, $vf9, $vf11z
    /* VU0: vmaddw.xyzw $vf5, $vf10, $vf11w */                  // 0x001996fc: vmaddw.xyzw $vf5, $vf10, $vf11w
    /* VU0: vmulax.xyzw ACC, $vf7, $vf12x */                    // 0x00199700: vmulax.xyzw ACC, $vf7, $vf12x
    /* VU0: vmadday.xyzw ACC, $vf8, $vf12y */                   // 0x00199704: vmadday.xyzw ACC, $vf8, $vf12y
    /* VU0: vmaddaz.xyzw ACC, $vf9, $vf12z */                   // 0x00199708: vmaddaz.xyzw ACC, $vf9, $vf12z
    /* VU0: vmaddw.xyzw $vf6, $vf10, $vf12w */                  // 0x0019970c: vmaddw.xyzw $vf6, $vf10, $vf12w
    /* VU0: vaddx.x $vf7, $vf0, $vf4x */                        // 0x00199710: vaddx.x $vf7, $vf0, $vf4x
    /* VU0: vaddy.x $vf8, $vf0, $vf4y */                        // 0x00199714: vaddy.x $vf8, $vf0, $vf4y
    /* VU0: vaddz.x $vf9, $vf0, $vf4z */                        // 0x00199718: vaddz.x $vf9, $vf0, $vf4z
    /* VU0: vaddx.y $vf7, $vf0, $vf5x */                        // 0x0019971c: vaddx.y $vf7, $vf0, $vf5x
    /* VU0: vaddy.y $vf8, $vf0, $vf5y */                        // 0x00199720: vaddy.y $vf8, $vf0, $vf5y
    /* VU0: vaddz.y $vf9, $vf0, $vf5z */                        // 0x00199724: vaddz.y $vf9, $vf0, $vf5z
    /* VU0: vaddx.z $vf7, $vf0, $vf6x */                        // 0x00199728: vaddx.z $vf7, $vf0, $vf6x
    /* VU0: vaddy.z $vf8, $vf0, $vf6y */                        // 0x0019972c: vaddy.z $vf8, $vf0, $vf6y
    /* VU0: vaddz.z $vf9, $vf0, $vf6z */                        // 0x00199730: vaddz.z $vf9, $vf0, $vf6z
    *(vec128_t*)(a0) = VPU_VF7;  // Store 128-bit vector        // 0x00199734: sqc2 $vf7, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF8;  // Store 128-bit vector  // 0x00199738: sqc2 $vf8, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF9;  // Store 128-bit vector  // 0x0019973c: sqc2 $vf9, 0x20($a0)
    *(uint32_t*)(a1) = 0;                                       // 0x00199740: sw $zero, 0($a1)
    at = 0x28 << 16;                                            // 0x00199744: lui $at, 0x28
    FPU_F0 = *(float*)((at) + 0x480c);  // Load float           // 0x00199748: lwc1 $f0, 0x480c($at)
    *(float*)((a1) + 4) = FPU_F0;  // Store float               // 0x0019974c: swc1 $f0, 4($a1)
    at = 0x28 << 16;                                            // 0x00199750: lui $at, 0x28
    FPU_F0 = *(float*)((at) + 0x4810);  // Load float           // 0x00199754: lwc1 $f0, 0x4810($at)
    return;                                                     // 0x00199758: jr $ra
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0019975c: swc1 $f0, 8($a1)
}