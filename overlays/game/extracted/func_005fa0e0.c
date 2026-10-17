void func_005fa0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fa0e0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005fa0e4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fa0e8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005fa0ec: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005fa0f0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005fa0f4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005fa0f8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fa0fc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5fa1dc;                          // 0x005fa100: beq $v1, $a1, 0x5fa1dc
    s0 = a0;                                                    // 0x005fa104: move $s0, $a0
    if (v1 == 0) goto label_0x5fa118;                           // 0x005fa108: beqz $v1, 0x5fa118
    /* nop */                                                   // 0x005fa10c: nop 
    goto label_0x5fa27c;                                        // 0x005fa110: b 0x5fa27c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa114: ld $ra, 0x10($sp)
label_0x5fa118:
    v1 = v1 + 1;                                                // 0x005fa118: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005fa11c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fa120: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005fa124: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005fa128: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005fa12c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fa130: mtc1 $v0, $f1
    /* nop */                                                   // 0x005fa134: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005fa138: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005fa13c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005fa140: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005fa144: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005fa148: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fa14c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005fa150: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005fa154: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005fa158: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005fa15c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005fa160: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005fa164: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fa168: mtc1 $v0, $f1
    /* nop */                                                   // 0x005fa16c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005fa170: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005fa174: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005fa178: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005fa17c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005fa180: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005fa184: div $zero, $v0, $v1
    /* nop */                                                   // 0x005fa188: nop 
    /* nop */                                                   // 0x005fa18c: nop 
    v0 = lo;                                                    // 0x005fa190: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005fa194: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005fa198: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5fa1c0;                           // 0x005fa19c: beqz $v0, 0x5fa1c0
    /* nop */                                                   // 0x005fa1a0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa1a4: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fa1a8: jal 0x5fea40
    a1 = 7;                                                     // 0x005fa1ac: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005fa1b0: jal 0x55efb0
    a0 = s0;                                                    // 0x005fa1b4: move $a0, $s0
    goto label_0x5fa278;                                        // 0x005fa1b8: b 0x5fa278
    /* nop */                                                   // 0x005fa1bc: nop 
label_0x5fa1c0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa1c0: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fa1c4: jal 0x5fea40
    a1 = 6;                                                     // 0x005fa1c8: addiu $a1, $zero, 6
    func_0055efb0();  // 55efb0                                 // 0x005fa1cc: jal 0x55efb0
    a0 = s0;                                                    // 0x005fa1d0: move $a0, $s0
    goto label_0x5fa278;                                        // 0x005fa1d4: b 0x5fa278
    /* nop */                                                   // 0x005fa1d8: nop 
label_0x5fa1dc:
    v0 = 0x3f80 << 16;                                          // 0x005fa1dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fa1e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fa1e4: jal 0x55eb00
    /* nop */                                                   // 0x005fa1e8: nop 
    a0 = s0 + 0x38;                                             // 0x005fa1ec: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005fa1f0: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005fa1f4: jal 0x3434f0
    a2 = a0;                                                    // 0x005fa1f8: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005fa1fc: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005fa200: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005fa204: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005fa208: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005fa20c: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005fa210: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005fa214: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005fa218: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fa21c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5fa278;                            // 0x005fa220: bgtz $v1, 0x5fa278
    /* nop */                                                   // 0x005fa224: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005fa228: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005fa22c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005fa230: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005fa234: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005fa238: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005fa23c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005fa240: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005fa244: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005fa248: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005fa24c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005fa250: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005fa254: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005fa258: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fa25c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005fa260: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fa264: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005fa268: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005fa26c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005fa270: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005fa274: sh $v1, 0xe($s0)
label_0x5fa278:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa278: ld $ra, 0x10($sp)
label_0x5fa27c:
    s0 = *(vec128_t*)(sp);                                      // 0x005fa27c: lq $s0, 0($sp)
    return;                                                     // 0x005fa280: jr $ra
    sp = sp + 0x20;                                             // 0x005fa284: addiu $sp, $sp, 0x20
}