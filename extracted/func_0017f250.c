void func_0017f250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017f250: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f254: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017f258: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017f25c: move $s1, $a0
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017f260: swc1 $f20, 0x30($sp)
    s0 = a1;                                                    // 0x0017f264: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017f268: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017f26c: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017f270: mov.s $f20, $f12
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0017f274: mtc1 $zero, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0017f278: c.lt.s $f20, $f0
    at = 0x3fc9 << 16;                                          // 0x0017f27c: lui $at, 0x3fc9
    at = 0x3fc90fdb;  // at | 0xfdb                             // 0x0017f280: ori $at, $at, 0xfdb
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x0017f284: mtc1 $at, $f0
    if (!FPU_cond) goto label_0x17f29c;                         // 0x0017f288: bc1f 0x17f29c
    /* nop */                                                   // 0x0017f28c: nop 
    FPU_F20 = FPU_F0 + FPU_F20;                                 // 0x0017f290: add.s $f20, $f0, $f20
    goto label_0x17f2a4;                                        // 0x0017f294: j 0x17f2a4
    a3 = 1;                                                     // 0x0017f298: addiu $a3, $zero, 1
label_0x17f29c:
    FPU_F20 = FPU_F0 - FPU_F20;                                 // 0x0017f29c: sub.s $f20, $f0, $f20
    a3 = 0;                                                     // 0x0017f2a0: move $a3, $zero
label_0x17f2a4:
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017f2a4: mfc1 $t0, $f20
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017f2a8: qmtc2 $t0, $vf6
    a2 = ra;                                                    // 0x0017f2ac: move $a2, $ra
    func_0017f0e8();  // 17f0e8                                 // 0x0017f2b0: jal 0x17f0e8
    /* nop */                                                   // 0x0017f2b4: nop 
    ra = a2;                                                    // 0x0017f2b8: move $ra, $a2
    /* VU0: vmove.xyzw $vf6, $vf5 */                            // 0x0017f2bc: vmove.xyzw $vf6, $vf5
    /* VU0: vmove.xyzw $vf7, $vf5 */                            // 0x0017f2c0: vmove.xyzw $vf7, $vf5
    /* VU0: vmove.xyzw $vf8, $vf5 */                            // 0x0017f2c4: vmove.xyzw $vf8, $vf5
    /* VU0: vmove.xyzw $vf9, $vf5 */                            // 0x0017f2c8: vmove.xyzw $vf9, $vf5
    /* VU0: vaddw.x $vf6, $vf5, $vf0w */                        // 0x0017f2cc: vaddw.x $vf6, $vf5, $vf0w
    /* VU0: vaddw.w $vf9, $vf5, $vf0w */                        // 0x0017f2d0: vaddw.w $vf9, $vf5, $vf0w
    /* VU0: vsub.zw $vf4, $vf4, $vf4 */                         // 0x0017f2d4: vsub.zw $vf4, $vf4, $vf4
    /* VU0: vaddx.z $vf7, $vf5, $vf4x */                        // 0x0017f2d8: vaddx.z $vf7, $vf5, $vf4x
    /* VU0: vaddy.y $vf7, $vf5, $vf4y */                        // 0x0017f2dc: vaddy.y $vf7, $vf5, $vf4y
    /* VU0: vsubx.y $vf8, $vf5, $vf4x */                        // 0x0017f2e0: vsubx.y $vf8, $vf5, $vf4x
    /* VU0: vaddy.z $vf8, $vf5, $vf4y */                        // 0x0017f2e4: vaddy.z $vf8, $vf5, $vf4y
    a3 = 4;                                                     // 0x0017f2e8: addiu $a3, $zero, 4
label_0x17f2ec:
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017f2ec: lqc2 $vf4, 0($s0)
    /* VU0: vmulax.xyzw ACC, $vf6, $vf4x */                     // 0x0017f2f0: vmulax.xyzw ACC, $vf6, $vf4x
    /* VU0: vmadday.xyzw ACC, $vf7, $vf4y */                    // 0x0017f2f4: vmadday.xyzw ACC, $vf7, $vf4y
    /* VU0: vmaddaz.xyzw ACC, $vf8, $vf4z */                    // 0x0017f2f8: vmaddaz.xyzw ACC, $vf8, $vf4z
    /* VU0: vmaddw.xyzw $vf5, $vf9, $vf4w */                    // 0x0017f2fc: vmaddw.xyzw $vf5, $vf9, $vf4w
    *(vec128_t*)(s1) = VPU_VF5;  // Store 128-bit vector        // 0x0017f300: sqc2 $vf5, 0($s1)
    a3 = a3 + -1;                                               // 0x0017f304: addi $a3, $a3, -1
    s0 = s0 + 0x10;                                             // 0x0017f308: addi $s0, $s0, 0x10
    if (0 != a3) goto label_0x17f2ec;                           // 0x0017f30c: bne $zero, $a3, 0x17f2ec
    s1 = s1 + 0x10;                                             // 0x0017f310: addi $s1, $s1, 0x10
    if (v0 == 0) goto label_0x17f330;                           // 0x0017f314: beqz $v0, 0x17f330
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017f318: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f31c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f320: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f324: lwc1 $f20, 0x30($sp)
    return func_0011d378();  // Tail call                       // 0x0017f328: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017f32c: addiu $sp, $sp, 0x40
label_0x17f330:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f330: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f334: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f338: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017f33c: jr $ra
    sp = sp + 0x40;                                             // 0x0017f340: addiu $sp, $sp, 0x40
}