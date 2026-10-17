void func_0017e8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017e8e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017e8ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017e8f0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017e8f4: move $s1, $a0
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017e8f8: swc1 $f20, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017e8fc: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017e900: jal 0x11d320
    s0 = a1;                                                    // 0x0017e904: move $s0, $a1
    v1 = v0;                                                    // 0x0017e908: move $v1, $v0
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017e90c: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017e910: lqc2 $vf5, 0($s0)
    /* VU0: vmul.xyz $vf5, $vf4, $vf5 */                        // 0x0017e914: vmul.xyz $vf5, $vf4, $vf5
    /* VU0: vaddy.x $vf5, $vf5, $vf5y */                        // 0x0017e918: vaddy.x $vf5, $vf5, $vf5y
    /* VU0: vaddz.x $vf5, $vf5, $vf5z */                        // 0x0017e91c: vaddz.x $vf5, $vf5, $vf5z
    v0 = VPU_VF5;  // 128-bit move from VU0                     // 0x0017e920: qmfc2 $v0, $vf5
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0017e924: mtc1 $v0, $f20
    if (v1 == 0) goto label_0x17e93c;                           // 0x0017e928: beqz $v1, 0x17e93c
    FPU_F0 = FPU_F20;                                           // 0x0017e92c: mov.s $f0, $f20
    func_0011d378();  // 11d378                                 // 0x0017e930: jal 0x11d378
    /* nop */                                                   // 0x0017e934: nop 
    FPU_F0 = FPU_F20;                                           // 0x0017e938: mov.s $f0, $f20
label_0x17e93c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017e93c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017e940: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017e944: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017e948: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017e94c: jr $ra
    sp = sp + 0x40;                                             // 0x0017e950: addiu $sp, $sp, 0x40
}