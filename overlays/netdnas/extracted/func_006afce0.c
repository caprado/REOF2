void func_006afce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006afce0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006afce4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006afce8: move $s0, $a0
    a0 = sp;                                                    // 0x006afcec: move $a0, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006afcf0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006afcf4: sd $s2, 0x20($sp)
    s2 = 0x8000 << 16;                                          // 0x006afcf8: lui $s2, 0x8000
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006afcfc: sd $s3, 0x28($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006afd00: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006afd04: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006afd08: swc1 $f20, 0x38($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006afd0c: sd $ra, 0x30($sp)
    func_006b2bd8();  // 6b2bd8                                 // 0x006afd10: jal 0x6b2bd8
    s1 = 0;                                                     // 0x006afd14: move $s1, $zero
    v0 = *(uint16_t*)(sp);                                      // 0x006afd18: lhu $v0, 0($sp)
    s3 = sp;                                                    // 0x006afd1c: move $s3, $sp
    at = 0x4eff << 16;                                          // 0x006afd20: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006afd24: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006afd28: mtc1 $at, $f22
    v0 = (unsigned)v0 >> 0xb;                                   // 0x006afd2c: srl $v0, $v0, 0xb
    at = 0x4380 << 16;                                          // 0x006afd30: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006afd34: mtc1 $at, $f21
    v0 = v0 & 7;                                                // 0x006afd38: andi $v0, $v0, 7
    at = 0x4f00 << 16;                                          // 0x006afd3c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006afd40: mtc1 $at, $f20
    v0 = v0 ^ s0;                                               // 0x006afd44: xor $v0, $v0, $s0
    s0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006afd48: sltiu $s0, $v0, 1
    /* nop */                                                   // 0x006afd4c: nop 
label_0x6afd50:
    func_0071a158();  // 71a158                                 // 0x006afd50: jal 0x71a158
    /* nop */                                                   // 0x006afd54: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006afd58: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006afd5c: cvt.s.w $f0, $f0
    a0 = s3 + s1;                                               // 0x006afd60: addu $a0, $s3, $s1
    s1 = s1 + 1;                                                // 0x006afd64: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006afd68: nop 
    /* nop */                                                   // 0x006afd6c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006afd70: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006afd74: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006afd78: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006afd7c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006afd80: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6afd9c;                         // 0x006afd84: bc1f 0x6afd9c
    v1 = ((unsigned)s1 < (unsigned)2) ? 1 : 0;                  // 0x006afd88: sltiu $v1, $s1, 2
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006afd8c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006afd90: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006afd94: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006afd98: or $v0, $v0, $s2
label_0x6afd9c:
    if (v1 != 0) goto label_0x6afd50;                           // 0x006afd9c: bnez $v1, 0x6afd50
    *(uint8_t*)(a0) = v0;                                       // 0x006afda0: sb $v0, 0($a0)
    v0 = s0;                                                    // 0x006afda4: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006afda8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006afdac: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006afdb0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006afdb4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006afdb8: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006afdbc: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006afdc0: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006afdc4: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006afdc8: jr $ra
    sp = sp + 0x50;                                             // 0x006afdcc: addiu $sp, $sp, 0x50
}