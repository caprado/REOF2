void func_005eaad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eaad0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005eaad4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eaad8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eaadc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005eaae0: sb $zero, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005eaae4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eab80;                          // 0x005eaae8: beq $a1, $v1, 0x5eab80
    s0 = a0;                                                    // 0x005eaaec: move $s0, $a0
    if (a1 == 0) goto label_0x5eab00;                           // 0x005eaaf0: beqz $a1, 0x5eab00
    /* nop */                                                   // 0x005eaaf4: nop 
    goto label_0x5ead1c;                                        // 0x005eaaf8: b 0x5ead1c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eaafc: ld $ra, 0x10($sp)
label_0x5eab00:
    v0 = a1 + 1;                                                // 0x005eab00: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005eab04: move $a1, $zero
    func_006154c0();  // 6154c0                                 // 0x005eab08: jal 0x6154c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eab0c: sb $v0, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005eab10: lbu $v1, -0x5f20($gp)
    a0 = 0x1e;                                                  // 0x005eab14: addiu $a0, $zero, 0x1e
    v0 = 0x4348 << 16;                                          // 0x005eab18: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eab1c: mtc1 $v0, $f0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005eab20: div $zero, $a0, $v1
    /* nop */                                                   // 0x005eab24: nop 
    /* nop */                                                   // 0x005eab28: nop 
    v0 = lo;                                                    // 0x005eab2c: mflo $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005eab30: sh $v0, 0x10($s0)
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005eab34: lwc1 $f1, 0xbec($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eab38: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5eab5c;                         // 0x005eab3c: bc1f 0x5eab5c
    a0 = s0;                                                    // 0x005eab40: move $a0, $s0
    a0 = s0;                                                    // 0x005eab44: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eab48: jal 0x5f0c30
    a1 = 2;                                                     // 0x005eab4c: addiu $a1, $zero, 2
    v0 = 1;                                                     // 0x005eab50: addiu $v0, $zero, 1
    goto label_0x5eab68;                                        // 0x005eab54: b 0x5eab68
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x005eab58: sh $v0, 0x98($s0)
label_0x5eab5c:
    func_005f0c30();  // 5f0c30                                 // 0x005eab5c: jal 0x5f0c30
    a1 = 1;                                                     // 0x005eab60: addiu $a1, $zero, 1
    *(uint16_t*)((s0) + 0x98) = 0;                              // 0x005eab64: sh $zero, 0x98($s0)
label_0x5eab68:
    func_0055efb0();  // 55efb0                                 // 0x005eab68: jal 0x55efb0
    a0 = s0;                                                    // 0x005eab6c: move $a0, $s0
    func_005f07f0();  // 5f07f0                                 // 0x005eab70: jal 0x5f07f0
    a0 = s0;                                                    // 0x005eab74: move $a0, $s0
    goto label_0x5ead18;                                        // 0x005eab78: b 0x5ead18
    /* nop */                                                   // 0x005eab7c: nop 
label_0x5eab80:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005eab80: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5eabac;                           // 0x005eab84: beqz $v0, 0x5eabac
    /* nop */                                                   // 0x005eab88: nop 
    v0 = v0 + -1;                                               // 0x005eab8c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005eab90: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eab94: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eab98: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5eabcc;                            // 0x005eab9c: bgtz $v0, 0x5eabcc
    /* nop */                                                   // 0x005eaba0: nop 
    goto label_0x5eabcc;                                        // 0x005eaba4: b 0x5eabcc
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005eaba8: sh $zero, 0xc($s0)
label_0x5eabac:
    func_005f1230();  // 5f1230                                 // 0x005eabac: jal 0x5f1230
    /* nop */                                                   // 0x005eabb0: nop 
    if (v0 == 0) goto label_0x5eabcc;                           // 0x005eabb4: beqz $v0, 0x5eabcc
    a0 = s0;                                                    // 0x005eabb8: move $a0, $s0
    func_005f07f0();  // 5f07f0                                 // 0x005eabbc: jal 0x5f07f0
    /* nop */                                                   // 0x005eabc0: nop 
    goto label_0x5ead18;                                        // 0x005eabc4: b 0x5ead18
    /* nop */                                                   // 0x005eabc8: nop 
label_0x5eabcc:
    v0 = 0x3f80 << 16;                                          // 0x005eabcc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eabd0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eabd4: jal 0x55eb00
    a0 = s0;                                                    // 0x005eabd8: move $a0, $s0
    a0 = s0;                                                    // 0x005eabdc: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x005eabe0: jal 0x6154c0
    a1 = 1;                                                     // 0x005eabe4: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005eabe8: lh $v1, 0x520($s0)
    v0 = 1;                                                     // 0x005eabec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5eac0c;                          // 0x005eabf0: bne $v1, $v0, 0x5eac0c
    a0 = s0;                                                    // 0x005eabf4: move $a0, $s0
    a0 = s0;                                                    // 0x005eabf8: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x005eabfc: addiu $a1, $s0, 0xc60
    func_005f1080();  // 5f1080                                 // 0x005eac00: jal 0x5f1080
    a2 = 0x200;                                                 // 0x005eac04: addiu $a2, $zero, 0x200
    a0 = s0;                                                    // 0x005eac08: move $a0, $s0
label_0x5eac0c:
    func_005f0850();  // 5f0850                                 // 0x005eac0c: jal 0x5f0850
    a1 = 1;                                                     // 0x005eac10: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005eac14: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005eac18: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005eac1c: addiu $a1, $s0, 0xc56
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005eac20: lh $v0, 0x10($s0)
    if (v0 != 0) goto label_0x5eaca8;                           // 0x005eac24: bnez $v0, 0x5eaca8
    /* nop */                                                   // 0x005eac28: nop 
    v0 = *(int16_t*)((s0) + 0x98);                              // 0x005eac2c: lh $v0, 0x98($s0)
    if (v0 == 0) goto label_0x5eac70;                           // 0x005eac30: beqz $v0, 0x5eac70
    /* nop */                                                   // 0x005eac34: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005eac38: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x005eac3c: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eac40: mtc1 $v0, $f0
    /* nop */                                                   // 0x005eac44: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eac48: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5eacc8;                          // 0x005eac4c: bc1t 0x5eacc8
    a0 = s0;                                                    // 0x005eac50: move $a0, $s0
    a0 = s0;                                                    // 0x005eac54: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eac58: jal 0x5f0c30
    a1 = 1;                                                     // 0x005eac5c: addiu $a1, $zero, 1
    func_0055efb0();  // 55efb0                                 // 0x005eac60: jal 0x55efb0
    a0 = s0;                                                    // 0x005eac64: move $a0, $s0
    goto label_0x5eacc4;                                        // 0x005eac68: b 0x5eacc4
    *(uint16_t*)((s0) + 0x98) = 0;                              // 0x005eac6c: sh $zero, 0x98($s0)
label_0x5eac70:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005eac70: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x005eac74: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eac78: mtc1 $v0, $f0
    /* nop */                                                   // 0x005eac7c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eac80: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5eacc4;                         // 0x005eac84: bc1f 0x5eacc4
    a0 = s0;                                                    // 0x005eac88: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eac8c: jal 0x5f0c30
    a1 = 2;                                                     // 0x005eac90: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x005eac94: jal 0x55efb0
    a0 = s0;                                                    // 0x005eac98: move $a0, $s0
    v0 = 1;                                                     // 0x005eac9c: addiu $v0, $zero, 1
    goto label_0x5eacc4;                                        // 0x005eaca0: b 0x5eacc4
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x005eaca4: sh $v0, 0x98($s0)
label_0x5eaca8:
    v0 = v0 + -1;                                               // 0x005eaca8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005eacac: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eacb0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eacb4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5eacc4;                            // 0x005eacb8: bgtz $v0, 0x5eacc4
    /* nop */                                                   // 0x005eacbc: nop 
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005eacc0: sh $zero, 0x10($s0)
label_0x5eacc4:
    a0 = s0;                                                    // 0x005eacc4: move $a0, $s0
label_0x5eacc8:
    func_00612150();  // 612150                                 // 0x005eacc8: jal 0x612150
    a1 = 0xfa;                                                  // 0x005eaccc: addiu $a1, $zero, 0xfa
    v1 = v0 & 0xff;                                             // 0x005eacd0: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x5eacf0;                           // 0x005eacd4: bnez $v1, 0x5eacf0
    a0 = s0;                                                    // 0x005eacd8: move $a0, $s0
    a1 = 1;                                                     // 0x005eacdc: addiu $a1, $zero, 1
    func_005f1010();  // 5f1010                                 // 0x005eace0: jal 0x5f1010
    a2 = 0;                                                     // 0x005eace4: move $a2, $zero
    goto label_0x5ead18;                                        // 0x005eace8: b 0x5ead18
    /* nop */                                                   // 0x005eacec: nop 
label_0x5eacf0:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005eacf0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005eacf4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005eacf8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eacfc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ead00: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ead18;                            // 0x005ead04: bgtz $v1, 0x5ead18
    a0 = s0;                                                    // 0x005ead08: move $a0, $s0
    a1 = 1;                                                     // 0x005ead0c: addiu $a1, $zero, 1
    func_005f1010();  // 5f1010                                 // 0x005ead10: jal 0x5f1010
    a2 = 4;                                                     // 0x005ead14: addiu $a2, $zero, 4
label_0x5ead18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ead18: ld $ra, 0x10($sp)
label_0x5ead1c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ead1c: lq $s0, 0($sp)
    return;                                                     // 0x005ead20: jr $ra
    sp = sp + 0x20;                                             // 0x005ead24: addiu $sp, $sp, 0x20
}