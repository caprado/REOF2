void func_005dcd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005dcd90: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dcd94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dcd98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dcd9c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x005dcda0: lw $s0, 0x11c($a0)
    if (s0 == 0) goto label_0x5dcf9c;                           // 0x005dcda4: beqz $s0, 0x5dcf9c
    s1 = a0;                                                    // 0x005dcda8: move $s1, $a0
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005dcdac: lbu $a1, 0xa($s1)
    v1 = 2;                                                     // 0x005dcdb0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5dcf6c;                          // 0x005dcdb4: beq $a1, $v1, 0x5dcf6c
    v1 = 1;                                                     // 0x005dcdb8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5dcee4;                          // 0x005dcdbc: beq $a1, $v1, 0x5dcee4
    /* nop */                                                   // 0x005dcdc0: nop 
    if (a1 == 0) goto label_0x5dcdd4;                           // 0x005dcdc4: beqz $a1, 0x5dcdd4
    /* nop */                                                   // 0x005dcdc8: nop 
    goto label_0x5dcfa0;                                        // 0x005dcdcc: b 0x5dcfa0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dcdd0: ld $ra, 0x20($sp)
label_0x5dcdd4:
    v0 = a1 + 1;                                                // 0x005dcdd4: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005dcdd8: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005dcddc: sb $v1, 0xbbd($s1)
    func_0057df80();  // 57df80                                 // 0x005dcde0: jal 0x57df80
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005dcde4: lb $a1, 3($s0)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005dcde8: sh $v0, 0x92($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcdec: mtc1 $zero, $f12
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005dcdf0: lw $v0, 0x34($s1)
    a0 = s1;                                                    // 0x005dcdf4: move $a0, $s1
    a1 = 0x1d;                                                  // 0x005dcdf8: addiu $a1, $zero, 0x1d
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x005dcdfc: lw $v0, 0x828($v0)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x005dce00: lwc1 $f0, 0x34($v0)
    func_005decc0();  // 5decc0                                 // 0x005dce04: jal 0x5decc0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005dce08: swc1 $f0, 0x3c($s1)
    a2 = s0 + 0x38;                                             // 0x005dce0c: addiu $a2, $s0, 0x38
    a0 = sp + 0x30;                                             // 0x005dce10: addiu $a0, $sp, 0x30
    func_00343410();  // 343410                                 // 0x005dce14: jal 0x343410
    a1 = s1 + 0x38;                                             // 0x005dce18: addiu $a1, $s1, 0x38
    a0 = sp + 0x30;                                             // 0x005dce1c: addiu $a0, $sp, 0x30
    func_00191a70();  // 191a70                                 // 0x005dce20: jal 0x191a70
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x005dce24: sw $zero, 0x34($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005dce28: mtc1 $zero, $f1
    /* nop */                                                   // 0x005dce2c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005dce30: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5dce64;                          // 0x005dce34: bc1t 0x5dce64
    v0 = 0x4120 << 16;                                          // 0x005dce38: lui $v0, 0x4120
    a0 = sp + 0x30;                                             // 0x005dce3c: addiu $a0, $sp, 0x30
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dce40: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x005dce44: move $a1, $a0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005dce48: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005dce4c: nop 
    /* nop */                                                   // 0x005dce50: nop 
    func_003435d0();  // 3435d0                                 // 0x005dce54: jal 0x3435d0
    /* nop */                                                   // 0x005dce58: nop 
    goto label_0x5dce70;                                        // 0x005dce5c: b 0x5dce70
    v0 = sp + 0x30;                                             // 0x005dce60: addiu $v0, $sp, 0x30
label_0x5dce64:
    *(float*)((sp) + 0x38) = FPU_F1;  // Store float            // 0x005dce64: swc1 $f1, 0x38($sp)
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x005dce68: swc1 $f1, 0x30($sp)
    v0 = sp + 0x30;                                             // 0x005dce6c: addiu $v0, $sp, 0x30
label_0x5dce70:
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005dce70: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005dce74: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005dce78: lwc1 $f1, 8($v0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005dce7c: mtc1 $zero, $f0
    *(float*)((s1) + 0xd24) = FPU_F3;  // Store float           // 0x005dce80: swc1 $f3, 0xd24($s1)
    *(float*)((s1) + 0xd28) = FPU_F2;  // Store float           // 0x005dce84: swc1 $f2, 0xd28($s1)
    *(float*)((s1) + 0xd2c) = FPU_F1;  // Store float           // 0x005dce88: swc1 $f1, 0xd2c($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005dce8c: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x005dce90: lwc1 $f1, 0x170($s1)
    FPU_F12 = FPU_F2 - FPU_F1;                                  // 0x005dce94: sub.s $f12, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x005dce98: c.eq.s $f0, $f12
    if (!FPU_cond) goto label_0x5dcea8;                         // 0x005dce9c: bc1f 0x5dcea8
    /* nop */                                                   // 0x005dcea0: nop 
    FPU_F12 = *(float*)((gp) + -0x7e5c);  // Load float         // 0x005dcea4: lwc1 $f12, -0x7e5c($gp)
label_0x5dcea8:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005dcea8: mtc1 $zero, $f13
    func_005dfad0();  // 5dfad0                                 // 0x005dceac: jal 0x5dfad0
    a0 = s1;                                                    // 0x005dceb0: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005dceb4: lh $v1, 0xe($s1)
    if (v1 > 0) goto label_0x5dcf9c;                            // 0x005dceb8: bgtz $v1, 0x5dcf9c
    /* nop */                                                   // 0x005dcebc: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005dcec0: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcec4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005dcec8: move $a0, $s1
    a1 = 0x1e;                                                  // 0x005dcecc: addiu $a1, $zero, 0x1e
    v0 = v0 + 1;                                                // 0x005dced0: addiu $v0, $v0, 1
    func_005decc0();  // 5decc0                                 // 0x005dced4: jal 0x5decc0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005dced8: sb $v0, 0xa($s1)
    goto label_0x5dcf9c;                                        // 0x005dcedc: b 0x5dcf9c
    /* nop */                                                   // 0x005dcee0: nop 
label_0x5dcee4:
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005dcee4: sb $v1, 0xbbd($s1)
    a0 = s1 + 0x38;                                             // 0x005dcee8: addiu $a0, $s1, 0x38
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005dceec: lwc1 $f1, 0xd0($s1)
    a1 = a0;                                                    // 0x005dcef0: move $a1, $a0
    FPU_F0 = *(float*)((s1) + 0xd28);  // Load float            // 0x005dcef4: lwc1 $f0, 0xd28($s1)
    a2 = s1 + 0xd24;                                            // 0x005dcef8: addiu $a2, $s1, 0xd24
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005dcefc: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005dcf00: jal 0x3434f0
    *(float*)((s1) + 0xd28) = FPU_F0;  // Store float           // 0x005dcf04: swc1 $f0, 0xd28($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005dcf08: lh $v1, 0xe($s1)
    v0 = 0x4190 << 16;                                          // 0x005dcf0c: lui $v0, 0x4190
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dcf10: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x005dcf14: move $a0, $s1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005dcf18: mtc1 $v1, $f1
    /* nop */                                                   // 0x005dcf1c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005dcf20: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x005dcf24: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x005dcf28: nop 
    /* nop */                                                   // 0x005dcf2c: nop 
    func_0055eb00();  // 55eb00                                 // 0x005dcf30: jal 0x55eb00
    /* nop */                                                   // 0x005dcf34: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcf38: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcf3c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcf9c;                           // 0x005dcf40: blez $v1, 0x5dcf9c
    /* nop */                                                   // 0x005dcf44: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005dcf48: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcf4c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005dcf50: move $a0, $s1
    a1 = 0x1e;                                                  // 0x005dcf54: addiu $a1, $zero, 0x1e
    v0 = v0 + 1;                                                // 0x005dcf58: addiu $v0, $v0, 1
    func_005decc0();  // 5decc0                                 // 0x005dcf5c: jal 0x5decc0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005dcf60: sb $v0, 0xa($s1)
    goto label_0x5dcf9c;                                        // 0x005dcf64: b 0x5dcf9c
    /* nop */                                                   // 0x005dcf68: nop 
label_0x5dcf6c:
    v0 = 0x3f80 << 16;                                          // 0x005dcf6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dcf70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dcf74: jal 0x55eb00
    /* nop */                                                   // 0x005dcf78: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcf7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcf80: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcf9c;                           // 0x005dcf84: blez $v1, 0x5dcf9c
    /* nop */                                                   // 0x005dcf88: nop 
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005dcf8c: lwc1 $f0, 0x170($s1)
    a0 = s1;                                                    // 0x005dcf90: move $a0, $s1
    func_005de5b0();  // 5de5b0                                 // 0x005dcf94: jal 0x5de5b0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005dcf98: swc1 $f0, 0x3c($s1)
label_0x5dcf9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dcf9c: ld $ra, 0x20($sp)
label_0x5dcfa0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dcfa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dcfa4: lq $s0, 0($sp)
    return;                                                     // 0x005dcfa8: jr $ra
    sp = sp + 0x40;                                             // 0x005dcfac: addiu $sp, $sp, 0x40
}