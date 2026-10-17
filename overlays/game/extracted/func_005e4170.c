void func_005e4170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e4170: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e4174: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005e4178: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005e417c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005e4180: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005e4184: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e4188: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5e41a0;                            // 0x005e418c: bltz $v0, 0x5e41a0
    FPU_F21 = FPU_F13;                                          // 0x005e4190: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e4194: mtc1 $v0, $f0
    goto label_0x5e41bc;                                        // 0x005e4198: b 0x5e41bc
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e419c: cvt.s.w $f20, $f0
label_0x5e41a0:
    v1 = (unsigned)v0 >> 1;                                     // 0x005e41a0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005e41a4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005e41a8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e41ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e41b0: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e41b4: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005e41b8: add.s $f20, $f20, $f20
label_0x5e41bc:
    v0 = 0x4000 << 16;                                          // 0x005e41bc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e41c0: mtc1 $v0, $f0
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x005e41c4: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005e41c8: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x005e41cc: mul.s $f0, $f0, $f12
    func_003449c0();  // 3449c0                                 // 0x005e41d0: jal 0x3449c0
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x005e41d4: add.s $f12, $f1, $f0
    FPU_F1 = -FPU_F21;                                          // 0x005e41d8: neg.s $f1, $f21
    v0 = 0x4000 << 16;                                          // 0x005e41dc: lui $v0, 0x4000
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005e41e0: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005e41e4: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e41e8: cvt.w.s $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e41ec: cvt.s.w $f1, $f0
    FPU_F0 = FPU_F1 * FPU_F20;                                  // 0x005e41f0: mul.s $f0, $f1, $f20
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x005e41f4: swc1 $f20, 0xd0($s0)
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005e41f8: swc1 $f0, 0xd1c($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e41fc: mtc1 $v0, $f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e4200: ld $ra, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e4204: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005e4208: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e420c: lwc1 $f20, 0($sp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005e4210: mul.s $f0, $f0, $f1
    return;                                                     // 0x005e4214: jr $ra
    sp = sp + 0x30;                                             // 0x005e4218: addiu $sp, $sp, 0x30
}