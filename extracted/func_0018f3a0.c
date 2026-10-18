/** @category utility/math @status complete @author caprado */
void func_0018f3a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((gp) + -0x7fcc);  // Load float          // 0x0018f3a0: lwc1 $f0, -0x7fcc($gp)
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x0018f3a4: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x18f3c0;                          // 0x0018f3a8: bc1t 0x18f3c0
    /* nop */                                                   // 0x0018f3ac: nop 
    FPU_F0 = *(float*)((gp) + -0x7fc8);  // Load float          // 0x0018f3b0: lwc1 $f0, -0x7fc8($gp)
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f3b4: c.lt.s $f12, $f0
    if (FPU_cond) goto label_0x18f40c;                          // 0x0018f3b8: bc1t 0x18f40c
    /* nop */                                                   // 0x0018f3bc: nop 
label_0x18f3c0:
    v1 = 0x21 << 16;                                            // 0x0018f3c0: lui $v1, 0x21
    v1 = 0x00216420;  // v1 + 0x6420                            // 0x0018f3c4: addiu $v1, $v1, 0x6420
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f3c8: mfc1 $t0, $f12
    VPU_VF6 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018f3cc: lqc2 $vf6, 0($v1)
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0018f3d0: qmtc2 $t0, $vf4
    t0 = (0 < t0) ? 1 : 0;                                      // 0x0018f3d4: slt $t0, $zero, $t0
    VPU_VI2 = t0;                                               // 0x0018f3d8: ctc2 $t0, $vi2
    /* VU0: vmulx.x $vf7, $vf4, $vf6x */                        // 0x0018f3dc: vmulx.x $vf7, $vf4, $vf6x
    /* VU0: vftoi0.x $vf7, $vf7 */                              // 0x0018f3e0: vftoi0.x $vf7, $vf7
    /* VU0: vmtir $vi1, $vf7x */                                // 0x0018f3e4: vmtir $vi1, $vf7x
    /* VU0: viaddi $vi3, $vi0, -2 */                            // 0x0018f3e8: viaddi $vi3, $vi0, -2
    /* VU0: viadd $vi1, $vi1, $vi2 */                           // 0x0018f3ec: viadd $vi1, $vi1, $vi2
    /* VU0: viand $vi1, $vi1, $vi3 */                           // 0x0018f3f0: viand $vi1, $vi1, $vi3
    /* VU0: vmfir.x $vf7, $vi1 */                               // 0x0018f3f4: vmfir.x $vf7, $vi1
    /* VU0: vitof0.x $vf7, $vf7 */                              // 0x0018f3f8: vitof0.x $vf7, $vf7
    /* VU0: vmuly.x $vf7, $vf7, $vf6y */                        // 0x0018f3fc: vmuly.x $vf7, $vf7, $vf6y
    /* VU0: vsub.x $vf7, $vf4, $vf7 */                          // 0x0018f400: vsub.x $vf7, $vf4, $vf7
    t0 = VPU_VF7;  // 128-bit move from VU0                     // 0x0018f404: qmfc2 $t0, $vf7
    FPU_F12 = t0;  // move to FPU (bit copy)                    // 0x0018f408: mtc1 $t0, $f12
label_0x18f40c:
    a1 = 0x21 << 16;                                            // 0x0018f40c: lui $a1, 0x21
    a1 = 0x00216430;  // a1 + 0x6430                            // 0x0018f410: addiu $a1, $a1, 0x6430
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0018f414: mtc1 $zero, $f0
    /* nop */                                                   // 0x0018f418: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f41c: c.lt.s $f12, $f0
    at = 0x3fc9 << 16;                                          // 0x0018f420: lui $at, 0x3fc9
    v1 = 0x3fc90fdb;  // at | 0xfdb                             // 0x0018f424: ori $v1, $at, 0xfdb
    if (!FPU_cond) goto label_0x18f444;                         // 0x0018f428: bc1f 0x18f444
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0018f42c: mtc1 $v1, $f0
    /* VU0: vnop  */                                            // 0x0018f430: vnop 
    FPU_F12 = FPU_F0 + FPU_F12;                                 // 0x0018f434: add.s $f12, $f0, $f12
    goto label_0x18f44c;                                        // 0x0018f438: j 0x18f44c
    a3 = 1;                                                     // 0x0018f43c: addi $a3, $zero, 1
    /* VU0: vnop  */                                            // 0x0018f440: vnop 
label_0x18f444:
    FPU_F12 = FPU_F0 - FPU_F12;                                 // 0x0018f444: sub.s $f12, $f0, $f12
    a3 = 0;                                                     // 0x0018f448: move $a3, $zero
label_0x18f44c:
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f44c: mfc1 $t0, $f12
    /* nop */                                                   // 0x0018f450: nop 
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0018f454: qmtc2 $t0, $vf6
    /* VU0: vmulx.x $vf7, $vf6, $vf6x */                        // 0x0018f458: vmulx.x $vf7, $vf6, $vf6x
    VPU_VF5 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x0018f45c: lqc2 $vf5, 0($a1)
    /* VU0: vmulx.xyzw $vf5, $vf5, $vf6x */                     // 0x0018f460: vmulx.xyzw $vf5, $vf5, $vf6x
    /* VU0: vmulaw.x ACC, $vf6, $vf0w */                        // 0x0018f464: vmulaw.x ACC, $vf6, $vf0w
    /* VU0: vmulx.x $vf8, $vf7, $vf7x */                        // 0x0018f468: vmulx.x $vf8, $vf7, $vf7x
    /* VU0: vsub.zw $vf6, $vf0, $vf0 */                         // 0x0018f46c: vsub.zw $vf6, $vf0, $vf0
    /* VU0: vmulx.x $vf9, $vf7, $vf8x */                        // 0x0018f470: vmulx.x $vf9, $vf7, $vf8x
    /* VU0: vmulx.x $vf10, $vf8, $vf8x */                       // 0x0018f474: vmulx.x $vf10, $vf8, $vf8x
    /* VU0: vmaddaw.x ACC, $vf7, $vf5w */                       // 0x0018f478: vmaddaw.x ACC, $vf7, $vf5w
    /* VU0: vmaddaz.x ACC, $vf8, $vf5z */                       // 0x0018f47c: vmaddaz.x ACC, $vf8, $vf5z
    /* VU0: vmadday.x ACC, $vf9, $vf5y */                       // 0x0018f480: vmadday.x ACC, $vf9, $vf5y
    /* VU0: vmaddx.x $vf6, $vf10, $vf5x */                      // 0x0018f484: vmaddx.x $vf6, $vf10, $vf5x
    /* VU0: vmul.x $vf7, $vf6, $vf6 */                          // 0x0018f488: vmul.x $vf7, $vf6, $vf6
    /* VU0: vaddx.y $vf6, $vf0, $vf6x */                        // 0x0018f48c: vaddx.y $vf6, $vf0, $vf6x
    /* VU0: vsubx.w $vf7, $vf0, $vf7x */                        // 0x0018f490: vsubx.w $vf7, $vf0, $vf7x
    /* VU0: vsqrt Q, $vf7w */                                   // 0x0018f494: vsqrt Q, $vf7w
    if (a3 != 0) goto label_0x18f4b0;                           // 0x0018f498: bnez $a3, 0x18f4b0
    /* VU0: vwaitq  */                                          // 0x0018f49c: vwaitq 
    /* VU0: vnop  */                                            // 0x0018f4a0: vnop 
    goto label_0x18f4b4;                                        // 0x0018f4a4: b 0x18f4b4
    /* VU0: vaddq.x $vf6, $vf0, Q */                            // 0x0018f4a8: vaddq.x $vf6, $vf0, Q
    /* VU0: vnop  */                                            // 0x0018f4ac: vnop 
label_0x18f4b0:
    /* VU0: vsubq.x $vf6, $vf0, Q */                            // 0x0018f4b0: vsubq.x $vf6, $vf0, Q
label_0x18f4b4:
    return;                                                     // 0x0018f4b4: jr $ra
    *(vec128_t*)(a0) = VPU_VF6;  // Store 128-bit vector        // 0x0018f4b8: sqc2 $vf6, 0($a0)
}