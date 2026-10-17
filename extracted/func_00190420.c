void func_00190420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00190420: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00190424: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00190428: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0019042c: swc1 $f22, 8($sp)
    s0 = a0;                                                    // 0x00190430: move $s0, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00190434: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00190438: swc1 $f20, 0($sp)
    FPU_F22 = FPU_F12;                                          // 0x0019043c: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x00190440: mov.s $f21, $f13
    func_0018fbd0();  // 18fbd0                                 // 0x00190444: jal 0x18fbd0
    FPU_F20 = FPU_F14;                                          // 0x00190448: mov.s $f20, $f14
    FPU_F12 = FPU_F21;                                          // 0x0019044c: mov.s $f12, $f21
    func_0018f3a0();  // 18f3a0                                 // 0x00190450: jal 0x18f3a0
    a0 = sp + 0x50;                                             // 0x00190454: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x00190458: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0019045c: lwc1 $f0, 0x54($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190460: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190464: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190468: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019046c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190470: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190474: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x00190478: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x0019047c: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x00190480: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190484: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x00190488: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x0019048c: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x00190490: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190494: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190498: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x0019049c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001904a0: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001904a4: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001904a8: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001904ac: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001904b0: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x001904b4: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x001904b8: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x001904bc: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x001904c0: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001904c4: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001904c8: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F22;                                          // 0x001904cc: mov.s $f12, $f22
    func_0018f3a0();  // 18f3a0                                 // 0x001904d0: jal 0x18f3a0
    a0 = sp + 0x40;                                             // 0x001904d4: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x001904d8: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x001904dc: lwc1 $f0, 0x44($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x001904e0: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001904e4: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x001904e8: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x001904ec: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001904f0: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001904f4: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x001904f8: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x001904fc: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x00190500: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190504: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x00190508: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x0019050c: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x00190510: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190514: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190518: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x0019051c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190520: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190524: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190528: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x0019052c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190530: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190534: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190538: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x0019053c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x00190540: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190544: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190548: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F20;                                          // 0x0019054c: mov.s $f12, $f20
    func_0018f3a0();  // 18f3a0                                 // 0x00190550: jal 0x18f3a0
    a0 = sp + 0x30;                                             // 0x00190554: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190558: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x0019055c: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190560: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190564: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190568: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019056c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190570: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190574: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190578: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x0019057c: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190580: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190584: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190588: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x0019058c: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190590: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190594: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190598: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x0019059c: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001905a0: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001905a4: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001905a8: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001905ac: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x001905b0: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x001905b4: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x001905b8: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x001905bc: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001905c0: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001905c4: sqc2 $vf6, 0x20($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001905c8: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x001905cc: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001905d0: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x001905d4: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x001905d8: lwc1 $f20, 0($sp)
    return;                                                     // 0x001905dc: jr $ra
    sp = sp + 0x60;                                             // 0x001905e0: addiu $sp, $sp, 0x60
}