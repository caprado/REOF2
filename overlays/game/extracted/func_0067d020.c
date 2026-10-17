void func_0067d020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067d020: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x0067d024: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067d028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067d02c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067d030: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067d034: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067d038: sw $a1, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067d03c: sh $v1, 0x546($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067d040: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67d054;                            // 0x0067d044: bgtz $v1, 0x67d054
    s0 = a0;                                                    // 0x0067d048: move $s0, $a0
    v1 = 0xff;                                                  // 0x0067d04c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067d050: sb $v1, 0x32($s0)
label_0x67d054:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d054: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067d058: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067d05c: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0067d060: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067d064: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067d068: sll $a0, $a0, 5
    a0 = v1 + a0;                                               // 0x0067d06c: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0067d070: lbu $v1, 0($a0)
    v1 = v1 & 0xf7;                                             // 0x0067d074: andi $v1, $v1, 0xf7
    *(uint8_t*)(a0) = v1;                                       // 0x0067d078: sb $v1, 0($a0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067d07c: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0067d080: sltiu $at, $a1, 7
    if (at == 0) goto label_0x67d3dc;                           // 0x0067d084: beqz $at, 0x67d3dc
    a0 = 0x75 << 16;                                            // 0x0067d088: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0067d08c: sll $v1, $a1, 2
    a0 = 0x007539a0;  // a0 + 0x39a0                            // 0x0067d090: addiu $a0, $a0, 0x39a0
    v1 = v1 + a0;                                               // 0x0067d094: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0067d098: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0067d09c: jr $v1
    /* nop */                                                   // 0x0067d0a0: nop 
label_0x67d0a4:
    v1 = a1 + 1;                                                // 0x0067d0a4: addiu $v1, $a1, 1
    v0 = 2;                                                     // 0x0067d0a8: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067d0ac: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0067d0b0: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0067d0b4: jal 0x613780
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067d0b8: sb $v0, 0xbbb($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0067d0bc: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x67d0e0;                           // 0x0067d0c0: beqz $v0, 0x67d0e0
    a0 = s0;                                                    // 0x0067d0c4: move $a0, $s0
    a0 = s0;                                                    // 0x0067d0c8: move $a0, $s0
    a1 = 0x12;                                                  // 0x0067d0cc: addiu $a1, $zero, 0x12
    func_00686670();  // 686670                                 // 0x0067d0d0: jal 0x686670
    a2 = 0;                                                     // 0x0067d0d4: move $a2, $zero
    goto label_0x67d0f0;                                        // 0x0067d0d8: b 0x67d0f0
    a0 = s0;                                                    // 0x0067d0dc: move $a0, $s0
label_0x67d0e0:
    a1 = 0x12;                                                  // 0x0067d0e0: addiu $a1, $zero, 0x12
    func_00686c00();  // 686c00                                 // 0x0067d0e4: jal 0x686c00
    a2 = 0;                                                     // 0x0067d0e8: move $a2, $zero
    a0 = s0;                                                    // 0x0067d0ec: move $a0, $s0
label_0x67d0f0:
    func_0055efb0();  // 55efb0                                 // 0x0067d0f0: jal 0x55efb0
    /* nop */                                                   // 0x0067d0f4: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0067d0f8: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x67d3dc;                            // 0x0067d0fc: bgtz $v1, 0x67d3dc
    v1 = 3;                                                     // 0x0067d100: addiu $v1, $zero, 3
    goto label_0x67d3dc;                                        // 0x0067d104: b 0x67d3dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067d108: sb $v1, 0xa($s0)
label_0x67d10c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d10c: lh $v0, 0xe($s0)
    if (v0 < 0) goto label_0x67d120;                            // 0x0067d110: bltz $v0, 0x67d120
    a0 = s0;                                                    // 0x0067d114: move $a0, $s0
    v0 = v0 + -1;                                               // 0x0067d118: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d11c: sh $v0, 0xe($s0)
label_0x67d120:
    func_006159e0();  // 6159e0                                 // 0x0067d120: jal 0x6159e0
    /* nop */                                                   // 0x0067d124: nop 
    if (v0 == 0) goto label_0x67d174;                           // 0x0067d128: beqz $v0, 0x67d174
    /* nop */                                                   // 0x0067d12c: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d130: lh $v0, 0xe($s0)
    if (v0 >= 0) goto label_0x67d174;                           // 0x0067d134: bgez $v0, 0x67d174
    /* nop */                                                   // 0x0067d138: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d13c: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067d140: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d144: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0067d148: move $a0, $s0
    a1 = 4;                                                     // 0x0067d14c: addiu $a1, $zero, 4
    a2 = 1;                                                     // 0x0067d150: addiu $a2, $zero, 1
    v1 = a3 << 1;                                               // 0x0067d154: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0067d158: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0067d15c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067d160: addu $v0, $v0, $v1
    func_00685980();  // 685980                                 // 0x0067d164: jal 0x685980
    *(uint8_t*)(v0) = 0;                                        // 0x0067d168: sb $zero, 0($v0)
    goto label_0x67d194;                                        // 0x0067d16c: b 0x67d194
    /* nop */                                                   // 0x0067d170: nop 
label_0x67d174:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0067d174: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0067d178: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d17c: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067d180: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067d184: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x67d194;                           // 0x0067d188: bgez $v0, 0x67d194
    v0 = 2;                                                     // 0x0067d18c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d190: sb $v0, 0xa($s0)
label_0x67d194:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d194: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d198: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d19c: move $a0, $s0
    goto label_0x67d3e0;                                        // 0x0067d1a0: b 0x67d3e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d1a4: ld $ra, 0x10($sp)
label_0x67d1a8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067d1a8: lh $v0, 0xe($s0)
    if (v0 < 0) goto label_0x67d1bc;                            // 0x0067d1ac: bltz $v0, 0x67d1bc
    /* nop */                                                   // 0x0067d1b0: nop 
    v0 = v0 + -1;                                               // 0x0067d1b4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d1b8: sh $v0, 0xe($s0)
label_0x67d1bc:
    v0 = 0x3f80 << 16;                                          // 0x0067d1bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067d1c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d1c4: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d1c8: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0067d1cc: dsll32 $v0, $v0, 0x18
    a0 = 1;                                                     // 0x0067d1d0: addiu $a0, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0067d1d4: dsra32 $v0, $v0, 0x18
    if (v0 != a0) goto label_0x67d218;                          // 0x0067d1d8: bne $v0, $a0, 0x67d218
    /* nop */                                                   // 0x0067d1dc: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0067d1e0: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0067d1e4: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x0067d1e8: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x0067d1ec: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d1f0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067d1f4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0067d1f8: nop 
    v1 = hi;                                                    // 0x0067d1fc: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x0067d200: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d204: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067d208: nop 
    /* nop */                                                   // 0x0067d20c: nop 
    v0 = lo;                                                    // 0x0067d210: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d214: sh $v0, 0xc($s0)
label_0x67d218:
    func_006159e0();  // 6159e0                                 // 0x0067d218: jal 0x6159e0
    a0 = s0;                                                    // 0x0067d21c: move $a0, $s0
    if (v0 == 0) goto label_0x67d3dc;                           // 0x0067d220: beqz $v0, 0x67d3dc
    /* nop */                                                   // 0x0067d224: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067d228: lh $v1, 0xe($s0)
    if (v1 >= 0) goto label_0x67d3dc;                           // 0x0067d22c: bgez $v1, 0x67d3dc
    /* nop */                                                   // 0x0067d230: nop 
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d234: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067d238: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d23c: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0067d240: move $a0, $s0
    a1 = 4;                                                     // 0x0067d244: addiu $a1, $zero, 4
    a2 = 1;                                                     // 0x0067d248: addiu $a2, $zero, 1
    v1 = a3 << 1;                                               // 0x0067d24c: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0067d250: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0067d254: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067d258: addu $v0, $v0, $v1
    func_00685980();  // 685980                                 // 0x0067d25c: jal 0x685980
    *(uint8_t*)(v0) = 0;                                        // 0x0067d260: sb $zero, 0($v0)
    goto label_0x67d3dc;                                        // 0x0067d264: b 0x67d3dc
    /* nop */                                                   // 0x0067d268: nop 
label_0x67d26c:
    func_006159e0();  // 6159e0                                 // 0x0067d26c: jal 0x6159e0
    a0 = s0;                                                    // 0x0067d270: move $a0, $s0
    if (v0 == 0) goto label_0x67d310;                           // 0x0067d274: beqz $v0, 0x67d310
    /* nop */                                                   // 0x0067d278: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d27c: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067d280: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067d284: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x0067d288: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067d28c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067d290: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x67d310;                          // 0x0067d294: bne $v1, $v0, 0x67d310
    v1 = a0 << 1;                                               // 0x0067d298: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x0067d29c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x0067d2a0: addu $v1, $v1, $a0
    a1 = 0x76 << 16;                                            // 0x0067d2a4: lui $a1, 0x76
    a0 = v1 << 5;                                               // 0x0067d2a8: sll $a0, $v1, 5
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067d2ac: addiu $v0, $v0, 0x675
    a0 = v0 + a0;                                               // 0x0067d2b0: addu $a0, $v0, $a0
    a1 = 0x0076064e;  // a1 + 0x64e                             // 0x0067d2b4: addiu $a1, $a1, 0x64e
    *(uint8_t*)(a0) = 0;                                        // 0x0067d2b8: sb $zero, 0($a0)
    v1 = 4;                                                     // 0x0067d2bc: addiu $v1, $zero, 4
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d2c0: lbu $a3, 0xbb0($s0)
    v0 = 1;                                                     // 0x0067d2c4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0067d2c8: move $a0, $s0
    a2 = a3 << 1;                                               // 0x0067d2cc: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067d2d0: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067d2d4: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0067d2d8: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0067d2dc: lh $a1, 0($a1)
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x0067d2e0: sh $a1, 0x540($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x0067d2e4: lbu $a1, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = a1;                             // 0x0067d2e8: sb $a1, 0xbfc($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x0067d2ec: lbu $a1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a1;                             // 0x0067d2f0: sb $a1, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0067d2f4: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0067d2f8: sb $v0, 9($s0)
    func_00685af0();  // 685af0                                 // 0x0067d2fc: jal 0x685af0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0067d300: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x0067d304: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x0067d308: jal 0x687b10
    a1 = 3;                                                     // 0x0067d30c: addiu $a1, $zero, 3
label_0x67d310:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d310: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d314: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d318: move $a0, $s0
    goto label_0x67d3dc;                                        // 0x0067d31c: b 0x67d3dc
    /* nop */                                                   // 0x0067d320: nop 
label_0x67d324:
    v0 = 3;                                                     // 0x0067d324: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x0067d328: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d32c: sb $v0, 0xa($s0)
    a1 = 0x12;                                                  // 0x0067d330: addiu $a1, $zero, 0x12
    func_00686670();  // 686670                                 // 0x0067d334: jal 0x686670
    a2 = 0;                                                     // 0x0067d338: move $a2, $zero
    v0 = 2;                                                     // 0x0067d33c: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x0067d340: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067d344: sb $v0, 0xbbb($s0)
    a1 = 0;                                                     // 0x0067d348: move $a1, $zero
    func_00687210();  // 687210                                 // 0x0067d34c: jal 0x687210
    a2 = 1;                                                     // 0x0067d350: addiu $a2, $zero, 1
    v1 = 2;                                                     // 0x0067d354: addiu $v1, $zero, 2
    goto label_0x67d3dc;                                        // 0x0067d358: b 0x67d3dc
    *(uint8_t*)((s0) + 0xd5d) = v1;                             // 0x0067d35c: sb $v1, 0xd5d($s0)
label_0x67d360:
    v0 = 1;                                                     // 0x0067d360: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d364: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0067d368: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0067d36c: jal 0x611330
    a0 = s0;                                                    // 0x0067d370: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067d374: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0067d378: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0067d37c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0067d380: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x0067d384: move $a0, $s0
    v0 = 0x78;                                                  // 0x0067d388: addiu $v0, $zero, 0x78
    a1 = 0x12;                                                  // 0x0067d38c: addiu $a1, $zero, 0x12
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d390: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x0067d394: move $a2, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067d398: lbu $v0, -0x5f20($gp)
    v1 = hi;                                                    // 0x0067d39c: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x0067d3a0: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067d3a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067d3a8: nop 
    /* nop */                                                   // 0x0067d3ac: nop 
    v0 = lo;                                                    // 0x0067d3b0: mflo $v0
    func_00686670();  // 686670                                 // 0x0067d3b4: jal 0x686670
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0067d3b8: sh $v0, 0xc($s0)
    v0 = 2;                                                     // 0x0067d3bc: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x0067d3c0: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067d3c4: sb $v0, 0xbbb($s0)
    a1 = 0;                                                     // 0x0067d3c8: move $a1, $zero
    func_00687210();  // 687210                                 // 0x0067d3cc: jal 0x687210
    a2 = 1;                                                     // 0x0067d3d0: addiu $a2, $zero, 1
    v1 = 2;                                                     // 0x0067d3d4: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xd5d) = v1;                             // 0x0067d3d8: sb $v1, 0xd5d($s0)
label_0x67d3dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d3dc: ld $ra, 0x10($sp)
label_0x67d3e0:
    s0 = *(vec128_t*)(sp);                                      // 0x0067d3e0: lq $s0, 0($sp)
    return;                                                     // 0x0067d3e4: jr $ra
    sp = sp + 0x20;                                             // 0x0067d3e8: addiu $sp, $sp, 0x20
}