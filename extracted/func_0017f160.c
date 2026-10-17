void func_0017f160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017f160: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f164: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017f168: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017f16c: move $s1, $a0
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x0017f170: swc1 $f20, 0x30($sp)
    s0 = a1;                                                    // 0x0017f174: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017f178: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017f17c: jal 0x11d320
    FPU_F20 = FPU_F12;                                          // 0x0017f180: mov.s $f20, $f12
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0017f184: mtc1 $zero, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0017f188: c.lt.s $f20, $f0
    at = 0x3fc9 << 16;                                          // 0x0017f18c: lui $at, 0x3fc9
    at = 0x3fc90fdb;  // at | 0xfdb                             // 0x0017f190: ori $at, $at, 0xfdb
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x0017f194: mtc1 $at, $f0
    if (!FPU_cond) goto label_0x17f1ac;                         // 0x0017f198: bc1f 0x17f1ac
    /* nop */                                                   // 0x0017f19c: nop 
    FPU_F20 = FPU_F0 + FPU_F20;                                 // 0x0017f1a0: add.s $f20, $f0, $f20
    goto label_0x17f1b4;                                        // 0x0017f1a4: j 0x17f1b4
    a3 = 1;                                                     // 0x0017f1a8: addiu $a3, $zero, 1
label_0x17f1ac:
    FPU_F20 = FPU_F0 - FPU_F20;                                 // 0x0017f1ac: sub.s $f20, $f0, $f20
    a3 = 0;                                                     // 0x0017f1b0: move $a3, $zero
label_0x17f1b4:
    t0 = FPU_F20;  // move from FPU (bit copy)                  // 0x0017f1b4: mfc1 $t0, $f20
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0017f1b8: qmtc2 $t0, $vf6
    a2 = ra;                                                    // 0x0017f1bc: move $a2, $ra
    func_0017f0e8();  // 17f0e8                                 // 0x0017f1c0: jal 0x17f0e8
    /* nop */                                                   // 0x0017f1c4: nop 
    ra = a2;                                                    // 0x0017f1c8: move $ra, $a2
    /* VU0: vmove.xyzw $vf6, $vf5 */                            // 0x0017f1cc: vmove.xyzw $vf6, $vf5
    /* VU0: vmove.xyzw $vf7, $vf5 */                            // 0x0017f1d0: vmove.xyzw $vf7, $vf5
    /* VU0: vmove.xyzw $vf9, $vf0 */                            // 0x0017f1d4: vmove.xyzw $vf9, $vf0
    /* VU0: vsub.xyz $vf9, $vf9, $vf9 */                        // 0x0017f1d8: vsub.xyz $vf9, $vf9, $vf9
    /* VU0: vmr32.xyzw $vf8, $vf9 */                            // 0x0017f1dc: vmr32.xyzw $vf8, $vf9
    /* VU0: vsub.zw $vf4, $vf4, $vf4 */                         // 0x0017f1e0: vsub.zw $vf4, $vf4, $vf4
    /* VU0: vaddx.y $vf6, $vf5, $vf4x */                        // 0x0017f1e4: vaddx.y $vf6, $vf5, $vf4x
    /* VU0: vaddy.x $vf6, $vf5, $vf4y */                        // 0x0017f1e8: vaddy.x $vf6, $vf5, $vf4y
    /* VU0: vsubx.x $vf7, $vf5, $vf4x */                        // 0x0017f1ec: vsubx.x $vf7, $vf5, $vf4x
    /* VU0: vaddy.y $vf7, $vf5, $vf4y */                        // 0x0017f1f0: vaddy.y $vf7, $vf5, $vf4y
    a3 = 4;                                                     // 0x0017f1f4: addiu $a3, $zero, 4
label_0x17f1f8:
    VPU_VF4 = *(vec128_t*)(s0);  // Load 128-bit vector         // 0x0017f1f8: lqc2 $vf4, 0($s0)
    /* VU0: vmulax.xyzw ACC, $vf6, $vf4x */                     // 0x0017f1fc: vmulax.xyzw ACC, $vf6, $vf4x
    /* VU0: vmadday.xyzw ACC, $vf7, $vf4y */                    // 0x0017f200: vmadday.xyzw ACC, $vf7, $vf4y
    /* VU0: vmaddaz.xyzw ACC, $vf8, $vf4z */                    // 0x0017f204: vmaddaz.xyzw ACC, $vf8, $vf4z
    /* VU0: vmaddw.xyzw $vf5, $vf9, $vf4w */                    // 0x0017f208: vmaddw.xyzw $vf5, $vf9, $vf4w
    *(vec128_t*)(s1) = VPU_VF5;  // Store 128-bit vector        // 0x0017f20c: sqc2 $vf5, 0($s1)
    a3 = a3 + -1;                                               // 0x0017f210: addi $a3, $a3, -1
    s0 = s0 + 0x10;                                             // 0x0017f214: addi $s0, $s0, 0x10
    if (0 != a3) goto label_0x17f1f8;                           // 0x0017f218: bne $zero, $a3, 0x17f1f8
    s1 = s1 + 0x10;                                             // 0x0017f21c: addi $s1, $s1, 0x10
    if (v0 == 0) goto label_0x17f23c;                           // 0x0017f220: beqz $v0, 0x17f23c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017f224: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f228: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f22c: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f230: lwc1 $f20, 0x30($sp)
    return func_0011d378();  // Tail call                       // 0x0017f234: j 0x11d378
    sp = sp + 0x40;                                             // 0x0017f238: addiu $sp, $sp, 0x40
label_0x17f23c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f23c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f240: ld $s0, 0($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x0017f244: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x0017f248: jr $ra
    sp = sp + 0x40;                                             // 0x0017f24c: addiu $sp, $sp, 0x40
}