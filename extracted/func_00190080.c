/** @category utility/math @status complete @author caprado */
void func_00190080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00190080: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00190084: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00190088: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0019008c: swc1 $f22, 8($sp)
    s0 = a0;                                                    // 0x00190090: move $s0, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00190094: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00190098: swc1 $f20, 0($sp)
    FPU_F22 = FPU_F12;                                          // 0x0019009c: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x001900a0: mov.s $f21, $f13
    func_0018fbd0();  // 18fbd0                                 // 0x001900a4: jal 0x18fbd0
    FPU_F20 = FPU_F14;                                          // 0x001900a8: mov.s $f20, $f14
    FPU_F12 = FPU_F22;                                          // 0x001900ac: mov.s $f12, $f22
    func_0018f3a0();  // 18f3a0                                 // 0x001900b0: jal 0x18f3a0
    a0 = sp + 0x50;                                             // 0x001900b4: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x001900b8: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x001900bc: lwc1 $f0, 0x54($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x001900c0: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001900c4: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x001900c8: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x001900cc: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001900d0: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001900d4: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x001900d8: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x001900dc: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x001900e0: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x001900e4: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x001900e8: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x001900ec: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x001900f0: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x001900f4: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x001900f8: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001900fc: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190100: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190104: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190108: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x0019010c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190110: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190114: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190118: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x0019011c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x00190120: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190124: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190128: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F21;                                          // 0x0019012c: mov.s $f12, $f21
    func_0018f3a0();  // 18f3a0                                 // 0x00190130: jal 0x18f3a0
    a0 = sp + 0x40;                                             // 0x00190134: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x00190138: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0019013c: lwc1 $f0, 0x44($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190140: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190144: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00190148: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x0019014c: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190150: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190154: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x00190158: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x0019015c: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x00190160: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190164: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x00190168: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x0019016c: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x00190170: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190174: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x00190178: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x0019017c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190180: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190184: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190188: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x0019018c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190190: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190194: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190198: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x0019019c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x001901a0: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001901a4: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001901a8: sqc2 $vf6, 0x20($s0)
    FPU_F12 = FPU_F20;                                          // 0x001901ac: mov.s $f12, $f20
    func_0018f3a0();  // 18f3a0                                 // 0x001901b0: jal 0x18f3a0
    a0 = sp + 0x30;                                             // 0x001901b4: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x001901b8: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x001901bc: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x001901c0: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001901c4: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x001901c8: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)((s0) + 0x10);  // Load 128-bit vector  // 0x001901cc: lqc2 $vf5, 0x10($s0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001901d0: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x001901d4: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x001901d8: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x001901dc: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x001901e0: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x001901e4: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x001901e8: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x001901ec: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x001901f0: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((s0) + 0x20);  // Load 128-bit vector  // 0x001901f4: lqc2 $vf6, 0x20($s0)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001901f8: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001901fc: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190200: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190204: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190208: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x0019020c: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190210: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190214: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190218: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(s0) = VPU_VF4;  // Store 128-bit vector        // 0x0019021c: sqc2 $vf4, 0($s0)
    *(vec128_t*)((s0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190220: sqc2 $vf5, 0x10($s0)
    *(vec128_t*)((s0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190224: sqc2 $vf6, 0x20($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00190228: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0019022c: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00190230: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00190234: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00190238: lwc1 $f20, 0($sp)
    return;                                                     // 0x0019023c: jr $ra
    sp = sp + 0x60;                                             // 0x00190240: addiu $sp, $sp, 0x60
}