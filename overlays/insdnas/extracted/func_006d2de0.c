void func_006d2de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d2de0: addiu $sp, $sp, -0x70
    t4 = a2;                                                    // 0x006d2de4: move $t4, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d2de8: sd $s0, 0x30($sp)
    t3 = a1;                                                    // 0x006d2dec: move $t3, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006d2df0: sd $s1, 0x38($sp)
    t2 = 0;                                                     // 0x006d2df4: move $t2, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006d2df8: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d2dfc: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x006d2e00: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x006d2e04: swc1 $f21, 0x58($sp)
    if (t4 == 0) goto label_0x6d2ee0;                           // 0x006d2e08: beqz $t4, 0x6d2ee0
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x006d2e0c: swc1 $f20, 0x50($sp)
    t1 = a0;                                                    // 0x006d2e10: move $t1, $a0
    t0 = 0x14;                                                  // 0x006d2e14: addiu $t0, $zero, 0x14
label_0x6d2e18:
    v0 = ((unsigned)t2 < (unsigned)0x14) ? 1 : 0;               // 0x006d2e18: sltiu $v0, $t2, 0x14
    if (v0 == 0) goto label_0x6d2e68;                           // 0x006d2e1c: beqz $v0, 0x6d2e68
    lo = (unsigned)t2 / (unsigned)t0; hi = (unsigned)t2 % (unsigned)t0;  // 0x006d2e20: divu $zero, $t2, $t0
    if (t0 == 0) { /* break (trap) */ goto label_0x6d2e2c; }    // 0x006d2e24: beqzl $t0, 0x6d2e2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2e28: break 0, 7
label_0x6d2e2c:
    a1 = *(uint8_t*)(t1);                                       // 0x006d2e2c: lbu $a1, 0($t1)
    v1 = lo;                                                    // 0x006d2e30: mflo $v1
    a0 = hi;                                                    // 0x006d2e34: mfhi $a0
    v1 = v1 & 1;                                                // 0x006d2e38: andi $v1, $v1, 1
    a2 = t3 + a0;                                               // 0x006d2e3c: addu $a2, $t3, $a0
    v0 = v1 << 2;                                               // 0x006d2e40: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006d2e44: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006d2e48: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x006d2e4c: addu $a0, $a0, $v0
    v1 = sp + a0;                                               // 0x006d2e50: addu $v1, $sp, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x006d2e54: sb $a1, 0($v1)
    v0 = *(uint8_t*)(a2);                                       // 0x006d2e58: lbu $v0, 0($a2)
    a1 = a1 ^ v0;                                               // 0x006d2e5c: xor $a1, $a1, $v0
    goto label_0x6d2ed0;                                        // 0x006d2e60: b 0x6d2ed0
    *(uint8_t*)(t1) = a1;                                       // 0x006d2e64: sb $a1, 0($t1)
label_0x6d2e68:
    if (t0 == 0) { /* break (trap) */ goto label_0x6d2e70; }    // 0x006d2e68: beqzl $t0, 0x6d2e70
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2e6c: break 0, 7
label_0x6d2e70:
    a2 = *(uint8_t*)(t1);                                       // 0x006d2e70: lbu $a2, 0($t1)
    v1 = lo;                                                    // 0x006d2e74: mflo $v1
    a3 = hi;                                                    // 0x006d2e78: mfhi $a3
    a1 = v1 & 1;                                                // 0x006d2e7c: andi $a1, $v1, 1
    v1 = v1 + 1;                                                // 0x006d2e80: addiu $v1, $v1, 1
    v0 = a1 << 2;                                               // 0x006d2e84: sll $v0, $a1, 2
    v1 = v1 & 1;                                                // 0x006d2e88: andi $v1, $v1, 1
    v0 = v0 + a1;                                               // 0x006d2e8c: addu $v0, $v0, $a1
    a1 = t3 + a3;                                               // 0x006d2e90: addu $a1, $t3, $a3
    v0 = v0 << 2;                                               // 0x006d2e94: sll $v0, $v0, 2
    a0 = v1 << 2;                                               // 0x006d2e98: sll $a0, $v1, 2
    v0 = a3 + v0;                                               // 0x006d2e9c: addu $v0, $a3, $v0
    a0 = a0 + v1;                                               // 0x006d2ea0: addu $a0, $a0, $v1
    v1 = sp + v0;                                               // 0x006d2ea4: addu $v1, $sp, $v0
    a0 = a0 << 2;                                               // 0x006d2ea8: sll $a0, $a0, 2
    *(uint8_t*)(v1) = a2;                                       // 0x006d2eac: sb $a2, 0($v1)
    v0 = *(uint8_t*)(a1);                                       // 0x006d2eb0: lbu $v0, 0($a1)
    a3 = a3 + a0;                                               // 0x006d2eb4: addu $a3, $a3, $a0
    v1 = sp + a3;                                               // 0x006d2eb8: addu $v1, $sp, $a3
    a2 = a2 ^ v0;                                               // 0x006d2ebc: xor $a2, $a2, $v0
    *(uint8_t*)(t1) = a2;                                       // 0x006d2ec0: sb $a2, 0($t1)
    v0 = *(uint8_t*)(v1);                                       // 0x006d2ec4: lbu $v0, 0($v1)
    a2 = a2 ^ v0;                                               // 0x006d2ec8: xor $a2, $a2, $v0
    *(uint8_t*)(t1) = a2;                                       // 0x006d2ecc: sb $a2, 0($t1)
label_0x6d2ed0:
    t2 = t2 + 1;                                                // 0x006d2ed0: addiu $t2, $t2, 1
    v0 = ((unsigned)t2 < (unsigned)t4) ? 1 : 0;                 // 0x006d2ed4: sltu $v0, $t2, $t4
    if (v0 != 0) goto label_0x6d2e18;                           // 0x006d2ed8: bnez $v0, 0x6d2e18
    t1 = t1 + 1;                                                // 0x006d2edc: addiu $t1, $t1, 1
label_0x6d2ee0:
    at = 0x4eff << 16;                                          // 0x006d2ee0: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d2ee4: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d2ee8: mtc1 $at, $f22
    s2 = sp;                                                    // 0x006d2eec: move $s2, $sp
    at = 0x4380 << 16;                                          // 0x006d2ef0: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d2ef4: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006d2ef8: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006d2efc: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d2f00: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x006d2f04: lui $s1, 0x8000
label_0x6d2f08:
    func_006d36a0();  // 6d36a0                                 // 0x006d2f08: jal 0x6d36a0
    /* nop */                                                   // 0x006d2f0c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2f10: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d2f14: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006d2f18: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006d2f1c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d2f20: nop 
    /* nop */                                                   // 0x006d2f24: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d2f28: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d2f2c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d2f30: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2f34: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2f38: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d2f54;                         // 0x006d2f3c: bc1f 0x6d2f54
    v1 = (s0 < 0x14) ? 1 : 0;                                   // 0x006d2f40: slti $v1, $s0, 0x14
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d2f44: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2f48: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2f4c: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d2f50: or $v0, $v0, $s1
label_0x6d2f54:
    if (v1 != 0) goto label_0x6d2f08;                           // 0x006d2f54: bnez $v1, 0x6d2f08
    *(uint8_t*)(a0) = v0;                                       // 0x006d2f58: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006d2f5c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d2f60: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d2f64: mtc1 $at, $f22
    s2 = sp + 0x14;                                             // 0x006d2f68: addiu $s2, $sp, 0x14
    at = 0x4380 << 16;                                          // 0x006d2f6c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d2f70: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006d2f74: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006d2f78: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d2f7c: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x006d2f80: lui $s1, 0x8000
    /* nop */                                                   // 0x006d2f84: nop 
label_0x6d2f88:
    func_006d36a0();  // 6d36a0                                 // 0x006d2f88: jal 0x6d36a0
    /* nop */                                                   // 0x006d2f8c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2f90: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d2f94: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006d2f98: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006d2f9c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d2fa0: nop 
    /* nop */                                                   // 0x006d2fa4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d2fa8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d2fac: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d2fb0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2fb4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2fb8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d2fd4;                         // 0x006d2fbc: bc1f 0x6d2fd4
    v1 = (s0 < 0x14) ? 1 : 0;                                   // 0x006d2fc0: slti $v1, $s0, 0x14
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d2fc4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d2fc8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2fcc: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d2fd0: or $v0, $v0, $s1
label_0x6d2fd4:
    if (v1 != 0) goto label_0x6d2f88;                           // 0x006d2fd4: bnez $v1, 0x6d2f88
    *(uint8_t*)(a0) = v0;                                       // 0x006d2fd8: sb $v0, 0($a0)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d2fdc: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006d2fe0: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006d2fe4: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d2fe8: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x006d2fec: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x006d2ff0: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x006d2ff4: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x006d2ff8: jr $ra
    sp = sp + 0x70;                                             // 0x006d2ffc: addiu $sp, $sp, 0x70
}