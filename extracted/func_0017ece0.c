void func_0017ece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017ece0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017ece4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ece8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0017ecec: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0017ecf0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0017ecf4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017ecf8: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0017ecfc: jal 0x11d320
    s0 = a2;                                                    // 0x0017ed00: move $s0, $a2
    VPU_VF4 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017ed04: lqc2 $vf4, 0($s1)
    VPU_VF5 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017ed08: lqc2 $vf5, 0($s0)
    /* VU0: vsub.xyzw $vf6, $vf4, $vf5 */                       // 0x0017ed0c: vsub.xyzw $vf6, $vf4, $vf5
    *(vec128_t*)(s2) = VPU_VF6;  // Store 128-bit vector        // 0x0017ed10: sqc2 $vf6, 0($s2)
    if (v0 == 0) goto label_0x17ed30;                           // 0x0017ed14: beqz $v0, 0x17ed30
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017ed18: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ed1c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ed20: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ed24: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ed28: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017ed2c: addiu $sp, $sp, 0x40
label_0x17ed30:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017ed30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ed34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ed38: ld $s0, 0($sp)
    return;                                                     // 0x0017ed3c: jr $ra
    sp = sp + 0x40;                                             // 0x0017ed40: addiu $sp, $sp, 0x40
}