void func_00544eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544eb0: lw $a2, -0x607c($gp)
    FPU_F0 = *(float*)((a2) + 0x90);  // Load float             // 0x00544eb4: lwc1 $f0, 0x90($a2)
    FPU_F1 = *(float*)((a2) + 0x94);  // Load float             // 0x00544eb8: lwc1 $f1, 0x94($a2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00544ebc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x544fd8;                         // 0x00544ec0: bc1f 0x544fd8
    /* nop */                                                   // 0x00544ec4: nop 
    FPU_F3 = FPU_F0 - FPU_F1;                                   // 0x00544ec8: sub.s $f3, $f0, $f1
    a1 = 0x4420 << 16;                                          // 0x00544ecc: lui $a1, 0x4420
    a0 = 0x4000 << 16;                                          // 0x00544ed0: lui $a0, 0x4000
    v1 = 0x43c9 << 16;                                          // 0x00544ed4: lui $v1, 0x43c9
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00544ed8: mtc1 $a1, $f1
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00544edc: mtc1 $a0, $f2
    /* nop */                                                   // 0x00544ee0: nop 
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00544ee4: mul.s $f1, $f1, $f3
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00544ee8: div.s $f1, $f1, $f2
    FPU_F0 = *(float*)((a2) + 0x88);  // Load float             // 0x00544eec: lwc1 $f0, 0x88($a2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00544ef0: add.s $f0, $f0, $f1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00544ef4: mtc1 $v1, $f1
    /* nop */                                                   // 0x00544ef8: nop 
    *(float*)((a2) + 0x88) = FPU_F0;  // Store float            // 0x00544efc: swc1 $f0, 0x88($a2)
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00544f00: mul.s $f1, $f1, $f3
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544f04: lw $v1, -0x607c($gp)
    FPU_F2 = FPU_F1 / FPU_F2;                                   // 0x00544f08: div.s $f2, $f1, $f2
    FPU_F1 = *(float*)((v1) + 0x8c);  // Load float             // 0x00544f0c: lwc1 $f1, 0x8c($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00544f10: mtc1 $zero, $f0
    /* nop */                                                   // 0x00544f14: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00544f18: add.s $f1, $f1, $f2
    *(float*)((v1) + 0x8c) = FPU_F1;  // Store float            // 0x00544f1c: swc1 $f1, 0x8c($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544f20: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x88);  // Load float             // 0x00544f24: lwc1 $f1, 0x88($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00544f28: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x544f38;                          // 0x00544f2c: bc1t 0x544f38
    a0 = v1 + 0x88;                                             // 0x00544f30: addiu $a0, $v1, 0x88
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00544f34: swc1 $f0, 0($a0)
label_0x544f38:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544f38: lw $a0, -0x607c($gp)
    v1 = 0x41b0 << 16;                                          // 0x00544f3c: lui $v1, 0x41b0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544f40: mtc1 $v1, $f0
    FPU_F1 = *(float*)((a0) + 0x8c);  // Load float             // 0x00544f44: lwc1 $f1, 0x8c($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00544f48: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x544f58;                          // 0x00544f4c: bc1t 0x544f58
    v1 = a0 + 0x8c;                                             // 0x00544f50: addiu $v1, $a0, 0x8c
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00544f54: swc1 $f0, 0($v1)
label_0x544f58:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544f58: lw $a0, -0x607c($gp)
    v1 = 0x4420 << 16;                                          // 0x00544f5c: lui $v1, 0x4420
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00544f60: mtc1 $v1, $f3
    v1 = 0x43c9 << 16;                                          // 0x00544f64: lui $v1, 0x43c9
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00544f68: mtc1 $v1, $f1
    FPU_F4 = *(float*)((a0) + 0x94);  // Load float             // 0x00544f6c: lwc1 $f4, 0x94($a0)
    FPU_F0 = *(float*)((a0) + 0x8c);  // Load float             // 0x00544f70: lwc1 $f0, 0x8c($a0)
    FPU_F2 = *(float*)((a0) + 0x88);  // Load float             // 0x00544f74: lwc1 $f2, 0x88($a0)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x00544f78: mul.s $f1, $f1, $f4
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x00544f7c: add.s $f1, $f1, $f0
    FPU_F0 = FPU_F3 * FPU_F4;                                   // 0x00544f80: mul.s $f0, $f3, $f4
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00544f84: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x00544f88: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x544fa0;                         // 0x00544f8c: bc1f 0x544fa0
    v1 = a0 + 0x88;                                             // 0x00544f90: addiu $v1, $a0, 0x88
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x00544f94: sub.s $f0, $f0, $f3
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00544f98: sub.s $f0, $f2, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00544f9c: swc1 $f0, 0($v1)
label_0x544fa0:
    v1 = 0x1a9;                                                 // 0x00544fa0: addiu $v1, $zero, 0x1a9
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544fa4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00544fa8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00544fac: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00544fb0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x545090;                         // 0x00544fb4: bc1f 0x545090
    /* nop */                                                   // 0x00544fb8: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544fbc: lw $v1, -0x607c($gp)
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00544fc0: sub.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x8c);  // Load float             // 0x00544fc4: lwc1 $f0, 0x8c($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00544fc8: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x8c) = FPU_F0;  // Store float            // 0x00544fcc: swc1 $f0, 0x8c($v1)
    goto label_0x545090;                                        // 0x00544fd0: b 0x545090
    /* nop */                                                   // 0x00544fd4: nop 
label_0x544fd8:
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00544fd8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x545090;                          // 0x00544fdc: bc1t 0x545090
    /* nop */                                                   // 0x00544fe0: nop 
    FPU_F5 = FPU_F1 - FPU_F0;                                   // 0x00544fe4: sub.s $f5, $f1, $f0
    a1 = 0x4420 << 16;                                          // 0x00544fe8: lui $a1, 0x4420
    a0 = 0x4000 << 16;                                          // 0x00544fec: lui $a0, 0x4000
    v1 = 0x43c9 << 16;                                          // 0x00544ff0: lui $v1, 0x43c9
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x00544ff4: mtc1 $a1, $f4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544ff8: mtc1 $v1, $f0
    FPU_F2 = FPU_F4 * FPU_F5;                                   // 0x00544ffc: mul.s $f2, $f4, $f5
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00545000: mtc1 $a0, $f3
    FPU_F1 = *(float*)((a2) + 0x88);  // Load float             // 0x00545004: lwc1 $f1, 0x88($a2)
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x00545008: div.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054500c: sub.s $f1, $f1, $f2
    *(float*)((a2) + 0x88) = FPU_F1;  // Store float            // 0x00545010: swc1 $f1, 0x88($a2)
    FPU_F0 = FPU_F0 * FPU_F5;                                   // 0x00545014: mul.s $f0, $f0, $f5
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545018: lw $v1, -0x607c($gp)
    FPU_F1 = FPU_F0 / FPU_F3;                                   // 0x0054501c: div.s $f1, $f0, $f3
    FPU_F0 = *(float*)((v1) + 0x8c);  // Load float             // 0x00545020: lwc1 $f0, 0x8c($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00545024: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x8c) = FPU_F0;  // Store float            // 0x00545028: swc1 $f0, 0x8c($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054502c: lw $v1, -0x607c($gp)
    FPU_F1 = *(float*)((v1) + 0x94);  // Load float             // 0x00545030: lwc1 $f1, 0x94($v1)
    FPU_F0 = *(float*)((v1) + 0x88);  // Load float             // 0x00545034: lwc1 $f0, 0x88($v1)
    FPU_F1 = FPU_F4 * FPU_F1;                                   // 0x00545038: mul.s $f1, $f4, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054503c: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F4);                               // 0x00545040: c.lt.s $f0, $f4
    if (!FPU_cond) goto label_0x545054;                         // 0x00545044: bc1f 0x545054
    a0 = v1 + 0x88;                                             // 0x00545048: addiu $a0, $v1, 0x88
    FPU_F0 = FPU_F4 - FPU_F1;                                   // 0x0054504c: sub.s $f0, $f4, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00545050: swc1 $f0, 0($a0)
label_0x545054:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545054: lw $a0, -0x607c($gp)
    v1 = 0x43c9 << 16;                                          // 0x00545058: lui $v1, 0x43c9
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0054505c: mtc1 $v1, $f3
    v1 = 0x1a9;                                                 // 0x00545060: addiu $v1, $zero, 0x1a9
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00545064: mtc1 $v1, $f0
    FPU_F2 = *(float*)((a0) + 0x94);  // Load float             // 0x00545068: lwc1 $f2, 0x94($a0)
    FPU_F1 = *(float*)((a0) + 0x8c);  // Load float             // 0x0054506c: lwc1 $f1, 0x8c($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545070: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00545074: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00545078: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0054507c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x545090;                         // 0x00545080: bc1f 0x545090
    v1 = a0 + 0x8c;                                             // 0x00545084: addiu $v1, $a0, 0x8c
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00545088: sub.s $f0, $f0, $f2
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0054508c: swc1 $f0, 0($v1)
label_0x545090:
    return;                                                     // 0x00545090: jr $ra
}