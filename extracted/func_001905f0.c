void func_001905f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001905f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001905f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x001905f8: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x001905fc: swc1 $f22, 8($sp)
    s0 = a0;                                                    // 0x00190600: move $s0, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00190604: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00190608: swc1 $f20, 0($sp)
    FPU_F22 = FPU_F12;                                          // 0x0019060c: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x00190610: mov.s $f21, $f13
    func_0018fbd0();  // 18fbd0                                 // 0x00190614: jal 0x18fbd0
    FPU_F20 = FPU_F14;                                          // 0x00190618: mov.s $f20, $f14
    FPU_F12 = FPU_F20;                                          // 0x0019061c: mov.s $f12, $f20
    func_0018f3a0();  // 18f3a0                                 // 0x00190620: jal 0x18f3a0
    a0 = sp + 0x50;                                             // 0x00190624: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x00190628: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0019062c: lwc1 $f0, 0x54($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190630: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190634: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190638: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019063c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190640: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190644: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190648: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x0019064c: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190650: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190654: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190658: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x0019065c: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190660: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190664: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190668: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x0019066c: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190670: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190674: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190678: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x0019067c: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190680: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190684: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190688: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x0019068c: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190690: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190694: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F21;                                          // 0x00190698: mov.s $f12, $f21
    func_0018f3a0();  // 18f3a0                                 // 0x0019069c: jal 0x18f3a0
    a0 = sp + 0x40;                                             // 0x001906a0: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x001906a4: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x001906a8: lwc1 $f0, 0x44($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x001906ac: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001906b0: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x001906b4: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x001906b8: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001906bc: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001906c0: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x001906c4: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x001906c8: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x001906cc: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x001906d0: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x001906d4: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x001906d8: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x001906dc: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x001906e0: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x001906e4: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001906e8: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001906ec: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001906f0: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001906f4: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001906f8: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001906fc: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190700: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190704: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190708: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x0019070c: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190710: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190714: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F22;                                          // 0x00190718: mov.s $f12, $f22
    func_0018f3a0();  // 18f3a0                                 // 0x0019071c: jal 0x18f3a0
    a0 = sp + 0x30;                                             // 0x00190720: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190724: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00190728: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0019072c: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190730: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190734: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x00190738: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0019073c: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190740: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x00190744: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x00190748: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x0019074c: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190750: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x00190754: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x00190758: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x0019075c: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190760: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190764: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190768: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x0019076c: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190770: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190774: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190778: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x0019077c: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190780: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190784: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190788: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x0019078c: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190790: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190794: sqc2 $vf6, 0x20($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00190798: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0019079c: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001907a0: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x001907a4: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x001907a8: lwc1 $f20, 0($sp)
    return;                                                     // 0x001907ac: jr $ra
    sp = sp + 0x60;                                             // 0x001907b0: addiu $sp, $sp, 0x60
}