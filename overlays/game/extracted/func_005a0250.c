void func_005a0250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a0250: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x005a0254: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a0258: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a025c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a0260: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a0264: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a0268: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a026c: lhu $v1, 0x546($a0)
    v1 = v1 | 0x18;                                             // 0x005a0270: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a0274: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a0278: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a027c: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a028c;                           // 0x005a0280: beqz $v0, 0x5a028c
    /* nop */                                                   // 0x005a0284: nop 
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005a0288: sb $zero, 0xa($s2)
label_0x5a028c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x005a028c: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x005a0290: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a0458;                          // 0x005a0294: beq $a0, $v1, 0x5a0458
    a1 = 1;                                                     // 0x005a0298: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a0430;                          // 0x005a029c: beq $a0, $a1, 0x5a0430
    /* nop */                                                   // 0x005a02a0: nop 
    if (a0 == 0) goto label_0x5a02b4;                           // 0x005a02a4: beqz $a0, 0x5a02b4
    v1 = a0 + 1;                                                // 0x005a02a8: addiu $v1, $a0, 1
    goto label_0x5a04bc;                                        // 0x005a02ac: b 0x5a04bc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a02b0: ld $ra, 0x30($sp)
label_0x5a02b4:
    v0 = 0x90;                                                  // 0x005a02b4: addiu $v0, $zero, 0x90
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a02b8: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x005a02bc: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x005a02c0: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x005a02c4: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x005a02c8: sb $a1, 0xd14($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a02cc: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a02d0: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a02d4: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x5a0338;                           // 0x005a02d8: bnez $v0, 0x5a0338
    /* nop */                                                   // 0x005a02dc: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x005a02e0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x005a02e4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x005a02e8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x005a02ec: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x005a02f0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x005a02f4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x005a02f8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005a02fc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005a0300: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005a0304: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x005a0308: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005a030c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x005a0310: lui $v0, 0x4120
    a0 = s2;                                                    // 0x005a0314: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0318: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a031c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a0320: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a0324: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a0328: jal 0x55efb0
    a0 = s2;                                                    // 0x005a032c: move $a0, $s2
    goto label_0x5a04b8;                                        // 0x005a0330: b 0x5a04b8
    /* nop */                                                   // 0x005a0334: nop 
label_0x5a0338:
    v1 = *(uint8_t*)((s2) + 0x14c);                             // 0x005a0338: lbu $v1, 0x14c($s2)
    a1 = v0 + 0x38;                                             // 0x005a033c: addiu $a1, $v0, 0x38
    a0 = s2 + 0x38;                                             // 0x005a0340: addiu $a0, $s2, 0x38
    v0 = v1 & 0x80;                                             // 0x005a0344: andi $v0, $v1, 0x80
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a0348: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005a034c: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a0350: dsll32 $s0, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x005a0354: jal 0x349ed0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a0358: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a035c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a0360: lh $v0, 0x92($s2)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a0364: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a0368: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a036c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a0370: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0374: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a0378: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a037c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a0380: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a0384: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a0388: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a038c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a03c8;                         // 0x005a0390: bc1f 0x5a03c8
    /* nop */                                                   // 0x005a0394: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a0398: lbu $v1, 0xbb1($s2)
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a039c: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005a03a0: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a03a4: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a03a8: dsra32 $s0, $s0, 0x10
    v0 = s0 & 1;                                                // 0x005a03ac: andi $v0, $s0, 1
    v1 = v1 << 1;                                               // 0x005a03b0: sll $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x005a03b4: sh $s1, 0x92($s2)
    v0 = v0 + v1;                                               // 0x005a03b8: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a03bc: dsll32 $v0, $v0, 0x10
    goto label_0x5a03ec;                                        // 0x005a03c0: b 0x5a03ec
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a03c4: dsra32 $v0, $v0, 0x10
label_0x5a03c8:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a03c8: lbu $v1, 0xbb1($s2)
    v0 = s1 + 0x7fff;                                           // 0x005a03cc: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a03d0: addiu $v0, $v0, 1
    s0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a03d4: sltu $s0, $zero, $s0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a03d8: sh $v0, 0x92($s2)
    v0 = v1 << 1;                                               // 0x005a03dc: sll $v0, $v1, 1
    v0 = s0 + v0;                                               // 0x005a03e0: addu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a03e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a03e8: dsra32 $v0, $v0, 0x10
label_0x5a03ec:
    v1 = 0x4120 << 16;                                          // 0x005a03ec: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a03f0: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a03f4: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a03f8: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a03fc: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005a0400: move $a0, $s2
    v1 = v0 << 3;                                               // 0x005a0404: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a0408: lui $v0, 0x72
    v0 = 0x00718f90;  // v0 + -0x7070                           // 0x005a040c: addiu $v0, $v0, -0x7070
    func_005a4ff0();  // 5a4ff0                                 // 0x005a0410: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a0414: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a0418: jal 0x1b8430
    a0 = s2;                                                    // 0x005a041c: move $a0, $s2
    func_00637370();  // 637370                                 // 0x005a0420: jal 0x637370
    a0 = s2;                                                    // 0x005a0424: move $a0, $s2
    goto label_0x5a04b8;                                        // 0x005a0428: b 0x5a04b8
    *(uint8_t*)((s2) + 0xb) = s0;                               // 0x005a042c: sb $s0, 0xb($s2)
label_0x5a0430:
    v0 = 0x3f80 << 16;                                          // 0x005a0430: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0434: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a0438: jal 0x55eb00
    a0 = s2;                                                    // 0x005a043c: move $a0, $s2
    if (v0 == 0) goto label_0x5a04b8;                           // 0x005a0440: beqz $v0, 0x5a04b8
    /* nop */                                                   // 0x005a0444: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x005a0448: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x005a044c: addiu $v1, $v1, 1
    goto label_0x5a04b8;                                        // 0x005a0450: b 0x5a04b8
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a0454: sb $v1, 0xa($s2)
label_0x5a0458:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005a0458: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x5a048c;                           // 0x005a045c: bnez $v0, 0x5a048c
    /* nop */                                                   // 0x005a0460: nop 
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a0464: lh $v0, 0x92($s2)
    v0 = v0 + 0x4000;                                           // 0x005a0468: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a046c: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a0470: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005a0474: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a0478: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a047c: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a0480: addiu $a0, $v0, 0x40
    goto label_0x5a04b0;                                        // 0x005a0484: b 0x5a04b0
    a0 = s2;                                                    // 0x005a0488: move $a0, $s2
label_0x5a048c:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a048c: lh $v0, 0x92($s2)
    v0 = v0 + -0x4000;                                          // 0x005a0490: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a0494: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a0498: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005a049c: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a04a0: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a04a4: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a04a8: addiu $a0, $v0, 0x40
    a0 = s2;                                                    // 0x005a04ac: move $a0, $s2
label_0x5a04b0:
    func_0063c500();  // 63c500                                 // 0x005a04b0: jal 0x63c500
    a1 = 1;                                                     // 0x005a04b4: addiu $a1, $zero, 1
label_0x5a04b8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a04b8: ld $ra, 0x30($sp)
label_0x5a04bc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a04bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a04c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a04c4: lq $s0, 0($sp)
    return;                                                     // 0x005a04c8: jr $ra
    sp = sp + 0x40;                                             // 0x005a04cc: addiu $sp, $sp, 0x40
}