void func_005dfad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dfad0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dfad4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005dfad8: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005dfadc: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005dfae0: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005dfae4: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dfae8: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5dfb00;                            // 0x005dfaec: bltz $v0, 0x5dfb00
    FPU_F21 = FPU_F13;                                          // 0x005dfaf0: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dfaf4: mtc1 $v0, $f0
    goto label_0x5dfb1c;                                        // 0x005dfaf8: b 0x5dfb1c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005dfafc: cvt.s.w $f20, $f0
label_0x5dfb00:
    v1 = (unsigned)v0 >> 1;                                     // 0x005dfb00: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005dfb04: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005dfb08: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005dfb0c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005dfb10: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005dfb14: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005dfb18: add.s $f20, $f20, $f20
label_0x5dfb1c:
    v0 = 0x4000 << 16;                                          // 0x005dfb1c: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dfb20: mtc1 $v0, $f0
    *(float*)((s0) + 0xd28) = FPU_F21;  // Store float          // 0x005dfb24: swc1 $f21, 0xd28($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005dfb28: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x005dfb2c: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x005dfb30: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x005dfb34: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005dfb38: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x005dfb3c: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x005dfb40: add.s $f0, $f21, $f0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dfb44: lbu $v1, -0x5f20($gp)
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005dfb48: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005dfb4c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005dfb50: mfc1 $a0, $f0
    /* nop */                                                   // 0x005dfb54: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005dfb58: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005dfb5c: dsra32 $a0, $a0, 0x10
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x005dfb60: mult $v1, $v1, $a0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005dfb64: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005dfb68: lh $v1, 0xe($s0)
    if (v1 != 0) goto label_0x5dfb78;                           // 0x005dfb6c: bnez $v1, 0x5dfb78
    v1 = 1;                                                     // 0x005dfb70: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005dfb74: sh $v1, 0xe($s0)
label_0x5dfb78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dfb78: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005dfb7c: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005dfb80: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005dfb84: lwc1 $f20, 0($sp)
    return;                                                     // 0x005dfb88: jr $ra
    sp = sp + 0x30;                                             // 0x005dfb8c: addiu $sp, $sp, 0x30
}