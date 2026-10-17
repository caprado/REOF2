void func_006de090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006de090: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006de094: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006de098: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006de09c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006de0a0: move $s1, $a0
    func_006de810();  // 6de810                                 // 0x006de0a4: jal 0x6de810
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006de0a8: swc1 $f20, 0($sp)
    if (v0 != 0) goto label_0x6de2e4;                           // 0x006de0ac: bnez $v0, 0x6de2e4
    /* nop */                                                   // 0x006de0b0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006de0b4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006de0b8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006de0bc: andi $v1, $v0, 0xffff
    a0 = v1 & 0xf;                                              // 0x006de0c0: andi $a0, $v1, 0xf
    v0 = 0x4396 << 16;                                          // 0x006de0c4: lui $v0, 0x4396
    g_0024b29c = a0;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de0c8: sb $a0, -0x5e54($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006de0cc: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006de0d0: lwc1 $f1, 0xbec($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006de0d4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6de0e4;                          // 0x006de0d8: bc1t 0x6de0e4
    v1 = 1;                                                     // 0x006de0dc: addiu $v1, $zero, 1
    v1 = 0;                                                     // 0x006de0e0: move $v1, $zero
label_0x6de0e4:
    v0 = v1 ^ 1;                                                // 0x006de0e4: xori $v0, $v1, 1
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006de0e8: sh $zero, -0x5e4c($gp)
    v1 = v0 & 0xff;                                             // 0x006de0ec: andi $v1, $v0, 0xff
    v0 = 0x75 << 16;                                            // 0x006de0f0: lui $v0, 0x75
    s0 = v1 << 6;                                               // 0x006de0f4: sll $s0, $v1, 6
    v0 = 0x0074db50;  // v0 + -0x24b0                           // 0x006de0f8: addiu $v0, $v0, -0x24b0
    goto label_0x6de138;                                        // 0x006de0fc: b 0x6de138
    a2 = v0 + s0;                                               // 0x006de100: addu $a2, $v0, $s0
label_0x6de104:
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x006de104: lbu $a0, 4($s1)
    v0 = s1 + a1;                                               // 0x006de108: addu $v0, $s1, $a1
    v1 = g_0024b29c;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de10c: lbu $v1, -0x5e54($gp)
    a0 = a0 << 7;                                               // 0x006de110: sll $a0, $a0, 7
    a0 = a2 + a0;                                               // 0x006de114: addu $a0, $a2, $a0
    v1 = v1 << 2;                                               // 0x006de118: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006de11c: addu $v1, $a0, $v1
    v1 = v1 + a1;                                               // 0x006de120: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006de124: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006de128: sb $v1, 8($v0)
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de12c: lh $v0, -0x5e4c($gp)
    v0 = v0 + 1;                                                // 0x006de130: addiu $v0, $v0, 1
    g_0024b2a4 = v0;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de134: sh $v0, -0x5e4c($gp)
label_0x6de138:
    a1 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de138: lh $a1, -0x5e4c($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006de13c: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x6de104;                           // 0x006de140: bnez $v0, 0x6de104
    /* nop */                                                   // 0x006de144: nop 
    v1 = 0xff;                                                  // 0x006de148: addiu $v1, $zero, 0xff
    v0 = 2;                                                     // 0x006de14c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006de150: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006de154: sb $zero, 0xb($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006de158: lbu $v1, 8($s1)
    if (v1 != v0) goto label_0x6de194;                          // 0x006de15c: bne $v1, $v0, 0x6de194
    a0 = 1;                                                     // 0x006de160: addiu $a0, $zero, 1
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006de164: lbu $v1, 9($s1)
    v0 = 3;                                                     // 0x006de168: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6de190;                          // 0x006de16c: bne $v1, $v0, 0x6de190
    /* nop */                                                   // 0x006de170: nop 
    v0 = *(int16_t*)((s1) + 0xd68);                             // 0x006de174: lh $v0, 0xd68($s1)
    if (v0 == 0) goto label_0x6de190;                           // 0x006de178: beqz $v0, 0x6de190
    /* nop */                                                   // 0x006de17c: nop 
    v1 = 6;                                                     // 0x006de180: addiu $v1, $zero, 6
    v0 = 1;                                                     // 0x006de184: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006de188: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006de18c: sb $v0, 9($s1)
label_0x6de190:
    a0 = 1;                                                     // 0x006de190: addiu $a0, $zero, 1
label_0x6de194:
    func_001ae5c0();  // 1ae5c0                                 // 0x006de194: jal 0x1ae5c0
    /* nop */                                                   // 0x006de198: nop 
    a0 = v0 & 0xffff;                                           // 0x006de19c: andi $a0, $v0, 0xffff
    v1 = 0x75 << 16;                                            // 0x006de1a0: lui $v1, 0x75
    a0 = a0 & 7;                                                // 0x006de1a4: andi $a0, $a0, 7
    v1 = 0x0074dd50;  // v1 + -0x22b0                           // 0x006de1a8: addiu $v1, $v1, -0x22b0
    a0 = a0 << 1;                                               // 0x006de1ac: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006de1b0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006de1b4: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006de1b8: sh $v1, 0xc($s1)
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x006de1bc: lh $a0, 0xc($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de1c0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de1c4: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de1c8: nop 
    /* nop */                                                   // 0x006de1cc: nop 
    v1 = lo;                                                    // 0x006de1d0: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006de1d4: sh $v1, 0xc($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006de1d8: lh $v1, 0xc($s1)
    if (v1 != 0) goto label_0x6de1f0;                           // 0x006de1dc: bnez $v1, 0x6de1f0
    /* nop */                                                   // 0x006de1e0: nop 
    v1 = 1;                                                     // 0x006de1e4: addiu $v1, $zero, 1
    goto label_0x6de1f4;                                        // 0x006de1e8: b 0x6de1f4
    *(uint8_t*)((s1) + 0xd87) = v1;                             // 0x006de1ec: sb $v1, 0xd87($s1)
label_0x6de1f0:
    *(uint8_t*)((s1) + 0xd87) = 0;                              // 0x006de1f0: sb $zero, 0xd87($s1)
label_0x6de1f4:
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x006de1f4: lbu $a1, 4($s1)
    a0 = 0x75 << 16;                                            // 0x006de1f8: lui $a0, 0x75
    v1 = g_0024b29c;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de1fc: lbu $v1, -0x5e54($gp)
    a0 = 0x0074db53;  // a0 + -0x24ad                           // 0x006de200: addiu $a0, $a0, -0x24ad
    a1 = a1 << 7;                                               // 0x006de204: sll $a1, $a1, 7
    a0 = a0 + a1;                                               // 0x006de208: addu $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x006de20c: sll $v1, $v1, 2
    a0 = s0 + a0;                                               // 0x006de210: addu $a0, $s0, $a0
    v1 = v1 + a0;                                               // 0x006de214: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006de218: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6de244;                           // 0x006de21c: beqz $v1, 0x6de244
    *(uint8_t*)((s1) + 0xd81) = v1;                             // 0x006de220: sb $v1, 0xd81($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de224: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x006de228: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de22c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de230: nop 
    /* nop */                                                   // 0x006de234: nop 
    v1 = lo;                                                    // 0x006de238: mflo $v1
    goto label_0x6de2e4;                                        // 0x006de23c: b 0x6de2e4
    *(uint16_t*)((s1) + 0xd60) = v1;                            // 0x006de240: sh $v1, 0xd60($s1)
label_0x6de244:
    *(uint16_t*)((s1) + 0xd60) = 0;                             // 0x006de244: sh $zero, 0xd60($s1)
    v1 = 6;                                                     // 0x006de248: addiu $v1, $zero, 6
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006de24c: lbu $a0, 8($s1)
    if (a0 != v1) goto label_0x6de2e4;                          // 0x006de250: bne $a0, $v1, 0x6de2e4
    /* nop */                                                   // 0x006de254: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x006de258: lbu $a0, 9($s1)
    v1 = 1;                                                     // 0x006de25c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6de2e4;                          // 0x006de260: bne $a0, $v1, 0x6de2e4
    /* nop */                                                   // 0x006de264: nop 
    func_006dd000();  // 6dd000                                 // 0x006de268: jal 0x6dd000
    a0 = s1;                                                    // 0x006de26c: move $a0, $s1
    if (v0 < 0) goto label_0x6de288;                            // 0x006de270: bltz $v0, 0x6de288
    a0 = (unsigned)v0 >> 1;                                     // 0x006de274: srl $a0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006de278: mtc1 $v0, $f0
    goto label_0x6de2a0;                                        // 0x006de27c: b 0x6de2a0
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006de280: cvt.s.w $f20, $f0
    a0 = (unsigned)v0 >> 1;                                     // 0x006de284: srl $a0, $v0, 1
label_0x6de288:
    v1 = v0 & 1;                                                // 0x006de288: andi $v1, $v0, 1
    a0 = a0 | v1;                                               // 0x006de28c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006de290: mtc1 $a0, $f0
    /* nop */                                                   // 0x006de294: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006de298: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006de29c: add.s $f20, $f20, $f20
label_0x6de2a0:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006de2a0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006de2a4: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x006de2a8: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x6de2e0;                          // 0x006de2ac: bc1t 0x6de2e0
    /* nop */                                                   // 0x006de2b0: nop 
    func_0055eff0();  // 55eff0                                 // 0x006de2b4: jal 0x55eff0
    a0 = s1;                                                    // 0x006de2b8: move $a0, $s1
    v0 = 0x4120 << 16;                                          // 0x006de2bc: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006de2c0: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006de2c4: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006de2c8: addiu $a1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x006de2cc: mov.s $f12, $f20
    func_006ddbe0();  // 6ddbe0                                 // 0x006de2d0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006de2d4: move $a2, $zero
    goto label_0x6de2e4;                                        // 0x006de2d8: b 0x6de2e4
    /* nop */                                                   // 0x006de2dc: nop 
label_0x6de2e0:
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006de2e0: sb $zero, 9($s1)
label_0x6de2e4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006de2e4: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006de2e8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006de2ec: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006de2f0: lq $s0, 0x10($sp)
    return;                                                     // 0x006de2f4: jr $ra
    sp = sp + 0x40;                                             // 0x006de2f8: addiu $sp, $sp, 0x40
}