void func_005bbba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bbba0: addiu $sp, $sp, -0x40
    v1 = 0xc;                                                   // 0x005bbba4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bbba8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bbbac: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005bbbb0: move $s1, $a0
    a0 = sp + 0x30;                                             // 0x005bbbb4: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x5bbbdc;                           // 0x005bbbb8: beqz $a0, 0x5bbbdc
    *(vec128_t*)(sp) = s0;                                      // 0x005bbbbc: sq $s0, 0($sp)
label_0x5bbbc0:
    *(uint8_t*)(a0) = 0;                                        // 0x005bbbc0: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005bbbc4: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005bbbc8: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005bbbcc: nop 
    /* nop */                                                   // 0x005bbbd0: nop 
    if (v1 != 0) goto label_0x5bbbc0;                           // 0x005bbbd4: bnez $v1, 0x5bbbc0
    /* nop */                                                   // 0x005bbbd8: nop 
label_0x5bbbdc:
    s0 = *(int32_t*)((s1) + 0x11c);                             // 0x005bbbdc: lw $s0, 0x11c($s1)
    if (s0 == 0) goto label_0x5bbe1c;                           // 0x005bbbe0: beqz $s0, 0x5bbe1c
    /* nop */                                                   // 0x005bbbe4: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bbbe8: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x005bbbec: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5bbdf0;                          // 0x005bbbf0: beq $a0, $v1, 0x5bbdf0
    v1 = 2;                                                     // 0x005bbbf4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5bbdb8;                          // 0x005bbbf8: beq $a0, $v1, 0x5bbdb8
    /* nop */                                                   // 0x005bbbfc: nop 
    v1 = 1;                                                     // 0x005bbc00: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5bbd24;                          // 0x005bbc04: beq $a0, $v1, 0x5bbd24
    /* nop */                                                   // 0x005bbc08: nop 
    if (a0 == 0) goto label_0x5bbc1c;                           // 0x005bbc0c: beqz $a0, 0x5bbc1c
    /* nop */                                                   // 0x005bbc10: nop 
    goto label_0x5bbe20;                                        // 0x005bbc14: b 0x5bbe20
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bbc18: ld $ra, 0x20($sp)
label_0x5bbc1c:
    v0 = a0 + 1;                                                // 0x005bbc1c: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bbc20: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005bbc24: sb $v1, 0xbbd($s1)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005bbc28: lb $a1, 3($s0)
    func_0057df80();  // 57df80                                 // 0x005bbc2c: jal 0x57df80
    a0 = s1;                                                    // 0x005bbc30: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bbc34: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005bbc38: sh $v0, 0x92($s1)
    a0 = s1;                                                    // 0x005bbc3c: move $a0, $s1
    func_005bcc30();  // 5bcc30                                 // 0x005bbc40: jal 0x5bcc30
    a1 = 0xc;                                                   // 0x005bbc44: addiu $a1, $zero, 0xc
    a2 = s0 + 0x38;                                             // 0x005bbc48: addiu $a2, $s0, 0x38
    a0 = sp + 0x30;                                             // 0x005bbc4c: addiu $a0, $sp, 0x30
    func_00343410();  // 343410                                 // 0x005bbc50: jal 0x343410
    a1 = s1 + 0x38;                                             // 0x005bbc54: addiu $a1, $s1, 0x38
    func_00191a70();  // 191a70                                 // 0x005bbc58: jal 0x191a70
    a0 = sp + 0x30;                                             // 0x005bbc5c: addiu $a0, $sp, 0x30
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005bbc60: mtc1 $zero, $f1
    /* nop */                                                   // 0x005bbc64: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005bbc68: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5bbc9c;                          // 0x005bbc6c: bc1t 0x5bbc9c
    v0 = sp + 0x30;                                             // 0x005bbc70: addiu $v0, $sp, 0x30
    v0 = 0x4120 << 16;                                          // 0x005bbc74: lui $v0, 0x4120
    a0 = sp + 0x30;                                             // 0x005bbc78: addiu $a0, $sp, 0x30
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bbc7c: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x005bbc80: move $a1, $a0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005bbc84: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005bbc88: nop 
    /* nop */                                                   // 0x005bbc8c: nop 
    func_003435d0();  // 3435d0                                 // 0x005bbc90: jal 0x3435d0
    /* nop */                                                   // 0x005bbc94: nop 
    v0 = sp + 0x30;                                             // 0x005bbc98: addiu $v0, $sp, 0x30
label_0x5bbc9c:
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005bbc9c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005bbca0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005bbca4: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x005bbca8: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x005bbcac: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005bbcb0: swc1 $f0, 0xd20($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005bbcb4: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x005bbcb8: lwc1 $f1, 0x170($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005bbcbc: lwc1 $f0, -0x7e5c($gp)
    FPU_F12 = FPU_F2 - FPU_F1;                                  // 0x005bbcc0: sub.s $f12, $f2, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x005bbcc4: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x5bbcd4;                         // 0x005bbcc8: bc1f 0x5bbcd4
    /* nop */                                                   // 0x005bbccc: nop 
    FPU_F12 = FPU_F0;                                           // 0x005bbcd0: mov.s $f12, $f0
label_0x5bbcd4:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005bbcd4: mtc1 $zero, $f13
    func_005bce90();  // 5bce90                                 // 0x005bbcd8: jal 0x5bce90
    a0 = s1;                                                    // 0x005bbcdc: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005bbce0: lh $v0, 0xe($s1)
    if (v0 <= 0) goto label_0x5bbd0c;                           // 0x005bbce4: blez $v0, 0x5bbd0c
    /* nop */                                                   // 0x005bbce8: nop 
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bbcec: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x005bbcf0: lwc1 $f0, 0x1e8($s1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bbcf4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005bbcf8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005bbcfc: nop 
    /* nop */                                                   // 0x005bbd00: nop 
    goto label_0x5bbd14;                                        // 0x005bbd04: b 0x5bbd14
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005bbd08: swc1 $f0, 0xc5c($s1)
label_0x5bbd0c:
    v0 = 0x3f80 << 16;                                          // 0x005bbd0c: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xc5c) = v0;                            // 0x005bbd10: sw $v0, 0xc5c($s1)
label_0x5bbd14:
    func_00613780();  // 613780                                 // 0x005bbd14: jal 0x613780
    a0 = s1;                                                    // 0x005bbd18: move $a0, $s1
    goto label_0x5bbe1c;                                        // 0x005bbd1c: b 0x5bbe1c
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005bbd20: sh $zero, 0x540($s1)
label_0x5bbd24:
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005bbd24: sb $v1, 0xbbd($s1)
    a0 = s1 + 0x38;                                             // 0x005bbd28: addiu $a0, $s1, 0x38
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005bbd2c: lwc1 $f1, 0xd0($s1)
    a1 = a0;                                                    // 0x005bbd30: move $a1, $a0
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x005bbd34: lwc1 $f0, 0xd1c($s1)
    a2 = s1 + 0xd18;                                            // 0x005bbd38: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005bbd3c: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005bbd40: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x005bbd44: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005bbd48: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005bbd4c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005bbd50: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bbd54: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bbd58: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bbd7c;                           // 0x005bbd5c: bgez $v0, 0x5bbd7c
    /* nop */                                                   // 0x005bbd60: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bbd64: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bbd68: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bbd6c: sb $v0, 0xa($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005bbd70: lwc1 $f0, 0x170($s1)
    goto label_0x5bbda4;                                        // 0x005bbd74: b 0x5bbda4
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005bbd78: swc1 $f0, 0x3c($s1)
label_0x5bbd7c:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005bbd7c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005bbd80: lwc1 $f0, 0x170($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005bbd84: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5bbda4;                         // 0x005bbd88: bc1f 0x5bbda4
    /* nop */                                                   // 0x005bbd8c: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005bbd90: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005bbd94: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bbd98: sb $v0, 0xa($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005bbd9c: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005bbda0: swc1 $f0, 0x3c($s1)
label_0x5bbda4:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005bbda4: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x005bbda8: jal 0x55eb00
    a0 = s1;                                                    // 0x005bbdac: move $a0, $s1
    goto label_0x5bbe1c;                                        // 0x005bbdb0: b 0x5bbe1c
    /* nop */                                                   // 0x005bbdb4: nop 
label_0x5bbdb8:
    v0 = a0 + 1;                                                // 0x005bbdb8: addiu $v0, $a0, 1
    a1 = 0xd;                                                   // 0x005bbdbc: addiu $a1, $zero, 0xd
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bbdc0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005bbdc4: move $a0, $s1
    func_005bcc30();  // 5bcc30                                 // 0x005bbdc8: jal 0x5bcc30
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005bbdcc: sb $v0, 0xa($s1)
    func_005b15c0();  // 5b15c0                                 // 0x005bbdd0: jal 0x5b15c0
    a0 = s1;                                                    // 0x005bbdd4: move $a0, $s1
    a0 = s1;                                                    // 0x005bbdd8: move $a0, $s1
    a1 = 0xc;                                                   // 0x005bbddc: addiu $a1, $zero, 0xc
    func_001b8a80();  // 1b8a80                                 // 0x005bbde0: jal 0x1b8a80
    a2 = 0;                                                     // 0x005bbde4: move $a2, $zero
    goto label_0x5bbe1c;                                        // 0x005bbde8: b 0x5bbe1c
    /* nop */                                                   // 0x005bbdec: nop 
label_0x5bbdf0:
    v0 = 0x3f80 << 16;                                          // 0x005bbdf0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bbdf4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bbdf8: jal 0x55eb00
    a0 = s1;                                                    // 0x005bbdfc: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bbe00: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bbe04: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bbe1c;                           // 0x005bbe08: blez $v1, 0x5bbe1c
    a0 = s1;                                                    // 0x005bbe0c: move $a0, $s1
    a1 = 4;                                                     // 0x005bbe10: addiu $a1, $zero, 4
    func_005bc6d0();  // 5bc6d0                                 // 0x005bbe14: jal 0x5bc6d0
    a2 = 3;                                                     // 0x005bbe18: addiu $a2, $zero, 3
label_0x5bbe1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bbe1c: ld $ra, 0x20($sp)
label_0x5bbe20:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bbe20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bbe24: lq $s0, 0($sp)
    return;                                                     // 0x005bbe28: jr $ra
    sp = sp + 0x40;                                             // 0x005bbe2c: addiu $sp, $sp, 0x40
}