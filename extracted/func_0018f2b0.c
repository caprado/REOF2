/** @category utility/math @status complete @author caprado */
void func_0018f2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((gp) + -0x7fcc);  // Load float          // 0x0018f2b0: lwc1 $f0, -0x7fcc($gp)
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x0018f2b4: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x18f2d0;                          // 0x0018f2b8: bc1t 0x18f2d0
    v0 = 0x21 << 16;                                            // 0x0018f2bc: lui $v0, 0x21
    FPU_F0 = *(float*)((gp) + -0x7fc8);  // Load float          // 0x0018f2c0: lwc1 $f0, -0x7fc8($gp)
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f2c4: c.lt.s $f12, $f0
    if (FPU_cond) goto label_0x18f318;                          // 0x0018f2c8: bc1t 0x18f318
    /* nop */                                                   // 0x0018f2cc: nop 
label_0x18f2d0:
    v0 = 0x00216420;  // v0 + 0x6420                            // 0x0018f2d0: addiu $v0, $v0, 0x6420
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f2d4: mfc1 $t0, $f12
    VPU_VF6 = *(vec128_t*)(v0);  // Load 128-bit vector         // 0x0018f2d8: lqc2 $vf6, 0($v0)
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0018f2dc: qmtc2 $t0, $vf4
    t0 = (0 < t0) ? 1 : 0;                                      // 0x0018f2e0: slt $t0, $zero, $t0
    VPU_VI2 = t0;                                               // 0x0018f2e4: ctc2 $t0, $vi2
    /* VU0: vmulx.x $vf7, $vf4, $vf6x */                        // 0x0018f2e8: vmulx.x $vf7, $vf4, $vf6x
    /* VU0: vftoi0.x $vf7, $vf7 */                              // 0x0018f2ec: vftoi0.x $vf7, $vf7
    /* VU0: vmtir $vi1, $vf7x */                                // 0x0018f2f0: vmtir $vi1, $vf7x
    /* VU0: viaddi $vi3, $vi0, -2 */                            // 0x0018f2f4: viaddi $vi3, $vi0, -2
    /* VU0: viadd $vi1, $vi1, $vi2 */                           // 0x0018f2f8: viadd $vi1, $vi1, $vi2
    /* VU0: viand $vi1, $vi1, $vi3 */                           // 0x0018f2fc: viand $vi1, $vi1, $vi3
    /* VU0: vmfir.x $vf7, $vi1 */                               // 0x0018f300: vmfir.x $vf7, $vi1
    /* VU0: vitof0.x $vf7, $vf7 */                              // 0x0018f304: vitof0.x $vf7, $vf7
    /* VU0: vmuly.x $vf7, $vf7, $vf6y */                        // 0x0018f308: vmuly.x $vf7, $vf7, $vf6y
    /* VU0: vsub.x $vf7, $vf4, $vf7 */                          // 0x0018f30c: vsub.x $vf7, $vf4, $vf7
    t0 = VPU_VF7;  // 128-bit move from VU0                     // 0x0018f310: qmfc2 $t0, $vf7
    FPU_F12 = t0;  // move to FPU (bit copy)                    // 0x0018f314: mtc1 $t0, $f12
label_0x18f318:
    v1 = 0x21 << 16;                                            // 0x0018f318: lui $v1, 0x21
    v1 = 0x00216430;  // v1 + 0x6430                            // 0x0018f31c: addiu $v1, $v1, 0x6430
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0018f320: mtc1 $zero, $f0
    /* nop */                                                   // 0x0018f324: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x0018f328: c.lt.s $f12, $f0
    at = 0x3fc9 << 16;                                          // 0x0018f32c: lui $at, 0x3fc9
    v0 = 0x3fc90fdb;  // at | 0xfdb                             // 0x0018f330: ori $v0, $at, 0xfdb
    if (!FPU_cond) goto label_0x18f34c;                         // 0x0018f334: bc1f 0x18f34c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0018f338: mtc1 $v0, $f0
    /* VU0: vnop  */                                            // 0x0018f33c: vnop 
    goto label_0x18f350;                                        // 0x0018f340: j 0x18f350
    FPU_F12 = FPU_F0 + FPU_F12;                                 // 0x0018f344: add.s $f12, $f0, $f12
    /* VU0: vnop  */                                            // 0x0018f348: vnop 
label_0x18f34c:
    FPU_F12 = FPU_F0 - FPU_F12;                                 // 0x0018f34c: sub.s $f12, $f0, $f12
label_0x18f350:
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f350: mfc1 $t0, $f12
    /* nop */                                                   // 0x0018f354: nop 
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0018f358: qmtc2 $t0, $vf6
    /* VU0: vmulx.x $vf7, $vf6, $vf6x */                        // 0x0018f35c: vmulx.x $vf7, $vf6, $vf6x
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018f360: lqc2 $vf5, 0($v1)
    /* VU0: vmulx.xyzw $vf5, $vf5, $vf6x */                     // 0x0018f364: vmulx.xyzw $vf5, $vf5, $vf6x
    /* VU0: vmulaw.x ACC, $vf6, $vf0w */                        // 0x0018f368: vmulaw.x ACC, $vf6, $vf0w
    /* VU0: vmulx.x $vf8, $vf7, $vf7x */                        // 0x0018f36c: vmulx.x $vf8, $vf7, $vf7x
    /* VU0: vsub.yzw $vf6, $vf0, $vf0 */                        // 0x0018f370: vsub.yzw $vf6, $vf0, $vf0
    /* VU0: vmulx.x $vf9, $vf7, $vf8x */                        // 0x0018f374: vmulx.x $vf9, $vf7, $vf8x
    /* VU0: vmulx.x $vf10, $vf8, $vf8x */                       // 0x0018f378: vmulx.x $vf10, $vf8, $vf8x
    /* VU0: vmaddaw.x ACC, $vf7, $vf5w */                       // 0x0018f37c: vmaddaw.x ACC, $vf7, $vf5w
    /* VU0: vmaddaz.x ACC, $vf8, $vf5z */                       // 0x0018f380: vmaddaz.x ACC, $vf8, $vf5z
    /* VU0: vmadday.x ACC, $vf9, $vf5y */                       // 0x0018f384: vmadday.x ACC, $vf9, $vf5y
    /* VU0: vmaddx.x $vf6, $vf10, $vf5x */                      // 0x0018f388: vmaddx.x $vf6, $vf10, $vf5x
    /* VU0: vnop  */                                            // 0x0018f38c: vnop 
    t1 = VPU_VF6;  // 128-bit move from VU0                     // 0x0018f390: qmfc2 $t1, $vf6
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0018f394: mtc1 $t1, $f0
    return;                                                     // 0x0018f398: jr $ra
}