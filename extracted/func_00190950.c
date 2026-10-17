void func_00190950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00190950: addiu $sp, $sp, -0x40
    t1 = a0;                                                    // 0x00190954: move $t1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00190958: sd $ra, 0($sp)
    func_0018f3a0();  // 18f3a0                                 // 0x0019095c: jal 0x18f3a0
    a0 = sp + 0x30;                                             // 0x00190960: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00190964: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00190968: lwc1 $f0, 0x34($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0019096c: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190970: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190974: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190978: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0019097c: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190980: qmtc2 $a3, $vf21
    /* VU0: vadd.yz $vf10, $vf0, $vf0 */                        // 0x00190984: vadd.yz $vf10, $vf0, $vf0
    /* VU0: vaddw.x $vf10, $vf0, $vf0w */                       // 0x00190988: vaddw.x $vf10, $vf0, $vf0w
    /* VU0: vadd.x $vf11, $vf0, $vf0 */                         // 0x0019098c: vadd.x $vf11, $vf0, $vf0
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190990: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vaddx.z $vf11, $vf0, $vf20x */                      // 0x00190994: vaddx.z $vf11, $vf0, $vf20x
    /* VU0: vadd.x $vf12, $vf0, $vf0 */                         // 0x00190998: vadd.x $vf12, $vf0, $vf0
    /* VU0: vsubx.y $vf12, $vf0, $vf20x */                      // 0x0019099c: vsubx.y $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x001909a0: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x001909a4: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x001909a8: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x001909ac: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x001909b0: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x001909b4: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x001909b8: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x001909bc: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x001909c0: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x001909c4: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x001909c8: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x001909cc: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x001909d0: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x001909d4: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F14;                                          // 0x001909d8: mov.s $f12, $f14
    func_0018f3a0();  // 18f3a0                                 // 0x001909dc: jal 0x18f3a0
    a0 = sp + 0x20;                                             // 0x001909e0: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x001909e4: lwc1 $f1, 0x20($sp)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x001909e8: lwc1 $f0, 0x24($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x001909ec: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001909f0: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x001909f4: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x001909f8: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x001909fc: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190a00: qmtc2 $a3, $vf21
    /* VU0: vadd.z $vf10, $vf0, $vf0 */                         // 0x00190a04: vadd.z $vf10, $vf0, $vf0
    /* VU0: vaddx.y $vf10, $vf0, $vf20x */                      // 0x00190a08: vaddx.y $vf10, $vf0, $vf20x
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190a0c: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vadd.z $vf11, $vf0, $vf0 */                         // 0x00190a10: vadd.z $vf11, $vf0, $vf0
    /* VU0: vsubx.x $vf11, $vf0, $vf20x */                      // 0x00190a14: vsubx.x $vf11, $vf0, $vf20x
    /* VU0: vaddx.y $vf11, $vf0, $vf21x */                      // 0x00190a18: vaddx.y $vf11, $vf0, $vf21x
    /* VU0: vmr32.xyz $vf12, $vf0 */                            // 0x00190a1c: vmr32.xyz $vf12, $vf0
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190a20: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190a24: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190a28: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190a2c: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190a30: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190a34: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190a38: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190a3c: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190a40: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190a44: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190a48: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190a4c: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190a50: sqc2 $vf6, 0x20($t1)
    FPU_F12 = FPU_F13;                                          // 0x00190a54: mov.s $f12, $f13
    func_0018f3a0();  // 18f3a0                                 // 0x00190a58: jal 0x18f3a0
    a0 = sp + 0x10;                                             // 0x00190a5c: addiu $a0, $sp, 0x10
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x00190a60: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x00190a64: lwc1 $f0, 0x14($sp)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00190a68: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00190a6c: mfc1 $a3, $f0
    VPU_VF4 = *(vec128_t*)(t1);  // Load 128-bit vector         // 0x00190a70: lqc2 $vf4, 0($t1)
    VPU_VF5 = *(vec128_t*)((t1) + 0x10);  // Load 128-bit vector  // 0x00190a74: lqc2 $vf5, 0x10($t1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x00190a78: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x00190a7c: qmtc2 $a3, $vf21
    /* VU0: vadd.xz $vf11, $vf0, $vf0 */                        // 0x00190a80: vadd.xz $vf11, $vf0, $vf0
    /* VU0: vaddw.y $vf11, $vf0, $vf0w */                       // 0x00190a84: vaddw.y $vf11, $vf0, $vf0w
    /* VU0: vadd.y $vf10, $vf0, $vf0 */                         // 0x00190a88: vadd.y $vf10, $vf0, $vf0
    /* VU0: vaddx.x $vf10, $vf0, $vf21x */                      // 0x00190a8c: vaddx.x $vf10, $vf0, $vf21x
    /* VU0: vsubx.z $vf10, $vf0, $vf20x */                      // 0x00190a90: vsubx.z $vf10, $vf0, $vf20x
    /* VU0: vadd.y $vf12, $vf0, $vf0 */                         // 0x00190a94: vadd.y $vf12, $vf0, $vf0
    /* VU0: vaddx.x $vf12, $vf0, $vf20x */                      // 0x00190a98: vaddx.x $vf12, $vf0, $vf20x
    /* VU0: vaddx.z $vf12, $vf0, $vf21x */                      // 0x00190a9c: vaddx.z $vf12, $vf0, $vf21x
    VPU_VF6 = *(vec128_t*)((t1) + 0x20);  // Load 128-bit vector  // 0x00190aa0: lqc2 $vf6, 0x20($t1)
    /* VU0: vmulax.xyz ACC, $vf10, $vf4x */                     // 0x00190aa4: vmulax.xyz ACC, $vf10, $vf4x
    /* VU0: vmadday.xyz ACC, $vf11, $vf4y */                    // 0x00190aa8: vmadday.xyz ACC, $vf11, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf12, $vf4z */                    // 0x00190aac: vmaddz.xyz $vf4, $vf12, $vf4z
    /* VU0: vmulax.xyz ACC, $vf10, $vf5x */                     // 0x00190ab0: vmulax.xyz ACC, $vf10, $vf5x
    /* VU0: vmadday.xyz ACC, $vf11, $vf5y */                    // 0x00190ab4: vmadday.xyz ACC, $vf11, $vf5y
    /* VU0: vmaddz.xyz $vf5, $vf12, $vf5z */                    // 0x00190ab8: vmaddz.xyz $vf5, $vf12, $vf5z
    /* VU0: vmulax.xyz ACC, $vf10, $vf6x */                     // 0x00190abc: vmulax.xyz ACC, $vf10, $vf6x
    /* VU0: vmadday.xyz ACC, $vf11, $vf6y */                    // 0x00190ac0: vmadday.xyz ACC, $vf11, $vf6y
    /* VU0: vmaddz.xyz $vf6, $vf12, $vf6z */                    // 0x00190ac4: vmaddz.xyz $vf6, $vf12, $vf6z
    *(vec128_t*)(t1) = VPU_VF4;  // Store 128-bit vector        // 0x00190ac8: sqc2 $vf4, 0($t1)
    *(vec128_t*)((t1) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190acc: sqc2 $vf5, 0x10($t1)
    *(vec128_t*)((t1) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190ad0: sqc2 $vf6, 0x20($t1)
    ra = *(int64_t*)(sp);                                       // 0x00190ad4: ld $ra, 0($sp)
    return;                                                     // 0x00190ad8: jr $ra
    sp = sp + 0x40;                                             // 0x00190adc: addiu $sp, $sp, 0x40
}