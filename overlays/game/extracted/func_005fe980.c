void func_005fe980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fe980: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fe984: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005fe988: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005fe98c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005fe990: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005fe994: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fe998: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5fe9b0;                            // 0x005fe99c: bltz $v0, 0x5fe9b0
    FPU_F21 = FPU_F13;                                          // 0x005fe9a0: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fe9a4: mtc1 $v0, $f0
    goto label_0x5fe9cc;                                        // 0x005fe9a8: b 0x5fe9cc
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005fe9ac: cvt.s.w $f20, $f0
label_0x5fe9b0:
    v1 = (unsigned)v0 >> 1;                                     // 0x005fe9b0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005fe9b4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005fe9b8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fe9bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fe9c0: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005fe9c4: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005fe9c8: add.s $f20, $f20, $f20
label_0x5fe9cc:
    v0 = 0x4000 << 16;                                          // 0x005fe9cc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fe9d0: mtc1 $v0, $f0
    *(float*)((s0) + 0xac) = FPU_F21;  // Store float           // 0x005fe9d4: swc1 $f21, 0xac($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005fe9d8: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x005fe9dc: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x005fe9e0: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x005fe9e4: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005fe9e8: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x005fe9ec: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x005fe9f0: add.s $f0, $f21, $f0
    /* nop */                                                   // 0x005fe9f4: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005fe9f8: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005fe9fc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005fea00: mfc1 $v1, $f0
    /* nop */                                                   // 0x005fea04: nop 
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005fea08: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005fea0c: lh $v1, 0xe($s0)
    if (v1 != 0) goto label_0x5fea1c;                           // 0x005fea10: bnez $v1, 0x5fea1c
    v1 = 1;                                                     // 0x005fea14: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005fea18: sh $v1, 0xe($s0)
label_0x5fea1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fea1c: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005fea20: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fea24: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fea28: lwc1 $f20, 0($sp)
    return;                                                     // 0x005fea2c: jr $ra
    sp = sp + 0x30;                                             // 0x005fea30: addiu $sp, $sp, 0x30
}