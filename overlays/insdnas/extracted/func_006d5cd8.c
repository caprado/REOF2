void func_006d5cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x006d5cd8: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0xc0) = s0;                             // 0x006d5cdc: sd $s0, 0xc0($sp)
    s0 = a1;                                                    // 0x006d5ce0: move $s0, $a1
    *(uint64_t*)((sp) + 0xc8) = s1;                             // 0x006d5ce4: sd $s1, 0xc8($sp)
    s1 = a3;                                                    // 0x006d5ce8: move $s1, $a3
    *(uint64_t*)((sp) + 0xd0) = s2;                             // 0x006d5cec: sd $s2, 0xd0($sp)
    s2 = a0;                                                    // 0x006d5cf0: move $s2, $a0
    *(uint64_t*)((sp) + 0xd8) = s3;                             // 0x006d5cf4: sd $s3, 0xd8($sp)
    s3 = a2;                                                    // 0x006d5cf8: move $s3, $a2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006d5cfc: sd $ra, 0xe0($sp)
    *(float*)((sp) + 0xf8) = FPU_F22;  // Store float           // 0x006d5d00: swc1 $f22, 0xf8($sp)
    *(float*)((sp) + 0xf0) = FPU_F21;  // Store float           // 0x006d5d04: swc1 $f21, 0xf0($sp)
    func_006d3708();  // 6d3708                                 // 0x006d5d08: jal 0x6d3708
    *(float*)((sp) + 0xe8) = FPU_F20;  // Store float           // 0x006d5d0c: swc1 $f20, 0xe8($sp)
    a0 = s0 + -0x46;                                            // 0x006d5d10: addiu $a0, $s0, -0x46
    v1 = ((unsigned)a0 < (unsigned)0x1e) ? 1 : 0;               // 0x006d5d14: sltiu $v1, $a0, 0x1e
    if (v1 == 0) goto label_0x6d5de0;                           // 0x006d5d18: beqz $v1, 0x6d5de0
    v0 = -1;                                                    // 0x006d5d1c: addiu $v0, $zero, -1
    a1 = sp;                                                    // 0x006d5d20: move $a1, $sp
    func_006d5ae0();  // 6d5ae0                                 // 0x006d5d24: jal 0x6d5ae0
    a2 = sp + 0xb0;                                             // 0x006d5d28: addiu $a2, $sp, 0xb0
    if (v0 >= 0) goto label_0x6d5d40;                           // 0x006d5d2c: bgez $v0, 0x6d5d40
    a3 = *(int32_t*)((sp) + 0xb0);                              // 0x006d5d30: lw $a3, 0xb0($sp)
    goto label_0x6d5de0;                                        // 0x006d5d34: b 0x6d5de0
    v0 = -1;                                                    // 0x006d5d38: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d5d3c: nop 
label_0x6d5d40:
    a0 = s2;                                                    // 0x006d5d40: move $a0, $s2
    t0 = s1;                                                    // 0x006d5d44: move $t0, $s1
    t2 = s3;                                                    // 0x006d5d48: move $t2, $s3
    a1 = 0x80;                                                  // 0x006d5d4c: addiu $a1, $zero, 0x80
    a2 = sp;                                                    // 0x006d5d50: move $a2, $sp
    at = 0x4eff << 16;                                          // 0x006d5d54: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d5d58: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d5d5c: mtc1 $at, $f22
    func_006d5930();  // 6d5930                                 // 0x006d5d60: jal 0x6d5930
    t1 = 0x80;                                                  // 0x006d5d64: addiu $t1, $zero, 0x80
    at = 0x4380 << 16;                                          // 0x006d5d68: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d5d6c: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006d5d70: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d5d74: mtc1 $at, $f20
    s1 = v0;                                                    // 0x006d5d78: move $s1, $v0
    s3 = sp;                                                    // 0x006d5d7c: move $s3, $sp
    s0 = 0;                                                     // 0x006d5d80: move $s0, $zero
    s2 = 0x8000 << 16;                                          // 0x006d5d84: lui $s2, 0x8000
label_0x6d5d88:
    func_006d36a0();  // 6d36a0                                 // 0x006d5d88: jal 0x6d36a0
    /* nop */                                                   // 0x006d5d8c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d5d90: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d5d94: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006d5d98: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006d5d9c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d5da0: nop 
    /* nop */                                                   // 0x006d5da4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d5da8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d5dac: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d5db0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5db4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5db8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d5dd4;                         // 0x006d5dbc: bc1f 0x6d5dd4
    v1 = (s0 < 0xb0) ? 1 : 0;                                   // 0x006d5dc0: slti $v1, $s0, 0xb0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d5dc4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5dc8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5dcc: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006d5dd0: or $v0, $v0, $s2
label_0x6d5dd4:
    if (v1 != 0) goto label_0x6d5d88;                           // 0x006d5dd4: bnez $v1, 0x6d5d88
    *(uint8_t*)(a0) = v0;                                       // 0x006d5dd8: sb $v0, 0($a0)
    v0 = s1;                                                    // 0x006d5ddc: move $v0, $s1
label_0x6d5de0:
    s0 = *(int64_t*)((sp) + 0xc0);                              // 0x006d5de0: ld $s0, 0xc0($sp)
    s1 = *(int64_t*)((sp) + 0xc8);                              // 0x006d5de4: ld $s1, 0xc8($sp)
    s2 = *(int64_t*)((sp) + 0xd0);                              // 0x006d5de8: ld $s2, 0xd0($sp)
    s3 = *(int64_t*)((sp) + 0xd8);                              // 0x006d5dec: ld $s3, 0xd8($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006d5df0: ld $ra, 0xe0($sp)
    FPU_F22 = *(float*)((sp) + 0xf8);  // Load float            // 0x006d5df4: lwc1 $f22, 0xf8($sp)
    FPU_F21 = *(float*)((sp) + 0xf0);  // Load float            // 0x006d5df8: lwc1 $f21, 0xf0($sp)
    FPU_F20 = *(float*)((sp) + 0xe8);  // Load float            // 0x006d5dfc: lwc1 $f20, 0xe8($sp)
    return;                                                     // 0x006d5e00: jr $ra
    sp = sp + 0x100;                                            // 0x006d5e04: addiu $sp, $sp, 0x100
}