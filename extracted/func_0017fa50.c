void func_0017fa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017fa50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0017fa54: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017fa58: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0017fa5c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017fa60: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0017fa64: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0017fa68: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x0017fa6c: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0017fa70: sd $ra, 0x40($sp)
    func_0011d320();  // 11d320                                 // 0x0017fa74: jal 0x11d320
    s0 = a3;                                                    // 0x0017fa78: move $s0, $a3
    VPU_VF4 = *(vec128_t*)(s2);  // Load 128-bit vector         // 0x0017fa7c: lqc2 $vf4, 0($s2)
    VPU_VF5 = *(vec128_t*)((s2) + 0x10);  // Load 128-bit vector  // 0x0017fa80: lqc2 $vf5, 0x10($s2)
    VPU_VF6 = *(vec128_t*)((s2) + 0x20);  // Load 128-bit vector  // 0x0017fa84: lqc2 $vf6, 0x20($s2)
    VPU_VF7 = *(vec128_t*)((s2) + 0x30);  // Load 128-bit vector  // 0x0017fa88: lqc2 $vf7, 0x30($s2)
    VPU_VF8 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017fa8c: lqc2 $vf8, 0($s1)
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x0017fa90: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x0017fa94: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x0017fa98: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf9, $vf7, $vf8w */                    // 0x0017fa9c: vmaddw.xyzw $vf9, $vf7, $vf8w
    /* VU0: vdiv Q, $vf0w, $vf9w */                             // 0x0017faa0: vdiv Q, $vf0w, $vf9w
    /* VU0: vwaitq  */                                          // 0x0017faa4: vwaitq 
    /* VU0: vmulq.xyz $vf9, $vf9, Q */                          // 0x0017faa8: vmulq.xyz $vf9, $vf9, Q
    if (s0 == 0) goto label_0x17fab8;                           // 0x0017faac: beqz $s0, 0x17fab8
    /* VU0: vftoi4.xyzw $vf10, $vf9 */                          // 0x0017fab0: vftoi4.xyzw $vf10, $vf9
    /* VU0: vftoi0.zw $vf10, $vf9 */                            // 0x0017fab4: vftoi0.zw $vf10, $vf9
label_0x17fab8:
    *(vec128_t*)(s3) = VPU_VF10;  // Store 128-bit vector       // 0x0017fab8: sqc2 $vf10, 0($s3)
    if (v0 == 0) goto label_0x17fadc;                           // 0x0017fabc: beqz $v0, 0x17fadc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0017fac0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0017fac4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fac8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017facc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fad0: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017fad4: j 0x11d378
    sp = sp + 0x50;                                             // 0x0017fad8: addiu $sp, $sp, 0x50
label_0x17fadc:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0017fadc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fae0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fae4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fae8: ld $s0, 0($sp)
    return;                                                     // 0x0017faec: jr $ra
    sp = sp + 0x50;                                             // 0x0017faf0: addiu $sp, $sp, 0x50
}