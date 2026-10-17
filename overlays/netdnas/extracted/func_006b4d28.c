void func_006b4d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b4d28: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4d2c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b4d30: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4d34: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b4d38: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b4d3c: sd $s3, 0x28($sp)
    s3 = 0x73 << 16;                                            // 0x006b4d40: lui $s3, 0x73
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4d44: sd $s1, 0x18($sp)
    v0 = 0x0072ff30;  // s3 + -0xd0                             // 0x006b4d48: addiu $v0, $s3, -0xd0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b4d4c: sd $ra, 0x30($sp)
    a1 = a2;                                                    // 0x006b4d50: move $a1, $a2
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006b4d54: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006b4d58: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006b4d5c: swc1 $f20, 0x38($sp)
    v1 = 1 << 16;                                               // 0x006b4d60: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006b4d64: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6a4);                             // 0x006b4d68: lw $v1, 0x6a4($v1)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b4d6c: sw $zero, 4($sp)
    a2 = v1;                                                    // 0x006b4d70: move $a2, $v1
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006b4d74: sw $v1, 0xc($sp)
    func_006b4ac0();  // 6b4ac0                                 // 0x006b4d78: jal 0x6b4ac0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b4d7c: sw $zero, 8($sp)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4d80: lw $a0, 0xc($sp)
    a1 = v0;                                                    // 0x006b4d84: move $a1, $v0
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b4d88: lw $v1, 8($sp)
    a2 = ((unsigned)s2 < (unsigned)9) ? 1 : 0;                  // 0x006b4d8c: sltiu $a2, $s2, 9
    a0 = a0 + a1;                                               // 0x006b4d90: addu $a0, $a0, $a1
    *(uint32_t*)(sp) = v0;                                      // 0x006b4d94: sw $v0, 0($sp)
    v1 = v1 + a1;                                               // 0x006b4d98: addu $v1, $v1, $a1
    *(uint32_t*)((sp) + 0xc) = a0;                              // 0x006b4d9c: sw $a0, 0xc($sp)
    if (a2 == 0) goto label_0x6b4e48;                           // 0x006b4da0: beqz $a2, 0x6b4e48
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b4da4: sw $v1, 8($sp)
    v0 = s2 << 2;                                               // 0x006b4da8: sll $v0, $s2, 2
    v1 = 0x75 << 16;                                            // 0x006b4dac: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006b4db0: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x4f70);                           // 0x006b4db4: lw $v1, -0x4f70($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b4db8: jr $v1
    /* nop */                                                   // 0x006b4dbc: nop 
label_0x6b4dc0:
    func_006b4b20();  // 6b4b20                                 // 0x006b4dc0: jal 0x6b4b20
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4dc4: lw $a0, 0xc($sp)
    goto label_0x6b4e20;                                        // 0x006b4dc8: b 0x6b4e20
    a0 = v0;                                                    // 0x006b4dcc: move $a0, $v0
label_0x6b4dd0:
    func_006b4c10();  // 6b4c10                                 // 0x006b4dd0: jal 0x6b4c10
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4dd4: lw $a0, 0xc($sp)
    goto label_0x6b4e20;                                        // 0x006b4dd8: b 0x6b4e20
    a0 = v0;                                                    // 0x006b4ddc: move $a0, $v0
label_0x6b4de0:
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4de0: lw $a0, 0xc($sp)
    func_006b4c68();  // 6b4c68                                 // 0x006b4de4: jal 0x6b4c68
    a1 = s0;                                                    // 0x006b4de8: move $a1, $s0
    goto label_0x6b4e20;                                        // 0x006b4dec: b 0x6b4e20
    a0 = v0;                                                    // 0x006b4df0: move $a0, $v0
    /* nop */                                                   // 0x006b4df4: nop 
label_0x6b4df8:
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4df8: lw $a0, 0xc($sp)
    func_006b4cb8();  // 6b4cb8                                 // 0x006b4dfc: jal 0x6b4cb8
    a1 = s0;                                                    // 0x006b4e00: move $a1, $s0
    goto label_0x6b4e20;                                        // 0x006b4e04: b 0x6b4e20
    a0 = v0;                                                    // 0x006b4e08: move $a0, $v0
    /* nop */                                                   // 0x006b4e0c: nop 
label_0x6b4e10:
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4e10: lw $a0, 0xc($sp)
    func_006b4cd8();  // 6b4cd8                                 // 0x006b4e14: jal 0x6b4cd8
    a1 = s0;                                                    // 0x006b4e18: move $a1, $s0
    a0 = v0;                                                    // 0x006b4e1c: move $a0, $v0
label_0x6b4e20:
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006b4e20: sw $a0, 4($sp)
    if (a0 < 0) goto label_0x6b4ec8;                            // 0x006b4e24: bltz $a0, 0x6b4ec8
    s1 = a0;                                                    // 0x006b4e28: move $s1, $a0
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006b4e2c: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b4e30: lw $v1, 8($sp)
    v0 = v0 + a0;                                               // 0x006b4e34: addu $v0, $v0, $a0
    v1 = v1 + a0;                                               // 0x006b4e38: addu $v1, $v1, $a0
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006b4e3c: sw $v0, 0xc($sp)
    goto label_0x6b4e50;                                        // 0x006b4e40: b 0x6b4e50
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b4e44: sw $v1, 8($sp)
label_0x6b4e48:
    goto label_0x6b4ec8;                                        // 0x006b4e48: b 0x6b4ec8
    s1 = -0x6b;                                                 // 0x006b4e4c: addiu $s1, $zero, -0x6b
label_0x6b4e50:
    s0 = s3 + -0xd0;                                            // 0x006b4e50: addiu $s0, $s3, -0xd0
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b4e54: lw $a1, 4($sp)
    v0 = 1 << 16;                                               // 0x006b4e58: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b4e5c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6a4);                             // 0x006b4e60: lw $v0, 0x6a4($v0)
    a0 = v0;                                                    // 0x006b4e64: move $a0, $v0
    func_006b4cf8();  // 6b4cf8                                 // 0x006b4e68: jal 0x6b4cf8
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006b4e6c: sw $v0, 0xc($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b4e70: lw $v1, 4($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006b4e74: lw $v0, 0($sp)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006b4e78: lw $a1, 8($sp)
    v0 = v0 + v1;                                               // 0x006b4e7c: addu $v0, $v0, $v1
    a2 = 1 << 16;                                               // 0x006b4e80: lui $a2, 1
    a2 = a2 + s0;                                               // 0x006b4e84: addu $a2, $a2, $s0
    a2 = *(int32_t*)((a2) + 0x69c);                             // 0x006b4e88: lw $a2, 0x69c($a2)
    at = 1 << 16;                                               // 0x006b4e8c: lui $at, 1
    at = at + s0;                                               // 0x006b4e90: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6a8) = v0;                            // 0x006b4e94: sw $v0, 0x6a8($at)
    func_006b4430();  // 6b4430                                 // 0x006b4e98: jal 0x6b4430
    a0 = s2;                                                    // 0x006b4e9c: move $a0, $s2
    a0 = v0;                                                    // 0x006b4ea0: move $a0, $v0
    v1 = a0;                                                    // 0x006b4ea4: move $v1, $a0
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006b4ea8: sw $a0, 4($sp)
    if (v1 < 0) goto label_0x6b4ec8;                            // 0x006b4eac: bltz $v1, 0x6b4ec8
    s1 = v1;                                                    // 0x006b4eb0: move $s1, $v1
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006b4eb4: lw $v0, 8($sp)
    at = 1 << 16;                                               // 0x006b4eb8: lui $at, 1
    at = at + s0;                                               // 0x006b4ebc: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6a0) = v1;                            // 0x006b4ec0: sw $v1, 0x6a0($at)
    s1 = v1 + v0;                                               // 0x006b4ec4: addu $s1, $v1, $v0
label_0x6b4ec8:
    at = 0x4eff << 16;                                          // 0x006b4ec8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b4ecc: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b4ed0: mtc1 $at, $f22
    s3 = sp;                                                    // 0x006b4ed4: move $s3, $sp
    at = 0x4380 << 16;                                          // 0x006b4ed8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b4edc: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b4ee0: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b4ee4: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4ee8: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b4eec: lui $s2, 0x8000
label_0x6b4ef0:
    func_0071a158();  // 71a158                                 // 0x006b4ef0: jal 0x71a158
    /* nop */                                                   // 0x006b4ef4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4ef8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b4efc: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006b4f00: nop 
    /* nop */                                                   // 0x006b4f04: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b4f08: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b4f0c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b4f10: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4f14: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4f18: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6b4f34;                         // 0x006b4f1c: bc1f 0x6b4f34
    a0 = s3 + s0;                                               // 0x006b4f20: addu $a0, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b4f24: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4f28: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4f2c: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006b4f30: or $v1, $v1, $s2
label_0x6b4f34:
    s0 = s0 + 1;                                                // 0x006b4f34: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b4f38: sltiu $v0, $s0, 4
    if (v0 != 0) goto label_0x6b4ef0;                           // 0x006b4f3c: bnez $v0, 0x6b4ef0
    *(uint8_t*)(a0) = v1;                                       // 0x006b4f40: sb $v1, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b4f44: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b4f48: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b4f4c: mtc1 $at, $f22
    s3 = sp + 4;                                                // 0x006b4f50: addiu $s3, $sp, 4
    at = 0x4380 << 16;                                          // 0x006b4f54: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b4f58: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b4f5c: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b4f60: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4f64: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b4f68: lui $s2, 0x8000
    /* nop */                                                   // 0x006b4f6c: nop 
label_0x6b4f70:
    func_0071a158();  // 71a158                                 // 0x006b4f70: jal 0x71a158
    /* nop */                                                   // 0x006b4f74: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4f78: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b4f7c: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006b4f80: nop 
    /* nop */                                                   // 0x006b4f84: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b4f88: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b4f8c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b4f90: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4f94: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4f98: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6b4fb4;                         // 0x006b4f9c: bc1f 0x6b4fb4
    a0 = s3 + s0;                                               // 0x006b4fa0: addu $a0, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b4fa4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b4fa8: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b4fac: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006b4fb0: or $v1, $v1, $s2
label_0x6b4fb4:
    s0 = s0 + 1;                                                // 0x006b4fb4: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b4fb8: sltiu $v0, $s0, 4
    if (v0 != 0) goto label_0x6b4f70;                           // 0x006b4fbc: bnez $v0, 0x6b4f70
    *(uint8_t*)(a0) = v1;                                       // 0x006b4fc0: sb $v1, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b4fc4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b4fc8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b4fcc: mtc1 $at, $f22
    s3 = sp + 8;                                                // 0x006b4fd0: addiu $s3, $sp, 8
    at = 0x4380 << 16;                                          // 0x006b4fd4: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b4fd8: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b4fdc: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b4fe0: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b4fe4: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b4fe8: lui $s2, 0x8000
    /* nop */                                                   // 0x006b4fec: nop 
label_0x6b4ff0:
    func_0071a158();  // 71a158                                 // 0x006b4ff0: jal 0x71a158
    /* nop */                                                   // 0x006b4ff4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b4ff8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b4ffc: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006b5000: nop 
    /* nop */                                                   // 0x006b5004: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5008: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b500c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5010: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5014: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5018: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6b5034;                         // 0x006b501c: bc1f 0x6b5034
    a0 = s3 + s0;                                               // 0x006b5020: addu $a0, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b5024: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5028: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b502c: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006b5030: or $v1, $v1, $s2
label_0x6b5034:
    s0 = s0 + 1;                                                // 0x006b5034: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b5038: sltiu $v0, $s0, 4
    if (v0 != 0) goto label_0x6b4ff0;                           // 0x006b503c: bnez $v0, 0x6b4ff0
    *(uint8_t*)(a0) = v1;                                       // 0x006b5040: sb $v1, 0($a0)
    at = 0x4eff << 16;                                          // 0x006b5044: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b5048: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b504c: mtc1 $at, $f22
    s3 = sp + 0xc;                                              // 0x006b5050: addiu $s3, $sp, 0xc
    at = 0x4380 << 16;                                          // 0x006b5054: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b5058: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006b505c: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006b5060: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b5064: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006b5068: lui $s2, 0x8000
    /* nop */                                                   // 0x006b506c: nop 
label_0x6b5070:
    func_0071a158();  // 71a158                                 // 0x006b5070: jal 0x71a158
    /* nop */                                                   // 0x006b5074: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5078: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b507c: cvt.s.w $f0, $f0
    /* nop */                                                   // 0x006b5080: nop 
    /* nop */                                                   // 0x006b5084: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5088: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b508c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5090: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5094: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5098: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6b50b4;                         // 0x006b509c: bc1f 0x6b50b4
    a0 = s3 + s0;                                               // 0x006b50a0: addu $a0, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b50a4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b50a8: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b50ac: mfc1 $v1, $f1
    v1 = v1 | s2;                                               // 0x006b50b0: or $v1, $v1, $s2
label_0x6b50b4:
    s0 = s0 + 1;                                                // 0x006b50b4: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b50b8: sltiu $v0, $s0, 4
    if (v0 != 0) goto label_0x6b5070;                           // 0x006b50bc: bnez $v0, 0x6b5070
    *(uint8_t*)(a0) = v1;                                       // 0x006b50c0: sb $v1, 0($a0)
    v0 = s1;                                                    // 0x006b50c4: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b50c8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b50cc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b50d0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b50d4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b50d8: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006b50dc: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006b50e0: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006b50e4: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006b50e8: jr $ra
    sp = sp + 0x50;                                             // 0x006b50ec: addiu $sp, $sp, 0x50
}