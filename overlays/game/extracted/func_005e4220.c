void func_005e4220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e4220: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e4224: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005e4228: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005e422c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x005e4230: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005e4234: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e4238: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5e4250;                            // 0x005e423c: bltz $v0, 0x5e4250
    FPU_F21 = FPU_F13;                                          // 0x005e4240: mov.s $f21, $f13
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e4244: mtc1 $v0, $f0
    goto label_0x5e426c;                                        // 0x005e4248: b 0x5e426c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e424c: cvt.s.w $f20, $f0
label_0x5e4250:
    v1 = (unsigned)v0 >> 1;                                     // 0x005e4250: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005e4254: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005e4258: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e425c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e4260: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005e4264: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005e4268: add.s $f20, $f20, $f20
label_0x5e426c:
    v0 = 0x4000 << 16;                                          // 0x005e426c: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e4270: mtc1 $v0, $f0
    *(float*)((s0) + 0xd1c) = FPU_F21;  // Store float          // 0x005e4274: swc1 $f21, 0xd1c($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005e4278: mul.s $f0, $f0, $f20
    FPU_F1 = FPU_F21 * FPU_F21;                                 // 0x005e427c: mul.s $f1, $f21, $f21
    FPU_F0 = FPU_F0 * FPU_F12;                                  // 0x005e4280: mul.s $f0, $f0, $f12
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x005e4284: add.s $f12, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005e4288: jal 0x3449c0
    *(float*)((s0) + 0xd0) = FPU_F20;  // Store float           // 0x005e428c: swc1 $f20, 0xd0($s0)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x005e4290: add.s $f0, $f21, $f0
    /* nop */                                                   // 0x005e4294: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005e4298: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e429c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e42a0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005e42a4: nop 
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e42a8: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e42ac: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005e42b0: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e42b4: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e42b8: lwc1 $f20, 0($sp)
    return;                                                     // 0x005e42bc: jr $ra
    sp = sp + 0x30;                                             // 0x005e42c0: addiu $sp, $sp, 0x30
}