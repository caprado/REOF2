void func_006571b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006571b0: addiu $sp, $sp, -0x40
    a1 = 1;                                                     // 0x006571b4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006571b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006571bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006571c0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x006571c4: lw $s0, 0x11c($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006571c8: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006571cc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x657370;                          // 0x006571d0: beq $v1, $a1, 0x657370
    s1 = a0;                                                    // 0x006571d4: move $s1, $a0
    if (v1 == 0) goto label_0x6571e8;                           // 0x006571d8: beqz $v1, 0x6571e8
    /* nop */                                                   // 0x006571dc: nop 
    goto label_0x6573f8;                                        // 0x006571e0: b 0x6573f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006571e4: ld $ra, 0x20($sp)
label_0x6571e8:
    v1 = v1 + 1;                                                // 0x006571e8: addiu $v1, $v1, 1
    v0 = 0x428c << 16;                                          // 0x006571ec: lui $v0, 0x428c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006571f0: sb $v1, 0xa($s1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x006571f4: mtc1 $v0, $f3
    FPU_F2 = *(float*)((s1) + 0xb8);  // Load float             // 0x006571f8: lwc1 $f2, 0xb8($s1)
    FPU_F4 = *(float*)((s1) + 0x170);  // Load float            // 0x006571fc: lwc1 $f4, 0x170($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00657200: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x00657204: lwc1 $f0, -0x7e5c($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00657208: mul.s $f2, $f3, $f2
    FPU_F2 = FPU_F4 + FPU_F2;                                   // 0x0065720c: add.s $f2, $f4, $f2
    FPU_F12 = FPU_F1 - FPU_F2;                                  // 0x00657210: sub.s $f12, $f1, $f2
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00657214: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x657224;                         // 0x00657218: bc1f 0x657224
    v0 = 0x4120 << 16;                                          // 0x0065721c: lui $v0, 0x4120
    FPU_F12 = FPU_F0;                                           // 0x00657220: mov.s $f12, $f0
label_0x657224:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00657224: mtc1 $v0, $f13
    func_0065a050();  // 65a050                                 // 0x00657228: jal 0x65a050
    a0 = s1;                                                    // 0x0065722c: move $a0, $s1
    *(uint32_t*)((s1) + 0xd20) = 0;                             // 0x00657230: sw $zero, 0xd20($s1)
    *(uint32_t*)((s1) + 0xd1c) = 0;                             // 0x00657234: sw $zero, 0xd1c($s1)
    if (s0 == 0) goto label_0x6572a8;                           // 0x00657238: beqz $s0, 0x6572a8
    *(uint32_t*)((s1) + 0xd18) = 0;                             // 0x0065723c: sw $zero, 0xd18($s1)
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x00657240: lbu $v0, 5($s1)
    if (v0 != 0) goto label_0x6572a8;                           // 0x00657244: bnez $v0, 0x6572a8
    /* nop */                                                   // 0x00657248: nop 
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0065724c: lb $a1, 3($s0)
    func_0057df80();  // 57df80                                 // 0x00657250: jal 0x57df80
    a0 = s1;                                                    // 0x00657254: move $a0, $s1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00657258: sh $v0, 0x92($s1)
    a2 = s0 + 0x38;                                             // 0x0065725c: addiu $a2, $s0, 0x38
    a0 = sp + 0x30;                                             // 0x00657260: addiu $a0, $sp, 0x30
    func_00343410();  // 343410                                 // 0x00657264: jal 0x343410
    a1 = s1 + 0x38;                                             // 0x00657268: addiu $a1, $s1, 0x38
    func_00191a70();  // 191a70                                 // 0x0065726c: jal 0x191a70
    a0 = sp + 0x30;                                             // 0x00657270: addiu $a0, $sp, 0x30
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00657274: mtc1 $zero, $f1
    /* nop */                                                   // 0x00657278: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065727c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6572a8;                          // 0x00657280: bc1t 0x6572a8
    v0 = 0x4120 << 16;                                          // 0x00657284: lui $v0, 0x4120
    a0 = s1 + 0xd18;                                            // 0x00657288: addiu $a0, $s1, 0xd18
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065728c: mtc1 $v0, $f1
    a1 = sp + 0x30;                                             // 0x00657290: addiu $a1, $sp, 0x30
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00657294: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00657298: nop 
    /* nop */                                                   // 0x0065729c: nop 
    func_003435d0();  // 3435d0                                 // 0x006572a0: jal 0x3435d0
    /* nop */                                                   // 0x006572a4: nop 
label_0x6572a8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006572a8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006572ac: move $a0, $s1
    func_00659ea0();  // 659ea0                                 // 0x006572b0: jal 0x659ea0
    a1 = 0xf;                                                   // 0x006572b4: addiu $a1, $zero, 0xf
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006572b8: lh $a1, 0xe($s1)
    if (a1 <= 0) goto label_0x657320;                           // 0x006572bc: blez $a1, 0x657320
    v1 = 0x3f80 << 16;                                          // 0x006572c0: lui $v1, 0x3f80
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006572c4: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x6572dc;                            // 0x006572c8: bltz $v1, 0x6572dc
    a0 = (unsigned)v1 >> 1;                                     // 0x006572cc: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006572d0: mtc1 $v1, $f0
    goto label_0x6572f4;                                        // 0x006572d4: b 0x6572f4
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006572d8: cvt.s.w $f2, $f0
label_0x6572dc:
    v1 = v1 & 1;                                                // 0x006572dc: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006572e0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006572e4: mtc1 $a0, $f0
    /* nop */                                                   // 0x006572e8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006572ec: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006572f0: add.s $f2, $f2, $f2
label_0x6572f4:
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x006572f4: lwc1 $f1, 0x1e8($s1)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006572f8: mtc1 $a1, $f0
    /* nop */                                                   // 0x006572fc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657300: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00657304: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x00657308: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0065730c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00657310: nop 
    /* nop */                                                   // 0x00657314: nop 
    goto label_0x6573f4;                                        // 0x00657318: b 0x6573f4
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x0065731c: swc1 $f0, 0xc5c($s1)
label_0x657320:
    *(uint32_t*)((s1) + 0xc5c) = v1;                            // 0x00657320: sw $v1, 0xc5c($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00657324: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x65733c;                            // 0x00657328: bltz $v1, 0x65733c
    a0 = (unsigned)v1 >> 1;                                     // 0x0065732c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00657330: mtc1 $v1, $f0
    goto label_0x657354;                                        // 0x00657334: b 0x657354
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00657338: cvt.s.w $f1, $f0
label_0x65733c:
    v1 = v1 & 1;                                                // 0x0065733c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00657340: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00657344: mtc1 $a0, $f0
    /* nop */                                                   // 0x00657348: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065734c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00657350: add.s $f1, $f1, $f1
label_0x657354:
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00657354: lwc1 $f0, 0x1e8($s1)
    /* nop */                                                   // 0x00657358: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0065735c: div.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00657360: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00657364: mfc1 $v1, $f0
    goto label_0x6573f4;                                        // 0x00657368: b 0x6573f4
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0065736c: sh $v1, 0xe($s1)
label_0x657370:
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x00657370: lwc1 $f1, 0x170($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00657374: lwc1 $f0, 0x3c($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00657378: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x657390;                         // 0x0065737c: bc1f 0x657390
    /* nop */                                                   // 0x00657380: nop 
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00657384: swc1 $f1, 0x3c($s1)
    goto label_0x6573b0;                                        // 0x00657388: b 0x6573b0
    *(float*)((s1) + 0x48) = FPU_F1;  // Store float            // 0x0065738c: swc1 $f1, 0x48($s1)
label_0x657390:
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x00657390: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x00657394: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x00657398: lwc1 $f0, 0xd1c($s1)
    a1 = a0;                                                    // 0x0065739c: move $a1, $a0
    a2 = s1 + 0xd18;                                            // 0x006573a0: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006573a4: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x006573a8: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x006573ac: swc1 $f0, 0xd1c($s1)
label_0x6573b0:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006573b0: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x006573b4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006573b8: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006573bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006573c0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6573e8;                           // 0x006573c4: bgez $v0, 0x6573e8
    /* nop */                                                   // 0x006573c8: nop 
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x006573cc: lwc1 $f0, 0x170($s1)
    a0 = s1;                                                    // 0x006573d0: move $a0, $s1
    a1 = 4;                                                     // 0x006573d4: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x006573d8: move $a2, $zero
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006573dc: swc1 $f0, 0x3c($s1)
    func_006590a0();  // 6590a0                                 // 0x006573e0: jal 0x6590a0
    *(float*)((s1) + 0x48) = FPU_F0;  // Store float            // 0x006573e4: swc1 $f0, 0x48($s1)
label_0x6573e8:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x006573e8: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x006573ec: jal 0x55eb00
    a0 = s1;                                                    // 0x006573f0: move $a0, $s1
label_0x6573f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006573f4: ld $ra, 0x20($sp)
label_0x6573f8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006573f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006573fc: lq $s0, 0($sp)
    return;                                                     // 0x00657400: jr $ra
    sp = sp + 0x40;                                             // 0x00657404: addiu $sp, $sp, 0x40
}