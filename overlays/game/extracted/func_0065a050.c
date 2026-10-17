void func_0065a050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065a050: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065a054: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065a058: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0065a05c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x0065a060: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065a064: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065a068: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x65a080;                            // 0x0065a06c: bltz $v0, 0x65a080
    FPU_F21 = FPU_F13;                                          // 0x0065a070: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065a074: mtc1 $v0, $f0
    goto label_0x65a09c;                                        // 0x0065a078: b 0x65a09c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0065a07c: cvt.s.w $f20, $f0
label_0x65a080:
    v1 = (unsigned)v0 >> 1;                                     // 0x0065a080: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0065a084: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0065a088: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065a08c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065a090: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0065a094: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x0065a098: add.s $f20, $f20, $f20
label_0x65a09c:
    v0 = 0x4000 << 16;                                          // 0x0065a09c: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065a0a0: mtc1 $v0, $f0
    *(float*)((s0) + 0xd1c) = FPU_F21;  // Store float          // 0x0065a0a4: swc1 $f21, 0xd1c($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0065a0a8: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x0065a0ac: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x0065a0b0: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x0065a0b4: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x0065a0b8: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x0065a0bc: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x0065a0c0: add.s $f0, $f21, $f0
    /* nop */                                                   // 0x0065a0c4: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x0065a0c8: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065a0cc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065a0d0: mfc1 $v1, $f0
    /* nop */                                                   // 0x0065a0d4: nop 
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0065a0d8: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065a0dc: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0065a0e0: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065a0e4: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065a0e8: lwc1 $f20, 0($sp)
    return;                                                     // 0x0065a0ec: jr $ra
    sp = sp + 0x30;                                             // 0x0065a0f0: addiu $sp, $sp, 0x30
}