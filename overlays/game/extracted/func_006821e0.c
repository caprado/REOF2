void func_006821e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006821e0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006821e4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006821e8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006821ec: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006821f0: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x006821f4: addiu $a3, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006821f8: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006821fc: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x00682200: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x00682204: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00682208: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x0068220c: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00682210: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00682214: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6822f4;                          // 0x00682218: beq $a1, $v1, 0x6822f4
    s0 = a0;                                                    // 0x0068221c: move $s0, $a0
    if (a1 == a3) goto label_0x682260;                          // 0x00682220: beq $a1, $a3, 0x682260
    /* nop */                                                   // 0x00682224: nop 
    if (a1 == 0) goto label_0x682238;                           // 0x00682228: beqz $a1, 0x682238
    /* nop */                                                   // 0x0068222c: nop 
    goto label_0x682344;                                        // 0x00682230: b 0x682344
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682234: ld $ra, 0x10($sp)
label_0x682238:
    v0 = a1 + 1;                                                // 0x00682238: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0068223c: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682240: sb $v0, 0xa($s0)
    a1 = 0;                                                     // 0x00682244: move $a1, $zero
    func_00686670();  // 686670                                 // 0x00682248: jal 0x686670
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x0068224c: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x00682250: jal 0x55efb0
    a0 = s0;                                                    // 0x00682254: move $a0, $s0
    goto label_0x682340;                                        // 0x00682258: b 0x682340
    /* nop */                                                   // 0x0068225c: nop 
label_0x682260:
    v0 = 0x3f80 << 16;                                          // 0x00682260: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682264: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682268: jal 0x55eb00
    /* nop */                                                   // 0x0068226c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00682270: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00682274: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00682278: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0068227c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00682280: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00682284: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00682288: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0068228c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x682340;                           // 0x00682290: beqz $v1, 0x682340
    /* nop */                                                   // 0x00682294: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00682298: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x0068229c: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x006822a0: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x006822a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006822a8: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006822ac: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006822b0: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x006822b4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006822b8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006822bc: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006822c0: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006822c4: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x006822c8: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006822cc: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x006822d0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006822d4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006822d8: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006822dc: div $zero, $a0, $v1
    /* nop */                                                   // 0x006822e0: nop 
    /* nop */                                                   // 0x006822e4: nop 
    v1 = lo;                                                    // 0x006822e8: mflo $v1
    goto label_0x682340;                                        // 0x006822ec: b 0x682340
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006822f0: sh $v1, 0xe($s0)
label_0x6822f4:
    v0 = 0x3f80 << 16;                                          // 0x006822f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006822f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006822fc: jal 0x55eb00
    /* nop */                                                   // 0x00682300: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682304: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00682308: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0068230c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00682310: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682314: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x682340;                            // 0x00682318: bgtz $v1, 0x682340
    a0 = s0;                                                    // 0x0068231c: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x00682320: jal 0x687ca0
    a1 = 0;                                                     // 0x00682324: move $a1, $zero
    a0 = 1;                                                     // 0x00682328: addiu $a0, $zero, 1
    v1 = 0x21;                                                  // 0x0068232c: addiu $v1, $zero, 0x21
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00682330: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00682334: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00682338: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0068233c: sb $zero, 0xb($s0)
label_0x682340:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682340: ld $ra, 0x10($sp)
label_0x682344:
    s0 = *(vec128_t*)(sp);                                      // 0x00682344: lq $s0, 0($sp)
    return;                                                     // 0x00682348: jr $ra
    sp = sp + 0x20;                                             // 0x0068234c: addiu $sp, $sp, 0x20
}