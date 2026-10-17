void func_00706140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00706140: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00706144: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00706148: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0070614c: move $s0, $a0
    func_00708af0();  // 708af0                                 // 0x00706150: jal 0x708af0
    a1 = s0 + 0xd20;                                            // 0x00706154: addiu $a1, $s0, 0xd20
    if (v0 != 0) goto label_0x706178;                           // 0x00706158: bnez $v0, 0x706178
    /* nop */                                                   // 0x0070615c: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00706160: lbu $v0, 9($s0)
    v0 = v0 + 1;                                                // 0x00706164: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00706168: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070616c: sb $zero, 0xa($s0)
    goto label_0x70623c;                                        // 0x00706170: b 0x70623c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00706174: sb $zero, 0xb($s0)
label_0x706178:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x00706178: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0070617c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00706180: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x00706184: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00706188: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0070618c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00706190: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00706194: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00706198: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x0070619c: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x007061a0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x007061a4: madd.s $f12, $f0, $f0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x007061a8: swc1 $f0, 0xbec($s0)
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x007061ac: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x7061dc;                           // 0x007061b0: beqz $v0, 0x7061dc
    /* nop */                                                   // 0x007061b4: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x007061b8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x007061bc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x007061c0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007061c4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007061c8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x7061e0;                            // 0x007061cc: bgtz $v0, 0x7061e0
    /* nop */                                                   // 0x007061d0: nop 
    goto label_0x7061e0;                                        // 0x007061d4: b 0x7061e0
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x007061d8: sw $zero, 0xbec($s0)
label_0x7061dc:
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x007061dc: sw $zero, 0xbec($s0)
label_0x7061e0:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x007061e0: lwc1 $f1, 0xbec($s0)
    v0 = 0x4220 << 16;                                          // 0x007061e4: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007061e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x007061ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007061f0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x706238;                         // 0x007061f4: bc1f 0x706238
    v0 = 1;                                                     // 0x007061f8: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x007061fc: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x00706200: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd20;                                            // 0x00706204: addiu $a1, $s0, 0xd20
    a2 = s0 + 0x38;                                             // 0x00706208: addiu $a2, $s0, 0x38
    func_00610b10();  // 610b10                                 // 0x0070620c: jal 0x610b10
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00706210: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00706214: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x00706218: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070621c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00706220: div $zero, $v1, $v0
    /* nop */                                                   // 0x00706224: nop 
    /* nop */                                                   // 0x00706228: nop 
    v0 = lo;                                                    // 0x0070622c: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00706230: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x00706234: addiu $v0, $zero, 1
label_0x706238:
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x00706238: sb $v0, 0xd6e($s0)
label_0x70623c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0070623c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00706240: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00706244: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00706248: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0070624c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00706250: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00706254: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00706258: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0070625c: jal 0x55eb00
    a0 = s0;                                                    // 0x00706260: move $a0, $s0
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00706264: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x706298;                           // 0x00706268: beqz $v0, 0x706298
    /* nop */                                                   // 0x0070626c: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00706270: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00706274: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00706278: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x0070627c: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x00706280: jal 0x613e30
    t0 = 0;                                                     // 0x00706284: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00706288: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0070628c: addu $v1, $v1, $v0
    goto label_0x7062bc;                                        // 0x00706290: b 0x7062bc
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00706294: sh $v1, 0x92($s0)
label_0x706298:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00706298: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x0070629c: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x007062a0: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x007062a4: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x007062a8: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x007062ac: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007062b0: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007062b4: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007062b8: sh $v1, 0x92($s0)
label_0x7062bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007062bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007062c0: lq $s0, 0($sp)
    return;                                                     // 0x007062c4: jr $ra
    sp = sp + 0x20;                                             // 0x007062c8: addiu $sp, $sp, 0x20
}