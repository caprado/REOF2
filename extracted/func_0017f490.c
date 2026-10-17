void func_0017f490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017f490: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f494: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017f498: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017f49c: move $s1, $a0
    *(float*)((sp) + 0x38) = FPU_F21;  // Store float           // 0x0017f4a0: swc1 $f21, 0x38($sp)
    s0 = a1;                                                    // 0x0017f4a4: move $s0, $a1
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017f4a8: swc1 $f20, 0x30($sp)
    FPU_F21 = FPU_F12;                                          // 0x0017f4ac: mov.s $f21, $f12
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017f4b0: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017f4b4: jal 0x11d320
    FPU_F20 = FPU_F13;                                          // 0x0017f4b8: mov.s $f20, $f13
    t0 = FPU_F21;  // move from FPU (bit copy)                  // 0x0017f4bc: mfc1 $t0, $f21
    t1 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017f4c0: mfc1 $t1, $f20
    VPU_VF6 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017f4c4: lqc2 $vf6, 0($s0)
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0017f4c8: qmtc2 $t0, $vf4
    VPU_VF5 = t1;  // 128-bit move to VU0                       // 0x0017f4cc: qmtc2 $t1, $vf5
    /* VU0: vmaxx.xyzw $vf6, $vf6, $vf4x */                     // 0x0017f4d0: vmaxx.xyzw $vf6, $vf6, $vf4x
    /* VU0: vminix.xyzw $vf6, $vf6, $vf5x */                    // 0x0017f4d4: vminix.xyzw $vf6, $vf6, $vf5x
    *(vec128_t*)(s1) = VPU_VF6;  // Store 128-bit vector        // 0x0017f4d8: sqc2 $vf6, 0($s1)
    if (v0 == 0) goto label_0x17f4fc;                           // 0x0017f4dc: beqz $v0, 0x17f4fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017f4e0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f4e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f4e8: ld $s0, 0($sp)
    FPU_F21 = *(float*)((sp) + 0x38);  // Load float            // 0x0017f4ec: lwc1 $f21, 0x38($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f4f0: lwc1 $f20, 0x30($sp)
    return func_0011d378();  // Tail call                       // 0x0017f4f4: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017f4f8: addiu $sp, $sp, 0x40
label_0x17f4fc:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f4fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f500: ld $s0, 0($sp)
    FPU_F21 = *(float*)((sp) + 0x38);  // Load float            // 0x0017f504: lwc1 $f21, 0x38($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f508: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017f50c: jr $ra
    sp = sp + 0x40;                                             // 0x0017f510: addiu $sp, $sp, 0x40
}