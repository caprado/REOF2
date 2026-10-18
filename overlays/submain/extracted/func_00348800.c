/** @category graphics/render @status complete @author caprado */
void func_00348800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00348800: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00348804: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00348808: sd $ra, 0($sp)
    v0 = 0x43fa << 16;                                          // 0x0034880c: lui $v0, 0x43fa
    g_0031355c = 0;  // Global at 0x0031355c                    // 0x00348810: sw $zero, 0x355c($at)
    v1 = 0x41d8 << 16;                                          // 0x00348814: lui $v1, 0x41d8
    at = 0x31 << 16;                                            // 0x00348818: lui $at, 0x31
    a0 = 0x3f80 << 16;                                          // 0x0034881c: lui $a0, 0x3f80
    g_00313558 = 0;  // Global at 0x00313558                    // 0x00348820: sw $zero, 0x3558($at)
    at = 0x31 << 16;                                            // 0x00348824: lui $at, 0x31
    g_00313554 = 0;  // Global at 0x00313554                    // 0x00348828: sw $zero, 0x3554($at)
    at = 0x31 << 16;                                            // 0x0034882c: lui $at, 0x31
    g_00313584 = v0;  // Global at 0x00313584                   // 0x00348830: sw $v0, 0x3584($at)
    at = 0x31 << 16;                                            // 0x00348834: lui $at, 0x31
    g_00313550 = v0;  // Global at 0x00313550                   // 0x00348838: sw $v0, 0x3550($at)
    at = 0x31 << 16;                                            // 0x0034883c: lui $at, 0x31
    v0 = 0 | 0xc350;                                            // 0x00348840: ori $v0, $zero, 0xc350
    g_00313590 = v1;  // Global at 0x00313590                   // 0x00348844: sw $v1, 0x3590($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348848: mtc1 $v0, $f0
    at = 0x31 << 16;                                            // 0x0034884c: lui $at, 0x31
    g_0031354c = 0;  // Global at 0x0031354c                    // 0x00348850: sw $zero, 0x354c($at)
    v0 = 0x1c0;                                                 // 0x00348854: addiu $v0, $zero, 0x1c0
    at = 0x31 << 16;                                            // 0x00348858: lui $at, 0x31
    g_0031353c = v0;  // Global at 0x0031353c                   // 0x0034885c: sw $v0, 0x353c($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348860: cvt.s.w $f0, $f0
    at = 0x31 << 16;                                            // 0x00348864: lui $at, 0x31
    g_00313548 = 0;  // Global at 0x00313548                    // 0x00348868: sw $zero, 0x3548($at)
    at = 0x31 << 16;                                            // 0x0034886c: lui $at, 0x31
    g_00313568 = 0;  // Global at 0x00313568                    // 0x00348870: sw $zero, 0x3568($at)
    at = 0x31 << 16;                                            // 0x00348874: lui $at, 0x31
    g_00313564 = 0;  // Global at 0x00313564                    // 0x00348878: sw $zero, 0x3564($at)
    at = 0x31 << 16;                                            // 0x0034887c: lui $at, 0x31
    g_00313560 = 0;  // Global at 0x00313560                    // 0x00348880: sw $zero, 0x3560($at)
    at = 0x31 << 16;                                            // 0x00348884: lui $at, 0x31
    g_0031359c = 0;  // Global at 0x0031359c                    // 0x00348888: sw $zero, 0x359c($at)
    at = 0x31 << 16;                                            // 0x0034888c: lui $at, 0x31
    *(float*)((at) + 0x3588) = FPU_F0;  // Store float          // 0x00348890: swc1 $f0, 0x3588($at)
    at = 0x31 << 16;                                            // 0x00348894: lui $at, 0x31
    g_00313598 = 0;  // Global at 0x00313598                    // 0x00348898: sw $zero, 0x3598($at)
    at = 0x31 << 16;                                            // 0x0034889c: lui $at, 0x31
    g_00313594 = 0;  // Global at 0x00313594                    // 0x003488a0: sw $zero, 0x3594($at)
    at = 0x31 << 16;                                            // 0x003488a4: lui $at, 0x31
    g_00313578 = 0;  // Global at 0x00313578                    // 0x003488a8: sw $zero, 0x3578($at)
    at = 0x31 << 16;                                            // 0x003488ac: lui $at, 0x31
    g_0031357c = a0;  // Global at 0x0031357c                   // 0x003488b0: sw $a0, 0x357c($at)
    at = 0x31 << 16;                                            // 0x003488b4: lui $at, 0x31
    g_00313580 = 0;  // Global at 0x00313580                    // 0x003488b8: sw $zero, 0x3580($at)
    at = 0x31 << 16;                                            // 0x003488bc: lui $at, 0x31
    g_0031356c = 0;  // Global at 0x0031356c                    // 0x003488c0: sw $zero, 0x356c($at)
    at = 0x31 << 16;                                            // 0x003488c4: lui $at, 0x31
    g_00313570 = a0;  // Global at 0x00313570                   // 0x003488c8: sw $a0, 0x3570($at)
    at = 0x31 << 16;                                            // 0x003488cc: lui $at, 0x31
    g_00313574 = 0;  // Global at 0x00313574                    // 0x003488d0: sw $zero, 0x3574($at)
    at = 0x31 << 16;                                            // 0x003488d4: lui $at, 0x31
    g_0031358c = a0;  // Global at 0x0031358c                   // 0x003488d8: sw $a0, 0x358c($at)
    at = 0x31 << 16;                                            // 0x003488dc: lui $at, 0x31
    g_00313544 = a0;  // Global at 0x00313544                   // 0x003488e0: sw $a0, 0x3544($at)
    at = 0x31 << 16;                                            // 0x003488e4: lui $at, 0x31
    g_00313530 = 0;  // Global at 0x00313530                    // 0x003488e8: sw $zero, 0x3530($at)
    at = 0x31 << 16;                                            // 0x003488ec: lui $at, 0x31
    g_00313534 = 0;  // Global at 0x00313534                    // 0x003488f0: sw $zero, 0x3534($at)
    at = 0x31 << 16;                                            // 0x003488f4: lui $at, 0x31
    g_00313540 = 0;  // Global at 0x00313540                    // 0x003488f8: sw $zero, 0x3540($at)
    at = 0x31 << 16;                                            // 0x003488fc: lui $at, 0x31
    v0 = g_003137af;  // Global at 0x003137af                   // 0x00348900: lb $v0, 0x37af($at)
    if (v0 == 0) goto label_0x34891c;                           // 0x00348904: beqz $v0, 0x34891c
    v0 = 0x280;                                                 // 0x00348908: addiu $v0, $zero, 0x280
    v0 = 0x200;                                                 // 0x0034890c: addiu $v0, $zero, 0x200
    at = 0x31 << 16;                                            // 0x00348910: lui $at, 0x31
    goto label_0x348924;                                        // 0x00348914: b 0x348924
    g_00313538 = v0;  // Global at 0x00313538                   // 0x00348918: sw $v0, 0x3538($at)
label_0x34891c:
    at = 0x31 << 16;                                            // 0x0034891c: lui $at, 0x31
    g_00313538 = v0;  // Global at 0x00313538                   // 0x00348920: sw $v0, 0x3538($at)
label_0x348924:
    at = 0x31 << 16;                                            // 0x00348924: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x3590);  // Load float           // 0x00348928: lwc1 $f0, 0x3590($at)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0034892c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00348930: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00348934: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x34894c;                         // 0x00348938: bc1f 0x34894c
    /* nop */                                                   // 0x0034893c: nop 
    FPU_F0 = *(float*)((gp) + -0x7fc0);  // Load float          // 0x00348940: lwc1 $f0, -0x7fc0($gp)
    at = 0x31 << 16;                                            // 0x00348944: lui $at, 0x31
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x00348948: swc1 $f0, 0x3590($at)
label_0x34894c:
    at = 0x31 << 16;                                            // 0x0034894c: lui $at, 0x31
    a0 = 0x20;                                                  // 0x00348950: addiu $a0, $zero, 0x20
    FPU_F0 = *(float*)((at) + 0x3590);  // Load float           // 0x00348954: lwc1 $f0, 0x3590($at)
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x00348958: lwc1 $f1, -0x7f00($gp)
    FPU_F15 = *(float*)((gp) + -0x7efc);  // Load float         // 0x0034895c: lwc1 $f15, -0x7efc($gp)
    at = 0x31 << 16;                                            // 0x00348960: lui $at, 0x31
    FPU_F12 = *(float*)((at) + 0x3588);  // Load float          // 0x00348964: lwc1 $f12, 0x3588($at)
    at = 0x31 << 16;                                            // 0x00348968: lui $at, 0x31
    FPU_F13 = *(float*)((at) + 0x358c);  // Load float          // 0x0034896c: lwc1 $f13, 0x358c($at)
    func_0018f4c0();  // 18f4c0                                 // 0x00348970: jal 0x18f4c0
    FPU_F14 = FPU_F1 * FPU_F0;                                  // 0x00348974: mul.s $f14, $f1, $f0
    a1 = 0x31 << 16;                                            // 0x00348978: lui $a1, 0x31
    a0 = 0x18;                                                  // 0x0034897c: addiu $a0, $zero, 0x18
    func_001aefd0();  // 1aefd0                                 // 0x00348980: jal 0x1aefd0
    a1 = 0x00313530;  // a1 + 0x3530                            // 0x00348984: addiu $a1, $a1, 0x3530
    func_003489a0();  // 3489a0                                 // 0x00348988: jal 0x3489a0
    /* nop */                                                   // 0x0034898c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00348990: ld $ra, 0($sp)
    return;                                                     // 0x00348994: jr $ra
    sp = sp + 0x10;                                             // 0x00348998: addiu $sp, $sp, 0x10
}