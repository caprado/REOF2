void func_005fb030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb030: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005fb034: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb038: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb03c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb040: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb128;                          // 0x005fb044: beq $a1, $v1, 0x5fb128
    s0 = a0;                                                    // 0x005fb048: move $s0, $a0
    v1 = 1;                                                     // 0x005fb04c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fb084;                          // 0x005fb050: beq $a1, $v1, 0x5fb084
    /* nop */                                                   // 0x005fb054: nop 
    if (a1 == 0) goto label_0x5fb068;                           // 0x005fb058: beqz $a1, 0x5fb068
    /* nop */                                                   // 0x005fb05c: nop 
    goto label_0x5fb1b8;                                        // 0x005fb060: b 0x5fb1b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb064: ld $ra, 0x10($sp)
label_0x5fb068:
    v0 = a1 + 1;                                                // 0x005fb068: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb06c: mtc1 $zero, $f12
    a1 = 0x26;                                                  // 0x005fb070: addiu $a1, $zero, 0x26
    func_005fea40();  // 5fea40                                 // 0x005fb074: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb078: sb $v0, 0xa($s0)
    goto label_0x5fb1b4;                                        // 0x005fb07c: b 0x5fb1b4
    /* nop */                                                   // 0x005fb080: nop 
label_0x5fb084:
    v0 = 0x3f80 << 16;                                          // 0x005fb084: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb088: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb08c: jal 0x55eb00
    /* nop */                                                   // 0x005fb090: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb094: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb098: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb1b4;                           // 0x005fb09c: blez $v1, 0x5fb1b4
    /* nop */                                                   // 0x005fb0a0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005fb0a4: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005fb0a8: addiu $v0, $zero, 1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005fb0ac: mtc1 $zero, $f0
    v1 = v1 + 1;                                                // 0x005fb0b0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fb0b4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005fb0b8: sb $v0, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb0bc: lwc1 $f2, 0xd44($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005fb0c0: lwc1 $f1, -0x7dd8($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fb0c4: lwc1 $f3, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005fb0c8: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x005fb0cc: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005fb0d0: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5fb0e4;                         // 0x005fb0d4: bc1f 0x5fb0e4
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005fb0d8: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005fb0dc: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005fb0e0: swc1 $f0, 0xc5c($s0)
label_0x5fb0e4:
    a0 = s0;                                                    // 0x005fb0e4: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x005fb0e8: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x005fb0ec: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005fb0f0: sb $zero, 0xbbb($s0)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005fb0f4: lwc1 $f12, 0xc5c($s0)
    v0 = 0xc120 << 16;                                          // 0x005fb0f8: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005fb0fc: mtc1 $v0, $f13
    func_005fe980();  // 5fe980                                 // 0x005fb100: jal 0x5fe980
    a0 = s0;                                                    // 0x005fb104: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb108: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005fb10c: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005fb110: jal 0x5fea40
    a1 = 0x27;                                                  // 0x005fb114: addiu $a1, $zero, 0x27
    func_0055efb0();  // 55efb0                                 // 0x005fb118: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb11c: move $a0, $s0
    goto label_0x5fb1b4;                                        // 0x005fb120: b 0x5fb1b4
    /* nop */                                                   // 0x005fb124: nop 
label_0x5fb128:
    v0 = 1;                                                     // 0x005fb128: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005fb12c: sb $v0, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005fb130: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x005fb134: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x005fb138: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x005fb13c: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fb140: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fb144: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fb148: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fb14c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fb150: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fb154: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fb158: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fb15c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5fb184;                            // 0x005fb160: bltz $v0, 0x5fb184
    /* nop */                                                   // 0x005fb164: nop 
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb168: lwc1 $f1, 0xd44($s0)
    FPU_F0 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005fb16c: lwc1 $f0, -0x7dd8($gp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fb170: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fb174: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005fb178: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x5fb1a8;                         // 0x005fb17c: bc1f 0x5fb1a8
    v0 = 0x3f80 << 16;                                          // 0x005fb180: lui $v0, 0x3f80
label_0x5fb184:
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb184: lwc1 $f1, 0xd44($s0)
    a0 = s0;                                                    // 0x005fb188: move $a0, $s0
    FPU_F0 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005fb18c: lwc1 $f0, -0x7dd8($gp)
    a1 = 4;                                                     // 0x005fb190: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x005fb194: move $a2, $zero
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fb198: add.s $f0, $f0, $f1
    func_005fc950();  // 5fc950                                 // 0x005fb19c: jal 0x5fc950
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fb1a0: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x005fb1a4: lui $v0, 0x3f80
label_0x5fb1a8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb1a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb1ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005fb1b0: move $a0, $s0
label_0x5fb1b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb1b4: ld $ra, 0x10($sp)
label_0x5fb1b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb1b8: lq $s0, 0($sp)
    return;                                                     // 0x005fb1bc: jr $ra
    sp = sp + 0x20;                                             // 0x005fb1c0: addiu $sp, $sp, 0x20
}