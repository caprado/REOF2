void func_0070ac80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070ac80: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x0070ac84: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070ac88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070ac8c: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0070ac90: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x0070ac94: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070ac98: swc1 $f20, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0070ac9c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x70acb8;                           // 0x0070aca0: beqz $v0, 0x70acb8
    FPU_F20 = FPU_F12;                                          // 0x0070aca4: mov.s $f20, $f12
    v0 = 0x4000 << 16;                                          // 0x0070aca8: lui $v0, 0x4000
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x0070acac: mtc1 $v0, $f21
    goto label_0x70acc4;                                        // 0x0070acb0: b 0x70acc4
    FPU_F0 = -FPU_F21;                                          // 0x0070acb4: neg.s $f0, $f21
label_0x70acb8:
    v0 = 0x3f80 << 16;                                          // 0x0070acb8: lui $v0, 0x3f80
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x0070acbc: mtc1 $v0, $f21
    FPU_F0 = -FPU_F21;                                          // 0x0070acc0: neg.s $f0, $f21
label_0x70acc4:
    v0 = 0x4000 << 16;                                          // 0x0070acc4: lui $v0, 0x4000
    *(float*)((a0) + 0xd0) = FPU_F0;  // Store float            // 0x0070acc8: swc1 $f0, 0xd0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070accc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070acd0: nop 
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x0070acd4: mul.s $f0, $f0, $f21
    func_003449c0();  // 3449c0                                 // 0x0070acd8: jal 0x3449c0
    FPU_F12 = FPU_F0 * FPU_F20;                                 // 0x0070acdc: mul.s $f12, $f0, $f20
    /* nop */                                                   // 0x0070ace0: nop 
    /* nop */                                                   // 0x0070ace4: nop 
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x0070ace8: div.s $f0, $f0, $f21
    v0 = 0x3f00 << 16;                                          // 0x0070acec: lui $v0, 0x3f00
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070acf0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070acf4: mfc1 $v1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070acf8: mtc1 $v0, $f0
    v0 = (int64_t)v1 << 0x30;                                   // 0x0070acfc: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070ad00: dsra32 $v0, $v0, 0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070ad04: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070ad08: nop 
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x0070ad0c: mul.s $f0, $f0, $f21
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070ad10: cvt.s.w $f2, $f1
    FPU_F1 = FPU_F2 * FPU_F2;                                   // 0x0070ad14: mul.s $f1, $f2, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0070ad18: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x0070ad1c: add.s $f0, $f20, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0070ad20: div.s $f0, $f0, $f2
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0070ad24: swc1 $f0, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070ad28: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0070ad2c: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070ad30: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070ad34: lwc1 $f20, 0($sp)
    return;                                                     // 0x0070ad38: jr $ra
    sp = sp + 0x30;                                             // 0x0070ad3c: addiu $sp, $sp, 0x30
}