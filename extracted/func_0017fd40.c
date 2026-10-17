void func_0017fd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017fd40: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0017fd44: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0017fd48: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0017fd4c: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017fd50: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0017fd54: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017fd58: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0017fd5c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017fd60: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x0017fd64: move $s1, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0017fd68: sd $ra, 0x50($sp)
    func_0011d320();  // 11d320                                 // 0x0017fd6c: jal 0x11d320
    s0 = t0;                                                    // 0x0017fd70: move $s0, $t0
    VPU_VF8 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017fd74: lqc2 $vf8, 0($s1)
    VPU_VF4 = *(vec128_t*)(s2);  // Load 128-bit vector         // 0x0017fd78: lqc2 $vf4, 0($s2)
    VPU_VF5 = *(vec128_t*)((s2) + 0x10);  // Load 128-bit vector  // 0x0017fd7c: lqc2 $vf5, 0x10($s2)
    VPU_VF6 = *(vec128_t*)((s2) + 0x20);  // Load 128-bit vector  // 0x0017fd80: lqc2 $vf6, 0x20($s2)
    VPU_VF7 = *(vec128_t*)((s2) + 0x30);  // Load 128-bit vector  // 0x0017fd84: lqc2 $vf7, 0x30($s2)
    VPU_VF9 = *(vec128_t*)(s4);  // Load 128-bit vector         // 0x0017fd88: lqc2 $vf9, 0($s4)
    VPU_VF10 = *(vec128_t*)(s3);  // Load 128-bit vector        // 0x0017fd8c: lqc2 $vf10, 0($s3)
    VPU_VF11 = *(vec128_t*)(s4);  // Load 128-bit vector        // 0x0017fd90: lqc2 $vf11, 0($s4)
    VPU_VF12 = *(vec128_t*)(s3);  // Load 128-bit vector        // 0x0017fd94: lqc2 $vf12, 0($s3)
label_0x17fd98:
    /* VU0: vmulax.xyzw ACC, $vf4, $vf8x */                     // 0x0017fd98: vmulax.xyzw ACC, $vf4, $vf8x
    /* VU0: vmadday.xyzw ACC, $vf5, $vf8y */                    // 0x0017fd9c: vmadday.xyzw ACC, $vf5, $vf8y
    /* VU0: vmaddaz.xyzw ACC, $vf6, $vf8z */                    // 0x0017fda0: vmaddaz.xyzw ACC, $vf6, $vf8z
    /* VU0: vmaddw.xyzw $vf8, $vf7, $vf8w */                    // 0x0017fda4: vmaddw.xyzw $vf8, $vf7, $vf8w
    /* VU0: vmulw.xyz $vf11, $vf9, $vf8w */                     // 0x0017fda8: vmulw.xyz $vf11, $vf9, $vf8w
    /* VU0: vmulw.xyz $vf12, $vf10, $vf8w */                    // 0x0017fdac: vmulw.xyz $vf12, $vf10, $vf8w
    /* VU0: vnop  */                                            // 0x0017fdb0: vnop 
    /* VU0: vnop  */                                            // 0x0017fdb4: vnop 
    VPU_VI16 = 0;                                               // 0x0017fdb8: ctc2 $zero, $vi16
    /* VU0: vsub.xyw $vf11, $vf8, $vf11 */                      // 0x0017fdbc: vsub.xyw $vf11, $vf8, $vf11
    /* VU0: vsub.xyw $vf12, $vf12, $vf8 */                      // 0x0017fdc0: vsub.xyw $vf12, $vf12, $vf8
    /* VU0: vmove.w $vf11, $vf9 */                              // 0x0017fdc4: vmove.w $vf11, $vf9
    /* VU0: vmove.w $vf12, $vf10 */                             // 0x0017fdc8: vmove.w $vf12, $vf10
    /* VU0: vnop  */                                            // 0x0017fdcc: vnop 
    s1 = s1 + 0x10;                                             // 0x0017fdd0: addi $s1, $s1, 0x10
    VPU_VF8 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x0017fdd4: lqc2 $vf8, 0($s1)
    s0 = s0 + -1;                                               // 0x0017fdd8: addi $s0, $s0, -1
    v1 = VPU_VI16;                                              // 0x0017fddc: cfc2 $v1, $vi16
    v1 = v1 & 0xc0;                                             // 0x0017fde0: andi $v1, $v1, 0xc0
    if (v1 == 0) goto label_0x17fdf8;                           // 0x0017fde4: beqz $v1, 0x17fdf8
    /* nop */                                                   // 0x0017fde8: nop 
    if (0 != s0) goto label_0x17fd98;                           // 0x0017fdec: bne $zero, $s0, 0x17fd98
    /* nop */                                                   // 0x0017fdf0: nop 
    v1 = 1;                                                     // 0x0017fdf4: addi $v1, $zero, 1
label_0x17fdf8:
    if (v0 == 0) goto label_0x17fe08;                           // 0x0017fdf8: beqz $v0, 0x17fe08
    s0 = v1;                                                    // 0x0017fdfc: move $s0, $v1
    func_0011d378();  // 11d378                                 // 0x0017fe00: jal 0x11d378
    /* nop */                                                   // 0x0017fe04: nop 
label_0x17fe08:
    v0 = s0;                                                    // 0x0017fe08: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0017fe0c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0017fe10: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0017fe14: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017fe18: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017fe1c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017fe20: ld $s0, 0($sp)
    return;                                                     // 0x0017fe24: jr $ra
    sp = sp + 0x60;                                             // 0x0017fe28: addiu $sp, $sp, 0x60
}