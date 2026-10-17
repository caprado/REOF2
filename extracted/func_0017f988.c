void func_0017f988() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017f988: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0017f98c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0017f990: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0017f994: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017f998: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0017f99c: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f9a0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0017f9a4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017f9a8: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x0017f9ac: move $s1, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0017f9b0: sd $ra, 0x50($sp)
    func_0011d320();  // 11d320                                 // 0x0017f9b4: jal 0x11d320
    s0 = t0;                                                    // 0x0017f9b8: move $s0, $t0
    VPU_VF4 = *(vec128_t*)(s3);  // Load 128-bit vector         // 0x0017f9bc: lqc2 $vf4, 0($s3)
    VPU_VF5 = *(vec128_t*)((s3) + 0x10);  // Load 128-bit vector  // 0x0017f9c0: lqc2 $vf5, 0x10($s3)
    VPU_VF6 = *(vec128_t*)((s3) + 0x20);  // Load 128-bit vector  // 0x0017f9c4: lqc2 $vf6, 0x20($s3)
    VPU_VF7 = *(vec128_t*)((s3) + 0x30);  // Load 128-bit vector  // 0x0017f9c8: lqc2 $vf7, 0x30($s3)
label_0x17f9cc:
    VPU_VF8 = *(vec128_t*)(s2);  // Load 128-bit vector         // 0x0017f9cc: lqc2 $vf8, 0($s2)
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x0017f9d0: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x0017f9d4: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x0017f9d8: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf9, $vf7, $vf8w */                    // 0x0017f9dc: vmaddw.xyzw $vf9, $vf7, $vf8w
    /* VU0: vdiv Q, $vf0w, $vf9w */                             // 0x0017f9e0: vdiv Q, $vf0w, $vf9w
    /* VU0: vwaitq  */                                          // 0x0017f9e4: vwaitq 
    /* VU0: vmulq.xyz $vf9, $vf9, Q */                          // 0x0017f9e8: vmulq.xyz $vf9, $vf9, Q
    if (s0 == 0) goto label_0x17f9f8;                           // 0x0017f9ec: beqz $s0, 0x17f9f8
    /* VU0: vftoi4.xyzw $vf10, $vf9 */                          // 0x0017f9f0: vftoi4.xyzw $vf10, $vf9
    /* VU0: vftoi0.zw $vf10, $vf9 */                            // 0x0017f9f4: vftoi0.zw $vf10, $vf9
label_0x17f9f8:
    *(vec128_t*)(s4) = VPU_VF10;  // Store 128-bit vector       // 0x0017f9f8: sqc2 $vf10, 0($s4)
    s1 = s1 + -1;                                               // 0x0017f9fc: addi $s1, $s1, -1
    s2 = s2 + 0x10;                                             // 0x0017fa00: addi $s2, $s2, 0x10
    if (0 != s1) goto label_0x17f9cc;                           // 0x0017fa04: bne $zero, $s1, 0x17f9cc
    s4 = s4 + 0x10;                                             // 0x0017fa08: addi $s4, $s4, 0x10
    if (v0 == 0) goto label_0x17fa30;                           // 0x0017fa0c: beqz $v0, 0x17fa30
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0017fa10: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0017fa14: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0017fa18: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fa1c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fa20: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fa24: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017fa28: j 0x11d378
    sp = sp + 0x60;                                             // 0x0017fa2c: addiu $sp, $sp, 0x60
label_0x17fa30:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0017fa30: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0017fa34: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fa38: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fa3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fa40: ld $s0, 0($sp)
    return;                                                     // 0x0017fa44: jr $ra
    sp = sp + 0x60;                                             // 0x0017fa48: addiu $sp, $sp, 0x60
}