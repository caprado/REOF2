void func_006d2b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2b60: addiu $sp, $sp, -0x40
    *(float*)((sp) + 0x30) = FPU_F22;  // Store float           // 0x006d2b64: swc1 $f22, 0x30($sp)
    *(float*)((sp) + 0x28) = FPU_F21;  // Store float           // 0x006d2b68: swc1 $f21, 0x28($sp)
    *(float*)((sp) + 0x20) = FPU_F20;  // Store float           // 0x006d2b6c: swc1 $f20, 0x20($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d2b70: sd $ra, 0x18($sp)
    at = 0x4eff << 16;                                          // 0x006d2b74: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d2b78: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d2b7c: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006d2b80: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d2b84: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006d2b88: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d2b8c: mtc1 $at, $f20
    *(uint64_t*)(sp) = s0;                                      // 0x006d2b90: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x006d2b94: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d2b98: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006d2b9c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d2ba0: sd $s2, 0x10($sp)
    s2 = 0x8000 << 16;                                          // 0x006d2ba4: lui $s2, 0x8000
label_0x6d2ba8:
    func_006d36a0();  // 6d36a0                                 // 0x006d2ba8: jal 0x6d36a0
    /* nop */                                                   // 0x006d2bac: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2bb0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d2bb4: cvt.s.w $f0, $f0
    a0 = s1 + s0;                                               // 0x006d2bb8: addu $a0, $s1, $s0
    s0 = s0 + 1;                                                // 0x006d2bbc: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d2bc0: nop 
    /* nop */                                                   // 0x006d2bc4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d2bc8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d2bcc: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d2bd0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2bd4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2bd8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d2bf4;                         // 0x006d2bdc: bc1f 0x6d2bf4
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x006d2be0: slti $v1, $s0, 0x10
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d2be4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2be8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2bec: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006d2bf0: or $v0, $v0, $s2
label_0x6d2bf4:
    if (v1 != 0) goto label_0x6d2ba8;                           // 0x006d2bf4: bnez $v1, 0x6d2ba8
    *(uint8_t*)(a0) = v0;                                       // 0x006d2bf8: sb $v0, 0($a0)
    v0 = 0x6e << 16;                                            // 0x006d2bfc: lui $v0, 0x6e
    a2 = 0;                                                     // 0x006d2c00: move $a2, $zero
    a3 = 0x006de938;  // v0 + -0x16c8                           // 0x006d2c04: addiu $a3, $v0, -0x16c8
label_0x6d2c08:
    a1 = s1 + a2;                                               // 0x006d2c08: addu $a1, $s1, $a2
    v0 = a2 + a3;                                               // 0x006d2c0c: addu $v0, $a2, $a3
    a0 = *(uint8_t*)(v0);                                       // 0x006d2c10: lbu $a0, 0($v0)
    a2 = a2 + 1;                                                // 0x006d2c14: addiu $a2, $a2, 1
    v0 = *(uint8_t*)(a1);                                       // 0x006d2c18: lbu $v0, 0($a1)
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x006d2c1c: slti $v1, $a2, 0x10
    v0 = v0 ^ a0;                                               // 0x006d2c20: xor $v0, $v0, $a0
    if (v1 != 0) goto label_0x6d2c08;                           // 0x006d2c24: bnez $v1, 0x6d2c08
    *(uint8_t*)(a1) = v0;                                       // 0x006d2c28: sb $v0, 0($a1)
    s0 = *(int64_t*)(sp);                                       // 0x006d2c2c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d2c30: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d2c34: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d2c38: ld $ra, 0x18($sp)
    FPU_F22 = *(float*)((sp) + 0x30);  // Load float            // 0x006d2c3c: lwc1 $f22, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 0x28);  // Load float            // 0x006d2c40: lwc1 $f21, 0x28($sp)
    FPU_F20 = *(float*)((sp) + 0x20);  // Load float            // 0x006d2c44: lwc1 $f20, 0x20($sp)
    return;                                                     // 0x006d2c48: jr $ra
    sp = sp + 0x40;                                             // 0x006d2c4c: addiu $sp, $sp, 0x40
}