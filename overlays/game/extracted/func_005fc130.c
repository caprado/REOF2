void func_005fc130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fc130: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fc134: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fc138: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc13c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005fc140: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5fc3ec;                           // 0x005fc144: beqz $s0, 0x5fc3ec
    s1 = a0;                                                    // 0x005fc148: move $s1, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005fc14c: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x8dc8;                                           // 0x005fc150: andi $v1, $v1, 0x8dc8
    if (v1 != 0) goto label_0x5fc188;                           // 0x005fc154: bnez $v1, 0x5fc188
    a0 = 1;                                                     // 0x005fc158: addiu $a0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fc15c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005fc160: lwc1 $f0, 0x3c($s1)
    func_00191e50();  // 191e50                                 // 0x005fc164: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005fc168: sub.s $f12, $f1, $f0
    v1 = 0x439b << 16;                                          // 0x005fc16c: lui $v1, 0x439b
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fc170: mtc1 $v1, $f1
    /* nop */                                                   // 0x005fc174: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005fc178: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5fc198;                          // 0x005fc17c: bc1t 0x5fc198
    /* nop */                                                   // 0x005fc180: nop 
    a0 = 1;                                                     // 0x005fc184: addiu $a0, $zero, 1
label_0x5fc188:
    v1 = 0xa;                                                   // 0x005fc188: addiu $v1, $zero, 0xa
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc18c: sb $a0, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc190: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc194: sb $v1, 9($s1)
label_0x5fc198:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fc198: lbu $v1, 0xbbb($s1)
    a1 = 2;                                                     // 0x005fc19c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x5fc354;                          // 0x005fc1a0: beq $v1, $a1, 0x5fc354
    a0 = 1;                                                     // 0x005fc1a4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5fc2c8;                          // 0x005fc1a8: beq $v1, $a0, 0x5fc2c8
    /* nop */                                                   // 0x005fc1ac: nop 
    if (v1 == 0) goto label_0x5fc1c0;                           // 0x005fc1b0: beqz $v1, 0x5fc1c0
    /* nop */                                                   // 0x005fc1b4: nop 
    goto label_0x5fc3f0;                                        // 0x005fc1b8: b 0x5fc3f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fc1bc: ld $ra, 0x20($sp)
label_0x5fc1c0:
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005fc1c0: lh $v1, 0xbf4($s1)
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x005fc1c4: slti $at, $v1, 0x2000
    if (at == 0) goto label_0x5fc208;                           // 0x005fc1c8: beqz $at, 0x5fc208
    a0 = 1;                                                     // 0x005fc1cc: addiu $a0, $zero, 1
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x005fc1d0: slti $at, $v1, -0x1fff
    if (at != 0) goto label_0x5fc204;                           // 0x005fc1d4: bnez $at, 0x5fc204
    /* nop */                                                   // 0x005fc1d8: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc1dc: lwc1 $f1, 0xbec($s1)
    v1 = 0x4302 << 16;                                          // 0x005fc1e0: lui $v1, 0x4302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc1e4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc1e8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc1ec: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc204;                         // 0x005fc1f0: bc1f 0x5fc204
    /* nop */                                                   // 0x005fc1f4: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x005fc1f8: sb $a1, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc1fc: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005fc200: sb $zero, 9($s1)
label_0x5fc204:
    a0 = 1;                                                     // 0x005fc204: addiu $a0, $zero, 1
label_0x5fc208:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc208: jal 0x1ae5c0
    /* nop */                                                   // 0x005fc20c: nop 
    v1 = v0 & 0xffff;                                           // 0x005fc210: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fc214: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5fc27c;                           // 0x005fc218: beqz $v1, 0x5fc27c
    /* nop */                                                   // 0x005fc21c: nop 
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005fc220: lb $a1, 3($s0)
    func_0057e130();  // 57e130                                 // 0x005fc224: jal 0x57e130
    a0 = s1;                                                    // 0x005fc228: move $a0, $s1
    v1 = v0 & 0xff;                                             // 0x005fc22c: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x5fc27c;                           // 0x005fc230: bnez $v1, 0x5fc27c
    /* nop */                                                   // 0x005fc234: nop 
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005fc238: lh $v1, 0xbf4($s1)
    at = (v1 < 0x1800) ? 1 : 0;                                 // 0x005fc23c: slti $at, $v1, 0x1800
    if (at == 0) goto label_0x5fc27c;                           // 0x005fc240: beqz $at, 0x5fc27c
    at = (v1 < -0x17ff) ? 1 : 0;                                // 0x005fc244: slti $at, $v1, -0x17ff
    if (at != 0) goto label_0x5fc27c;                           // 0x005fc248: bnez $at, 0x5fc27c
    /* nop */                                                   // 0x005fc24c: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc250: lwc1 $f1, 0xbec($s1)
    v1 = 0x4416 << 16;                                          // 0x005fc254: lui $v1, 0x4416
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc258: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc25c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc260: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc27c;                         // 0x005fc264: bc1f 0x5fc27c
    a0 = 2;                                                     // 0x005fc268: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x005fc26c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc270: sb $a0, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc274: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc278: sb $v1, 9($s1)
label_0x5fc27c:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc27c: lwc1 $f1, 0xbec($s1)
    v1 = 0x4302 << 16;                                          // 0x005fc280: lui $v1, 0x4302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc284: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc288: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc28c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5fc2b8;                          // 0x005fc290: bc1t 0x5fc2b8
    a0 = 1;                                                     // 0x005fc294: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x005fc298: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc29c: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc2a0: sb $a0, 8($s1)
    v1 = v0 & 0xffff;                                           // 0x005fc2a4: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fc2a8: andi $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x005fc2ac: addiu $v1, $v1, 5
    goto label_0x5fc3ec;                                        // 0x005fc2b0: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc2b4: sb $v1, 9($s1)
label_0x5fc2b8:
    v1 = 0xa;                                                   // 0x005fc2b8: addiu $v1, $zero, 0xa
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc2bc: sb $a0, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc2c0: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc2c4: sb $v1, 9($s1)
label_0x5fc2c8:
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005fc2c8: lh $v1, 0xbf4($s1)
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x005fc2cc: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x5fc308;                           // 0x005fc2d0: beqz $at, 0x5fc308
    at = (v1 < -0xfff) ? 1 : 0;                                 // 0x005fc2d4: slti $at, $v1, -0xfff
    if (at != 0) goto label_0x5fc308;                           // 0x005fc2d8: bnez $at, 0x5fc308
    /* nop */                                                   // 0x005fc2dc: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc2e0: lwc1 $f1, 0xbec($s1)
    v1 = 0x4416 << 16;                                          // 0x005fc2e4: lui $v1, 0x4416
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc2e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc2ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc2f0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc308;                         // 0x005fc2f4: bc1f 0x5fc308
    /* nop */                                                   // 0x005fc2f8: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x005fc2fc: sb $a1, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc300: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x005fc304: sb $a0, 9($s1)
label_0x5fc308:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc308: lwc1 $f1, 0xbec($s1)
    v1 = 0x4302 << 16;                                          // 0x005fc30c: lui $v1, 0x4302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc310: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc314: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc318: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5fc344;                          // 0x005fc31c: bc1t 0x5fc344
    a0 = 1;                                                     // 0x005fc320: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x005fc324: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc328: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc32c: sb $a0, 8($s1)
    v1 = v0 & 0xffff;                                           // 0x005fc330: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fc334: andi $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x005fc338: addiu $v1, $v1, 5
    goto label_0x5fc3ec;                                        // 0x005fc33c: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc340: sb $v1, 9($s1)
label_0x5fc344:
    v1 = 0xa;                                                   // 0x005fc344: addiu $v1, $zero, 0xa
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc348: sb $a0, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc34c: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc350: sb $v1, 9($s1)
label_0x5fc354:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc354: lwc1 $f1, 0xbec($s1)
    v1 = 0x4248 << 16;                                          // 0x005fc358: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc35c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc360: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005fc364: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc394;                         // 0x005fc368: bc1f 0x5fc394
    a0 = s1;                                                    // 0x005fc36c: move $a0, $s1
    func_0057e660();  // 57e660                                 // 0x005fc370: jal 0x57e660
    /* nop */                                                   // 0x005fc374: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fc378: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fc37c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5fc394;                           // 0x005fc380: beqz $v1, 0x5fc394
    v1 = 2;                                                     // 0x005fc384: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005fc388: sb $v1, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc38c: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc390: sb $v1, 9($s1)
label_0x5fc394:
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005fc394: lh $v1, 0xbf4($s1)
    at = (v1 < 0x1800) ? 1 : 0;                                 // 0x005fc398: slti $at, $v1, 0x1800
    if (at == 0) goto label_0x5fc3e0;                           // 0x005fc39c: beqz $at, 0x5fc3e0
    a0 = 1;                                                     // 0x005fc3a0: addiu $a0, $zero, 1
    at = (v1 < -0x17ff) ? 1 : 0;                                // 0x005fc3a4: slti $at, $v1, -0x17ff
    if (at != 0) goto label_0x5fc3dc;                           // 0x005fc3a8: bnez $at, 0x5fc3dc
    /* nop */                                                   // 0x005fc3ac: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005fc3b0: lwc1 $f1, 0xbec($s1)
    v1 = 0x4416 << 16;                                          // 0x005fc3b4: lui $v1, 0x4416
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fc3b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fc3bc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005fc3c0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc3dc;                         // 0x005fc3c4: bc1f 0x5fc3dc
    a0 = 2;                                                     // 0x005fc3c8: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x005fc3cc: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc3d0: sb $a0, 8($s1)
    goto label_0x5fc3ec;                                        // 0x005fc3d4: b 0x5fc3ec
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc3d8: sb $v1, 9($s1)
label_0x5fc3dc:
    a0 = 1;                                                     // 0x005fc3dc: addiu $a0, $zero, 1
label_0x5fc3e0:
    v1 = 0xa;                                                   // 0x005fc3e0: addiu $v1, $zero, 0xa
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc3e4: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005fc3e8: sb $v1, 9($s1)
label_0x5fc3ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fc3ec: ld $ra, 0x20($sp)
label_0x5fc3f0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fc3f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fc3f4: lq $s0, 0($sp)
    return;                                                     // 0x005fc3f8: jr $ra
    sp = sp + 0x30;                                             // 0x005fc3fc: addiu $sp, $sp, 0x30
}