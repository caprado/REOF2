void func_0057d080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057d080: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057d084: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057d088: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057d08c: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0057d090: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057d094: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x0057d098: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057d09c: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x0057d0a0: move $s0, $a3
    v1 = *(uint8_t*)((a2) + 0x13);                              // 0x0057d0a4: lbu $v1, 0x13($a2)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0057d0a8: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x57d0c4;                           // 0x0057d0ac: bnez $v0, 0x57d0c4
    FPU_F20 = FPU_F12;                                          // 0x0057d0b0: mov.s $f20, $f12
    v0 = *(uint8_t*)((s1) + 0x11);                              // 0x0057d0b4: lbu $v0, 0x11($s1)
    *(uint8_t*)(s0) = v0;                                       // 0x0057d0b8: sb $v0, 0($s0)
    goto label_0x57d24c;                                        // 0x0057d0bc: b 0x57d24c
    v0 = *(int16_t*)((s1) + 2);                                 // 0x0057d0c0: lh $v0, 2($s1)
label_0x57d0c4:
    at = (v1 < 0x90) ? 1 : 0;                                   // 0x0057d0c4: slti $at, $v1, 0x90
    if (at != 0) goto label_0x57d0dc;                           // 0x0057d0c8: bnez $at, 0x57d0dc
    /* nop */                                                   // 0x0057d0cc: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x0057d0d0: sb $zero, 0($s0)
    goto label_0x57d24c;                                        // 0x0057d0d4: b 0x57d24c
    v0 = 0;                                                     // 0x0057d0d8: move $v0, $zero
label_0x57d0dc:
    a0 = a0 + 0x38;                                             // 0x0057d0dc: addiu $a0, $a0, 0x38
    func_00191ac0();  // 191ac0                                 // 0x0057d0e0: jal 0x191ac0
    a1 = s2 + 0x38;                                             // 0x0057d0e4: addiu $a1, $s2, 0x38
    v0 = 0x430c << 16;                                          // 0x0057d0e8: lui $v0, 0x430c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057d0ec: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057d0f0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0057d0f4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x57d108;                         // 0x0057d0f8: bc1f 0x57d108
    v0 = 0x4416 << 16;                                          // 0x0057d0fc: lui $v0, 0x4416
    goto label_0x57d128;                                        // 0x0057d100: b 0x57d128
    v0 = 0;                                                     // 0x0057d104: move $v0, $zero
label_0x57d108:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057d108: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057d10c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0057d110: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x57d124;                         // 0x0057d114: bc1f 0x57d124
    /* nop */                                                   // 0x0057d118: nop 
    goto label_0x57d128;                                        // 0x0057d11c: b 0x57d128
    v0 = 1;                                                     // 0x0057d120: addiu $v0, $zero, 1
label_0x57d124:
    v0 = 2;                                                     // 0x0057d124: addiu $v0, $zero, 2
label_0x57d128:
    a3 = *(uint8_t*)((s1) + 0x13);                              // 0x0057d128: lbu $a3, 0x13($s1)
    a1 = (int64_t)v0 << 0x30;                                   // 0x0057d12c: dsll32 $a1, $v0, 0x10
    v0 = 0x75 << 16;                                            // 0x0057d130: lui $v0, 0x75
    a0 = 0x74 << 16;                                            // 0x0057d134: lui $a0, 0x74
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0057d138: dsra32 $a1, $a1, 0x10
    v0 = 0x0074c050;  // v0 + -0x3fb0                           // 0x0057d13c: addiu $v0, $v0, -0x3fb0
    a0 = 0x00740e90;  // a0 + 0xe90                             // 0x0057d140: addiu $a0, $a0, 0xe90
    v1 = 0x64;                                                  // 0x0057d144: addiu $v1, $zero, 0x64
    at = 0x49 << 16;                                            // 0x0057d148: lui $at, 0x49
    a2 = a3 << 1;                                               // 0x0057d14c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0057d150: addu $a2, $a2, $a3
    a1 = a1 + a2;                                               // 0x0057d154: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0057d158: sll $a1, $a1, 2
    v0 = v0 + a1;                                               // 0x0057d15c: addu $v0, $v0, $a1
    a2 = *(int16_t*)(v0);                                       // 0x0057d160: lh $a2, 0($v0)
    v0 = *(int16_t*)((v0) + 2);                                 // 0x0057d164: lh $v0, 2($v0)
    *(uint8_t*)(s0) = v0;                                       // 0x0057d168: sb $v0, 0($s0)
    a1 = *(uint8_t*)((s1) + 0x13);                              // 0x0057d16c: lbu $a1, 0x13($s1)
    FPU_F0 = *(float*)((s2) + 0xbdc);  // Load float            // 0x0057d170: lwc1 $f0, 0xbdc($s2)
    v0 = g_00491366;  // Global at 0x00491366                   // 0x0057d174: lbu $v0, 0x1366($at)
    a1 = a1 << 1;                                               // 0x0057d178: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x0057d17c: addu $a0, $a0, $a1
    v0 = v0 & 8;                                                // 0x0057d180: andi $v0, $v0, 8
    a0 = *(int16_t*)(a0);                                       // 0x0057d184: lh $a0, 0($a0)
    a0 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0057d188: mult $a0, $a0, $a2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057d18c: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057d190: nop 
    /* nop */                                                   // 0x0057d194: nop 
    v1 = lo;                                                    // 0x0057d198: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057d19c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057d1a0: dsra32 $v1, $v1, 0x10
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057d1a4: mtc1 $v1, $f1
    /* nop */                                                   // 0x0057d1a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057d1ac: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0057d1b0: mul.s $f1, $f1, $f0
    if (v0 == 0) goto label_0x57d1cc;                           // 0x0057d1b4: beqz $v0, 0x57d1cc
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x0057d1b8: mul.s $f1, $f1, $f20
    v0 = 0x4000 << 16;                                          // 0x0057d1bc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d1c0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d1c4: nop 
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0057d1c8: mul.s $f1, $f1, $f0
label_0x57d1cc:
    v0 = -0x7fff;                                               // 0x0057d1cc: addiu $v0, $zero, -0x7fff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d1d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d1d4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d1d8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057d1dc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57d1f0;                         // 0x0057d1e0: bc1f 0x57d1f0
    v0 = 0x7fff;                                                // 0x0057d1e4: addiu $v0, $zero, 0x7fff
    goto label_0x57d210;                                        // 0x0057d1e8: b 0x57d210
    FPU_F1 = FPU_F0;                                            // 0x0057d1ec: mov.s $f1, $f0
label_0x57d1f0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d1f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d1f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d1f8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057d1fc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57d210;                          // 0x0057d200: bc1t 0x57d210
    /* nop */                                                   // 0x0057d204: nop 
    goto label_0x57d210;                                        // 0x0057d208: b 0x57d210
    FPU_F1 = FPU_F0;                                            // 0x0057d20c: mov.s $f1, $f0
label_0x57d210:
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0057d210: cvt.w.s $f0, $f1
    v0 = 0x3f80 << 16;                                          // 0x0057d214: lui $v0, 0x3f80
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d218: mfc1 $v1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d21c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d220: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057d224: c.le.s $f20, $f0
    v0 = (int64_t)v1 << 0x30;                                   // 0x0057d228: dsll32 $v0, $v1, 0x10
    if (FPU_cond) goto label_0x57d24c;                          // 0x0057d22c: bc1t 0x57d24c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057d230: dsra32 $v0, $v0, 0x10
    v1 = *(uint8_t*)(s0);                                       // 0x0057d234: lbu $v1, 0($s0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0057d238: slti $at, $v1, 2
    if (at == 0) goto label_0x57d24c;                           // 0x0057d23c: beqz $at, 0x57d24c
    /* nop */                                                   // 0x0057d240: nop 
    v1 = v1 + 1;                                                // 0x0057d244: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0057d248: sb $v1, 0($s0)
label_0x57d24c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057d24c: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057d250: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057d254: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d258: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d25c: lq $s0, 0x10($sp)
    return;                                                     // 0x0057d260: jr $ra
    sp = sp + 0x50;                                             // 0x0057d264: addiu $sp, $sp, 0x50
}