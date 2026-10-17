void func_0017edb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017edb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017edb4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017edb8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017edbc: move $s1, $a0
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017edc0: swc1 $f20, 0x30($sp)
    s0 = a1;                                                    // 0x0017edc4: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017edc8: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017edcc: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017edd0: mov.s $f20, $f12
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017edd4: lqc2 $vf4, 0($s0)
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017edd8: mfc1 $t0, $f20
    VPU_VF5 = t0;  // 128-bit move to VU0                       // 0x0017eddc: qmtc2 $t0, $vf5
    /* VU0: vmulx.xyzw $vf6, $vf4, $vf5x */                     // 0x0017ede0: vmulx.xyzw $vf6, $vf4, $vf5x
    *(vec128_t*)(s1) = VPU_VF6;  // Store 128-bit vector        // 0x0017ede4: sqc2 $vf6, 0($s1)
    if (v0 == 0) goto label_0x17ee04;                           // 0x0017ede8: beqz $v0, 0x17ee04
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017edec: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017edf0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017edf4: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017edf8: lwc1 $f20, 0x30($sp)
    return func_0011d378();  // Tail call                       // 0x0017edfc: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017ee00: addiu $sp, $sp, 0x40
label_0x17ee04:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ee04: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ee08: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017ee0c: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017ee10: jr $ra
    sp = sp + 0x40;                                             // 0x0017ee14: addiu $sp, $sp, 0x40
}