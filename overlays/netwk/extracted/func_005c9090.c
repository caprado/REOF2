void func_005c9090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c9090: addiu $sp, $sp, -0x20
    at = 6 << 16;                                               // 0x005c9094: lui $at, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c9098: sd $ra, 0x10($sp)
    at = 0x00068e7b;  // at | 0x8e7b                            // 0x005c909c: ori $at, $at, 0x8e7b
    *(vec128_t*)(sp) = s0;                                      // 0x005c90a0: sq $s0, 0($sp)
    v1 = 0x65;                                                  // 0x005c90a4: addiu $v1, $zero, 0x65
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c90a8: lw $a0, -0x5d98($gp)
    s0 = 0x36 << 16;                                            // 0x005c90ac: lui $s0, 0x36
    a1 = a0 + at;                                               // 0x005c90b0: addu $a1, $a0, $at
    a0 = *(int8_t*)(a1);                                        // 0x005c90b4: lb $a0, 0($a1)
    if (a0 == v1) goto label_0x5c9248;                          // 0x005c90b8: beq $a0, $v1, 0x5c9248
    s0 = 0x0035fa80;  // s0 + -0x580                            // 0x005c90bc: addiu $s0, $s0, -0x580
    v1 = 0x64;                                                  // 0x005c90c0: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x5c9240;                          // 0x005c90c4: beq $a0, $v1, 0x5c9240
    v1 = a0 + 1;                                                // 0x005c90c8: addiu $v1, $a0, 1
    v1 = 5;                                                     // 0x005c90cc: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5c9230;                          // 0x005c90d0: beq $a0, $v1, 0x5c9230
    v1 = 4;                                                     // 0x005c90d4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5c91a8;                          // 0x005c90d8: beq $a0, $v1, 0x5c91a8
    /* nop */                                                   // 0x005c90dc: nop 
    v1 = 3;                                                     // 0x005c90e0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c912c;                          // 0x005c90e4: beq $a0, $v1, 0x5c912c
    v1 = 2;                                                     // 0x005c90e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c9120;                          // 0x005c90ec: beq $a0, $v1, 0x5c9120
    /* nop */                                                   // 0x005c90f0: nop 
    v1 = 1;                                                     // 0x005c90f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c9118;                          // 0x005c90f8: beq $a0, $v1, 0x5c9118
    v1 = a0 + 1;                                                // 0x005c90fc: addiu $v1, $a0, 1
    if (a0 == 0) goto label_0x5c9110;                           // 0x005c9100: beqz $a0, 0x5c9110
    v1 = a0 + 1;                                                // 0x005c9104: addiu $v1, $a0, 1
    goto label_0x5c9254;                                        // 0x005c9108: b 0x5c9254
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c910c: ld $ra, 0x10($sp)
label_0x5c9110:
    goto label_0x5c9250;                                        // 0x005c9110: b 0x5c9250
    *(uint8_t*)(a1) = v1;                                       // 0x005c9114: sb $v1, 0($a1)
label_0x5c9118:
    goto label_0x5c9250;                                        // 0x005c9118: b 0x5c9250
    *(uint8_t*)(a1) = v1;                                       // 0x005c911c: sb $v1, 0($a1)
label_0x5c9120:
    v1 = a0 + 1;                                                // 0x005c9120: addiu $v1, $a0, 1
    goto label_0x5c9250;                                        // 0x005c9124: b 0x5c9250
    *(uint8_t*)(a1) = v1;                                       // 0x005c9128: sb $v1, 0($a1)
label_0x5c912c:
    a0 = 0x6b << 16;                                            // 0x005c912c: lui $a0, 0x6b
    a1 = 0x003603e0;  // s0 + 0x960                             // 0x005c9130: addiu $a1, $s0, 0x960
    a0 = 0x006ae150;  // a0 + -0x1eb0                           // 0x005c9134: addiu $a0, $a0, -0x1eb0
    func_00107ab8();  // 107ab8                                 // 0x005c9138: jal 0x107ab8
    a2 = 0xb;                                                   // 0x005c913c: addiu $a2, $zero, 0xb
    a0 = 0x6b << 16;                                            // 0x005c9140: lui $a0, 0x6b
    a1 = 0x003603eb;  // s0 + 0x96b                             // 0x005c9144: addiu $a1, $s0, 0x96b
    a0 = 0x006ae140;  // a0 + -0x1ec0                           // 0x005c9148: addiu $a0, $a0, -0x1ec0
    func_00107ab8();  // 107ab8                                 // 0x005c914c: jal 0x107ab8
    a2 = 9;                                                     // 0x005c9150: addiu $a2, $zero, 9
    func_005c8ed0();  // 5c8ed0                                 // 0x005c9154: jal 0x5c8ed0
    /* nop */                                                   // 0x005c9158: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c915c: lw $v0, -0x5d94($gp)
    a0 = 0x003603e0;  // s0 + 0x960                             // 0x005c9160: addiu $a0, $s0, 0x960
    a2 = 0xb;                                                   // 0x005c9164: addiu $a2, $zero, 0xb
    func_00107ab8();  // 107ab8                                 // 0x005c9168: jal 0x107ab8
    a1 = v0 + 0x57f;                                            // 0x005c916c: addiu $a1, $v0, 0x57f
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c9170: lw $v0, -0x5d94($gp)
    a0 = 0x003603eb;  // s0 + 0x96b                             // 0x005c9174: addiu $a0, $s0, 0x96b
    a2 = 9;                                                     // 0x005c9178: addiu $a2, $zero, 9
    func_00107ab8();  // 107ab8                                 // 0x005c917c: jal 0x107ab8
    a1 = v0 + 0x590;                                            // 0x005c9180: addiu $a1, $v0, 0x590
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c9184: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005c9188: lui $at, 7
    at = a0 + at;                                               // 0x005c918c: addu $at, $a0, $at
    v1 = *(int8_t*)((at) + -0x7185);                            // 0x005c9190: lb $v1, -0x7185($at)
    at = 7 << 16;                                               // 0x005c9194: lui $at, 7
    v1 = v1 + 1;                                                // 0x005c9198: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005c919c: addu $at, $a0, $at
    goto label_0x5c9250;                                        // 0x005c91a0: b 0x5c9250
    *(uint8_t*)((at) + -0x7185) = v1;                           // 0x005c91a4: sb $v1, -0x7185($at)
label_0x5c91a8:
    func_005925d0();  // 5925d0                                 // 0x005c91a8: jal 0x5925d0
    /* nop */                                                   // 0x005c91ac: nop 
    v1 = -1;                                                    // 0x005c91b0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c91fc;                          // 0x005c91b4: beq $v0, $v1, 0x5c91fc
    a1 = 0x6b << 16;                                            // 0x005c91b8: lui $a1, 0x6b
    v1 = 1;                                                     // 0x005c91bc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c91d8;                          // 0x005c91c0: beq $v0, $v1, 0x5c91d8
    /* nop */                                                   // 0x005c91c4: nop 
    if (v0 == 0) goto label_0x5c9250;                           // 0x005c91c8: beqz $v0, 0x5c9250
    /* nop */                                                   // 0x005c91cc: nop 
    goto label_0x5c9250;                                        // 0x005c91d0: b 0x5c9250
    /* nop */                                                   // 0x005c91d4: nop 
label_0x5c91d8:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c91d8: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005c91dc: lui $at, 7
    at = a0 + at;                                               // 0x005c91e0: addu $at, $a0, $at
    v1 = *(int8_t*)((at) + -0x7185);                            // 0x005c91e4: lb $v1, -0x7185($at)
    at = 7 << 16;                                               // 0x005c91e8: lui $at, 7
    v1 = v1 + 1;                                                // 0x005c91ec: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005c91f0: addu $at, $a0, $at
    goto label_0x5c9250;                                        // 0x005c91f4: b 0x5c9250
    *(uint8_t*)((at) + -0x7185) = v1;                           // 0x005c91f8: sb $v1, -0x7185($at)
label_0x5c91fc:
    a0 = 0x003603e0;  // s0 + 0x960                             // 0x005c91fc: addiu $a0, $s0, 0x960
    a1 = 0x006ae150;  // a1 + -0x1eb0                           // 0x005c9200: addiu $a1, $a1, -0x1eb0
    func_00107ab8();  // 107ab8                                 // 0x005c9204: jal 0x107ab8
    a2 = 0xb;                                                   // 0x005c9208: addiu $a2, $zero, 0xb
    a1 = 0x6b << 16;                                            // 0x005c920c: lui $a1, 0x6b
    a0 = 0x003603eb;  // s0 + 0x96b                             // 0x005c9210: addiu $a0, $s0, 0x96b
    a1 = 0x006ae140;  // a1 + -0x1ec0                           // 0x005c9214: addiu $a1, $a1, -0x1ec0
    func_00107ab8();  // 107ab8                                 // 0x005c9218: jal 0x107ab8
    a2 = 9;                                                     // 0x005c921c: addiu $a2, $zero, 9
    func_00566d20();  // 566d20                                 // 0x005c9220: jal 0x566d20
    /* nop */                                                   // 0x005c9224: nop 
    goto label_0x5c9250;                                        // 0x005c9228: b 0x5c9250
    /* nop */                                                   // 0x005c922c: nop 
label_0x5c9230:
    func_00566d20();  // 566d20                                 // 0x005c9230: jal 0x566d20
    /* nop */                                                   // 0x005c9234: nop 
    goto label_0x5c9250;                                        // 0x005c9238: b 0x5c9250
    /* nop */                                                   // 0x005c923c: nop 
label_0x5c9240:
    goto label_0x5c9250;                                        // 0x005c9240: b 0x5c9250
    *(uint8_t*)(a1) = v1;                                       // 0x005c9244: sb $v1, 0($a1)
label_0x5c9248:
    func_00566d20();  // 566d20                                 // 0x005c9248: jal 0x566d20
    /* nop */                                                   // 0x005c924c: nop 
label_0x5c9250:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c9250: ld $ra, 0x10($sp)
label_0x5c9254:
    s0 = *(vec128_t*)(sp);                                      // 0x005c9254: lq $s0, 0($sp)
    return;                                                     // 0x005c9258: jr $ra
    sp = sp + 0x20;                                             // 0x005c925c: addiu $sp, $sp, 0x20
}