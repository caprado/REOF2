void func_0017d908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = a3 + 0x400;                                            // 0x0017d908: addiu $t4, $a3, 0x400
    t5 = a3 + 0x800;                                            // 0x0017d90c: addiu $t5, $a3, 0x800
    t0 = 0xf;                                                   // 0x0017d910: addiu $t0, $zero, 0xf
    v0 = a3 + 0x80f;                                            // 0x0017d914: addiu $v0, $a3, 0x80f
label_0x17d918:
    t0 = t0 + -1;                                               // 0x0017d918: addiu $t0, $t0, -1
    *(uint8_t*)(v0) = 0;                                        // 0x0017d91c: sb $zero, 0($v0)
    /* nop */                                                   // 0x0017d920: nop 
    /* nop */                                                   // 0x0017d924: nop 
    /* nop */                                                   // 0x0017d928: nop 
    if (t0 >= 0) goto label_0x17d918;                           // 0x0017d92c: bgez $t0, 0x17d918
    v0 = v0 + -1;                                               // 0x0017d930: addiu $v0, $v0, -1
    at = 0x3f94 << 16;                                          // 0x0017d934: lui $at, 0x3f94
    at = 0x3f94fdf3;  // at | 0xfdf3                            // 0x0017d938: ori $at, $at, 0xfdf3
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0017d93c: mtc1 $at, $f2
    t0 = 0x10;                                                  // 0x0017d940: addiu $t0, $zero, 0x10
    at = 0x4f00 << 16;                                          // 0x0017d944: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0017d948: mtc1 $at, $f1
    t1 = 0x8000 << 16;                                          // 0x0017d94c: lui $t1, 0x8000
label_0x17d950:
    v0 = t0 + -0x10;                                            // 0x0017d950: addiu $v0, $t0, -0x10
    a0 = t5 + t0;                                               // 0x0017d954: addu $a0, $t5, $t0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0017d958: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0017d95c: cvt.s.w $f0, $f0
    t0 = t0 + 1;                                                // 0x0017d960: addiu $t0, $t0, 1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0017d964: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0017d968: c.le.s $f1, $f0
    FPU_F3 = (int32_t)FPU_F0;  // float -> int                  // 0x0017d96c: cvt.w.s $f3, $f0
    v0 = FPU_F3;  // move from FPU (bit copy)                   // 0x0017d970: mfc1 $v0, $f3
    if (!FPU_cond) goto label_0x17d98c;                         // 0x0017d974: bc1f 0x17d98c
    v1 = (t0 < 0xec) ? 1 : 0;                                   // 0x0017d978: slti $v1, $t0, 0xec
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0017d97c: sub.s $f0, $f0, $f1
    FPU_F3 = (int32_t)FPU_F0;  // float -> int                  // 0x0017d980: cvt.w.s $f3, $f0
    v0 = FPU_F3;  // move from FPU (bit copy)                   // 0x0017d984: mfc1 $v0, $f3
    v0 = v0 | t1;                                               // 0x0017d988: or $v0, $v0, $t1
label_0x17d98c:
    if (v1 != 0) goto label_0x17d950;                           // 0x0017d98c: bnez $v1, 0x17d950
    *(uint8_t*)(a0) = v0;                                       // 0x0017d990: sb $v0, 0($a0)
    t0 = 0xec;                                                  // 0x0017d994: addiu $t0, $zero, 0xec
    a0 = -1;                                                    // 0x0017d998: addiu $a0, $zero, -1
    /* nop */                                                   // 0x0017d99c: nop 
label_0x17d9a0:
    v1 = t5 + t0;                                               // 0x0017d9a0: addu $v1, $t5, $t0
    t0 = t0 + 1;                                                // 0x0017d9a4: addiu $t0, $t0, 1
    v0 = (t0 < 0x100) ? 1 : 0;                                  // 0x0017d9a8: slti $v0, $t0, 0x100
    /* nop */                                                   // 0x0017d9ac: nop 
    /* nop */                                                   // 0x0017d9b0: nop 
    if (v0 != 0) goto label_0x17d9a0;                           // 0x0017d9b4: bnez $v0, 0x17d9a0
    *(uint8_t*)(v1) = a0;                                       // 0x0017d9b8: sb $a0, 0($v1)
    v0 = 0x8000 << 16;                                          // 0x0017d9bc: lui $v0, 0x8000
    v1 = 0x7fff << 16;                                          // 0x0017d9c0: lui $v1, 0x7fff
    a0 = a1 ^ v0;                                               // 0x0017d9c4: xor $a0, $a1, $v0
    v0 = a2 ^ v0;                                               // 0x0017d9c8: xor $v0, $a2, $v0
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x0017d9cc: ori $v1, $v1, 0xffff
    t0 = 8;                                                     // 0x0017d9d0: addiu $t0, $zero, 8
    if (v0 == 0) a2 = v1;                                       // 0x0017d9d4: movz $a2, $v1, $v0
    v0 = t4 + 0x20;                                             // 0x0017d9d8: addiu $v0, $t4, 0x20
    if (a0 == 0) a1 = v1;                                       // 0x0017d9dc: movz $a1, $v1, $a0
label_0x17d9e0:
    t0 = t0 + -1;                                               // 0x0017d9e0: addiu $t0, $t0, -1
    *(uint32_t*)(v0) = 0;                                       // 0x0017d9e4: sw $zero, 0($v0)
    /* nop */                                                   // 0x0017d9e8: nop 
    /* nop */                                                   // 0x0017d9ec: nop 
    /* nop */                                                   // 0x0017d9f0: nop 
    if (t0 >= 0) goto label_0x17d9e0;                           // 0x0017d9f4: bgez $t0, 0x17d9e0
    v0 = v0 + -4;                                               // 0x0017d9f8: addiu $v0, $v0, -4
    v0 = t4 + 0x24;                                             // 0x0017d9fc: addiu $v0, $t4, 0x24
    t0 = 7;                                                     // 0x0017da00: addiu $t0, $zero, 7
    /* nop */                                                   // 0x0017da04: nop 
label_0x17da08:
    t0 = t0 + -1;                                               // 0x0017da08: addiu $t0, $t0, -1
    *(uint32_t*)(v0) = a1;                                      // 0x0017da0c: sw $a1, 0($v0)
    /* nop */                                                   // 0x0017da10: nop 
    /* nop */                                                   // 0x0017da14: nop 
    /* nop */                                                   // 0x0017da18: nop 
    if (t0 >= 0) goto label_0x17da08;                           // 0x0017da1c: bgez $t0, 0x17da08
    v0 = v0 + 4;                                                // 0x0017da20: addiu $v0, $v0, 4
    if (a1 != a2) goto label_0x17da58;                          // 0x0017da24: bne $a1, $a2, 0x17da58
    t0 = 0x11;                                                  // 0x0017da28: addiu $t0, $zero, 0x11
    v1 = t4 + 0x44;                                             // 0x0017da2c: addiu $v1, $t4, 0x44
label_0x17da30:
    t0 = t0 + 1;                                                // 0x0017da30: addiu $t0, $t0, 1
    *(uint32_t*)(v1) = a1;                                      // 0x0017da34: sw $a1, 0($v1)
    v0 = (t0 < 0xe0) ? 1 : 0;                                   // 0x0017da38: slti $v0, $t0, 0xe0
    /* nop */                                                   // 0x0017da3c: nop 
    /* nop */                                                   // 0x0017da40: nop 
    if (v0 != 0) goto label_0x17da30;                           // 0x0017da44: bnez $v0, 0x17da30
    v1 = v1 + 4;                                                // 0x0017da48: addiu $v1, $v1, 4
    goto label_0x17da9c;                                        // 0x0017da4c: b 0x17da9c
    v0 = t4 + 0x380;                                            // 0x0017da50: addiu $v0, $t4, 0x380
    /* nop */                                                   // 0x0017da54: nop 
label_0x17da58:
    t2 = a2 - a1;                                               // 0x0017da58: subu $t2, $a2, $a1
    t3 = 0xcf;                                                  // 0x0017da5c: addiu $t3, $zero, 0xcf
    t1 = t4 + 0x44;                                             // 0x0017da60: addiu $t1, $t4, 0x44
    /* nop */                                                   // 0x0017da64: nop 
label_0x17da68:
    lo = (unsigned)t2 / (unsigned)t3; hi = (unsigned)t2 % (unsigned)t3;  // 0x0017da68: divu $zero, $t2, $t3
    v1 = t0 + -0x11;                                            // 0x0017da6c: addiu $v1, $t0, -0x11
    t0 = t0 + 1;                                                // 0x0017da70: addiu $t0, $t0, 1
    if (t3 == 0) { /* break (trap) */ goto label_0x17da7c; }    // 0x0017da74: beqzl $t3, 0x17da7c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017da78: break 0, 7
label_0x17da7c:
    a0 = (t0 < 0xe0) ? 1 : 0;                                   // 0x0017da7c: slti $a0, $t0, 0xe0
    v0 = lo;                                                    // 0x0017da80: mflo $v0
    t6 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0017da84: mult $t6, $v0, $v1
    v0 = t6 + a1;                                               // 0x0017da88: addu $v0, $t6, $a1
    *(uint32_t*)(t1) = v0;                                      // 0x0017da8c: sw $v0, 0($t1)
    if (a0 != 0) goto label_0x17da68;                           // 0x0017da90: bnez $a0, 0x17da68
    t1 = t1 + 4;                                                // 0x0017da94: addiu $t1, $t1, 4
    v0 = t4 + 0x380;                                            // 0x0017da98: addiu $v0, $t4, 0x380
label_0x17da9c:
    t0 = 0xf;                                                   // 0x0017da9c: addiu $t0, $zero, 0xf
label_0x17daa0:
    t0 = t0 + -1;                                               // 0x0017daa0: addiu $t0, $t0, -1
    *(uint32_t*)(v0) = a2;                                      // 0x0017daa4: sw $a2, 0($v0)
    /* nop */                                                   // 0x0017daa8: nop 
    /* nop */                                                   // 0x0017daac: nop 
    /* nop */                                                   // 0x0017dab0: nop 
    if (t0 >= 0) goto label_0x17daa0;                           // 0x0017dab4: bgez $t0, 0x17daa0
    v0 = v0 + 4;                                                // 0x0017dab8: addiu $v0, $v0, 4
    v1 = 0x7fff << 16;                                          // 0x0017dabc: lui $v1, 0x7fff
    v0 = t4 + 0x3c0;                                            // 0x0017dac0: addiu $v0, $t4, 0x3c0
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x0017dac4: ori $v1, $v1, 0xffff
    t0 = 0xf;                                                   // 0x0017dac8: addiu $t0, $zero, 0xf
    /* nop */                                                   // 0x0017dacc: nop 
label_0x17dad0:
    t0 = t0 + -1;                                               // 0x0017dad0: addiu $t0, $t0, -1
    *(uint32_t*)(v0) = v1;                                      // 0x0017dad4: sw $v1, 0($v0)
    /* nop */                                                   // 0x0017dad8: nop 
    /* nop */                                                   // 0x0017dadc: nop 
    /* nop */                                                   // 0x0017dae0: nop 
    if (t0 >= 0) goto label_0x17dad0;                           // 0x0017dae4: bgez $t0, 0x17dad0
    v0 = v0 + 4;                                                // 0x0017dae8: addiu $v0, $v0, 4
    t0 = 0;                                                     // 0x0017daec: move $t0, $zero
label_0x17daf0:
    v1 = t5 + t0;                                               // 0x0017daf0: addu $v1, $t5, $t0
    t0 = t0 + 1;                                                // 0x0017daf4: addiu $t0, $t0, 1
    v0 = *(uint8_t*)(v1);                                       // 0x0017daf8: lbu $v0, 0($v1)
    a0 = (t0 < 0x100) ? 1 : 0;                                  // 0x0017dafc: slti $a0, $t0, 0x100
    v0 = v0 << 2;                                               // 0x0017db00: sll $v0, $v0, 2
    v0 = v0 + t4;                                               // 0x0017db04: addu $v0, $v0, $t4
    v1 = *(int32_t*)(v0);                                       // 0x0017db08: lw $v1, 0($v0)
    *(uint32_t*)(a3) = v1;                                      // 0x0017db0c: sw $v1, 0($a3)
    if (a0 != 0) goto label_0x17daf0;                           // 0x0017db10: bnez $a0, 0x17daf0
    a3 = a3 + 4;                                                // 0x0017db14: addiu $a3, $a3, 4
    return;                                                     // 0x0017db18: jr $ra
}