void func_006ae160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ae160: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ae164: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006ae168: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ae16c: swc1 $f20, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006ae170: lw $v1, 0x24($a0)
    FPU_F2 = *(float*)((a0) + 0x170);  // Load float            // 0x006ae174: lwc1 $f2, 0x170($a0)
    if (v1 == 0) goto label_0x6ae310;                           // 0x006ae178: beqz $v1, 0x6ae310
    s0 = a0;                                                    // 0x006ae17c: move $s0, $a0
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006ae180: lhu $v1, 0x546($s0)
    a2 = 1;                                                     // 0x006ae184: addiu $a2, $zero, 1
    v1 = v1 | 8;                                                // 0x006ae188: ori $v1, $v1, 8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006ae18c: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = a2;                             // 0x006ae190: sb $a2, 0xbbd($s0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae194: lbu $a1, 0xa($s0)
    if (a1 == a2) goto label_0x6ae218;                          // 0x006ae198: beq $a1, $a2, 0x6ae218
    v1 = 2;                                                     // 0x006ae19c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6ae1f0;                          // 0x006ae1a0: beq $a1, $v1, 0x6ae1f0
    /* nop */                                                   // 0x006ae1a4: nop 
    if (a1 == 0) goto label_0x6ae1b8;                           // 0x006ae1a8: beqz $a1, 0x6ae1b8
    /* nop */                                                   // 0x006ae1ac: nop 
    goto label_0x6ae314;                                        // 0x006ae1b0: b 0x6ae314
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ae1b4: ld $ra, 0x20($sp)
label_0x6ae1b8:
    v0 = a1 + 1;                                                // 0x006ae1b8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae1bc: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x006ae1c0: addiu $a1, $zero, 0xa
    func_006b12f0();  // 6b12f0                                 // 0x006ae1c4: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae1c8: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006ae1cc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006ae1d0: move $a0, $s0
    a1 = 0x51;                                                  // 0x006ae1d4: addiu $a1, $zero, 0x51
    a2 = 1;                                                     // 0x006ae1d8: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x006ae1dc: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x006ae1e0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006ae1e4: sb $v0, 0x115($s0)
    goto label_0x6ae310;                                        // 0x006ae1e8: b 0x6ae310
    /* nop */                                                   // 0x006ae1ec: nop 
label_0x6ae1f0:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006ae1f0: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x006ae1f4: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x006ae1f8: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x006ae1fc: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ae200: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ae204: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006ae208: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6ae218;                         // 0x006ae20c: bc1f 0x6ae218
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ae210: swc1 $f0, 0x3c($s0)
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006ae214: sb $a2, 0xa($s0)
label_0x6ae218:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ae218: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ae21c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ae220: addiu $v0, $v0, 0x5198
    FPU_F20 = *(float*)((s0) + 0x170);  // Load float           // 0x006ae224: lwc1 $f20, 0x170($s0)
    v1 = a1 << 1;                                               // 0x006ae228: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ae22c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ae230: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ae234: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ae238: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006ae23c: jal 0x55eb00
    a0 = s0;                                                    // 0x006ae240: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae244: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae248: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae280;                           // 0x006ae24c: blez $v1, 0x6ae280
    /* nop */                                                   // 0x006ae250: nop 
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006ae254: sb $zero, 0xbbd($s0)
    a0 = s0;                                                    // 0x006ae258: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ae25c: jal 0x6af250
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x006ae260: swc1 $f20, 0x3c($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae264: lbu $v1, -0x5f20($gp)
    a0 = 0x12c;                                                 // 0x006ae268: addiu $a0, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006ae26c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006ae270: nop 
    /* nop */                                                   // 0x006ae274: nop 
    v1 = lo;                                                    // 0x006ae278: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006ae27c: sh $v1, 0x12($s0)
label_0x6ae280:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x006ae280: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x006ae284: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6ae310;                          // 0x006ae288: beq $a0, $v1, 0x6ae310
    /* nop */                                                   // 0x006ae28c: nop 
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ae290: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006ae294: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x6ae2a4;                         // 0x006ae298: bc1f 0x6ae2a4
    /* nop */                                                   // 0x006ae29c: nop 
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006ae2a0: sb $zero, 0xbbd($s0)
label_0x6ae2a4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae2a4: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x006ae2a8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6ae310;                          // 0x006ae2ac: bne $a0, $v1, 0x6ae310
    v1 = 0x4248 << 16;                                          // 0x006ae2b0: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae2b4: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ae2b8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x006ae2bc: add.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ae2c0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6ae310;                          // 0x006ae2c4: bc1t 0x6ae310
    /* nop */                                                   // 0x006ae2c8: nop 
    v1 = a0 + 1;                                                // 0x006ae2cc: addiu $v1, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ae2d0: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x006ae2d4: sw $zero, 0xac($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae2d8: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x6ae2f0;                            // 0x006ae2dc: bltz $v1, 0x6ae2f0
    /* nop */                                                   // 0x006ae2e0: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae2e4: mtc1 $v1, $f0
    goto label_0x6ae30c;                                        // 0x006ae2e8: b 0x6ae30c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae2ec: cvt.s.w $f0, $f0
label_0x6ae2f0:
    a0 = (unsigned)v1 >> 1;                                     // 0x006ae2f0: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x006ae2f4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006ae2f8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ae2fc: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ae300: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ae304: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006ae308: add.s $f0, $f0, $f0
label_0x6ae30c:
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006ae30c: swc1 $f0, 0xd0($s0)
label_0x6ae310:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ae310: ld $ra, 0x20($sp)
label_0x6ae314:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006ae314: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006ae318: lq $s0, 0x10($sp)
    return;                                                     // 0x006ae31c: jr $ra
    sp = sp + 0x30;                                             // 0x006ae320: addiu $sp, $sp, 0x30
}