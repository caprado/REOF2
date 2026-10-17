void func_0017ea60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017ea60: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ea64: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017ea68: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017ea6c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017ea70: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017ea74: jal 0x11d320
    s0 = a1;                                                    // 0x0017ea78: move $s0, $a1
    t0 = *(vec128_t*)(s0);                                      // 0x0017ea7c: lq $t0, 0($s0)
    t1 = *(vec128_t*)((s0) + 0x10);                             // 0x0017ea80: lq $t1, 0x10($s0)
    t2 = *(vec128_t*)((s0) + 0x20);                             // 0x0017ea84: lq $t2, 0x20($s0)
    VPU_VF4 = *(vec128_t*)((s0) + 0x30);  // Load 128-bit vector  // 0x0017ea88: lqc2 $vf4, 0x30($s0)
    /* VU0: vmove.xyzw $vf5, $vf4 */                            // 0x0017ea8c: vmove.xyzw $vf5, $vf4
    /* VU0: vsub.xyz $vf4, $vf4, $vf4 */                        // 0x0017ea90: vsub.xyz $vf4, $vf4, $vf4
    /* VU0: vmove.xyzw $vf9, $vf4 */                            // 0x0017ea94: vmove.xyzw $vf9, $vf4
    t3 = VPU_VF4;  // 128-bit move from VU0                     // 0x0017ea98: qmfc2 $t3, $vf4
    /* MMI: pextlw $t4, $t1, $t0 */                             // 0x0017ea9c: pextlw $t4, $t1, $t0
    /* MMI: pextuw $t5, $t1, $t0 */                             // 0x0017eaa0: pextuw $t5, $t1, $t0
    /* MMI: pextlw $t6, $t3, $t2 */                             // 0x0017eaa4: pextlw $t6, $t3, $t2
    /* MMI: pextuw $t7, $t3, $t2 */                             // 0x0017eaa8: pextuw $t7, $t3, $t2
    t0 = (uint128_t)t6 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0017eaac: pcpyld $t0, $t6, $t4
    t1 = high64(t4) | high64(t6) << 64;                         // 0x0017eab0: pcpyud $t1, $t4, $t6
    t2 = (uint128_t)t7 << 64 | (uint64_t)t5;  // pack two 64-bit  // 0x0017eab4: pcpyld $t2, $t7, $t5
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017eab8: qmtc2 $t0, $vf6
    VPU_VF7 = t1;  // 128-bit move to VU0                       // 0x0017eabc: qmtc2 $t1, $vf7
    VPU_VF8 = t2;  // 128-bit move to VU0                       // 0x0017eac0: qmtc2 $t2, $vf8
    /* VU0: vmulax.xyz ACC, $vf6, $vf5x */                      // 0x0017eac4: vmulax.xyz ACC, $vf6, $vf5x
    /* VU0: vmadday.xyz ACC, $vf7, $vf5y */                     // 0x0017eac8: vmadday.xyz ACC, $vf7, $vf5y
    /* VU0: vmaddz.xyz $vf4, $vf8, $vf5z */                     // 0x0017eacc: vmaddz.xyz $vf4, $vf8, $vf5z
    /* VU0: vsub.xyz $vf4, $vf9, $vf4 */                        // 0x0017ead0: vsub.xyz $vf4, $vf9, $vf4
    *(vec128_t*)(s1) = t0;                                      // 0x0017ead4: sq $t0, 0($s1)
    *(vec128_t*)((s1) + 0x10) = t1;                             // 0x0017ead8: sq $t1, 0x10($s1)
    *(vec128_t*)((s1) + 0x20) = t2;                             // 0x0017eadc: sq $t2, 0x20($s1)
    *(vec128_t*)((s1) + 0x30) = VPU_VF4;  // Store 128-bit vector  // 0x0017eae0: sqc2 $vf4, 0x30($s1)
    if (v0 == 0) goto label_0x17eafc;                           // 0x0017eae4: beqz $v0, 0x17eafc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017eae8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017eaec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017eaf0: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017eaf4: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017eaf8: addiu $sp, $sp, 0x30
label_0x17eafc:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017eafc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017eb00: ld $s0, 0($sp)
    return;                                                     // 0x0017eb04: jr $ra
    sp = sp + 0x30;                                             // 0x0017eb08: addiu $sp, $sp, 0x30
}