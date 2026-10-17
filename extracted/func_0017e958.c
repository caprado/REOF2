void func_0017e958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017e958: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017e95c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017e960: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017e964: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017e968: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017e96c: jal 0x11d320
    s0 = a1;                                                    // 0x0017e970: move $s0, $a1
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017e974: lqc2 $vf4, 0($s0)
    /* VU0: vmul.xyz $vf5, $vf4, $vf4 */                        // 0x0017e978: vmul.xyz $vf5, $vf4, $vf4
    /* VU0: vaddy.x $vf5, $vf5, $vf5y */                        // 0x0017e97c: vaddy.x $vf5, $vf5, $vf5y
    /* VU0: vaddz.x $vf5, $vf5, $vf5z */                        // 0x0017e980: vaddz.x $vf5, $vf5, $vf5z
    /* VU0: vsqrt Q, $vf5x */                                   // 0x0017e984: vsqrt Q, $vf5x
    /* VU0: vwaitq  */                                          // 0x0017e988: vwaitq 
    /* VU0: vaddq.x $vf5, $vf0, Q */                            // 0x0017e98c: vaddq.x $vf5, $vf0, Q
    /* VU0: vnop  */                                            // 0x0017e990: vnop 
    /* VU0: vnop  */                                            // 0x0017e994: vnop 
    /* VU0: vdiv Q, $vf0w, $vf5x */                             // 0x0017e998: vdiv Q, $vf0w, $vf5x
    /* VU0: vsub.xyzw $vf6, $vf0, $vf0 */                       // 0x0017e99c: vsub.xyzw $vf6, $vf0, $vf0
    /* VU0: vwaitq  */                                          // 0x0017e9a0: vwaitq 
    /* VU0: vmulq.xyz $vf6, $vf4, Q */                          // 0x0017e9a4: vmulq.xyz $vf6, $vf4, Q
    *(vec128_t*)(s1) = VPU_VF6;  // Store 128-bit vector        // 0x0017e9a8: sqc2 $vf6, 0($s1)
    if (v0 == 0) goto label_0x17e9c4;                           // 0x0017e9ac: beqz $v0, 0x17e9c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017e9b0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017e9b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017e9b8: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017e9bc: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017e9c0: addiu $sp, $sp, 0x30
label_0x17e9c4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017e9c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017e9c8: ld $s0, 0($sp)
    return;                                                     // 0x0017e9cc: jr $ra
    sp = sp + 0x30;                                             // 0x0017e9d0: addiu $sp, $sp, 0x30
}