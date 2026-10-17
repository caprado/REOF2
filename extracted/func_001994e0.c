void func_001994e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001994e0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001994e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001994e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001994ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001994f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001994f4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001994f8: move $s1, $a1
    s0 = a3;                                                    // 0x001994fc: move $s0, $a3
    a1 = a2;                                                    // 0x00199500: move $a1, $a2
    func_001911e0();  // 1911e0                                 // 0x00199504: jal 0x1911e0
    a0 = sp + 0x40;                                             // 0x00199508: addiu $a0, $sp, 0x40
    v1 = sp + 0x40;                                             // 0x0019950c: addiu $v1, $sp, 0x40
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x00199510: lqc2 $vf4, 0($s0)
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00199514: lqc2 $vf5, 0($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x00199518: lqc2 $vf6, 0x10($v1)
    VPU_VF7 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x0019951c: lqc2 $vf7, 0x20($v1)
    VPU_VF8 = *(vec128_t*)((v1) + 0x30);  // Load 128-bit vector  // 0x00199520: lqc2 $vf8, 0x30($v1)
    /* VU0: vmulax.xyzw ACC, $vf5, $vf4x */                     // 0x00199524: vmulax.xyzw ACC, $vf5, $vf4x
    /* VU0: vmadday.xyzw ACC, $vf6, $vf4y */                    // 0x00199528: vmadday.xyzw ACC, $vf6, $vf4y
    /* VU0: vmaddaz.xyzw ACC, $vf7, $vf4z */                    // 0x0019952c: vmaddaz.xyzw ACC, $vf7, $vf4z
    /* VU0: vmaddw.xyzw $vf4, $vf8, $vf4w */                    // 0x00199530: vmaddw.xyzw $vf4, $vf8, $vf4w
    /* VU0: vmove.xyzw $vf5, $vf0 */                            // 0x00199534: vmove.xyzw $vf5, $vf0
    /* VU0: vmove.xyzw $vf6, $vf0 */                            // 0x00199538: vmove.xyzw $vf6, $vf0
    /* VU0: vmove.xyzw $vf7, $vf0 */                            // 0x0019953c: vmove.xyzw $vf7, $vf0
    /* VU0: vaddx.x $vf5, $vf5, $vf4x */                        // 0x00199540: vaddx.x $vf5, $vf5, $vf4x
    /* VU0: vaddy.x $vf6, $vf6, $vf4y */                        // 0x00199544: vaddy.x $vf6, $vf6, $vf4y
    /* VU0: vaddz.x $vf7, $vf7, $vf4z */                        // 0x00199548: vaddz.x $vf7, $vf7, $vf4z
    *(vec128_t*)(s2) = VPU_VF5;  // Store 128-bit vector        // 0x0019954c: sqc2 $vf5, 0($s2)
    *(vec128_t*)((s2) + 0x10) = VPU_VF6;  // Store 128-bit vector  // 0x00199550: sqc2 $vf6, 0x10($s2)
    *(vec128_t*)((s2) + 0x20) = VPU_VF7;  // Store 128-bit vector  // 0x00199554: sqc2 $vf7, 0x20($s2)
    at = 0x28 << 16;                                            // 0x00199558: lui $at, 0x28
    FPU_F0 = *(float*)((at) + 0x4808);  // Load float           // 0x0019955c: lwc1 $f0, 0x4808($at)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00199560: swc1 $f0, 0($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00199564: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00199568: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019956c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00199570: lq $s0, 0($sp)
    return;                                                     // 0x00199574: jr $ra
    sp = sp + 0x80;                                             // 0x00199578: addiu $sp, $sp, 0x80
}