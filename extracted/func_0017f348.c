void func_0017f348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017f348: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f34c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017f350: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017f354: move $s1, $a0
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017f358: swc1 $f20, 0x30($sp)
    s0 = a1;                                                    // 0x0017f35c: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017f360: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017f364: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017f368: mov.s $f20, $f12
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0017f36c: mtc1 $zero, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0017f370: c.lt.s $f20, $f0
    at = 0x3fc9 << 16;                                          // 0x0017f374: lui $at, 0x3fc9
    at = 0x3fc90fdb;  // at | 0xfdb                             // 0x0017f378: ori $at, $at, 0xfdb
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x0017f37c: mtc1 $at, $f0
    if (!FPU_cond) goto label_0x17f394;                         // 0x0017f380: bc1f 0x17f394
    /* nop */                                                   // 0x0017f384: nop 
    FPU_F20 = FPU_F0 + FPU_F20;                                 // 0x0017f388: add.s $f20, $f0, $f20
    goto label_0x17f39c;                                        // 0x0017f38c: j 0x17f39c
    a3 = 1;                                                     // 0x0017f390: addiu $a3, $zero, 1
label_0x17f394:
    FPU_F20 = FPU_F0 - FPU_F20;                                 // 0x0017f394: sub.s $f20, $f0, $f20
    a3 = 0;                                                     // 0x0017f398: move $a3, $zero
label_0x17f39c:
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017f39c: mfc1 $t0, $f20
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017f3a0: qmtc2 $t0, $vf6
    a2 = ra;                                                    // 0x0017f3a4: move $a2, $ra
    func_0017f0e8();  // 17f0e8                                 // 0x0017f3a8: jal 0x17f0e8
    /* nop */                                                   // 0x0017f3ac: nop 
    ra = a2;                                                    // 0x0017f3b0: move $ra, $a2
    /* VU0: vmove.xyzw $vf6, $vf5 */                            // 0x0017f3b4: vmove.xyzw $vf6, $vf5
    /* VU0: vmove.xyzw $vf7, $vf5 */                            // 0x0017f3b8: vmove.xyzw $vf7, $vf5
    /* VU0: vmove.xyzw $vf8, $vf5 */                            // 0x0017f3bc: vmove.xyzw $vf8, $vf5
    /* VU0: vmove.xyzw $vf9, $vf5 */                            // 0x0017f3c0: vmove.xyzw $vf9, $vf5
    /* VU0: vaddw.y $vf7, $vf5, $vf0w */                        // 0x0017f3c4: vaddw.y $vf7, $vf5, $vf0w
    /* VU0: vaddw.w $vf9, $vf5, $vf0w */                        // 0x0017f3c8: vaddw.w $vf9, $vf5, $vf0w
    /* VU0: vsub.zw $vf4, $vf4, $vf4 */                         // 0x0017f3cc: vsub.zw $vf4, $vf4, $vf4
    /* VU0: vsubx.z $vf6, $vf5, $vf4x */                        // 0x0017f3d0: vsubx.z $vf6, $vf5, $vf4x
    /* VU0: vaddy.x $vf6, $vf5, $vf4y */                        // 0x0017f3d4: vaddy.x $vf6, $vf5, $vf4y
    /* VU0: vaddx.x $vf8, $vf5, $vf4x */                        // 0x0017f3d8: vaddx.x $vf8, $vf5, $vf4x
    /* VU0: vaddy.z $vf8, $vf5, $vf4y */                        // 0x0017f3dc: vaddy.z $vf8, $vf5, $vf4y
    a3 = 4;                                                     // 0x0017f3e0: addiu $a3, $zero, 4
label_0x17f3e4:
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017f3e4: lqc2 $vf4, 0($s0)
    /* VU0: vmulax.xyzw ACC, $vf6, $vf4x */                     // 0x0017f3e8: vmulax.xyzw ACC, $vf6, $vf4x
    /* VU0: vmadday.xyzw ACC, $vf7, $vf4y */                    // 0x0017f3ec: vmadday.xyzw ACC, $vf7, $vf4y
    /* VU0: vmaddaz.xyzw ACC, $vf8, $vf4z */                    // 0x0017f3f0: vmaddaz.xyzw ACC, $vf8, $vf4z
    /* VU0: vmaddw.xyzw $vf5, $vf9, $vf4w */                    // 0x0017f3f4: vmaddw.xyzw $vf5, $vf9, $vf4w
    *(vec128_t*)(s1) = VPU_VF5;  // Store 128-bit vector        // 0x0017f3f8: sqc2 $vf5, 0($s1)
    a3 = a3 + -1;                                               // 0x0017f3fc: addi $a3, $a3, -1
    s0 = s0 + 0x10;                                             // 0x0017f400: addi $s0, $s0, 0x10
    if (0 != a3) goto label_0x17f3e4;                           // 0x0017f404: bne $zero, $a3, 0x17f3e4
    s1 = s1 + 0x10;                                             // 0x0017f408: addi $s1, $s1, 0x10
    if (v0 == 0) goto label_0x17f428;                           // 0x0017f40c: beqz $v0, 0x17f428
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017f410: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f414: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f418: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f41c: lwc1 $f20, 0x30($sp)
    return func_0011d378();  // Tail call                       // 0x0017f420: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017f424: addiu $sp, $sp, 0x40
label_0x17f428:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f428: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f42c: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f430: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017f434: jr $ra
    sp = sp + 0x40;                                             // 0x0017f438: addiu $sp, $sp, 0x40
}