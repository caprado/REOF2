/** @category utility/math @status complete @author caprado */
void func_0018f190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((gp) + -0x7fcc);  // Load float          // 0x0018f190: lwc1 $f0, -0x7fcc($gp)
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x0018f194: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x18f1b0;                          // 0x0018f198: bc1t 0x18f1b0
    v0 = 0x21 << 16;                                            // 0x0018f19c: lui $v0, 0x21
    FPU_F0 = *(float*)((gp) + -0x7fc8);  // Load float          // 0x0018f1a0: lwc1 $f0, -0x7fc8($gp)
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f1a4: c.lt.s $f12, $f0
    if (FPU_cond) goto label_0x18f1f8;                          // 0x0018f1a8: bc1t 0x18f1f8
    /* nop */                                                   // 0x0018f1ac: nop 
label_0x18f1b0:
    v0 = 0x00216420;  // v0 + 0x6420                            // 0x0018f1b0: addiu $v0, $v0, 0x6420
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f1b4: mfc1 $t0, $f12
    VPU_VF6 = *(vec128_t*)(v0);  // Load 128-bit vector         // 0x0018f1b8: lqc2 $vf6, 0($v0)
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0018f1bc: qmtc2 $t0, $vf4
    t0 = (0 < t0) ? 1 : 0;                                      // 0x0018f1c0: slt $t0, $zero, $t0
    VPU_VI2 = t0;                                               // 0x0018f1c4: ctc2 $t0, $vi2
    /* VU0: vmulx.x $vf7, $vf4, $vf6x */                        // 0x0018f1c8: vmulx.x $vf7, $vf4, $vf6x
    /* VU0: vftoi0.x $vf7, $vf7 */                              // 0x0018f1cc: vftoi0.x $vf7, $vf7
    /* VU0: vmtir $vi1, $vf7x */                                // 0x0018f1d0: vmtir $vi1, $vf7x
    /* VU0: viaddi $vi3, $vi0, -2 */                            // 0x0018f1d4: viaddi $vi3, $vi0, -2
    /* VU0: viadd $vi1, $vi1, $vi2 */                           // 0x0018f1d8: viadd $vi1, $vi1, $vi2
    /* VU0: viand $vi1, $vi1, $vi3 */                           // 0x0018f1dc: viand $vi1, $vi1, $vi3
    /* VU0: vmfir.x $vf7, $vi1 */                               // 0x0018f1e0: vmfir.x $vf7, $vi1
    /* VU0: vitof0.x $vf7, $vf7 */                              // 0x0018f1e4: vitof0.x $vf7, $vf7
    /* VU0: vmuly.x $vf7, $vf7, $vf6y */                        // 0x0018f1e8: vmuly.x $vf7, $vf7, $vf6y
    /* VU0: vsub.x $vf7, $vf4, $vf7 */                          // 0x0018f1ec: vsub.x $vf7, $vf4, $vf7
    t0 = VPU_VF7;  // 128-bit move from VU0                     // 0x0018f1f0: qmfc2 $t0, $vf7
    FPU_F12 = t0;  // move to FPU (bit copy)                    // 0x0018f1f4: mtc1 $t0, $f12
label_0x18f1f8:
    v1 = 0x21 << 16;                                            // 0x0018f1f8: lui $v1, 0x21
    v1 = 0x00216430;  // v1 + 0x6430                            // 0x0018f1fc: addiu $v1, $v1, 0x6430
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0018f200: mtc1 $zero, $f0
    /* nop */                                                   // 0x0018f204: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f208: c.lt.s $f12, $f0
    at = 0x3fc9 << 16;                                          // 0x0018f20c: lui $at, 0x3fc9
    v0 = 0x3fc90fdb;  // at | 0xfdb                             // 0x0018f210: ori $v0, $at, 0xfdb
    if (!FPU_cond) goto label_0x18f230;                         // 0x0018f214: bc1f 0x18f230
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0018f218: mtc1 $v0, $f0
    /* VU0: vnop  */                                            // 0x0018f21c: vnop 
    FPU_F12 = FPU_F0 + FPU_F12;                                 // 0x0018f220: add.s $f12, $f0, $f12
    goto label_0x18f238;                                        // 0x0018f224: j 0x18f238
    a3 = 1;                                                     // 0x0018f228: addi $a3, $zero, 1
    /* VU0: vnop  */                                            // 0x0018f22c: vnop 
label_0x18f230:
    FPU_F12 = FPU_F0 - FPU_F12;                                 // 0x0018f230: sub.s $f12, $f0, $f12
    a3 = 0;                                                     // 0x0018f234: move $a3, $zero
label_0x18f238:
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f238: mfc1 $t0, $f12
    /* nop */                                                   // 0x0018f23c: nop 
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0018f240: qmtc2 $t0, $vf6
    /* VU0: vmulx.x $vf7, $vf6, $vf6x */                        // 0x0018f244: vmulx.x $vf7, $vf6, $vf6x
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018f248: lqc2 $vf5, 0($v1)
    /* VU0: vmulx.xyzw $vf5, $vf5, $vf6x */                     // 0x0018f24c: vmulx.xyzw $vf5, $vf5, $vf6x
    /* VU0: vmulaw.x ACC, $vf6, $vf0w */                        // 0x0018f250: vmulaw.x ACC, $vf6, $vf0w
    /* VU0: vmulx.x $vf8, $vf7, $vf7x */                        // 0x0018f254: vmulx.x $vf8, $vf7, $vf7x
    /* VU0: vsub.zw $vf6, $vf0, $vf0 */                         // 0x0018f258: vsub.zw $vf6, $vf0, $vf0
    /* VU0: vmulx.x $vf9, $vf7, $vf8x */                        // 0x0018f25c: vmulx.x $vf9, $vf7, $vf8x
    /* VU0: vmulx.x $vf10, $vf8, $vf8x */                       // 0x0018f260: vmulx.x $vf10, $vf8, $vf8x
    /* VU0: vmaddaw.x ACC, $vf7, $vf5w */                       // 0x0018f264: vmaddaw.x ACC, $vf7, $vf5w
    /* VU0: vmaddaz.x ACC, $vf8, $vf5z */                       // 0x0018f268: vmaddaz.x ACC, $vf8, $vf5z
    /* VU0: vmadday.x ACC, $vf9, $vf5y */                       // 0x0018f26c: vmadday.x ACC, $vf9, $vf5y
    /* VU0: vmaddx.x $vf6, $vf10, $vf5x */                      // 0x0018f270: vmaddx.x $vf6, $vf10, $vf5x
    /* VU0: vmul.x $vf7, $vf6, $vf6 */                          // 0x0018f274: vmul.x $vf7, $vf6, $vf6
    /* VU0: vsubx.w $vf7, $vf0, $vf7x */                        // 0x0018f278: vsubx.w $vf7, $vf0, $vf7x
    /* VU0: vsqrt Q, $vf7w */                                   // 0x0018f27c: vsqrt Q, $vf7w
    if (a3 != 0) goto label_0x18f298;                           // 0x0018f280: bnez $a3, 0x18f298
    /* VU0: vwaitq  */                                          // 0x0018f284: vwaitq 
    /* VU0: vnop  */                                            // 0x0018f288: vnop 
    goto label_0x18f29c;                                        // 0x0018f28c: b 0x18f29c
    /* VU0: vaddq.x $vf6, $vf0, Q */                            // 0x0018f290: vaddq.x $vf6, $vf0, Q
    /* VU0: vnop  */                                            // 0x0018f294: vnop 
label_0x18f298:
    /* VU0: vsubq.x $vf6, $vf0, Q */                            // 0x0018f298: vsubq.x $vf6, $vf0, Q
label_0x18f29c:
    t0 = VPU_VF6;  // 128-bit move from VU0                     // 0x0018f29c: qmfc2 $t0, $vf6
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0018f2a0: mtc1 $t0, $f0
    return;                                                     // 0x0018f2a4: jr $ra
}