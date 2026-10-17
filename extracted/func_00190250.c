void func_00190250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00190250: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00190254: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00190258: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0019025c: swc1 $f22, 8($sp)
    s0 = a0;                                                    // 0x00190260: move $s0, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00190264: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00190268: swc1 $f20, 0($sp)
    FPU_F22 = FPU_F12;                                          // 0x0019026c: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x00190270: mov.s $f21, $f13
    func_0018fbd0();  // 18fbd0                                 // 0x00190274: jal 0x18fbd0
    FPU_F20 = FPU_F14;                                          // 0x00190278: mov.s $f20, $f14
    FPU_F12 = FPU_F22;                                          // 0x0019027c: mov.s $f12, $f22
    func_0018f3a0();  // 18f3a0                                 // 0x00190280: jal 0x18f3a0
    a0 = sp + 0x50;                                             // 0x00190284: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x00190288: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0019028c: lwc1 $f0, 0x54($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190290: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190294: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190298: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019029c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001902a0: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001902a4: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x001902a8: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x001902ac: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x001902b0: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x001902b4: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x001902b8: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x001902bc: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x001902c0: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x001902c4: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x001902c8: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001902cc: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001902d0: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001902d4: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001902d8: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001902dc: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001902e0: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x001902e4: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x001902e8: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x001902ec: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x001902f0: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001902f4: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001902f8: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F20;                                          // 0x001902fc: mov.s $f12, $f20
    func_0018f3a0();  // 18f3a0                                 // 0x00190300: jal 0x18f3a0
    a0 = sp + 0x40;                                             // 0x00190304: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x00190308: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0019030c: lwc1 $f0, 0x44($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190310: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190314: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190318: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019031c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190320: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190324: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190328: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x0019032c: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190330: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190334: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190338: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x0019033c: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190340: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190344: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190348: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x0019034c: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190350: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190354: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190358: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x0019035c: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190360: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190364: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190368: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x0019036c: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190370: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190374: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F21;                                          // 0x00190378: mov.s $f12, $f21
    func_0018f3a0();  // 18f3a0                                 // 0x0019037c: jal 0x18f3a0
    a0 = sp + 0x30;                                             // 0x00190380: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190384: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00190388: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0019038c: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190390: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190394: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x00190398: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0019039c: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001903a0: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x001903a4: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x001903a8: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x001903ac: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x001903b0: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x001903b4: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x001903b8: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x001903bc: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x001903c0: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x001903c4: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001903c8: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001903cc: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001903d0: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001903d4: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001903d8: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001903dc: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x001903e0: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x001903e4: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x001903e8: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x001903ec: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001903f0: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001903f4: sqc2 $vf6, 0x20($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001903f8: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x001903fc: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00190400: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00190404: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00190408: lwc1 $f20, 0($sp)
    return;                                                     // 0x0019040c: jr $ra
    sp = sp + 0x60;                                             // 0x00190410: addiu $sp, $sp, 0x60
}