void func_00199580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00199580: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00199584: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00199588: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019958c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00199590: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00199594: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00199598: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0019959c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001995a0: move $s1, $a2
    s0 = a3;                                                    // 0x001995a4: move $s0, $a3
    a0 = sp + 0x50;                                             // 0x001995a8: addiu $a0, $sp, 0x50
    func_001911e0();  // 1911e0                                 // 0x001995ac: jal 0x1911e0
    a1 = s1;                                                    // 0x001995b0: move $a1, $s1
    v1 = sp + 0x50;                                             // 0x001995b4: addiu $v1, $sp, 0x50
    VPU_VF10 = *(vec128_t*)(s1);  // Load 128-bit vector        // 0x001995b8: lqc2 $vf10, 0($s1)
    VPU_VF11 = *(vec128_t*)((s1) + 0x10);  // Load 128-bit vector  // 0x001995bc: lqc2 $vf11, 0x10($s1)
    VPU_VF12 = *(vec128_t*)((s1) + 0x20);  // Load 128-bit vector  // 0x001995c0: lqc2 $vf12, 0x20($s1)
    /* VU0: vaddx.x $vf7, $vf0, $vf10x */                       // 0x001995c4: vaddx.x $vf7, $vf0, $vf10x
    /* VU0: vaddy.x $vf8, $vf0, $vf10y */                       // 0x001995c8: vaddy.x $vf8, $vf0, $vf10y
    /* VU0: vaddz.x $vf9, $vf0, $vf10z */                       // 0x001995cc: vaddz.x $vf9, $vf0, $vf10z
    /* VU0: vaddx.y $vf7, $vf0, $vf11x */                       // 0x001995d0: vaddx.y $vf7, $vf0, $vf11x
    /* VU0: vaddy.y $vf8, $vf0, $vf11y */                       // 0x001995d4: vaddy.y $vf8, $vf0, $vf11y
    /* VU0: vaddz.y $vf9, $vf0, $vf11z */                       // 0x001995d8: vaddz.y $vf9, $vf0, $vf11z
    /* VU0: vaddx.z $vf7, $vf0, $vf12x */                       // 0x001995dc: vaddx.z $vf7, $vf0, $vf12x
    /* VU0: vaddy.z $vf8, $vf0, $vf12y */                       // 0x001995e0: vaddy.z $vf8, $vf0, $vf12y
    /* VU0: vaddz.z $vf9, $vf0, $vf12z */                       // 0x001995e4: vaddz.z $vf9, $vf0, $vf12z
    VPU_VF10 = *(vec128_t*)(s0);  // Load 128-bit vector        // 0x001995e8: lqc2 $vf10, 0($s0)
    /* VU0: vmulax.xyz ACC, $vf7, $vf10x */                     // 0x001995ec: vmulax.xyz ACC, $vf7, $vf10x
    /* VU0: vmadday.xyz ACC, $vf8, $vf10y */                    // 0x001995f0: vmadday.xyz ACC, $vf8, $vf10y
    /* VU0: vmaddz.xyz $vf10, $vf9, $vf10z */                   // 0x001995f4: vmaddz.xyz $vf10, $vf9, $vf10z
    /* VU0: vmul.xyz $vf7, $vf10, $vf10 */                      // 0x001995f8: vmul.xyz $vf7, $vf10, $vf10
    /* VU0: vaddy.x $vf7, $vf7, $vf7y */                        // 0x001995fc: vaddy.x $vf7, $vf7, $vf7y
    /* VU0: vaddz.x $vf7, $vf7, $vf7z */                        // 0x00199600: vaddz.x $vf7, $vf7, $vf7z
    /* VU0: vrsqrt Q, $vf0w, $vf7x */                           // 0x00199604: vrsqrt Q, $vf0w, $vf7x
    /* VU0: vwaitq  */                                          // 0x00199608: vwaitq 
    /* VU0: vmulq.xyz $vf4, $vf10, Q */                         // 0x0019960c: vmulq.xyz $vf4, $vf10, Q
    VPU_VF7 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00199610: lqc2 $vf7, 0($v1)
    VPU_VF8 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x00199614: lqc2 $vf8, 0x10($v1)
    VPU_VF9 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x00199618: lqc2 $vf9, 0x20($v1)
    VPU_VF10 = *(vec128_t*)((v1) + 0x30);  // Load 128-bit vector  // 0x0019961c: lqc2 $vf10, 0x30($v1)
    VPU_VF11 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x00199620: lqc2 $vf11, 0x10($s0)
    VPU_VF12 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00199624: lqc2 $vf12, 0x20($s0)
    /* VU0: vmulax.xyzw ACC, $vf7, $vf11x */                    // 0x00199628: vmulax.xyzw ACC, $vf7, $vf11x
    /* VU0: vmadday.xyzw ACC, $vf8, $vf11y */                   // 0x0019962c: vmadday.xyzw ACC, $vf8, $vf11y
    /* VU0: vmaddaz.xyzw ACC, $vf9, $vf11z */                   // 0x00199630: vmaddaz.xyzw ACC, $vf9, $vf11z
    /* VU0: vmaddw.xyzw $vf5, $vf10, $vf11w */                  // 0x00199634: vmaddw.xyzw $vf5, $vf10, $vf11w
    /* VU0: vmulax.xyzw ACC, $vf7, $vf12x */                    // 0x00199638: vmulax.xyzw ACC, $vf7, $vf12x
    /* VU0: vmadday.xyzw ACC, $vf8, $vf12y */                   // 0x0019963c: vmadday.xyzw ACC, $vf8, $vf12y
    /* VU0: vmaddaz.xyzw ACC, $vf9, $vf12z */                   // 0x00199640: vmaddaz.xyzw ACC, $vf9, $vf12z
    /* VU0: vmaddw.xyzw $vf6, $vf10, $vf12w */                  // 0x00199644: vmaddw.xyzw $vf6, $vf10, $vf12w
    /* VU0: vaddx.x $vf7, $vf0, $vf4x */                        // 0x00199648: vaddx.x $vf7, $vf0, $vf4x
    /* VU0: vaddy.x $vf8, $vf0, $vf4y */                        // 0x0019964c: vaddy.x $vf8, $vf0, $vf4y
    /* VU0: vaddz.x $vf9, $vf0, $vf4z */                        // 0x00199650: vaddz.x $vf9, $vf0, $vf4z
    /* VU0: vaddx.y $vf7, $vf0, $vf5x */                        // 0x00199654: vaddx.y $vf7, $vf0, $vf5x
    /* VU0: vaddy.y $vf8, $vf0, $vf5y */                        // 0x00199658: vaddy.y $vf8, $vf0, $vf5y
    /* VU0: vaddz.y $vf9, $vf0, $vf5z */                        // 0x0019965c: vaddz.y $vf9, $vf0, $vf5z
    /* VU0: vaddx.z $vf7, $vf0, $vf6x */                        // 0x00199660: vaddx.z $vf7, $vf0, $vf6x
    /* VU0: vaddy.z $vf8, $vf0, $vf6y */                        // 0x00199664: vaddy.z $vf8, $vf0, $vf6y
    /* VU0: vaddz.z $vf9, $vf0, $vf6z */                        // 0x00199668: vaddz.z $vf9, $vf0, $vf6z
    *(vec128_t*)(s3) = VPU_VF7;  // Store 128-bit vector        // 0x0019966c: sqc2 $vf7, 0($s3)
    *(vec128_t*)((s3) + 0x10) = VPU_VF8;  // Store 128-bit vector  // 0x00199670: sqc2 $vf8, 0x10($s3)
    *(vec128_t*)((s3) + 0x20) = VPU_VF9;  // Store 128-bit vector  // 0x00199674: sqc2 $vf9, 0x20($s3)
    *(uint32_t*)(s2) = 0;                                       // 0x00199678: sw $zero, 0($s2)
    at = 0x28 << 16;                                            // 0x0019967c: lui $at, 0x28
    FPU_F0 = *(float*)((at) + 0x480c);  // Load float           // 0x00199680: lwc1 $f0, 0x480c($at)
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00199684: swc1 $f0, 4($s2)
    at = 0x28 << 16;                                            // 0x00199688: lui $at, 0x28
    FPU_F0 = *(float*)((at) + 0x4810);  // Load float           // 0x0019968c: lwc1 $f0, 0x4810($at)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00199690: swc1 $f0, 8($s2)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00199694: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00199698: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019969c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001996a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001996a4: lq $s0, 0($sp)
    return;                                                     // 0x001996a8: jr $ra
    sp = sp + 0x90;                                             // 0x001996ac: addiu $sp, $sp, 0x90
}