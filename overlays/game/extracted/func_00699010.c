void func_00699010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00699010: addiu $sp, $sp, -0x80
    t0 = 7;                                                     // 0x00699014: addiu $t0, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00699018: sd $ra, 0x10($sp)
    a3 = 0xff;                                                  // 0x0069901c: addiu $a3, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00699020: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x00699024: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = t0;                            // 0x00699028: sh $t0, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069902c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00699030: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00699034: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a3;                              // 0x00699038: sb $a3, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x0069903c: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00699040: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x00699044: sb $v1, 0x115($a0)
    *(uint8_t*)((a0) + 0xd89) = a2;                             // 0x00699048: sb $a2, 0xd89($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069904c: lbu $a1, 0xa($a0)
    if (a1 == t0) goto label_0x69944c;                          // 0x00699050: beq $a1, $t0, 0x69944c
    s0 = a0;                                                    // 0x00699054: move $s0, $a0
    v1 = 6;                                                     // 0x00699058: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x6993b8;                          // 0x0069905c: beq $a1, $v1, 0x6993b8
    v1 = 1;                                                     // 0x00699060: addiu $v1, $zero, 1
    v1 = 5;                                                     // 0x00699064: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x699388;                          // 0x00699068: beq $a1, $v1, 0x699388
    v1 = 4;                                                     // 0x0069906c: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x699300;                          // 0x00699070: beq $a1, $v1, 0x699300
    /* nop */                                                   // 0x00699074: nop 
    v1 = 3;                                                     // 0x00699078: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6992c4;                          // 0x0069907c: beq $a1, $v1, 0x6992c4
    v1 = 2;                                                     // 0x00699080: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x699260;                          // 0x00699084: beq $a1, $v1, 0x699260
    /* nop */                                                   // 0x00699088: nop 
    if (a1 == a2) goto label_0x699224;                          // 0x0069908c: beq $a1, $a2, 0x699224
    /* nop */                                                   // 0x00699090: nop 
    if (a1 == 0) goto label_0x699100;                           // 0x00699094: beqz $a1, 0x699100
    /* nop */                                                   // 0x00699098: nop 
    if (a1 == a3) goto label_0x6990ac;                          // 0x0069909c: beq $a1, $a3, 0x6990ac
    /* nop */                                                   // 0x006990a0: nop 
    goto label_0x69948c;                                        // 0x006990a4: b 0x69948c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006990a8: ld $ra, 0x10($sp)
label_0x6990ac:
    func_0069f620();  // 69f620                                 // 0x006990ac: jal 0x69f620
    /* nop */                                                   // 0x006990b0: nop 
    v0 = v0 & 0xff;                                             // 0x006990b4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6990d8;                           // 0x006990b8: bnez $v0, 0x6990d8
    /* nop */                                                   // 0x006990bc: nop 
    v0 = 0x3f80 << 16;                                          // 0x006990c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006990c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006990c8: jal 0x55eb00
    a0 = s0;                                                    // 0x006990cc: move $a0, $s0
    goto label_0x699488;                                        // 0x006990d0: b 0x699488
    /* nop */                                                   // 0x006990d4: nop 
label_0x6990d8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006990d8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006990dc: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x006990e0: addiu $v0, $v0, 0x65e
    v1 = a0 << 1;                                               // 0x006990e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006990e8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006990ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006990f0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006990f4: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x699210;                           // 0x006990f8: beqz $v0, 0x699210
    v0 = 0x3f80 << 16;                                          // 0x006990fc: lui $v0, 0x3f80
label_0x699100:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00699100: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x00699104: addiu $a0, $zero, 0x3c
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00699108: lbu $t0, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x0069910c: lui $a1, 0x76
    a1 = 0x00760671;  // a1 + 0x671                             // 0x00699110: addiu $a1, $a1, 0x671
    v0 = 0x41d8 << 16;                                          // 0x00699114: lui $v0, 0x41d8
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00699118: div $zero, $a0, $v1
    a2 = t0 << 1;                                               // 0x0069911c: sll $a2, $t0, 1
    a2 = a2 + t0;                                               // 0x00699120: addu $a2, $a2, $t0
    a0 = a2 << 5;                                               // 0x00699124: sll $a0, $a2, 5
    a0 = a1 + a0;                                               // 0x00699128: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x0069912c: lbu $a0, 0($a0)
    v1 = lo;                                                    // 0x00699130: mflo $v1
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x00699134: mult $v1, $v1, $a0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00699138: sh $v1, 0xc($s0)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x0069913c: sw $v0, 0x68($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00699140: sw $zero, 0x60($sp)
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x00699144: sw $zero, 0x64($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00699148: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0069914c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00699150: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00699154: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00699158: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x0069915c: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x00699160: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x00699164: jal 0x191780
    a2 = sp + 0x20;                                             // 0x00699168: addiu $a2, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x0069916c: addiu $a0, $sp, 0x70
    v0 = 0x4248 << 16;                                          // 0x00699170: lui $v0, 0x4248
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00699174: lwc1 $f3, 0($a0)
    v1 = 0xc000 << 16;                                          // 0x00699178: lui $v1, 0xc000
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x0069917c: lwc1 $f2, 4($a0)
    a1 = -1;                                                    // 0x00699180: addiu $a1, $zero, -1
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00699184: lwc1 $f0, 8($a0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00699188: mtc1 $v0, $f1
    v0 = 0x76 << 16;                                            // 0x0069918c: lui $v0, 0x76
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00699190: addiu $v0, $v0, 0x65a
    *(float*)((s0) + 0xd24) = FPU_F3;  // Store float           // 0x00699194: swc1 $f3, 0xd24($s0)
    a0 = s0 + 0x38;                                             // 0x00699198: addiu $a0, $s0, 0x38
    *(float*)((s0) + 0xd28) = FPU_F2;  // Store float           // 0x0069919c: swc1 $f2, 0xd28($s0)
    *(float*)((s0) + 0xd2c) = FPU_F0;  // Store float           // 0x006991a0: swc1 $f0, 0xd2c($s0)
    *(uint32_t*)((s0) + 0xd28) = 0;                             // 0x006991a4: sw $zero, 0xd28($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006991a8: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006991ac: div.s $f0, $f0, $f1
    FPU_F0 = -FPU_F0;                                           // 0x006991b0: neg.s $f0, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x006991b4: swc1 $f0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006991b8: sw $v1, 0xd0($s0)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x006991bc: lwc1 $f0, 0x78($sp)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006991c0: div.s $f0, $f0, $f1
    FPU_F0 = -FPU_F0;                                           // 0x006991c4: neg.s $f0, $f0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006991c8: swc1 $f0, 0xd4($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006991cc: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x006991d0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x006991d4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x006991d8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006991dc: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006991e0: sb $zero, 0($v0)
    func_00610370();  // 610370                                 // 0x006991e4: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006991e8: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x006991ec: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x006991f0: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006991f4: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x006991f8: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006991fc: jal 0x57b350
    a1 = 0x5a;                                                  // 0x00699200: addiu $a1, $zero, 0x5a
    v0 = 1;                                                     // 0x00699204: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00699208: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x0069920c: lui $v0, 0x3f80
label_0x699210:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699210: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699214: jal 0x55eb00
    a0 = s0;                                                    // 0x00699218: move $a0, $s0
    goto label_0x699488;                                        // 0x0069921c: b 0x699488
    /* nop */                                                   // 0x00699220: nop 
label_0x699224:
    v0 = 0x3f80 << 16;                                          // 0x00699224: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699228: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069922c: jal 0x55eb00
    /* nop */                                                   // 0x00699230: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00699234: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00699238: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069923c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00699240: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00699244: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x699488;                           // 0x00699248: bgez $v1, 0x699488
    /* nop */                                                   // 0x0069924c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00699250: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00699254: addiu $v1, $v1, 1
    goto label_0x699488;                                        // 0x00699258: b 0x699488
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069925c: sb $v1, 0xa($s0)
label_0x699260:
    v0 = 0x3f80 << 16;                                          // 0x00699260: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699264: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699268: jal 0x55eb00
    /* nop */                                                   // 0x0069926c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00699270: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x00699274: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699278: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069927c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00699280: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x699488;                          // 0x00699284: bc1t 0x699488
    /* nop */                                                   // 0x00699288: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069928c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00699290: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699294: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00699298: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069929c: mtc1 $zero, $f12
    a1 = 0xb;                                                   // 0x006992a0: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006992a4: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006992a8: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x006992ac: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006992b0: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x006992b4: jal 0x55ef80
    a0 = s0;                                                    // 0x006992b8: move $a0, $s0
    goto label_0x699488;                                        // 0x006992bc: b 0x699488
    /* nop */                                                   // 0x006992c0: nop 
label_0x6992c4:
    v0 = 0x3f80 << 16;                                          // 0x006992c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006992c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006992cc: jal 0x55eb00
    /* nop */                                                   // 0x006992d0: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006992d4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006992d8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006992dc: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006992e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006992e4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x699488;                           // 0x006992e8: bgez $v1, 0x699488
    /* nop */                                                   // 0x006992ec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006992f0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006992f4: addiu $v1, $v1, 1
    goto label_0x699488;                                        // 0x006992f8: b 0x699488
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006992fc: sb $v1, 0xa($s0)
label_0x699300:
    v0 = 0x3f80 << 16;                                          // 0x00699300: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699304: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699308: jal 0x55eb00
    /* nop */                                                   // 0x0069930c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00699310: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x00699314: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699318: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069931c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00699320: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x699488;                          // 0x00699324: bc1t 0x699488
    v1 = 1;                                                     // 0x00699328: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x0069932c: sb $v1, 0xbbd($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00699330: mtc1 $zero, $f0
    FPU_F2 = *(float*)((s0) + 0xd28);  // Load float            // 0x00699334: lwc1 $f2, 0xd28($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00699338: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0069933c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00699340: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x00699344: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x00699348: lwc1 $f1, 0xd28($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0069934c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00699350: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x699488;                         // 0x00699354: bc1f 0x699488
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x00699358: swc1 $f1, 0xd28($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069935c: lbu $v1, 0xa($s0)
    a0 = 0x14;                                                  // 0x00699360: addiu $a0, $zero, 0x14
    v1 = v1 + 1;                                                // 0x00699364: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00699368: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069936c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00699370: div $zero, $a0, $v1
    /* nop */                                                   // 0x00699374: nop 
    /* nop */                                                   // 0x00699378: nop 
    v1 = lo;                                                    // 0x0069937c: mflo $v1
    goto label_0x699488;                                        // 0x00699380: b 0x699488
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00699384: sh $v1, 0xc($s0)
label_0x699388:
    v0 = 0x3f80 << 16;                                          // 0x00699388: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069938c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699390: jal 0x55eb00
    /* nop */                                                   // 0x00699394: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x00699398: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069939c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6993b4;                           // 0x006993a0: beqz $v1, 0x6993b4
    /* nop */                                                   // 0x006993a4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006993a8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006993ac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006993b0: sb $v1, 0xa($s0)
label_0x6993b4:
    v1 = 1;                                                     // 0x006993b4: addiu $v1, $zero, 1
label_0x6993b8:
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006993b8: sb $v1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006993bc: sh $v1, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006993c0: lwc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006993c4: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006993c8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006993cc: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006993d0: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x006993d4: lwc1 $f0, 0xd28($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006993d8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x006993dc: swc1 $f0, 0xd28($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006993e0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006993e4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006993e8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006993ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006993f0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x699488;                           // 0x006993f4: bgez $v1, 0x699488
    /* nop */                                                   // 0x006993f8: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006993fc: sh $zero, 0xc($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00699400: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00699404: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00699408: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x699488;                         // 0x0069940c: bc1f 0x699488
    v1 = 7;                                                     // 0x00699410: addiu $v1, $zero, 7
    v0 = 0x4120 << 16;                                          // 0x00699414: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00699418: sb $v1, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069941c: mtc1 $v0, $f13
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00699420: lwc1 $f0, 0x170($s0)
    a0 = s0;                                                    // 0x00699424: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00699428: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x0069942c: addiu $a1, $zero, 0x10
    a2 = 0;                                                     // 0x00699430: move $a2, $zero
    func_0069f480();  // 69f480                                 // 0x00699434: jal 0x69f480
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00699438: swc1 $f0, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069943c: jal 0x55ef80
    a0 = s0;                                                    // 0x00699440: move $a0, $s0
    goto label_0x699488;                                        // 0x00699444: b 0x699488
    /* nop */                                                   // 0x00699448: nop 
label_0x69944c:
    v0 = 0x3f80 << 16;                                          // 0x0069944c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699450: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699454: jal 0x55eb00
    /* nop */                                                   // 0x00699458: nop 
    if (v0 != 0) goto label_0x699480;                           // 0x0069945c: bnez $v0, 0x699480
    a0 = s0;                                                    // 0x00699460: move $a0, $s0
    v0 = 0x41c0 << 16;                                          // 0x00699464: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699468: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069946c: jal 0x69f7a0
    a0 = s0;                                                    // 0x00699470: move $a0, $s0
    if (v0 == 0) goto label_0x699488;                           // 0x00699474: beqz $v0, 0x699488
    /* nop */                                                   // 0x00699478: nop 
    a0 = s0;                                                    // 0x0069947c: move $a0, $s0
label_0x699480:
    func_0069e9e0();  // 69e9e0                                 // 0x00699480: jal 0x69e9e0
    a1 = 0;                                                     // 0x00699484: move $a1, $zero
label_0x699488:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00699488: ld $ra, 0x10($sp)
label_0x69948c:
    s0 = *(vec128_t*)(sp);                                      // 0x0069948c: lq $s0, 0($sp)
    return;                                                     // 0x00699490: jr $ra
    sp = sp + 0x80;                                             // 0x00699494: addiu $sp, $sp, 0x80
}