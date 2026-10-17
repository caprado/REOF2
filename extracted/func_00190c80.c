void func_00190c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00190c80: addiu $sp, $sp, -0x40
    t1 = a0;                                                    // 0x00190c84: move $t1, $a0
    FPU_F2 = FPU_F12;                                           // 0x00190c88: mov.s $f2, $f12
    *(uint64_t*)(sp) = ra;                                      // 0x00190c8c: sd $ra, 0($sp)
    a0 = sp + 0x30;                                             // 0x00190c90: addiu $a0, $sp, 0x30
    func_0018f3a0();  // 18f3a0                                 // 0x00190c94: jal 0x18f3a0
    FPU_F12 = FPU_F14;                                          // 0x00190c98: mov.s $f12, $f14
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190c9c: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00190ca0: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190ca4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190ca8: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190cac: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190cb0: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190cb4: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190cb8: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190cbc: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x00190cc0: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190cc4: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190cc8: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190ccc: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190cd0: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190cd4: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190cd8: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190cdc: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190ce0: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190ce4: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190ce8: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190cec: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190cf0: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190cf4: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190cf8: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190cfc: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190d00: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190d04: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190d08: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F2;                                           // 0x00190d0c: mov.s $f12, $f2
    func_0018f3a0();  // 18f3a0                                 // 0x00190d10: jal 0x18f3a0
    a0 = sp + 0x20;                                             // 0x00190d14: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x00190d18: lwc1 $f1, 0x20($sp)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x00190d1c: lwc1 $f0, 0x24($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190d20: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190d24: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190d28: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190d2c: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190d30: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190d34: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x00190d38: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x00190d3c: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x00190d40: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190d44: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x00190d48: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x00190d4c: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x00190d50: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190d54: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190d58: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190d5c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190d60: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190d64: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190d68: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190d6c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190d70: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190d74: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190d78: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190d7c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190d80: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190d84: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190d88: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F13;                                          // 0x00190d8c: mov.s $f12, $f13
    func_0018f3a0();  // 18f3a0                                 // 0x00190d90: jal 0x18f3a0
    a0 = sp + 0x10;                                             // 0x00190d94: addiu $a0, $sp, 0x10
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x00190d98: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x00190d9c: lwc1 $f0, 0x14($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190da0: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190da4: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190da8: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190dac: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190db0: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190db4: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x00190db8: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x00190dbc: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x00190dc0: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190dc4: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x00190dc8: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x00190dcc: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x00190dd0: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190dd4: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190dd8: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190ddc: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190de0: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190de4: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190de8: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190dec: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190df0: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190df4: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190df8: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190dfc: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190e00: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190e04: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190e08: sqc2 $vf6, 0x20($t1)
    ra = *(int64_t*)(sp);                                       // 0x00190e0c: ld $ra, 0($sp)
    return;                                                     // 0x00190e10: jr $ra
    sp = sp + 0x40;                                             // 0x00190e14: addiu $sp, $sp, 0x40
}