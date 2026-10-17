void func_0017ef50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017ef50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ef54: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017ef58: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017ef5c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017ef60: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017ef64: jal 0x11d320
    s0 = a1;                                                    // 0x0017ef68: move $s0, $a1
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017ef6c: lqc2 $vf4, 0($s0)
    /* VU0: vftoi4.xyzw $vf5, $vf4 */                           // 0x0017ef70: vftoi4.xyzw $vf5, $vf4
    *(vec128_t*)(s1) = VPU_VF5;  // Store 128-bit vector        // 0x0017ef74: sqc2 $vf5, 0($s1)
    if (v0 == 0) goto label_0x17ef90;                           // 0x0017ef78: beqz $v0, 0x17ef90
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017ef7c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ef80: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ef84: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ef88: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017ef8c: addiu $sp, $sp, 0x30
label_0x17ef90:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ef90: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ef94: ld $s0, 0($sp)
    return;                                                     // 0x0017ef98: jr $ra
    sp = sp + 0x30;                                             // 0x0017ef9c: addiu $sp, $sp, 0x30
}