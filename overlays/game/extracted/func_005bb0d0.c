void func_005bb0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bb0d0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005bb0d4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bb0d8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005bb0dc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005bb0e0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005bb0e4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005bb0e8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bb0ec: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5bb1cc;                          // 0x005bb0f0: beq $v1, $a1, 0x5bb1cc
    s0 = a0;                                                    // 0x005bb0f4: move $s0, $a0
    if (v1 == 0) goto label_0x5bb108;                           // 0x005bb0f8: beqz $v1, 0x5bb108
    /* nop */                                                   // 0x005bb0fc: nop 
    goto label_0x5bb26c;                                        // 0x005bb100: b 0x5bb26c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb104: ld $ra, 0x10($sp)
label_0x5bb108:
    v1 = v1 + 1;                                                // 0x005bb108: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005bb10c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bb110: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005bb114: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005bb118: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005bb11c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bb120: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bb124: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bb128: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005bb12c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005bb130: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005bb134: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005bb138: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bb13c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bb140: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bb144: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005bb148: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005bb14c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005bb150: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005bb154: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bb158: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bb15c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bb160: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005bb164: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005bb168: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005bb16c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005bb170: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005bb174: div $zero, $v0, $v1
    /* nop */                                                   // 0x005bb178: nop 
    /* nop */                                                   // 0x005bb17c: nop 
    v0 = lo;                                                    // 0x005bb180: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005bb184: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005bb188: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5bb1b0;                           // 0x005bb18c: beqz $v0, 0x5bb1b0
    /* nop */                                                   // 0x005bb190: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb194: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005bb198: jal 0x5bcc30
    a1 = 2;                                                     // 0x005bb19c: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x005bb1a0: jal 0x55efb0
    a0 = s0;                                                    // 0x005bb1a4: move $a0, $s0
    goto label_0x5bb268;                                        // 0x005bb1a8: b 0x5bb268
    /* nop */                                                   // 0x005bb1ac: nop 
label_0x5bb1b0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bb1b0: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005bb1b4: jal 0x5bcc30
    /* nop */                                                   // 0x005bb1b8: nop 
    func_0055efb0();  // 55efb0                                 // 0x005bb1bc: jal 0x55efb0
    a0 = s0;                                                    // 0x005bb1c0: move $a0, $s0
    goto label_0x5bb268;                                        // 0x005bb1c4: b 0x5bb268
    /* nop */                                                   // 0x005bb1c8: nop 
label_0x5bb1cc:
    v0 = 0x3f80 << 16;                                          // 0x005bb1cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bb1d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bb1d4: jal 0x55eb00
    /* nop */                                                   // 0x005bb1d8: nop 
    a0 = s0 + 0x38;                                             // 0x005bb1dc: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005bb1e0: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005bb1e4: jal 0x3434f0
    a2 = a0;                                                    // 0x005bb1e8: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005bb1ec: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005bb1f0: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005bb1f4: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005bb1f8: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005bb1fc: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005bb200: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005bb204: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005bb208: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005bb20c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5bb268;                            // 0x005bb210: bgtz $v1, 0x5bb268
    /* nop */                                                   // 0x005bb214: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005bb218: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005bb21c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005bb220: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005bb224: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005bb228: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005bb22c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005bb230: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005bb234: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005bb238: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005bb23c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005bb240: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005bb244: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005bb248: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bb24c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005bb250: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005bb254: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005bb258: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005bb25c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005bb260: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005bb264: sh $v1, 0xe($s0)
label_0x5bb268:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb268: ld $ra, 0x10($sp)
label_0x5bb26c:
    s0 = *(vec128_t*)(sp);                                      // 0x005bb26c: lq $s0, 0($sp)
    return;                                                     // 0x005bb270: jr $ra
    sp = sp + 0x20;                                             // 0x005bb274: addiu $sp, $sp, 0x20
}