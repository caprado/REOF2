void func_006d2c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d2c50: addiu $sp, $sp, -0x70
    t0 = a0;                                                    // 0x006d2c54: move $t0, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d2c58: sd $s0, 0x30($sp)
    t1 = sp;                                                    // 0x006d2c5c: move $t1, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006d2c60: sd $s1, 0x38($sp)
    a3 = 0;                                                     // 0x006d2c64: move $a3, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006d2c68: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d2c6c: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x006d2c70: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x006d2c74: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x006d2c78: swc1 $f20, 0x50($sp)
    /* nop */                                                   // 0x006d2c7c: nop 
label_0x6d2c80:
    v0 = t0 + a3;                                               // 0x006d2c80: addu $v0, $t0, $a3
    a0 = t1 + a3;                                               // 0x006d2c84: addu $a0, $t1, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d2c88: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d2c8c: addiu $a3, $a3, 1
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x006d2c90: slti $v0, $a3, 0x10
    if (v0 != 0) goto label_0x6d2c80;                           // 0x006d2c94: bnez $v0, 0x6d2c80
    *(uint8_t*)(a0) = v1;                                       // 0x006d2c98: sb $v1, 0($a0)
    t1 = sp + 0x10;                                             // 0x006d2c9c: addiu $t1, $sp, 0x10
    a3 = 0;                                                     // 0x006d2ca0: move $a3, $zero
    /* nop */                                                   // 0x006d2ca4: nop 
label_0x6d2ca8:
    v0 = a1 + a3;                                               // 0x006d2ca8: addu $v0, $a1, $a3
    a0 = t1 + a3;                                               // 0x006d2cac: addu $a0, $t1, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d2cb0: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d2cb4: addiu $a3, $a3, 1
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x006d2cb8: slti $v0, $a3, 0x10
    if (v0 != 0) goto label_0x6d2ca8;                           // 0x006d2cbc: bnez $v0, 0x6d2ca8
    *(uint8_t*)(a0) = v1;                                       // 0x006d2cc0: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x006d2cc4: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x006d2cc8: move $a1, $zero
    /* nop */                                                   // 0x006d2ccc: nop 
label_0x6d2cd0:
    v0 = t0 + a1;                                               // 0x006d2cd0: addu $v0, $t0, $a1
    a0 = a3 + a1;                                               // 0x006d2cd4: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d2cd8: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d2cdc: addiu $a1, $a1, 1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d2ce0: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6d2cd0;                           // 0x006d2ce4: bnez $v0, 0x6d2cd0
    *(uint8_t*)(a0) = v1;                                       // 0x006d2ce8: sb $v1, 0($a0)
    v0 = 0x6e << 16;                                            // 0x006d2cec: lui $v0, 0x6e
    t0 = 0;                                                     // 0x006d2cf0: move $t0, $zero
    t1 = 0x006de938;  // v0 + -0x16c8                           // 0x006d2cf4: addiu $t1, $v0, -0x16c8
    a3 = sp + 0x20;                                             // 0x006d2cf8: addiu $a3, $sp, 0x20
    /* nop */                                                   // 0x006d2cfc: nop 
label_0x6d2d00:
    v0 = t0 + t1;                                               // 0x006d2d00: addu $v0, $t0, $t1
    t0 = t0 + 1;                                                // 0x006d2d04: addiu $t0, $t0, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006d2d08: lbu $a0, 0($v0)
    a1 = (t0 < 0x10) ? 1 : 0;                                   // 0x006d2d0c: slti $a1, $t0, 0x10
    v0 = *(uint8_t*)((a3) + -0x10);                             // 0x006d2d10: lbu $v0, -0x10($a3)
    v1 = *(uint8_t*)(a3);                                       // 0x006d2d14: lbu $v1, 0($a3)
    v0 = v0 ^ a0;                                               // 0x006d2d18: xor $v0, $v0, $a0
    v1 = v1 ^ a0;                                               // 0x006d2d1c: xor $v1, $v1, $a0
    *(uint8_t*)((a3) + -0x10) = v0;                             // 0x006d2d20: sb $v0, -0x10($a3)
    *(uint8_t*)(a3) = v1;                                       // 0x006d2d24: sb $v1, 0($a3)
    if (a1 != 0) goto label_0x6d2d00;                           // 0x006d2d28: bnez $a1, 0x6d2d00
    a3 = a3 + 1;                                                // 0x006d2d2c: addiu $a3, $a3, 1
    a0 = sp;                                                    // 0x006d2d30: move $a0, $sp
    func_006d5348();  // 6d5348                                 // 0x006d2d34: jal 0x6d5348
    a1 = 0x30;                                                  // 0x006d2d38: addiu $a1, $zero, 0x30
    at = 0x4eff << 16;                                          // 0x006d2d3c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d2d40: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d2d44: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006d2d48: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d2d4c: mtc1 $at, $f21
    s2 = sp;                                                    // 0x006d2d50: move $s2, $sp
    at = 0x4f00 << 16;                                          // 0x006d2d54: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d2d58: mtc1 $at, $f20
    s0 = 0;                                                     // 0x006d2d5c: move $s0, $zero
    s1 = 0x8000 << 16;                                          // 0x006d2d60: lui $s1, 0x8000
    /* nop */                                                   // 0x006d2d64: nop 
label_0x6d2d68:
    func_006d36a0();  // 6d36a0                                 // 0x006d2d68: jal 0x6d36a0
    /* nop */                                                   // 0x006d2d6c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2d70: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d2d74: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006d2d78: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006d2d7c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d2d80: nop 
    /* nop */                                                   // 0x006d2d84: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d2d88: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d2d8c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d2d90: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2d94: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2d98: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d2db4;                         // 0x006d2d9c: bc1f 0x6d2db4
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x006d2da0: slti $v1, $s0, 0x30
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d2da4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2da8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2dac: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d2db0: or $v0, $v0, $s1
label_0x6d2db4:
    if (v1 != 0) goto label_0x6d2d68;                           // 0x006d2db4: bnez $v1, 0x6d2d68
    *(uint8_t*)(a0) = v0;                                       // 0x006d2db8: sb $v0, 0($a0)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d2dbc: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006d2dc0: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006d2dc4: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d2dc8: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x006d2dcc: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x006d2dd0: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x006d2dd4: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x006d2dd8: jr $ra
    sp = sp + 0x70;                                             // 0x006d2ddc: addiu $sp, $sp, 0x70
}