void func_00190ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00190ae0: addiu $sp, $sp, -0x40
    t1 = a0;                                                    // 0x00190ae4: move $t1, $a0
    FPU_F2 = FPU_F12;                                           // 0x00190ae8: mov.s $f2, $f12
    *(uint64_t*)(sp) = ra;                                      // 0x00190aec: sd $ra, 0($sp)
    a0 = sp + 0x30;                                             // 0x00190af0: addiu $a0, $sp, 0x30
    func_0018f3a0();  // 18f3a0                                 // 0x00190af4: jal 0x18f3a0
    FPU_F12 = FPU_F14;                                          // 0x00190af8: mov.s $f12, $f14
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190afc: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00190b00: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190b04: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190b08: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190b0c: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190b10: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190b14: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190b18: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190b1c: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x00190b20: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190b24: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190b28: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190b2c: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190b30: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190b34: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190b38: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190b3c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190b40: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190b44: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190b48: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190b4c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190b50: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190b54: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190b58: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190b5c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190b60: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190b64: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190b68: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F13;                                          // 0x00190b6c: mov.s $f12, $f13
    func_0018f3a0();  // 18f3a0                                 // 0x00190b70: jal 0x18f3a0
    a0 = sp + 0x20;                                             // 0x00190b74: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x00190b78: lwc1 $f1, 0x20($sp)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x00190b7c: lwc1 $f0, 0x24($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190b80: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190b84: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190b88: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190b8c: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190b90: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190b94: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x00190b98: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x00190b9c: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x00190ba0: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190ba4: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x00190ba8: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x00190bac: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x00190bb0: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190bb4: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190bb8: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190bbc: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190bc0: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190bc4: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190bc8: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190bcc: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190bd0: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190bd4: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190bd8: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190bdc: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190be0: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190be4: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190be8: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F2;                                           // 0x00190bec: mov.s $f12, $f2
    func_0018f3a0();  // 18f3a0                                 // 0x00190bf0: jal 0x18f3a0
    a0 = sp + 0x10;                                             // 0x00190bf4: addiu $a0, $sp, 0x10
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x00190bf8: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x00190bfc: lwc1 $f0, 0x14($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190c00: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190c04: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190c08: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190c0c: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190c10: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190c14: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x00190c18: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x00190c1c: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x00190c20: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190c24: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x00190c28: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x00190c2c: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x00190c30: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190c34: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190c38: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190c3c: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190c40: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190c44: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190c48: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190c4c: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190c50: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190c54: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190c58: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190c5c: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190c60: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190c64: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190c68: sqc2 $vf6, 0x20($t1)
    ra = *(int64_t*)(sp);                                       // 0x00190c6c: ld $ra, 0($sp)
    return;                                                     // 0x00190c70: jr $ra
    sp = sp + 0x40;                                             // 0x00190c74: addiu $sp, $sp, 0x40
}