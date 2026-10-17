void func_0017ed48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017ed48: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017ed4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ed50: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ed54: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017ed58: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017ed5c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017ed60: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017ed64: jal 0x11d320
    s0 = a2;                                                    // 0x0017ed68: move $s0, $a2
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017ed6c: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017ed70: lqc2 $vf5, 0($s0)
    /* VU0: vmul.xyzw $vf6, $vf4, $vf5 */                       // 0x0017ed74: vmul.xyzw $vf6, $vf4, $vf5
    *(vec128_t*)(s2) = VPU_VF6;  // Store 128-bit vector        // 0x0017ed78: sqc2 $vf6, 0($s2)
    if (v0 == 0) goto label_0x17ed98;                           // 0x0017ed7c: beqz $v0, 0x17ed98
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017ed80: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ed84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ed88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ed8c: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ed90: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017ed94: addiu $sp, $sp, 0x40
label_0x17ed98:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ed98: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ed9c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017eda0: ld $s0, 0($sp)
    return;                                                     // 0x0017eda4: jr $ra
    sp = sp + 0x40;                                             // 0x0017eda8: addiu $sp, $sp, 0x40
}