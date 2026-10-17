void func_005bce90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bce90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bce94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bce98: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005bce9c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005bcea0: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005bcea4: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bcea8: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5bcec0;                            // 0x005bceac: bltz $v0, 0x5bcec0
    FPU_F21 = FPU_F13;                                          // 0x005bceb0: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bceb4: mtc1 $v0, $f0
    goto label_0x5bcedc;                                        // 0x005bceb8: b 0x5bcedc
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005bcebc: cvt.s.w $f20, $f0
label_0x5bcec0:
    v1 = (unsigned)v0 >> 1;                                     // 0x005bcec0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005bcec4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005bcec8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bcecc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bced0: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005bced4: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005bced8: add.s $f20, $f20, $f20
label_0x5bcedc:
    v0 = 0x4000 << 16;                                          // 0x005bcedc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bcee0: mtc1 $v0, $f0
    *(float*)((s0) + 0xd1c) = FPU_F21;  // Store float          // 0x005bcee4: swc1 $f21, 0xd1c($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005bcee8: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x005bceec: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x005bcef0: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x005bcef4: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005bcef8: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x005bcefc: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x005bcf00: add.s $f0, $f21, $f0
    /* nop */                                                   // 0x005bcf04: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005bcf08: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005bcf0c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005bcf10: mfc1 $v1, $f0
    /* nop */                                                   // 0x005bcf14: nop 
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005bcf18: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bcf1c: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005bcf20: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bcf24: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005bcf28: lwc1 $f20, 0($sp)
    return;                                                     // 0x005bcf2c: jr $ra
    sp = sp + 0x30;                                             // 0x005bcf30: addiu $sp, $sp, 0x30
}