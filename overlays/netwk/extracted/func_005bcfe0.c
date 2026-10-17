void func_005bcfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x005bcfe0: addiu $sp, $sp, -0x30
    a2 = 8;                                                     // 0x005bcfe4: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bcfe8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bcfec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bcff0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005bcff4: move $s1, $a0
    s0 = a1;                                                    // 0x005bcff8: move $s0, $a1
    a1 = 0x60 << 16;                                            // 0x005bcffc: lui $a1, 0x60
    a0 = s0;                                                    // 0x005bd000: move $a0, $s0
    func_00107a20();  // 107a20                                 // 0x005bd004: jal 0x107a20
    a1 = 0x005f9aa8;  // a1 + -0x6558                           // 0x005bd008: addiu $a1, $a1, -0x6558
    if (v0 == 0) goto label_0x5bd028;                           // 0x005bd00c: beqz $v0, 0x5bd028
    /* nop */                                                   // 0x005bd010: nop 
    a0 = 0x60 << 16;                                            // 0x005bd014: lui $a0, 0x60
    func_001a56b0();  // 1a56b0                                 // 0x005bd018: jal 0x1a56b0
    a0 = 0x005f9ac0;  // a0 + -0x6540                           // 0x005bd01c: addiu $a0, $a0, -0x6540
    goto label_0x5bd658;                                        // 0x005bd020: b 0x5bd658
    v0 = 0;                                                     // 0x005bd024: move $v0, $zero
label_0x5bd028:
    v0 = 0x2100;                                                // 0x005bd028: addiu $v0, $zero, 0x2100
    at = 0x6a << 16;                                            // 0x005bd02c: lui $at, 0x6a
    g_006a7674 = v0;  // Global at 0x006a7674                   // 0x005bd030: sw $v0, 0x7674($at)
    at = 0x6a << 16;                                            // 0x005bd034: lui $at, 0x6a
    func_005bc6d0();  // 5bc6d0                                 // 0x005bd038: jal 0x5bc6d0
    a0 = g_006a7674;  // Global at 0x006a7674                   // 0x005bd03c: lw $a0, 0x7674($at)
    at = 0x6a << 16;                                            // 0x005bd040: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bd044: lui $a0, 0x6a
    g_006a7670 = v0;  // Global at 0x006a7670                   // 0x005bd048: sw $v0, 0x7670($at)
    a1 = 0x60 << 16;                                            // 0x005bd04c: lui $a1, 0x60
    v0 = 0x6a << 16;                                            // 0x005bd050: lui $v0, 0x6a
    at = 0x6a << 16;                                            // 0x005bd054: lui $at, 0x6a
    v0 = 0x006a7600;  // v0 + 0x7600                            // 0x005bd058: addiu $v0, $v0, 0x7600
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bd05c: addiu $a0, $a0, 0x7628
    g_006a7658 = v0;  // Global at 0x006a7658                   // 0x005bd060: sw $v0, 0x7658($at)
    a1 = 0x005f9af8;  // a1 + -0x6508                           // 0x005bd064: addiu $a1, $a1, -0x6508
    func_005bb2c0();  // 5bb2c0                                 // 0x005bd068: jal 0x5bb2c0
    a2 = 0x48;                                                  // 0x005bd06c: addiu $a2, $zero, 0x48
    v1 = -6;                                                    // 0x005bd070: addiu $v1, $zero, -6
    if (v0 == v1) goto label_0x5bd09c;                          // 0x005bd074: beq $v0, $v1, 0x5bd09c
    /* nop */                                                   // 0x005bd078: nop 
    v1 = -2;                                                    // 0x005bd07c: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5bd09c;                          // 0x005bd080: beq $v0, $v1, 0x5bd09c
    /* nop */                                                   // 0x005bd084: nop 
    v1 = -4;                                                    // 0x005bd088: addiu $v1, $zero, -4
    if (v0 == v1) goto label_0x5bd09c;                          // 0x005bd08c: beq $v0, $v1, 0x5bd09c
    /* nop */                                                   // 0x005bd090: nop 
    if (v0 == 0) goto label_0x5bd0a4;                           // 0x005bd094: beqz $v0, 0x5bd0a4
    /* nop */                                                   // 0x005bd098: nop 
label_0x5bd09c:
    goto label_0x5bd658;                                        // 0x005bd09c: b 0x5bd658
    v0 = 0;                                                     // 0x005bd0a0: move $v0, $zero
label_0x5bd0a4:
    at = 0x6a << 16;                                            // 0x005bd0a4: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bd0a8: lui $a0, 0x6a
    g_006a76a8 = s0;  // Global at 0x006a76a8                   // 0x005bd0ac: sw $s0, 0x76a8($at)
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd0b0: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bd0b4: lui $at, 0x6a
    a1 = 8;                                                     // 0x005bd0b8: addiu $a1, $zero, 8
    v1 = g_006a7670;  // Global at 0x006a7670                   // 0x005bd0bc: lw $v1, 0x7670($at)
    at = 0x6a << 16;                                            // 0x005bd0c0: lui $at, 0x6a
    v0 = g_006a7674;  // Global at 0x006a7674                   // 0x005bd0c4: lw $v0, 0x7674($at)
    at = 0x6a << 16;                                            // 0x005bd0c8: lui $at, 0x6a
    g_006a7638 = v1;  // Global at 0x006a7638                   // 0x005bd0cc: sw $v1, 0x7638($at)
    at = 0x6a << 16;                                            // 0x005bd0d0: lui $at, 0x6a
    func_005bc770();  // 5bc770                                 // 0x005bd0d4: jal 0x5bc770
    g_006a763c = v0;  // Global at 0x006a763c                   // 0x005bd0d8: sw $v0, 0x763c($at)
label_0x5bd0dc:
    a0 = 0x6a << 16;                                            // 0x005bd0dc: lui $a0, 0x6a
    a1 = 4;                                                     // 0x005bd0e0: addiu $a1, $zero, 4
    func_005bc770();  // 5bc770                                 // 0x005bd0e4: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd0e8: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bd0ec: lui $at, 0x6a
    a1 = 4;                                                     // 0x005bd0f0: addiu $a1, $zero, 4
    v0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd0f4: lw $v0, 0x7608($at)
    a3 = *(uint8_t*)(v0);                                       // 0x005bd0f8: lbu $a3, 0($v0)
    a2 = *(uint8_t*)((v0) + 1);                                 // 0x005bd0fc: lbu $a2, 1($v0)
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x005bd100: lbu $v1, 2($v0)
    a3 = a3 << 0x18;                                            // 0x005bd104: sll $a3, $a3, 0x18
    a2 = a2 << 0x10;                                            // 0x005bd108: sll $a2, $a2, 0x10
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x005bd10c: lbu $v0, 3($v0)
    a2 = a3 + a2;                                               // 0x005bd110: addu $a2, $a3, $a2
    v1 = v1 << 8;                                               // 0x005bd114: sll $v1, $v1, 8
    v1 = v1 + a2;                                               // 0x005bd118: addu $v1, $v1, $a2
    func_005bc770();  // 5bc770                                 // 0x005bd11c: jal 0x5bc770
    s0 = v0 + v1;                                               // 0x005bd120: addu $s0, $v0, $v1
    at = 0x6a << 16;                                            // 0x005bd124: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bd128: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd12c: lw $a0, 0x7608($at)
    a1 = 0x005f9a88;  // a1 + -0x6578                           // 0x005bd130: addiu $a1, $a1, -0x6578
    func_00107a20();  // 107a20                                 // 0x005bd134: jal 0x107a20
    a2 = 4;                                                     // 0x005bd138: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bd2c8;                           // 0x005bd13c: bnez $v0, 0x5bd2c8
    /* nop */                                                   // 0x005bd140: nop 
    a0 = 0x6a << 16;                                            // 0x005bd144: lui $a0, 0x6a
    a1 = 0xd;                                                   // 0x005bd148: addiu $a1, $zero, 0xd
    func_005bc770();  // 5bc770                                 // 0x005bd14c: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd150: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bd154: lui $at, 0x6a
    a1 = 4;                                                     // 0x005bd158: addiu $a1, $zero, 4
    v0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd15c: lw $v0, 0x7608($at)
    t0 = *(uint8_t*)(v0);                                       // 0x005bd160: lbu $t0, 0($v0)
    at = 0x6a << 16;                                            // 0x005bd164: lui $at, 0x6a
    a3 = *(uint8_t*)((v0) + 1);                                 // 0x005bd168: lbu $a3, 1($v0)
    a2 = *(uint8_t*)((v0) + 2);                                 // 0x005bd16c: lbu $a2, 2($v0)
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x005bd170: lbu $v1, 3($v0)
    t0 = t0 << 0x18;                                            // 0x005bd174: sll $t0, $t0, 0x18
    a3 = a3 << 0x10;                                            // 0x005bd178: sll $a3, $a3, 0x10
    a3 = t0 + a3;                                               // 0x005bd17c: addu $a3, $t0, $a3
    a2 = a2 << 8;                                               // 0x005bd180: sll $a2, $a2, 8
    a2 = a2 + a3;                                               // 0x005bd184: addu $a2, $a2, $a3
    v1 = v1 + a2;                                               // 0x005bd188: addu $v1, $v1, $a2
    g_006a7610 = v1;  // Global at 0x006a7610                   // 0x005bd18c: sw $v1, 0x7610($at)
    t0 = *(uint8_t*)((v0) + 4);                                 // 0x005bd190: lbu $t0, 4($v0)
    at = 0x6a << 16;                                            // 0x005bd194: lui $at, 0x6a
    a3 = *(uint8_t*)((v0) + 5);                                 // 0x005bd198: lbu $a3, 5($v0)
    a2 = *(uint8_t*)((v0) + 6);                                 // 0x005bd19c: lbu $a2, 6($v0)
    v1 = *(uint8_t*)((v0) + 7);                                 // 0x005bd1a0: lbu $v1, 7($v0)
    t0 = t0 << 0x18;                                            // 0x005bd1a4: sll $t0, $t0, 0x18
    a3 = a3 << 0x10;                                            // 0x005bd1a8: sll $a3, $a3, 0x10
    a3 = t0 + a3;                                               // 0x005bd1ac: addu $a3, $t0, $a3
    a2 = a2 << 8;                                               // 0x005bd1b0: sll $a2, $a2, 8
    a2 = a2 + a3;                                               // 0x005bd1b4: addu $a2, $a2, $a3
    v1 = v1 + a2;                                               // 0x005bd1b8: addu $v1, $v1, $a2
    g_006a7614 = v1;  // Global at 0x006a7614                   // 0x005bd1bc: sw $v1, 0x7614($at)
    v1 = *(uint8_t*)((v0) + 8);                                 // 0x005bd1c0: lbu $v1, 8($v0)
    at = 0x6a << 16;                                            // 0x005bd1c4: lui $at, 0x6a
    g_006a7618 = v1;  // Global at 0x006a7618                   // 0x005bd1c8: sb $v1, 0x7618($at)
    v1 = *(uint8_t*)((v0) + 9);                                 // 0x005bd1cc: lbu $v1, 9($v0)
    at = 0x6a << 16;                                            // 0x005bd1d0: lui $at, 0x6a
    g_006a7619 = v1;  // Global at 0x006a7619                   // 0x005bd1d4: sb $v1, 0x7619($at)
    v1 = *(uint8_t*)((v0) + 0xa);                               // 0x005bd1d8: lbu $v1, 0xa($v0)
    at = 0x6a << 16;                                            // 0x005bd1dc: lui $at, 0x6a
    g_006a761a = v1;  // Global at 0x006a761a                   // 0x005bd1e0: sb $v1, 0x761a($at)
    v1 = *(uint8_t*)((v0) + 0xb);                               // 0x005bd1e4: lbu $v1, 0xb($v0)
    at = 0x6a << 16;                                            // 0x005bd1e8: lui $at, 0x6a
    g_006a761b = v1;  // Global at 0x006a761b                   // 0x005bd1ec: sb $v1, 0x761b($at)
    v0 = *(uint8_t*)((v0) + 0xc);                               // 0x005bd1f0: lbu $v0, 0xc($v0)
    at = 0x6a << 16;                                            // 0x005bd1f4: lui $at, 0x6a
    func_005bc770();  // 5bc770                                 // 0x005bd1f8: jal 0x5bc770
    g_006a761c = v0;  // Global at 0x006a761c                   // 0x005bd1fc: sb $v0, 0x761c($at)
    at = 0x6a << 16;                                            // 0x005bd200: lui $at, 0x6a
    v0 = 6;                                                     // 0x005bd204: addiu $v0, $zero, 6
    v1 = g_006a7619;  // Global at 0x006a7619                   // 0x005bd208: lbu $v1, 0x7619($at)
    if (v1 == v0) goto label_0x5bd27c;                          // 0x005bd20c: beq $v1, $v0, 0x5bd27c
    v0 = 4;                                                     // 0x005bd210: addiu $v0, $zero, 4
    v0 = 4;                                                     // 0x005bd214: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5bd26c;                          // 0x005bd218: beq $v1, $v0, 0x5bd26c
    v0 = 2;                                                     // 0x005bd21c: addiu $v0, $zero, 2
    v0 = 2;                                                     // 0x005bd220: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5bd25c;                          // 0x005bd224: beq $v1, $v0, 0x5bd25c
    v0 = 3;                                                     // 0x005bd228: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x005bd22c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5bd24c;                          // 0x005bd230: beq $v1, $v0, 0x5bd24c
    v0 = 1;                                                     // 0x005bd234: addiu $v0, $zero, 1
    if (v1 == 0) goto label_0x5bd248;                           // 0x005bd238: beqz $v1, 0x5bd248
    /* nop */                                                   // 0x005bd23c: nop 
    goto label_0x5bd284;                                        // 0x005bd240: b 0x5bd284
    /* nop */                                                   // 0x005bd244: nop 
label_0x5bd248:
    v0 = 1;                                                     // 0x005bd248: addiu $v0, $zero, 1
label_0x5bd24c:
    at = 0x6a << 16;                                            // 0x005bd24c: lui $at, 0x6a
    goto label_0x5bd284;                                        // 0x005bd250: b 0x5bd284
    g_006a761d = v0;  // Global at 0x006a761d                   // 0x005bd254: sb $v0, 0x761d($at)
    v0 = 3;                                                     // 0x005bd258: addiu $v0, $zero, 3
label_0x5bd25c:
    at = 0x6a << 16;                                            // 0x005bd25c: lui $at, 0x6a
    goto label_0x5bd284;                                        // 0x005bd260: b 0x5bd284
    g_006a761d = v0;  // Global at 0x006a761d                   // 0x005bd264: sb $v0, 0x761d($at)
    v0 = 2;                                                     // 0x005bd268: addiu $v0, $zero, 2
label_0x5bd26c:
    at = 0x6a << 16;                                            // 0x005bd26c: lui $at, 0x6a
    goto label_0x5bd284;                                        // 0x005bd270: b 0x5bd284
    g_006a761d = v0;  // Global at 0x006a761d                   // 0x005bd274: sb $v0, 0x761d($at)
    v0 = 4;                                                     // 0x005bd278: addiu $v0, $zero, 4
label_0x5bd27c:
    at = 0x6a << 16;                                            // 0x005bd27c: lui $at, 0x6a
    g_006a761d = v0;  // Global at 0x006a761d                   // 0x005bd280: sb $v0, 0x761d($at)
label_0x5bd284:
    at = 0x6a << 16;                                            // 0x005bd284: lui $at, 0x6a
    a0 = g_006a7618;  // Global at 0x006a7618                   // 0x005bd288: lbu $a0, 0x7618($at)
    at = 0x6a << 16;                                            // 0x005bd28c: lui $at, 0x6a
    v1 = g_006a761d;  // Global at 0x006a761d                   // 0x005bd290: lbu $v1, 0x761d($at)
    at = 0x6a << 16;                                            // 0x005bd294: lui $at, 0x6a
    v0 = g_006a7610;  // Global at 0x006a7610                   // 0x005bd298: lw $v0, 0x7610($at)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005bd29c: mult $v1, $a0, $v1
    at = 0x6a << 16;                                            // 0x005bd2a0: lui $at, 0x6a
    g_006a761e = v1;  // Global at 0x006a761e                   // 0x005bd2a4: sb $v1, 0x761e($at)
    at = 0x6a << 16;                                            // 0x005bd2a8: lui $at, 0x6a
    v1 = g_006a761e;  // Global at 0x006a761e                   // 0x005bd2ac: lbu $v1, 0x761e($at)
    v0 = lo1 = (uint64_t)v0 * v1; hi1 = high32;                 // 0x005bd2b0: mult1 $v0, $v0, $v1
    at = 0x6a << 16;                                            // 0x005bd2b4: lui $at, 0x6a
    v0 = v0 + 7;                                                // 0x005bd2b8: addiu $v0, $v0, 7
    v0 = (unsigned)v0 >> 3;                                     // 0x005bd2bc: srl $v0, $v0, 3
    goto label_0x5bd498;                                        // 0x005bd2c0: b 0x5bd498
    g_006a7620 = v0;  // Global at 0x006a7620                   // 0x005bd2c4: sw $v0, 0x7620($at)
label_0x5bd2c8:
    at = 0x6a << 16;                                            // 0x005bd2c8: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bd2cc: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd2d0: lw $a0, 0x7608($at)
    a1 = 0x005f9aa0;  // a1 + -0x6560                           // 0x005bd2d4: addiu $a1, $a1, -0x6560
    func_00107a20();  // 107a20                                 // 0x005bd2d8: jal 0x107a20
    a2 = 4;                                                     // 0x005bd2dc: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bd3c8;                           // 0x005bd2e0: bnez $v0, 0x5bd3c8
    /* nop */                                                   // 0x005bd2e4: nop 
    at = 0x6a << 16;                                            // 0x005bd2e8: lui $at, 0x6a
    v0 = 2;                                                     // 0x005bd2ec: addiu $v0, $zero, 2
    v1 = g_006a7619;  // Global at 0x006a7619                   // 0x005bd2f0: lbu $v1, 0x7619($at)
    if (v1 != v0) goto label_0x5bd370;                          // 0x005bd2f4: bne $v1, $v0, 0x5bd370
    v0 = 3;                                                     // 0x005bd2f8: addiu $v0, $zero, 3
    a0 = 0x6a << 16;                                            // 0x005bd2fc: lui $a0, 0x6a
    a1 = s0;                                                    // 0x005bd300: move $a1, $s0
    func_005bc770();  // 5bc770                                 // 0x005bd304: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd308: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bd30c: lui $at, 0x6a
    v0 = 1;                                                     // 0x005bd310: addiu $v0, $zero, 1
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd314: lw $a0, 0x7608($at)
    at = 0x6a << 16;                                            // 0x005bd318: lui $at, 0x6a
    g_006a7624 = v0;  // Global at 0x006a7624                   // 0x005bd31c: sb $v0, 0x7624($at)
    v1 = *(uint8_t*)(a0);                                       // 0x005bd320: lbu $v1, 0($a0)
    at = 0x6a << 16;                                            // 0x005bd324: lui $at, 0x6a
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005bd328: lbu $v0, 1($a0)
    v1 = v1 << 8;                                               // 0x005bd32c: sll $v1, $v1, 8
    v0 = v1 + v0;                                               // 0x005bd330: addu $v0, $v1, $v0
    g_006a7625 = v0;  // Global at 0x006a7625                   // 0x005bd334: sb $v0, 0x7625($at)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005bd338: lbu $v1, 2($a0)
    at = 0x6a << 16;                                            // 0x005bd33c: lui $at, 0x6a
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x005bd340: lbu $v0, 3($a0)
    v1 = v1 << 8;                                               // 0x005bd344: sll $v1, $v1, 8
    v0 = v1 + v0;                                               // 0x005bd348: addu $v0, $v1, $v0
    g_006a7626 = v0;  // Global at 0x006a7626                   // 0x005bd34c: sb $v0, 0x7626($at)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x005bd350: lbu $v1, 4($a0)
    at = 0x6a << 16;                                            // 0x005bd354: lui $at, 0x6a
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x005bd358: lbu $v0, 5($a0)
    v1 = v1 << 8;                                               // 0x005bd35c: sll $v1, $v1, 8
    v0 = v1 + v0;                                               // 0x005bd360: addu $v0, $v1, $v0
    goto label_0x5bd3b0;                                        // 0x005bd364: b 0x5bd3b0
    g_006a7627 = v0;  // Global at 0x006a7627                   // 0x005bd368: sb $v0, 0x7627($at)
    v0 = 3;                                                     // 0x005bd36c: addiu $v0, $zero, 3
label_0x5bd370:
    if (v1 != v0) goto label_0x5bd3b0;                          // 0x005bd370: bne $v1, $v0, 0x5bd3b0
    /* nop */                                                   // 0x005bd374: nop 
    at = 0x6a << 16;                                            // 0x005bd378: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bd37c: lui $a0, 0x6a
    v1 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd380: lw $v1, 0x7608($at)
    v0 = 1;                                                     // 0x005bd384: addiu $v0, $zero, 1
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd388: addiu $a0, $a0, 0x7600
    a1 = s0;                                                    // 0x005bd38c: move $a1, $s0
    at = 0x6a << 16;                                            // 0x005bd390: lui $at, 0x6a
    g_006a7624 = v0;  // Global at 0x006a7624                   // 0x005bd394: sb $v0, 0x7624($at)
    v0 = v1 + 4;                                                // 0x005bd398: addiu $v0, $v1, 4
    at = 0x6a << 16;                                            // 0x005bd39c: lui $at, 0x6a
    func_005bc770();  // 5bc770                                 // 0x005bd3a0: jal 0x5bc770
    g_006a76b8 = v0;  // Global at 0x006a76b8                   // 0x005bd3a4: sw $v0, 0x76b8($at)
    at = 0x6a << 16;                                            // 0x005bd3a8: lui $at, 0x6a
    g_006a76bc = s0;  // Global at 0x006a76bc                   // 0x005bd3ac: sh $s0, 0x76bc($at)
label_0x5bd3b0:
    a0 = 0x6a << 16;                                            // 0x005bd3b0: lui $a0, 0x6a
    a1 = 4;                                                     // 0x005bd3b4: addiu $a1, $zero, 4
    func_005bc770();  // 5bc770                                 // 0x005bd3b8: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd3bc: addiu $a0, $a0, 0x7600
    goto label_0x5bd498;                                        // 0x005bd3c0: b 0x5bd498
    /* nop */                                                   // 0x005bd3c4: nop 
label_0x5bd3c8:
    at = 0x6a << 16;                                            // 0x005bd3c8: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bd3cc: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd3d0: lw $a0, 0x7608($at)
    a1 = 0x005f9a98;  // a1 + -0x6568                           // 0x005bd3d4: addiu $a1, $a1, -0x6568
    func_00107a20();  // 107a20                                 // 0x005bd3d8: jal 0x107a20
    a2 = 4;                                                     // 0x005bd3dc: addiu $a2, $zero, 4
    if (v0 == 0) goto label_0x5bd4b0;                           // 0x005bd3e0: beqz $v0, 0x5bd4b0
    /* nop */                                                   // 0x005bd3e4: nop 
    at = 0x6a << 16;                                            // 0x005bd3e8: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bd3ec: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd3f0: lw $a0, 0x7608($at)
    a1 = 0x005f9a90;  // a1 + -0x6570                           // 0x005bd3f4: addiu $a1, $a1, -0x6570
    func_00107a20();  // 107a20                                 // 0x005bd3f8: jal 0x107a20
    a2 = 4;                                                     // 0x005bd3fc: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bd414;                           // 0x005bd400: bnez $v0, 0x5bd414
    /* nop */                                                   // 0x005bd404: nop 
    at = 0x6a << 16;                                            // 0x005bd408: lui $at, 0x6a
    goto label_0x5bd4b0;                                        // 0x005bd40c: b 0x5bd4b0
    g_006a7694 = s0;  // Global at 0x006a7694                   // 0x005bd410: sw $s0, 0x7694($at)
label_0x5bd414:
    at = 0x6a << 16;                                            // 0x005bd414: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bd418: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd41c: lw $a0, 0x7608($at)
    a1 = 0x005f9ab0;  // a1 + -0x6550                           // 0x005bd420: addiu $a1, $a1, -0x6550
    func_00107a20();  // 107a20                                 // 0x005bd424: jal 0x107a20
    a2 = 4;                                                     // 0x005bd428: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bd480;                           // 0x005bd42c: bnez $v0, 0x5bd480
    /* nop */                                                   // 0x005bd430: nop 
    at = 0x6a << 16;                                            // 0x005bd434: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bd438: lui $a0, 0x6a
    v0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bd43c: lw $v0, 0x7608($at)
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd440: addiu $a0, $a0, 0x7600
    a1 = s0;                                                    // 0x005bd444: move $a1, $s0
    v0 = v0 + 4;                                                // 0x005bd448: addiu $v0, $v0, 4
    at = 0x6a << 16;                                            // 0x005bd44c: lui $at, 0x6a
    func_005bc770();  // 5bc770                                 // 0x005bd450: jal 0x5bc770
    g_006a76b0 = v0;  // Global at 0x006a76b0                   // 0x005bd454: sw $v0, 0x76b0($at)
    v0 = 3;                                                     // 0x005bd458: addiu $v0, $zero, 3
    at = 0x6a << 16;                                            // 0x005bd45c: lui $at, 0x6a
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x005bd460: divu $zero, $s0, $v0
    a1 = 4;                                                     // 0x005bd464: addiu $a1, $zero, 4
    /* nop */                                                   // 0x005bd468: nop 
    v0 = lo;                                                    // 0x005bd46c: mflo $v0
    func_005bc770();  // 5bc770                                 // 0x005bd470: jal 0x5bc770
    g_006a76b4 = v0;  // Global at 0x006a76b4                   // 0x005bd474: sh $v0, 0x76b4($at)
    goto label_0x5bd498;                                        // 0x005bd478: b 0x5bd498
    /* nop */                                                   // 0x005bd47c: nop 
label_0x5bd480:
    a0 = 0x6a << 16;                                            // 0x005bd480: lui $a0, 0x6a
    a1 = s0;                                                    // 0x005bd484: move $a1, $s0
    func_005bc770();  // 5bc770                                 // 0x005bd488: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bd48c: addiu $a0, $a0, 0x7600
    func_005bc770();  // 5bc770                                 // 0x005bd490: jal 0x5bc770
    a1 = 4;                                                     // 0x005bd494: addiu $a1, $zero, 4
label_0x5bd498:
    at = 0x6a << 16;                                            // 0x005bd498: lui $at, 0x6a
    v0 = g_006a760c;  // Global at 0x006a760c                   // 0x005bd49c: lb $v0, 0x760c($at)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005bd4a0: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005bd4a4: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x5bd0dc;                           // 0x005bd4a8: bnez $v0, 0x5bd0dc
    /* nop */                                                   // 0x005bd4ac: nop 
label_0x5bd4b0:
    at = 0x6a << 16;                                            // 0x005bd4b0: lui $at, 0x6a
    v0 = g_006a760c;  // Global at 0x006a760c                   // 0x005bd4b4: lb $v0, 0x760c($at)
    if (v0 == 0) goto label_0x5bd4c8;                           // 0x005bd4b8: beqz $v0, 0x5bd4c8
    /* nop */                                                   // 0x005bd4bc: nop 
    goto label_0x5bd658;                                        // 0x005bd4c0: b 0x5bd658
    v0 = 0;                                                     // 0x005bd4c4: move $v0, $zero
label_0x5bd4c8:
    at = 0x6a << 16;                                            // 0x005bd4c8: lui $at, 0x6a
    a0 = 8;                                                     // 0x005bd4cc: addiu $a0, $zero, 8
    a2 = g_006a7618;  // Global at 0x006a7618                   // 0x005bd4d0: lbu $a2, 0x7618($at)
    if (a2 != a0) goto label_0x5bd544;                          // 0x005bd4d4: bne $a2, $a0, 0x5bd544
    /* nop */                                                   // 0x005bd4d8: nop 
    at = 0x6a << 16;                                            // 0x005bd4dc: lui $at, 0x6a
    a1 = g_006a7610;  // Global at 0x006a7610                   // 0x005bd4e0: lw $a1, 0x7610($at)
    at = ((unsigned)a1 < (unsigned)0x101) ? 1 : 0;              // 0x005bd4e4: sltiu $at, $a1, 0x101
    if (at == 0) goto label_0x5bd544;                           // 0x005bd4e8: beqz $at, 0x5bd544
    /* nop */                                                   // 0x005bd4ec: nop 
    at = 0x6a << 16;                                            // 0x005bd4f0: lui $at, 0x6a
    v0 = g_006a7614;  // Global at 0x006a7614                   // 0x005bd4f4: lw $v0, 0x7614($at)
    at = ((unsigned)v0 < (unsigned)0x101) ? 1 : 0;              // 0x005bd4f8: sltiu $at, $v0, 0x101
    if (at == 0) goto label_0x5bd544;                           // 0x005bd4fc: beqz $at, 0x5bd544
    /* nop */                                                   // 0x005bd500: nop 
    at = 0x6a << 16;                                            // 0x005bd504: lui $at, 0x6a
    v0 = 2;                                                     // 0x005bd508: addiu $v0, $zero, 2
    v1 = g_006a7619;  // Global at 0x006a7619                   // 0x005bd50c: lbu $v1, 0x7619($at)
    a3 = v1 & 7;                                                // 0x005bd510: andi $a3, $v1, 7
    if (a3 == v0) goto label_0x5bd560;                          // 0x005bd514: beq $a3, $v0, 0x5bd560
    /* nop */                                                   // 0x005bd518: nop 
    at = 0x6a << 16;                                            // 0x005bd51c: lui $at, 0x6a
    v0 = 0x18;                                                  // 0x005bd520: addiu $v0, $zero, 0x18
    v1 = g_006a761e;  // Global at 0x006a761e                   // 0x005bd524: lbu $v1, 0x761e($at)
    if (v1 == v0) goto label_0x5bd560;                          // 0x005bd528: beq $v1, $v0, 0x5bd560
    /* nop */                                                   // 0x005bd52c: nop 
    v0 = 3;                                                     // 0x005bd530: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x5bd560;                          // 0x005bd534: beq $a3, $v0, 0x5bd560
    /* nop */                                                   // 0x005bd538: nop 
    if (v1 == a0) goto label_0x5bd560;                          // 0x005bd53c: beq $v1, $a0, 0x5bd560
    /* nop */                                                   // 0x005bd540: nop 
label_0x5bd544:
    at = 0x6a << 16;                                            // 0x005bd544: lui $at, 0x6a
    a0 = 0x60 << 16;                                            // 0x005bd548: lui $a0, 0x60
    a1 = g_006a7619;  // Global at 0x006a7619                   // 0x005bd54c: lbu $a1, 0x7619($at)
    func_001a56b0();  // 1a56b0                                 // 0x005bd550: jal 0x1a56b0
    a0 = 0x005f9b00;  // a0 + -0x6500                           // 0x005bd554: addiu $a0, $a0, -0x6500
    goto label_0x5bd658;                                        // 0x005bd558: b 0x5bd658
    v0 = 0;                                                     // 0x005bd55c: move $v0, $zero
label_0x5bd560:
    *(uint32_t*)((s1) + 4) = a1;                                // 0x005bd560: sw $a1, 4($s1)
    at = 0x6a << 16;                                            // 0x005bd564: lui $at, 0x6a
    v0 = g_006a7614;  // Global at 0x006a7614                   // 0x005bd568: lw $v0, 0x7614($at)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x005bd56c: sw $v0, 8($s1)
    func_005bcf30();  // 5bcf30                                 // 0x005bd570: jal 0x5bcf30
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005bd574: lw $a0, 8($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x005bd578: sw $v0, 8($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x005bd57c: lw $a1, 8($s1)
    func_005bce80();  // 5bce80                                 // 0x005bd580: jal 0x5bce80
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005bd584: lw $a0, 4($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x005bd588: sw $v0, 4($s1)
    at = 0x6a << 16;                                            // 0x005bd58c: lui $at, 0x6a
    *(uint32_t*)(s1) = 0;                                       // 0x005bd590: sw $zero, 0($s1)
    a2 = 8;                                                     // 0x005bd594: addiu $a2, $zero, 8
    v0 = g_006a761e;  // Global at 0x006a761e                   // 0x005bd598: lbu $v0, 0x761e($at)
    if (v0 == a2) goto label_0x5bd600;                          // 0x005bd59c: beq $v0, $a2, 0x5bd600
    /* nop */                                                   // 0x005bd5a0: nop 
    v0 = 4;                                                     // 0x005bd5a4: addiu $v0, $zero, 4
    a0 = 0x10;                                                  // 0x005bd5a8: addiu $a0, $zero, 0x10
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x005bd5ac: sw $v0, 0x14($s1)
    v1 = 0xff;                                                  // 0x005bd5b0: addiu $v1, $zero, 0xff
    a1 = *(int32_t*)((s1) + 4);                                 // 0x005bd5b4: lw $a1, 4($s1)
    v0 = 0x18;                                                  // 0x005bd5b8: addiu $v0, $zero, 0x18
    a1 = a1 << 2;                                               // 0x005bd5bc: sll $a1, $a1, 2
    *(uint32_t*)((s1) + 0xc) = a1;                              // 0x005bd5c0: sw $a1, 0xc($s1)
    *(uint32_t*)((s1) + 0x18) = a2;                             // 0x005bd5c4: sw $a2, 0x18($s1)
    *(uint32_t*)((s1) + 0x1c) = a0;                             // 0x005bd5c8: sw $a0, 0x1c($s1)
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x005bd5cc: sw $v1, 0x20($s1)
    *(uint32_t*)((s1) + 0x24) = a2;                             // 0x005bd5d0: sw $a2, 0x24($s1)
    *(uint32_t*)((s1) + 0x28) = a2;                             // 0x005bd5d4: sw $a2, 0x28($s1)
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x005bd5d8: sw $v1, 0x2c($s1)
    *(uint32_t*)((s1) + 0x30) = a2;                             // 0x005bd5dc: sw $a2, 0x30($s1)
    *(uint32_t*)((s1) + 0x34) = 0;                              // 0x005bd5e0: sw $zero, 0x34($s1)
    *(uint32_t*)((s1) + 0x38) = v1;                             // 0x005bd5e4: sw $v1, 0x38($s1)
    *(uint32_t*)((s1) + 0x3c) = a2;                             // 0x005bd5e8: sw $a2, 0x3c($s1)
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x005bd5ec: sw $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x44) = v1;                             // 0x005bd5f0: sw $v1, 0x44($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x005bd5f4: sw $zero, 0x1c($s1)
    goto label_0x5bd654;                                        // 0x005bd5f8: b 0x5bd654
    *(uint32_t*)((s1) + 0x34) = a0;                             // 0x005bd5fc: sw $a0, 0x34($s1)
label_0x5bd600:
    v1 = *(int32_t*)(s1);                                       // 0x005bd600: lw $v1, 0($s1)
    v0 = 1;                                                     // 0x005bd604: addiu $v0, $zero, 1
    v1 = v1 | 4;                                                // 0x005bd608: ori $v1, $v1, 4
    *(uint32_t*)(s1) = v1;                                      // 0x005bd60c: sw $v1, 0($s1)
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x005bd610: sw $v0, 0x14($s1)
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x005bd614: lw $v1, 0x14($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x005bd618: lw $v0, 4($s1)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005bd61c: mult $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x005bd620: sw $v0, 0xc($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x005bd624: sw $zero, 0x1c($s1)
    *(uint32_t*)((s1) + 0x18) = 0;                              // 0x005bd628: sw $zero, 0x18($s1)
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x005bd62c: sw $zero, 0x20($s1)
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x005bd630: sw $zero, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x005bd634: sw $zero, 0x24($s1)
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x005bd638: sw $zero, 0x2c($s1)
    *(uint32_t*)((s1) + 0x34) = 0;                              // 0x005bd63c: sw $zero, 0x34($s1)
    *(uint32_t*)((s1) + 0x30) = 0;                              // 0x005bd640: sw $zero, 0x30($s1)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x005bd644: sw $zero, 0x38($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x005bd648: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x005bd64c: sw $zero, 0x3c($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x005bd650: sw $zero, 0x44($s1)
label_0x5bd654:
    v0 = 1;                                                     // 0x005bd654: addiu $v0, $zero, 1
label_0x5bd658:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bd658: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd65c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd660: lq $s0, 0($sp)
    return;                                                     // 0x005bd664: jr $ra
    sp = sp + 0x30;                                             // 0x005bd668: addiu $sp, $sp, 0x30
}