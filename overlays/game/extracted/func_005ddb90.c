void func_005ddb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ddb90: addiu $sp, $sp, -0x40
    a2 = 1;                                                     // 0x005ddb94: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ddb98: sd $ra, 0x20($sp)
    v1 = 3;                                                     // 0x005ddb9c: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ddba0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ddba4: swc1 $f20, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005ddba8: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005ddbac: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ddbb0: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x005ddbb4: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ddbb8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ddd3c;                          // 0x005ddbbc: beq $a1, $v1, 0x5ddd3c
    s0 = a0;                                                    // 0x005ddbc0: move $s0, $a0
    v1 = 2;                                                     // 0x005ddbc4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ddcb8;                          // 0x005ddbc8: beq $a1, $v1, 0x5ddcb8
    /* nop */                                                   // 0x005ddbcc: nop 
    if (a1 == a2) goto label_0x5ddc88;                          // 0x005ddbd0: beq $a1, $a2, 0x5ddc88
    /* nop */                                                   // 0x005ddbd4: nop 
    if (a1 == 0) goto label_0x5ddbe8;                           // 0x005ddbd8: beqz $a1, 0x5ddbe8
    /* nop */                                                   // 0x005ddbdc: nop 
    goto label_0x5dddd0;                                        // 0x005ddbe0: b 0x5dddd0
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005ddbe4: lbu $a0, 0x174($s0)
label_0x5ddbe8:
    v0 = a1 + 1;                                                // 0x005ddbe8: addiu $v0, $a1, 1
    v1 = -1;                                                    // 0x005ddbec: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ddbf0: sb $v0, 0xa($s0)
    a1 = 0x10;                                                  // 0x005ddbf4: addiu $a1, $zero, 0x10
    v0 = 0x4190 << 16;                                          // 0x005ddbf8: lui $v0, 0x4190
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x005ddbfc: sb $a2, 1($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ddc00: mtc1 $v0, $f12
    func_005decc0();  // 5decc0                                 // 0x005ddc04: jal 0x5decc0
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005ddc08: sh $v1, 0x520($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005ddc0c: lh $v0, 0x542($s0)
    a0 = s0;                                                    // 0x005ddc10: move $a0, $s0
    a1 = 8;                                                     // 0x005ddc14: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x005ddc18: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005ddc1c: sh $v0, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005ddc20: sh $zero, 0xc4c($s0)
    v1 = 0x43c8 << 16;                                          // 0x005ddc24: lui $v1, 0x43c8
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddc28: lbu $a3, 0xbb0($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ddc2c: mtc1 $v1, $f1
    a2 = 0x76 << 16;                                            // 0x005ddc30: lui $a2, 0x76
    a1 = 0x72 << 16;                                            // 0x005ddc34: lui $a1, 0x72
    a2 = 0x00760675;  // a2 + 0x675                             // 0x005ddc38: addiu $a2, $a2, 0x675
    a1 = 0x0071c660;  // a1 + -0x39a0                           // 0x005ddc3c: addiu $a1, $a1, -0x39a0
    a0 = sp + 0x30;                                             // 0x005ddc40: addiu $a0, $sp, 0x30
    v1 = a3 << 1;                                               // 0x005ddc44: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x005ddc48: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x005ddc4c: sll $v1, $v1, 5
    v1 = a2 + v1;                                               // 0x005ddc50: addu $v1, $a2, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x005ddc54: sb $zero, 0($v1)
    v1 = g_0071c660;  // Global at 0x0071c660                   // 0x005ddc58: lq $v1, 0($a1)
    *(vec128_t*)(a0) = v1;                                      // 0x005ddc5c: sq $v1, 0($a0)
    v1 = *(uint8_t*)((s0) + 0xbca);                             // 0x005ddc60: lbu $v1, 0xbca($s0)
    v1 = v1 & 3;                                                // 0x005ddc64: andi $v1, $v1, 3
    v1 = v1 << 2;                                               // 0x005ddc68: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005ddc6c: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x005ddc70: lwc1 $f0, 0x30($v1)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005ddc74: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005ddc78: nop 
    /* nop */                                                   // 0x005ddc7c: nop 
    goto label_0x5dddcc;                                        // 0x005ddc80: b 0x5dddcc
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005ddc84: swc1 $f0, 0xc5c($s0)
label_0x5ddc88:
    v0 = 0x3f80 << 16;                                          // 0x005ddc88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ddc8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ddc90: jal 0x55eb00
    /* nop */                                                   // 0x005ddc94: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ddc98: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ddc9c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dddcc;                           // 0x005ddca0: blez $v1, 0x5dddcc
    /* nop */                                                   // 0x005ddca4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ddca8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005ddcac: addiu $v1, $v1, 1
    goto label_0x5dddcc;                                        // 0x005ddcb0: b 0x5dddcc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ddcb4: sb $v1, 0xa($s0)
label_0x5ddcb8:
    v0 = a1 + 1;                                                // 0x005ddcb8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ddcbc: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x005ddcc0: addiu $a1, $zero, 0x11
    func_005decc0();  // 5decc0                                 // 0x005ddcc4: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ddcc8: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005ddccc: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x005ddcd0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x5ddd14;                          // 0x005ddcd4: beq $a0, $v1, 0x5ddd14
    /* nop */                                                   // 0x005ddcd8: nop 
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ddcdc: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005ddce0: lwc1 $f1, 0x170($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005ddce4: mtc1 $zero, $f0
    /* nop */                                                   // 0x005ddce8: nop 
    FPU_F12 = FPU_F2 - FPU_F1;                                  // 0x005ddcec: sub.s $f12, $f2, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x005ddcf0: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x5ddd00;                         // 0x005ddcf4: bc1f 0x5ddd00
    /* nop */                                                   // 0x005ddcf8: nop 
    FPU_F12 = *(float*)((gp) + -0x7e5c);  // Load float         // 0x005ddcfc: lwc1 $f12, -0x7e5c($gp)
label_0x5ddd00:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005ddd00: mtc1 $zero, $f13
    func_005dfad0();  // 5dfad0                                 // 0x005ddd04: jal 0x5dfad0
    a0 = s0;                                                    // 0x005ddd08: move $a0, $s0
    goto label_0x5ddd28;                                        // 0x005ddd0c: b 0x5ddd28
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ddd10: lh $v1, 0xe($s0)
label_0x5ddd14:
    *(uint32_t*)((s0) + 0xd28) = 0;                             // 0x005ddd14: sw $zero, 0xd28($s0)
    v1 = 0xe;                                                   // 0x005ddd18: addiu $v1, $zero, 0xe
    *(uint32_t*)((s0) + 0xd0) = 0;                              // 0x005ddd1c: sw $zero, 0xd0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ddd20: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ddd24: lh $v1, 0xe($s0)
label_0x5ddd28:
    at = (v1 < 0xe) ? 1 : 0;                                    // 0x005ddd28: slti $at, $v1, 0xe
    if (at == 0) goto label_0x5dddcc;                           // 0x005ddd2c: beqz $at, 0x5dddcc
    v1 = 0xe;                                                   // 0x005ddd30: addiu $v1, $zero, 0xe
    goto label_0x5dddcc;                                        // 0x005ddd34: b 0x5dddcc
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ddd38: sh $v1, 0xe($s0)
label_0x5ddd3c:
    v0 = 0x4160 << 16;                                          // 0x005ddd3c: lui $v0, 0x4160
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ddd40: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ddd44: lwc1 $f1, 0xd0($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005ddd48: lh $v0, 0xe($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x005ddd4c: lwc1 $f0, 0xd28($s0)
    FPU_F20 = *(float*)((s0) + 0x170);  // Load float           // 0x005ddd50: lwc1 $f20, 0x170($s0)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005ddd54: mtc1 $v0, $f3
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x005ddd58: sub.s $f1, $f0, $f1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005ddd5c: cvt.s.w $f3, $f3
    FPU_F12 = FPU_F2 / FPU_F3;                                  // 0x005ddd60: div.s $f12, $f2, $f3
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x005ddd64: swc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ddd68: lwc1 $f0, 0x3c($s0)
    /* nop */                                                   // 0x005ddd6c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ddd70: add.s $f0, $f0, $f1
    func_0055eb00();  // 55eb00                                 // 0x005ddd74: jal 0x55eb00
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ddd78: swc1 $f0, 0x3c($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ddd7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ddd80: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dddcc;                           // 0x005ddd84: blez $v1, 0x5dddcc
    a0 = s0;                                                    // 0x005ddd88: move $a0, $s0
    a1 = 1;                                                     // 0x005ddd8c: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x005ddd90: addiu $a2, $zero, 4
    func_005de620();  // 5de620                                 // 0x005ddd94: jal 0x5de620
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005ddd98: swc1 $f20, 0x3c($s0)
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005ddd9c: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005ddda0: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddda4: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005ddda8: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005dddac: move $a0, $s0
    a1 = 0x32;                                                  // 0x005dddb0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005dddb4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005dddb8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005dddbc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005dddc0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005dddc4: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005dddc8: sb $zero, 0($v0)
label_0x5dddcc:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005dddcc: lbu $a0, 0x174($s0)
label_0x5dddd0:
    v1 = 0xff;                                                  // 0x005dddd0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x5dde04;                          // 0x005dddd4: beq $a0, $v1, 0x5dde04
    /* nop */                                                   // 0x005dddd8: nop 
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005ddddc: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ddde0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ddde4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5dde04;                         // 0x005ddde8: bc1f 0x5dde04
    /* nop */                                                   // 0x005dddec: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005dddf0: swc1 $f1, 0x3c($s0)
    *(uint32_t*)((s0) + 0xd0) = 0;                              // 0x005dddf4: sw $zero, 0xd0($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005dddf8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0xd28) = 0;                             // 0x005dddfc: sw $zero, 0xd28($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005dde00: sb $zero, 0xbbd($s0)
label_0x5dde04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dde04: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005dde08: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005dde0c: lq $s0, 0x10($sp)
    return;                                                     // 0x005dde10: jr $ra
    sp = sp + 0x40;                                             // 0x005dde14: addiu $sp, $sp, 0x40
}