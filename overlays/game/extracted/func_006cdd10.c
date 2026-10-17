void func_006cdd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006cdd10: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006cdd14: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x006cdd18: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x006cdd1c: sq $s3, 0x50($sp)
    s4 = a0;                                                    // 0x006cdd20: move $s4, $a0
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x006cdd24: sq $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006cdd28: move $s3, $a1
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x006cdd2c: sq $s1, 0x30($sp)
    s2 = a2;                                                    // 0x006cdd30: move $s2, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x006cdd34: sq $s0, 0x20($sp)
    s1 = a3;                                                    // 0x006cdd38: move $s1, $a3
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x006cdd3c: swc1 $f25, 0x14($sp)
    s0 = 0;                                                     // 0x006cdd40: move $s0, $zero
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x006cdd44: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x006cdd48: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006cdd4c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006cdd50: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cdd54: swc1 $f20, 0($sp)
    FPU_F25 = FPU_F12;                                          // 0x006cdd58: mov.s $f25, $f12
    if (s4 == 0) goto label_0x6cdd74;                           // 0x006cdd5c: beqz $s4, 0x6cdd74
    FPU_F20 = FPU_F13;                                          // 0x006cdd60: mov.s $f20, $f13
    if (s3 == 0) goto label_0x6cdd78;                           // 0x006cdd64: beqz $s3, 0x6cdd78
    v0 = 0;                                                     // 0x006cdd68: move $v0, $zero
    if (s2 != 0) goto label_0x6cdd80;                           // 0x006cdd6c: bnez $s2, 0x6cdd80
    /* nop */                                                   // 0x006cdd70: nop 
label_0x6cdd74:
    v0 = 0;                                                     // 0x006cdd74: move $v0, $zero
label_0x6cdd78:
    goto label_0x6ce124;                                        // 0x006cdd78: b 0x6ce124
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006cdd7c: ld $ra, 0x70($sp)
label_0x6cdd80:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cdd80: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cdd84: nop 
    FPU_cond = (FPU_F25 <= FPU_F0);                             // 0x006cdd88: c.le.s $f25, $f0
    if (FPU_cond) goto label_0x6cddb0;                          // 0x006cdd8c: bc1t 0x6cddb0
    v0 = 0;                                                     // 0x006cdd90: move $v0, $zero
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006cdd94: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6cddac;                          // 0x006cdd98: bc1t 0x6cddac
    /* nop */                                                   // 0x006cdd9c: nop 
    FPU_cond = (FPU_F14 <= FPU_F0);                             // 0x006cdda0: c.le.s $f14, $f0
    if (!FPU_cond) goto label_0x6cddbc;                         // 0x006cdda4: bc1f 0x6cddbc
    FPU_F12 = FPU_F14;                                          // 0x006cdda8: mov.s $f12, $f14
label_0x6cddac:
    v0 = 0;                                                     // 0x006cddac: move $v0, $zero
label_0x6cddb0:
    goto label_0x6ce120;                                        // 0x006cddb0: b 0x6ce120
    /* nop */                                                   // 0x006cddb4: nop 
    FPU_F12 = FPU_F14;                                          // 0x006cddb8: mov.s $f12, $f14
label_0x6cddbc:
    func_00191f30();  // 191f30                                 // 0x006cddbc: jal 0x191f30
    /* nop */                                                   // 0x006cddc0: nop 
    FPU_F12 = FPU_F0;                                           // 0x006cddc4: mov.s $f12, $f0
    a0 = sp + 0xdc;                                             // 0x006cddc8: addiu $a0, $sp, 0xdc
    func_00191f60();  // 191f60                                 // 0x006cddcc: jal 0x191f60
    a1 = sp + 0xd8;                                             // 0x006cddd0: addiu $a1, $sp, 0xd8
    FPU_F0 = *(float*)((sp) + 0xdc);  // Load float             // 0x006cddd4: lwc1 $f0, 0xdc($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cddd8: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cdddc: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006cdde0: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6cde00;                          // 0x006cdde4: bc1t 0x6cde00
    v0 = 0;                                                     // 0x006cdde8: move $v0, $zero
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x006cddec: lwc1 $f0, 0xd8($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006cddf0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6cde0c;                         // 0x006cddf4: bc1f 0x6cde0c
    a0 = s4;                                                    // 0x006cddf8: move $a0, $s4
    v0 = 0;                                                     // 0x006cddfc: move $v0, $zero
label_0x6cde00:
    goto label_0x6ce120;                                        // 0x006cde00: b 0x6ce120
    /* nop */                                                   // 0x006cde04: nop 
    a0 = s4;                                                    // 0x006cde08: move $a0, $s4
label_0x6cde0c:
    func_00191ac0();  // 191ac0                                 // 0x006cde0c: jal 0x191ac0
    a1 = s3;                                                    // 0x006cde10: move $a1, $s3
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x006cde14: lwc1 $f1, 0xd8($sp)
    /* nop */                                                   // 0x006cde18: nop 
    FPU_F1 = FPU_F20 / FPU_F1;                                  // 0x006cde1c: div.s $f1, $f20, $f1
    /* nop */                                                   // 0x006cde20: nop 
    FPU_F1 = FPU_F25 + FPU_F1;                                  // 0x006cde24: add.s $f1, $f25, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006cde28: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6cde3c;                          // 0x006cde2c: bc1t 0x6cde3c
    /* nop */                                                   // 0x006cde30: nop 
    goto label_0x6ce120;                                        // 0x006cde34: b 0x6ce120
    v0 = 0;                                                     // 0x006cde38: move $v0, $zero
label_0x6cde3c:
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x006cde3c: lwc1 $f2, 0($s2)
    a0 = sp + 0xc8;                                             // 0x006cde40: addiu $a0, $sp, 0xc8
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x006cde44: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x006cde48: lwc1 $f0, 8($s2)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x006cde4c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x006cde50: swc1 $f1, 4($a0)
    func_00191b30();  // 191b30                                 // 0x006cde54: jal 0x191b30
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006cde58: swc1 $f0, 8($a0)
    a2 = s3;                                                    // 0x006cde5c: move $a2, $s3
    a0 = sp + 0xb8;                                             // 0x006cde60: addiu $a0, $sp, 0xb8
    func_00343560();  // 343560                                 // 0x006cde64: jal 0x343560
    a1 = s4;                                                    // 0x006cde68: move $a1, $s4
    FPU_F0 = *(float*)((sp) + 0xdc);  // Load float             // 0x006cde6c: lwc1 $f0, 0xdc($sp)
    a0 = sp + 0xa8;                                             // 0x006cde70: addiu $a0, $sp, 0xa8
    a1 = sp + 0xc8;                                             // 0x006cde74: addiu $a1, $sp, 0xc8
    FPU_F12 = FPU_F25 / FPU_F0;                                 // 0x006cde78: div.s $f12, $f25, $f0
    /* nop */                                                   // 0x006cde7c: nop 
    /* nop */                                                   // 0x006cde80: nop 
    func_003435d0();  // 3435d0                                 // 0x006cde84: jal 0x3435d0
    /* nop */                                                   // 0x006cde88: nop 
    a0 = sp + 0xa8;                                             // 0x006cde8c: addiu $a0, $sp, 0xa8
    a2 = sp + 0xb8;                                             // 0x006cde90: addiu $a2, $sp, 0xb8
    func_003434f0();  // 3434f0                                 // 0x006cde94: jal 0x3434f0
    a1 = a0;                                                    // 0x006cde98: move $a1, $a0
    a0 = sp + 0xa8;                                             // 0x006cde9c: addiu $a0, $sp, 0xa8
    func_00191ba0();  // 191ba0                                 // 0x006cdea0: jal 0x191ba0
    a1 = sp + 0xc8;                                             // 0x006cdea4: addiu $a1, $sp, 0xc8
    FPU_F2 = *(float*)((sp) + 0xa8);  // Load float             // 0x006cdea8: lwc1 $f2, 0xa8($sp)
    FPU_F5 = *(float*)((sp) + 0xac);  // Load float             // 0x006cdeac: lwc1 $f5, 0xac($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cdeb0: mtc1 $zero, $f1
    FPU_F3 = *(float*)((sp) + 0xd8);  // Load float             // 0x006cdeb4: lwc1 $f3, 0xd8($sp)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006cdeb8: c.le.s $f0, $f1
    FPU_F4 = *(float*)((sp) + 0xb0);  // Load float             // 0x006cdebc: lwc1 $f4, 0xb0($sp)
    FPU_F1 = FPU_F5 * FPU_F5;                                   // 0x006cdec0: mul.s $f1, $f5, $f5
    FPU_F2 = FPU_F2 * FPU_F2;                                   // 0x006cdec4: mul.s $f2, $f2, $f2
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x006cdec8: adda.s $f2, $f1
    FPU_F24 = FPU_F3 * FPU_F3;                                  // 0x006cdecc: mul.s $f24, $f3, $f3
    if (FPU_cond) goto label_0x6cdf68;                          // 0x006cded0: bc1t 0x6cdf68
    FPU_F23 = FPU_ACC + FPU_F4 * FPU_F4;                        // 0x006cded4: madd.s $f23, $f4, $f4
    FPU_F1 = FPU_F0 * FPU_F0;                                   // 0x006cded8: mul.s $f1, $f0, $f0
    FPU_F0 = FPU_F23 * FPU_F24;                                 // 0x006cdedc: mul.s $f0, $f23, $f24
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cdee0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6cdf68;                          // 0x006cdee4: bc1t 0x6cdf68
    /* nop */                                                   // 0x006cdee8: nop 
    FPU_F1 = *(float*)((sp) + 0xdc);  // Load float             // 0x006cdeec: lwc1 $f1, 0xdc($sp)
    a0 = sp + 0xb8;                                             // 0x006cdef0: addiu $a0, $sp, 0xb8
    FPU_F0 = *(float*)((sp) + 0xb8);  // Load float             // 0x006cdef4: lwc1 $f0, 0xb8($sp)
    a1 = sp + 0xc8;                                             // 0x006cdef8: addiu $a1, $sp, 0xc8
    FPU_F3 = *(float*)((sp) + 0xbc);  // Load float             // 0x006cdefc: lwc1 $f3, 0xbc($sp)
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x006cdf00: lwc1 $f2, 0xc0($sp)
    FPU_F20 = FPU_F1 * FPU_F1;                                  // 0x006cdf04: mul.s $f20, $f1, $f1
    FPU_F1 = FPU_F0 * FPU_F0;                                   // 0x006cdf08: mul.s $f1, $f0, $f0
    FPU_F0 = FPU_F3 * FPU_F3;                                   // 0x006cdf0c: mul.s $f0, $f3, $f3
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x006cdf10: adda.s $f1, $f0
    func_00191ba0();  // 191ba0                                 // 0x006cdf14: jal 0x191ba0
    FPU_F23 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x006cdf18: madd.s $f23, $f2, $f2
    FPU_F1 = -FPU_F0;                                           // 0x006cdf1c: neg.s $f1, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cdf20: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cdf24: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cdf28: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6cdf68;                          // 0x006cdf2c: bc1t 0x6cdf68
    s0 = 1;                                                     // 0x006cdf30: addiu $s0, $zero, 1
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x006cdf34: mul.s $f1, $f1, $f1
    FPU_F0 = FPU_F23 * FPU_F20;                                 // 0x006cdf38: mul.s $f0, $f23, $f20
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cdf3c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6cdf64;                          // 0x006cdf40: bc1t 0x6cdf64
    /* nop */                                                   // 0x006cdf44: nop 
    FPU_F0 = FPU_F25 * FPU_F25;                                 // 0x006cdf48: mul.s $f0, $f25, $f25
    FPU_cond = (FPU_F23 <= FPU_F0);                             // 0x006cdf4c: c.le.s $f23, $f0
    if (FPU_cond) goto label_0x6cdf68;                          // 0x006cdf50: bc1t 0x6cdf68
    s0 = 1;                                                     // 0x006cdf54: addiu $s0, $zero, 1
    s0 = 0;                                                     // 0x006cdf58: move $s0, $zero
    goto label_0x6cdf68;                                        // 0x006cdf5c: b 0x6cdf68
    /* nop */                                                   // 0x006cdf60: nop 
label_0x6cdf64:
    s0 = 1;                                                     // 0x006cdf64: addiu $s0, $zero, 1
label_0x6cdf68:
    if (s0 == 0) goto label_0x6ce120;                           // 0x006cdf68: beqz $s0, 0x6ce120
    v0 = 0;                                                     // 0x006cdf6c: move $v0, $zero
    FPU_F0 = *(float*)((sp) + 0xbc);  // Load float             // 0x006cdf70: lwc1 $f0, 0xbc($sp)
    FPU_F1 = *(float*)((sp) + 0xb8);  // Load float             // 0x006cdf74: lwc1 $f1, 0xb8($sp)
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x006cdf78: lwc1 $f2, 0xc0($sp)
    FPU_F22 = FPU_F25 * FPU_F25;                                // 0x006cdf7c: mul.s $f22, $f25, $f25
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x006cdf80: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x006cdf84: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x006cdf88: adda.s $f1, $f0
    FPU_F21 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x006cdf8c: madd.s $f21, $f2, $f2
    FPU_cond = (FPU_F21 <= FPU_F22);                            // 0x006cdf90: c.le.s $f21, $f22
    if (!FPU_cond) goto label_0x6cdfdc;                         // 0x006cdf94: bc1f 0x6cdfdc
    a0 = sp + 0xb8;                                             // 0x006cdf98: addiu $a0, $sp, 0xb8
    func_003449c0();  // 3449c0                                 // 0x006cdf9c: jal 0x3449c0
    FPU_F12 = FPU_F23;                                          // 0x006cdfa0: mov.s $f12, $f23
    /* nop */                                                   // 0x006cdfa4: nop 
    /* nop */                                                   // 0x006cdfa8: nop 
    FPU_F0 = FPU_F25 / FPU_F0;                                  // 0x006cdfac: div.s $f0, $f25, $f0
    a0 = sp + 0x98;                                             // 0x006cdfb0: addiu $a0, $sp, 0x98
    a1 = sp + 0xb8;                                             // 0x006cdfb4: addiu $a1, $sp, 0xb8
    func_003435d0();  // 3435d0                                 // 0x006cdfb8: jal 0x3435d0
    FPU_F12 = -FPU_F0;                                          // 0x006cdfbc: neg.s $f12, $f0
    a0 = s1;                                                    // 0x006cdfc0: move $a0, $s1
    a1 = s4;                                                    // 0x006cdfc4: move $a1, $s4
    func_003434f0();  // 3434f0                                 // 0x006cdfc8: jal 0x3434f0
    a2 = sp + 0x98;                                             // 0x006cdfcc: addiu $a2, $sp, 0x98
    goto label_0x6ce114;                                        // 0x006cdfd0: b 0x6ce114
    v0 = 1;                                                     // 0x006cdfd4: addiu $v0, $zero, 1
    a0 = sp + 0xb8;                                             // 0x006cdfd8: addiu $a0, $sp, 0xb8
label_0x6cdfdc:
    func_00191ba0();  // 191ba0                                 // 0x006cdfdc: jal 0x191ba0
    a1 = sp + 0xc8;                                             // 0x006cdfe0: addiu $a1, $sp, 0xc8
    FPU_F20 = FPU_F0;                                           // 0x006cdfe4: mov.s $f20, $f0
    FPU_F0 = FPU_F21 * FPU_F24;                                 // 0x006cdfe8: mul.s $f0, $f21, $f24
    FPU_F1 = FPU_F20 * FPU_F20;                                 // 0x006cdfec: mul.s $f1, $f20, $f20
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cdff0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ce050;                          // 0x006cdff4: bc1t 0x6ce050
    FPU_F12 = FPU_F21 - FPU_F1;                                 // 0x006cdff8: sub.s $f12, $f21, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cdffc: mtc1 $zero, $f0
    /* nop */                                                   // 0x006ce000: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ce004: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6ce04c;                          // 0x006ce008: bc1t 0x6ce04c
    /* nop */                                                   // 0x006ce00c: nop 
    func_003449c0();  // 3449c0                                 // 0x006ce010: jal 0x3449c0
    FPU_F12 = FPU_F23;                                          // 0x006ce014: mov.s $f12, $f23
    /* nop */                                                   // 0x006ce018: nop 
    /* nop */                                                   // 0x006ce01c: nop 
    FPU_F0 = FPU_F25 / FPU_F0;                                  // 0x006ce020: div.s $f0, $f25, $f0
    a0 = sp + 0x98;                                             // 0x006ce024: addiu $a0, $sp, 0x98
    a1 = sp + 0xb8;                                             // 0x006ce028: addiu $a1, $sp, 0xb8
    func_003435d0();  // 3435d0                                 // 0x006ce02c: jal 0x3435d0
    FPU_F12 = -FPU_F0;                                          // 0x006ce030: neg.s $f12, $f0
    a0 = s1;                                                    // 0x006ce034: move $a0, $s1
    a1 = s4;                                                    // 0x006ce038: move $a1, $s4
    func_003434f0();  // 3434f0                                 // 0x006ce03c: jal 0x3434f0
    a2 = sp + 0x98;                                             // 0x006ce040: addiu $a2, $sp, 0x98
    goto label_0x6ce110;                                        // 0x006ce044: b 0x6ce110
    /* nop */                                                   // 0x006ce048: nop 
label_0x6ce04c:
    FPU_F12 = FPU_F21 - FPU_F1;                                 // 0x006ce04c: sub.s $f12, $f21, $f1
label_0x6ce050:
    func_00191e50();  // 191e50                                 // 0x006ce050: jal 0x191e50
    /* nop */                                                   // 0x006ce054: nop 
    func_003449c0();  // 3449c0                                 // 0x006ce058: jal 0x3449c0
    FPU_F12 = FPU_F0;                                           // 0x006ce05c: mov.s $f12, $f0
    FPU_F24 = FPU_F0;                                           // 0x006ce060: mov.s $f24, $f0
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x006ce064: lwc1 $f1, 0xd8($sp)
    FPU_F0 = *(float*)((sp) + 0xdc);  // Load float             // 0x006ce068: lwc1 $f0, 0xdc($sp)
    FPU_ACC = FPU_F1 * FPU_F20;                                 // 0x006ce06c: mula.s $f1, $f20
    FPU_F23 = FPU_ACC + FPU_F0 * FPU_F24;                       // 0x006ce070: madd.s $f23, $f0, $f24
    FPU_F0 = FPU_F23 * FPU_F23;                                 // 0x006ce074: mul.s $f0, $f23, $f23
    FPU_F0 = FPU_F0 - FPU_F21;                                  // 0x006ce078: sub.s $f0, $f0, $f21
    func_003449c0();  // 3449c0                                 // 0x006ce07c: jal 0x3449c0
    FPU_F12 = FPU_F22 + FPU_F0;                                 // 0x006ce080: add.s $f12, $f22, $f0
    FPU_F21 = FPU_F23 - FPU_F0;                                 // 0x006ce084: sub.s $f21, $f23, $f0
    a0 = sp + 0x88;                                             // 0x006ce088: addiu $a0, $sp, 0x88
    a1 = sp + 0xc8;                                             // 0x006ce08c: addiu $a1, $sp, 0xc8
    FPU_F0 = *(float*)((sp) + 0xdc);  // Load float             // 0x006ce090: lwc1 $f0, 0xdc($sp)
    FPU_F12 = -FPU_F20;                                         // 0x006ce094: neg.s $f12, $f20
    FPU_F20 = FPU_F0 / FPU_F24;                                 // 0x006ce098: div.s $f20, $f0, $f24
    /* nop */                                                   // 0x006ce09c: nop 
    /* nop */                                                   // 0x006ce0a0: nop 
    func_003435d0();  // 3435d0                                 // 0x006ce0a4: jal 0x3435d0
    /* nop */                                                   // 0x006ce0a8: nop 
    a0 = sp + 0x88;                                             // 0x006ce0ac: addiu $a0, $sp, 0x88
    a2 = sp + 0xb8;                                             // 0x006ce0b0: addiu $a2, $sp, 0xb8
    func_003434f0();  // 3434f0                                 // 0x006ce0b4: jal 0x3434f0
    a1 = a0;                                                    // 0x006ce0b8: move $a1, $a0
    FPU_F2 = *(float*)((sp) + 0xd8);  // Load float             // 0x006ce0bc: lwc1 $f2, 0xd8($sp)
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x006ce0c0: lwc1 $f1, 0xc8($sp)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x006ce0c4: lwc1 $f0, 0x88($sp)
    FPU_ACC = FPU_F2 * FPU_F1;                                  // 0x006ce0c8: mula.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F20 * FPU_F0;                        // 0x006ce0cc: madd.s $f0, $f20, $f0
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x006ce0d0: mul.s $f0, $f21, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006ce0d4: swc1 $f0, 0($s1)
    FPU_F2 = *(float*)((sp) + 0xd8);  // Load float             // 0x006ce0d8: lwc1 $f2, 0xd8($sp)
    FPU_F1 = *(float*)((sp) + 0xcc);  // Load float             // 0x006ce0dc: lwc1 $f1, 0xcc($sp)
    FPU_F0 = *(float*)((sp) + 0x8c);  // Load float             // 0x006ce0e0: lwc1 $f0, 0x8c($sp)
    FPU_ACC = FPU_F2 * FPU_F1;                                  // 0x006ce0e4: mula.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F20 * FPU_F0;                        // 0x006ce0e8: madd.s $f0, $f20, $f0
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x006ce0ec: mul.s $f0, $f21, $f0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x006ce0f0: swc1 $f0, 4($s1)
    FPU_F2 = *(float*)((sp) + 0xd8);  // Load float             // 0x006ce0f4: lwc1 $f2, 0xd8($sp)
    FPU_F1 = *(float*)((sp) + 0xd0);  // Load float             // 0x006ce0f8: lwc1 $f1, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006ce0fc: lwc1 $f0, 0x90($sp)
    FPU_ACC = FPU_F2 * FPU_F1;                                  // 0x006ce100: mula.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F20 * FPU_F0;                        // 0x006ce104: madd.s $f0, $f20, $f0
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x006ce108: mul.s $f0, $f21, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x006ce10c: swc1 $f0, 8($s1)
label_0x6ce110:
    v0 = 1;                                                     // 0x006ce110: addiu $v0, $zero, 1
label_0x6ce114:
    goto label_0x6ce120;                                        // 0x006ce114: b 0x6ce120
    /* nop */                                                   // 0x006ce118: nop 
    v0 = 0;                                                     // 0x006ce11c: move $v0, $zero
label_0x6ce120:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ce120: ld $ra, 0x70($sp)
label_0x6ce124:
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x006ce124: lwc1 $f25, 0x14($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x006ce128: lq $s4, 0x60($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x006ce12c: lwc1 $f24, 0x10($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x006ce130: lq $s3, 0x50($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x006ce134: lwc1 $f23, 0xc($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x006ce138: lq $s2, 0x40($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x006ce13c: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x006ce140: lq $s1, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006ce144: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x006ce148: lq $s0, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006ce14c: lwc1 $f20, 0($sp)
    return;                                                     // 0x006ce150: jr $ra
    sp = sp + 0xe0;                                             // 0x006ce154: addiu $sp, $sp, 0xe0
}