void func_0017fb18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017fb18: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017fb1c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017fb20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017fb24: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017fb28: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017fb2c: move $s1, $a1
    *(float*)((sp) + 0x40) = FPU_F20;  // Store float           // 0x0017fb30: swc1 $f20, 0x40($sp)
    s0 = a2;                                                    // 0x0017fb34: move $s0, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017fb38: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017fb3c: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017fb40: mov.s $f20, $f12
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017fb44: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017fb48: lqc2 $vf5, 0($s0)
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017fb4c: mfc1 $t0, $f20
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017fb50: qmtc2 $t0, $vf6
    /* VU0: vmove.w $vf9, $vf4 */                               // 0x0017fb54: vmove.w $vf9, $vf4
    /* VU0: vaddw.x $vf7, $vf0, $vf0w */                        // 0x0017fb58: vaddw.x $vf7, $vf0, $vf0w
    /* VU0: vsub.x $vf8, $vf7, $vf6 */                          // 0x0017fb5c: vsub.x $vf8, $vf7, $vf6
    /* VU0: vmulax.xyz ACC, $vf4, $vf6x */                      // 0x0017fb60: vmulax.xyz ACC, $vf4, $vf6x
    /* VU0: vmaddx.xyz $vf9, $vf5, $vf8x */                     // 0x0017fb64: vmaddx.xyz $vf9, $vf5, $vf8x
    *(vec128_t*)(s2) = VPU_VF9;  // Store 128-bit vector        // 0x0017fb68: sqc2 $vf9, 0($s2)
    if (v0 == 0) goto label_0x17fb8c;                           // 0x0017fb6c: beqz $v0, 0x17fb8c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017fb70: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fb74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fb78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fb7c: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x40);  // Load float            // 0x0017fb80: lwc1 $f20, 0x40($sp)
    return func_0011d378();  // Tail call                       // 0x0017fb84: j 0x11d378
    sp = sp + 0x50;                                             // 0x0017fb88: addiu $sp, $sp, 0x50
label_0x17fb8c:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fb8c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fb90: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fb94: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x40);  // Load float            // 0x0017fb98: lwc1 $f20, 0x40($sp)
    return;                                                     // 0x0017fb9c: jr $ra
    sp = sp + 0x50;                                             // 0x0017fba0: addiu $sp, $sp, 0x50
}