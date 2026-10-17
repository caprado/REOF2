void func_00655070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00655070: addiu $sp, $sp, -0x40
    v1 = 3;                                                     // 0x00655074: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00655078: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065507c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00655080: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x655404;                          // 0x00655084: beq $a1, $v1, 0x655404
    s0 = a0;                                                    // 0x00655088: move $s0, $a0
    v1 = 2;                                                     // 0x0065508c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6553bc;                          // 0x00655090: beq $a1, $v1, 0x6553bc
    v1 = 1;                                                     // 0x00655094: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x655214;                          // 0x00655098: beq $a1, $v1, 0x655214
    /* nop */                                                   // 0x0065509c: nop 
    if (a1 == 0) goto label_0x6550b0;                           // 0x006550a0: beqz $a1, 0x6550b0
    /* nop */                                                   // 0x006550a4: nop 
    goto label_0x655430;                                        // 0x006550a8: b 0x655430
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006550ac: ld $ra, 0x10($sp)
label_0x6550b0:
    v0 = a1 + 1;                                                // 0x006550b0: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006550b4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006550b8: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006550bc: lbu $v0, 0xb($s0)
    func_00659ea0();  // 659ea0                                 // 0x006550c0: jal 0x659ea0
    a1 = v0 + 6;                                                // 0x006550c4: addiu $a1, $v0, 6
    func_0055efb0();  // 55efb0                                 // 0x006550c8: jal 0x55efb0
    a0 = s0;                                                    // 0x006550cc: move $a0, $s0
    a0 = sp + 0x30;                                             // 0x006550d0: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x6550f8;                           // 0x006550d4: beqz $a0, 0x6550f8
    v1 = 0xc;                                                   // 0x006550d8: addiu $v1, $zero, 0xc
label_0x6550dc:
    *(uint8_t*)(a0) = 0;                                        // 0x006550dc: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006550e0: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006550e4: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006550e8: nop 
    /* nop */                                                   // 0x006550ec: nop 
    if (v1 != 0) goto label_0x6550dc;                           // 0x006550f0: bnez $v1, 0x6550dc
    /* nop */                                                   // 0x006550f4: nop 
label_0x6550f8:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006550f8: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x655110;                           // 0x006550fc: bnez $v1, 0x655110
    v1 = 0x3f80 << 16;                                          // 0x00655100: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xc5c) = v1;                            // 0x00655104: sw $v1, 0xc5c($s0)
    goto label_0x655124;                                        // 0x00655108: b 0x655124
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0065510c: lwc1 $f1, 0x1ec($s0)
label_0x655110:
    FPU_F0 = *(float*)((gp) + -0x7e54);  // Load float          // 0x00655110: lwc1 $f0, -0x7e54($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x00655114: swc1 $f0, 0xc5c($s0)
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00655118: lwc1 $f1, 0x1ec($s0)
    FPU_F0 = *(float*)((gp) + -0x7e54);  // Load float          // 0x0065511c: lwc1 $f0, -0x7e54($gp)
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00655120: div.s $f1, $f1, $f0
label_0x655124:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00655124: mtc1 $zero, $f0
    /* nop */                                                   // 0x00655128: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0065512c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6551dc;                          // 0x00655130: bc1t 0x6551dc
    v1 = sp + 0x30;                                             // 0x00655134: addiu $v1, $sp, 0x30
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00655138: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065513c: lbu $v0, -0x5f20($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00655140: mtc1 $v1, $f0
    /* nop */                                                   // 0x00655144: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655148: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0065514c: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x00655150: nop 
    /* nop */                                                   // 0x00655154: nop 
    if (v0 < 0) goto label_0x65516c;                            // 0x00655158: bltz $v0, 0x65516c
    /* nop */                                                   // 0x0065515c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655160: mtc1 $v0, $f0
    goto label_0x655188;                                        // 0x00655164: b 0x655188
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655168: cvt.s.w $f0, $f0
label_0x65516c:
    v1 = (unsigned)v0 >> 1;                                     // 0x0065516c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00655170: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00655174: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00655178: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065517c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655180: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00655184: add.s $f0, $f0, $f0
label_0x655188:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00655188: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x0065518c: lui $v0, 0x4780
    a0 = sp + 0x30;                                             // 0x00655190: addiu $a0, $sp, 0x30
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x00655194: swc1 $f0, 0x38($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655198: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0065519c: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006551a0: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006551a4: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x006551a8: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x006551ac: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x006551b0: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006551b4: mtc1 $v0, $f2
    /* nop */                                                   // 0x006551b8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006551bc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006551c0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006551c4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006551c8: nop 
    /* nop */                                                   // 0x006551cc: nop 
    func_00191970();  // 191970                                 // 0x006551d0: jal 0x191970
    /* nop */                                                   // 0x006551d4: nop 
    v1 = sp + 0x30;                                             // 0x006551d8: addiu $v1, $sp, 0x30
label_0x6551dc:
    a0 = 0x14;                                                  // 0x006551dc: addiu $a0, $zero, 0x14
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006551e0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006551e4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006551e8: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x006551ec: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x006551f0: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x006551f4: swc1 $f0, 0xd20($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006551f8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006551fc: div $zero, $a0, $v1
    /* nop */                                                   // 0x00655200: nop 
    /* nop */                                                   // 0x00655204: nop 
    v1 = lo;                                                    // 0x00655208: mflo $v1
    goto label_0x65542c;                                        // 0x0065520c: b 0x65542c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00655210: sh $v1, 0xc($s0)
label_0x655214:
    a0 = s0 + 0x38;                                             // 0x00655214: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00655218: sb $v1, 0xbbd($s0)
    a1 = a0;                                                    // 0x0065521c: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x00655220: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x00655224: addiu $a2, $s0, 0xd18
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00655228: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x0065522c: jal 0x55eb00
    a0 = s0;                                                    // 0x00655230: move $a0, $s0
    func_0065b0a0();  // 65b0a0                                 // 0x00655234: jal 0x65b0a0
    a0 = s0;                                                    // 0x00655238: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0065523c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00655240: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x655270;                           // 0x00655244: beqz $v1, 0x655270
    /* nop */                                                   // 0x00655248: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0065524c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00655250: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00655254: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x655270;                          // 0x00655258: bc1t 0x655270
    /* nop */                                                   // 0x0065525c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00655260: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00655264: addiu $v1, $v1, 1
    goto label_0x65542c;                                        // 0x00655268: b 0x65542c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0065526c: sb $v1, 0xa($s0)
label_0x655270:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00655270: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00655274: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00655278: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0065527c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00655280: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x65542c;                            // 0x00655284: bltz $v1, 0x65542c
    v1 = sp + 0x20;                                             // 0x00655288: addiu $v1, $sp, 0x20
    if (v1 == 0) goto label_0x6552b0;                           // 0x0065528c: beqz $v1, 0x6552b0
    v0 = 0xc;                                                   // 0x00655290: addiu $v0, $zero, 0xc
label_0x655294:
    *(uint8_t*)(v1) = 0;                                        // 0x00655294: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x00655298: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0065529c: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006552a0: nop 
    /* nop */                                                   // 0x006552a4: nop 
    if (v0 != 0) goto label_0x655294;                           // 0x006552a8: bnez $v0, 0x655294
    /* nop */                                                   // 0x006552ac: nop 
label_0x6552b0:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006552b0: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x006552b4: jal 0x6115b0
    a1 = 0x889;                                                 // 0x006552b8: addiu $a1, $zero, 0x889
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006552bc: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006552c0: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006552c4: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006552c8: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x6552dc;                           // 0x006552cc: bnez $v1, 0x6552dc
    /* nop */                                                   // 0x006552d0: nop 
    goto label_0x6552e8;                                        // 0x006552d4: b 0x6552e8
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006552d8: lwc1 $f1, 0x1ec($s0)
label_0x6552dc:
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006552dc: lwc1 $f1, 0x1ec($s0)
    FPU_F0 = *(float*)((gp) + -0x7e54);  // Load float          // 0x006552e0: lwc1 $f0, -0x7e54($gp)
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006552e4: div.s $f1, $f1, $f0
label_0x6552e8:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006552e8: mtc1 $zero, $f0
    /* nop */                                                   // 0x006552ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006552f0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x65542c;                          // 0x006552f4: bc1t 0x65542c
    /* nop */                                                   // 0x006552f8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006552fc: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00655300: lbu $v0, -0x5f20($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00655304: mtc1 $v1, $f0
    /* nop */                                                   // 0x00655308: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065530c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x00655310: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x00655314: nop 
    /* nop */                                                   // 0x00655318: nop 
    if (v0 < 0) goto label_0x655330;                            // 0x0065531c: bltz $v0, 0x655330
    /* nop */                                                   // 0x00655320: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00655324: mtc1 $v0, $f0
    goto label_0x65534c;                                        // 0x00655328: b 0x65534c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065532c: cvt.s.w $f0, $f0
label_0x655330:
    v1 = (unsigned)v0 >> 1;                                     // 0x00655330: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00655334: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00655338: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065533c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00655340: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00655344: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00655348: add.s $f0, $f0, $f0
label_0x65534c:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0065534c: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x00655350: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x00655354: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x00655358: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065535c: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655360: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00655364: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00655368: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x0065536c: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x00655370: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00655374: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00655378: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065537c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00655380: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00655384: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00655388: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065538c: nop 
    /* nop */                                                   // 0x00655390: nop 
    func_00191970();  // 191970                                 // 0x00655394: jal 0x191970
    /* nop */                                                   // 0x00655398: nop 
    v1 = sp + 0x20;                                             // 0x0065539c: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006553a0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006553a4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006553a8: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x006553ac: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x006553b0: swc1 $f1, 0xd1c($s0)
    goto label_0x65542c;                                        // 0x006553b4: b 0x65542c
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x006553b8: swc1 $f0, 0xd20($s0)
label_0x6553bc:
    v0 = a1 + 1;                                                // 0x006553bc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006553c0: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006553c4: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006553c8: swc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x006553cc: swc1 $f0, 0x48($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006553d0: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6553f0;                           // 0x006553d4: bnez $v0, 0x6553f0
    /* nop */                                                   // 0x006553d8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006553dc: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006553e0: jal 0x659ea0
    a1 = 8;                                                     // 0x006553e4: addiu $a1, $zero, 8
    goto label_0x65542c;                                        // 0x006553e8: b 0x65542c
    /* nop */                                                   // 0x006553ec: nop 
label_0x6553f0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006553f0: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006553f4: jal 0x659ea0
    a1 = 9;                                                     // 0x006553f8: addiu $a1, $zero, 9
    goto label_0x65542c;                                        // 0x006553fc: b 0x65542c
    /* nop */                                                   // 0x00655400: nop 
label_0x655404:
    v0 = 0x3f80 << 16;                                          // 0x00655404: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00655408: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0065540c: jal 0x55eb00
    /* nop */                                                   // 0x00655410: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00655414: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00655418: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x65542c;                           // 0x0065541c: blez $v1, 0x65542c
    a0 = s0;                                                    // 0x00655420: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00655424: jal 0x658c20
    /* nop */                                                   // 0x00655428: nop 
label_0x65542c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065542c: ld $ra, 0x10($sp)
label_0x655430:
    s0 = *(vec128_t*)(sp);                                      // 0x00655430: lq $s0, 0($sp)
    return;                                                     // 0x00655434: jr $ra
    sp = sp + 0x40;                                             // 0x00655438: addiu $sp, $sp, 0x40
}