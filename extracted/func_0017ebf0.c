void func_0017ebf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017ebf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017ebf4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ebf8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ebfc: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017ec00: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017ec04: move $s1, $a1
    *(float*)((sp) + 0x40) = FPU_F20;  // Store float           // 0x0017ec08: swc1 $f20, 0x40($sp)
    s0 = a2;                                                    // 0x0017ec0c: move $s0, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017ec10: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017ec14: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017ec18: mov.s $f20, $f12
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017ec1c: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017ec20: lqc2 $vf5, 0($s0)
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017ec24: mfc1 $t0, $f20
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017ec28: qmtc2 $t0, $vf6
    /* VU0: vaddw.x $vf7, $vf0, $vf0w */                        // 0x0017ec2c: vaddw.x $vf7, $vf0, $vf0w
    /* VU0: vsub.x $vf8, $vf7, $vf6 */                          // 0x0017ec30: vsub.x $vf8, $vf7, $vf6
    /* VU0: vmulax.xyzw ACC, $vf4, $vf6x */                     // 0x0017ec34: vmulax.xyzw ACC, $vf4, $vf6x
    /* VU0: vmaddx.xyzw $vf9, $vf5, $vf8x */                    // 0x0017ec38: vmaddx.xyzw $vf9, $vf5, $vf8x
    *(vec128_t*)(s2) = VPU_VF9;  // Store 128-bit vector        // 0x0017ec3c: sqc2 $vf9, 0($s2)
    if (v0 == 0) goto label_0x17ec60;                           // 0x0017ec40: beqz $v0, 0x17ec60
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017ec44: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ec48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ec4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ec50: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x40);  // Load float            // 0x0017ec54: lwc1 $f20, 0x40($sp)
    return func_0011d378();  // Tail call                       // 0x0017ec58: j 0x11d378
    sp = sp + 0x50;                                             // 0x0017ec5c: addiu $sp, $sp, 0x50
label_0x17ec60:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ec60: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ec64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ec68: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x40);  // Load float            // 0x0017ec6c: lwc1 $f20, 0x40($sp)
    return;                                                     // 0x0017ec70: jr $ra
    sp = sp + 0x50;                                             // 0x0017ec74: addiu $sp, $sp, 0x50
}