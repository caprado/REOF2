void func_006b6eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b6eb0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6eb4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b6eb8: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b6ebc: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x006b6ec0: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b6ec4: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x006b6ec8: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b6ecc: sd $s5, 0x38($sp)
    s5 = 0x73 << 16;                                            // 0x006b6ed0: lui $s5, 0x73
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b6ed4: sd $s6, 0x40($sp)
    s6 = a1;                                                    // 0x006b6ed8: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b6edc: sd $s2, 0x20($sp)
    s0 = 0x0072ff30;  // s5 + -0xd0                             // 0x006b6ee0: addiu $s0, $s5, -0xd0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b6ee4: sd $ra, 0x48($sp)
    a1 = sp;                                                    // 0x006b6ee8: move $a1, $sp
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x006b6eec: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x006b6ef0: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x006b6ef4: swc1 $f20, 0x50($sp)
    a0 = 1 << 16;                                               // 0x006b6ef8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b6efc: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x69c);                             // 0x006b6f00: lw $a0, 0x69c($a0)
    func_006b5c18();  // 6b5c18                                 // 0x006b6f04: jal 0x6b5c18
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b6f08: sw $zero, 4($sp)
    s1 = v0;                                                    // 0x006b6f0c: move $s1, $v0
    if (s1 < 0) { v0 = 0x0072ff30;  // s5 + -0xd0 goto label_0x6b715c; }  // 0x006b6f10: bltzl $s1, 0x6b715c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6f14: addiu $v0, $s5, -0xd0
    at = 1 << 16;                                               // 0x006b6f18: lui $at, 1
    at = at + s0;                                               // 0x006b6f1c: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6a0) = s1;                            // 0x006b6f20: sw $s1, 0x6a0($at)
    func_006afed0();  // 6afed0                                 // 0x006b6f24: jal 0x6afed0
    s1 = -0x259;                                                // 0x006b6f28: addiu $s1, $zero, -0x259
    if (v0 > 0) goto label_0x6b715c;                            // 0x006b6f2c: bgtz $v0, 0x6b715c
    v0 = 0x0072ff30;  // s5 + -0xd0                             // 0x006b6f30: addiu $v0, $s5, -0xd0
    at = 1 << 16;                                               // 0x006b6f34: lui $at, 1
    at = at + s0;                                               // 0x006b6f38: addu $at, $at, $s0
    s0 = *(int32_t*)((at) + 0x69c);                             // 0x006b6f3c: lw $s0, 0x69c($at)
    s1 = 0;                                                     // 0x006b6f40: move $s1, $zero
    at = 0x4eff << 16;                                          // 0x006b6f44: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b6f48: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b6f4c: mtc1 $at, $f22
    s2 = 0x8000 << 16;                                          // 0x006b6f50: lui $s2, 0x8000
    at = 0x4380 << 16;                                          // 0x006b6f54: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b6f58: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006b6f5c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b6f60: mtc1 $at, $f20
    /* nop */                                                   // 0x006b6f64: nop 
label_0x6b6f68:
    func_0071a158();  // 71a158                                 // 0x006b6f68: jal 0x71a158
    /* nop */                                                   // 0x006b6f6c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b6f70: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6f74: cvt.s.w $f0, $f0
    a0 = s0 + s1;                                               // 0x006b6f78: addu $a0, $s0, $s1
    s1 = s1 + 1;                                                // 0x006b6f7c: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006b6f80: nop 
    /* nop */                                                   // 0x006b6f84: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b6f88: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b6f8c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b6f90: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6f94: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6f98: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b6fb4;                         // 0x006b6f9c: bc1f 0x6b6fb4
    v1 = (s1 < 0x400) ? 1 : 0;                                  // 0x006b6fa0: slti $v1, $s1, 0x400
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b6fa4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6fa8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b6fac: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006b6fb0: or $v0, $v0, $s2
label_0x6b6fb4:
    if (v1 != 0) goto label_0x6b6f68;                           // 0x006b6fb4: bnez $v1, 0x6b6f68
    *(uint8_t*)(a0) = v0;                                       // 0x006b6fb8: sb $v0, 0($a0)
    s0 = s5 + -0xd0;                                            // 0x006b6fbc: addiu $s0, $s5, -0xd0
    a0 = 1 << 16;                                               // 0x006b6fc0: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b6fc4: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b6fc8: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b6fcc: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b6fd0: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b6fd4: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x71c);                             // 0x006b6fd8: lw $v0, 0x71c($v0)
    a0 = 1 << 16;                                               // 0x006b6fdc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b6fe0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6a4);                             // 0x006b6fe4: lw $a0, 0x6a4($a0)
    /* call function at address in v0 */                        // 0x006b6fe8: jalr $v0
    a1 = *(int32_t*)(sp);                                       // 0x006b6fec: lw $a1, 0($sp)
    a0 = 1 << 16;                                               // 0x006b6ff0: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b6ff4: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b6ff8: lw $a0, 0x6d0($a0)
    func_00114330();  // 114330                                 // 0x006b6ffc: jal 0x114330
    s1 = v0;                                                    // 0x006b7000: move $s1, $v0
    if (s1 < 0) goto label_0x6b7158;                            // 0x006b7004: bltz $s1, 0x6b7158
    v0 = *(int32_t*)(sp);                                       // 0x006b7008: lw $v0, 0($sp)
    if (s1 == v0) goto label_0x6b7020;                          // 0x006b700c: beq $s1, $v0, 0x6b7020
    a1 = s1;                                                    // 0x006b7010: move $a1, $s1
    goto label_0x6b7158;                                        // 0x006b7014: b 0x6b7158
    s1 = -0x6b;                                                 // 0x006b7018: addiu $s1, $zero, -0x6b
    /* nop */                                                   // 0x006b701c: nop 
label_0x6b7020:
    at = 1 << 16;                                               // 0x006b7020: lui $at, 1
    at = at + s0;                                               // 0x006b7024: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6a8) = s1;                            // 0x006b7028: sw $s1, 0x6a8($at)
    a0 = s4;                                                    // 0x006b702c: move $a0, $s4
    a2 = s6;                                                    // 0x006b7030: move $a2, $s6
    a3 = s3;                                                    // 0x006b7034: move $a3, $s3
    func_006b6c08();  // 6b6c08                                 // 0x006b7038: jal 0x6b6c08
    t0 = sp + 4;                                                // 0x006b703c: addiu $t0, $sp, 4
    s1 = v0;                                                    // 0x006b7040: move $s1, $v0
    if (s1 < 0) goto label_0x6b7158;                            // 0x006b7044: bltz $s1, 0x6b7158
    s3 = 0 | 0x8032;                                            // 0x006b7048: ori $s3, $zero, 0x8032
    s2 = 1 << 16;                                               // 0x006b704c: lui $s2, 1
    s2 = s2 + s0;                                               // 0x006b7050: addu $s2, $s2, $s0
    s2 = *(int32_t*)((s2) + 0x6a4);                             // 0x006b7054: lw $s2, 0x6a4($s2)
    s1 = 0;                                                     // 0x006b7058: move $s1, $zero
    at = 0x4eff << 16;                                          // 0x006b705c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b7060: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b7064: mtc1 $at, $f22
    s4 = 0x8000 << 16;                                          // 0x006b7068: lui $s4, 0x8000
    at = 0x4380 << 16;                                          // 0x006b706c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b7070: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006b7074: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b7078: mtc1 $at, $f20
    /* nop */                                                   // 0x006b707c: nop 
label_0x6b7080:
    func_0071a158();  // 71a158                                 // 0x006b7080: jal 0x71a158
    /* nop */                                                   // 0x006b7084: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7088: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b708c: cvt.s.w $f0, $f0
    a0 = s2 + s1;                                               // 0x006b7090: addu $a0, $s2, $s1
    s1 = s1 + 1;                                                // 0x006b7094: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006b7098: nop 
    /* nop */                                                   // 0x006b709c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b70a0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b70a4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b70a8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b70ac: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b70b0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b70cc;                         // 0x006b70b4: bc1f 0x6b70cc
    v1 = ((unsigned)s3 < (unsigned)s1) ? 1 : 0;                 // 0x006b70b8: sltu $v1, $s3, $s1
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b70bc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b70c0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b70c4: mfc1 $v0, $f1
    v0 = v0 | s4;                                               // 0x006b70c8: or $v0, $v0, $s4
label_0x6b70cc:
    if (v1 == 0) goto label_0x6b7080;                           // 0x006b70cc: beqz $v1, 0x6b7080
    *(uint8_t*)(a0) = v0;                                       // 0x006b70d0: sb $v0, 0($a0)
    s0 = s5 + -0xd0;                                            // 0x006b70d4: addiu $s0, $s5, -0xd0
    a0 = 1 << 16;                                               // 0x006b70d8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b70dc: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b70e0: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b70e4: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b70e8: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b70ec: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x720);                             // 0x006b70f0: lw $v0, 0x720($v0)
    /* call function at address in v0 */                        // 0x006b70f4: jalr $v0
    /* nop */                                                   // 0x006b70f8: nop 
    a0 = 1 << 16;                                               // 0x006b70fc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b7100: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b7104: lw $a0, 0x6d0($a0)
    func_00114330();  // 114330                                 // 0x006b7108: jal 0x114330
    s1 = v0;                                                    // 0x006b710c: move $s1, $v0
    if (s1 < 0) goto label_0x6b7220;                            // 0x006b7110: bltz $s1, 0x6b7220
    v0 = s1;                                                    // 0x006b7114: move $v0, $s1
    func_006afed0();  // 6afed0                                 // 0x006b7118: jal 0x6afed0
    /* nop */                                                   // 0x006b711c: nop 
    if (v0 <= 0) goto label_0x6b7130;                           // 0x006b7120: blez $v0, 0x6b7130
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b7124: lw $v1, 4($sp)
    goto label_0x6b7220;                                        // 0x006b7128: b 0x6b7220
    v0 = -0x259;                                                // 0x006b712c: addiu $v0, $zero, -0x259
label_0x6b7130:
    if (v1 != 0) goto label_0x6b7220;                           // 0x006b7130: bnez $v1, 0x6b7220
    v0 = v1;                                                    // 0x006b7134: move $v0, $v1
    v1 = 1 << 16;                                               // 0x006b7138: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b713c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6a8);                             // 0x006b7140: lw $v1, 0x6a8($v1)
    v0 = 1 << 16;                                               // 0x006b7144: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b7148: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6a0);                             // 0x006b714c: lw $v0, 0x6a0($v0)
    goto label_0x6b7220;                                        // 0x006b7150: b 0x6b7220
    v0 = v0 + v1;                                               // 0x006b7154: addu $v0, $v0, $v1
label_0x6b7158:
    v0 = s5 + -0xd0;                                            // 0x006b7158: addiu $v0, $s5, -0xd0
label_0x6b715c:
    at = 0x4eff << 16;                                          // 0x006b715c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b7160: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b7164: mtc1 $at, $f22
    s2 = 1 << 16;                                               // 0x006b7168: lui $s2, 1
    s2 = s2 + v0;                                               // 0x006b716c: addu $s2, $s2, $v0
    s2 = *(int32_t*)((s2) + 0x6a4);                             // 0x006b7170: lw $s2, 0x6a4($s2)
    s0 = 0;                                                     // 0x006b7174: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b7178: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b717c: mtc1 $at, $f21
    s4 = 0x8000 << 16;                                          // 0x006b7180: lui $s4, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b7184: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b7188: mtc1 $at, $f20
    s3 = 0 | 0x8032;                                            // 0x006b718c: ori $s3, $zero, 0x8032
label_0x6b7190:
    func_0071a158();  // 71a158                                 // 0x006b7190: jal 0x71a158
    /* nop */                                                   // 0x006b7194: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7198: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b719c: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b71a0: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b71a4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b71a8: nop 
    /* nop */                                                   // 0x006b71ac: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b71b0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b71b4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b71b8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b71bc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b71c0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b71dc;                         // 0x006b71c4: bc1f 0x6b71dc
    v1 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b71c8: sltu $v1, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b71cc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b71d0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b71d4: mfc1 $v0, $f1
    v0 = v0 | s4;                                               // 0x006b71d8: or $v0, $v0, $s4
label_0x6b71dc:
    if (v1 == 0) goto label_0x6b7190;                           // 0x006b71dc: beqz $v1, 0x6b7190
    *(uint8_t*)(a0) = v0;                                       // 0x006b71e0: sb $v0, 0($a0)
    s0 = s5 + -0xd0;                                            // 0x006b71e4: addiu $s0, $s5, -0xd0
    a0 = 1 << 16;                                               // 0x006b71e8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b71ec: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b71f0: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b71f4: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b71f8: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b71fc: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x720);                             // 0x006b7200: lw $v0, 0x720($v0)
    /* call function at address in v0 */                        // 0x006b7204: jalr $v0
    /* nop */                                                   // 0x006b7208: nop 
    a0 = 1 << 16;                                               // 0x006b720c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b7210: addu $a0, $a0, $s0
    func_00114330();  // 114330                                 // 0x006b7214: jal 0x114330
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b7218: lw $a0, 0x6d0($a0)
    v0 = s1;                                                    // 0x006b721c: move $v0, $s1
label_0x6b7220:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b7220: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b7224: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b7228: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b722c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b7230: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b7234: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b7238: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b723c: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x006b7240: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x006b7244: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x006b7248: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x006b724c: jr $ra
    sp = sp + 0x70;                                             // 0x006b7250: addiu $sp, $sp, 0x70
}