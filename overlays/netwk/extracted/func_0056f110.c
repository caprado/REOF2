void func_0056f110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0056f110: addiu $sp, $sp, -0x150
    at = 4 << 16;                                               // 0x0056f114: lui $at, 4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0056f118: sd $ra, 0x40($sp)
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056f11c: ori $at, $at, 0xbf5c
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056f120: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056f124: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0056f128: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056f12c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056f130: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056f134: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f138: lw $v0, -0x5d98($gp)
    func_0010ae00();  // 10ae00                                 // 0x0056f13c: jal 0x10ae00
    a0 = v0 + at;                                               // 0x0056f140: addu $a0, $v0, $at
    s1 = v0;                                                    // 0x0056f144: move $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x0056f148: jal 0x10ae00
    a0 = s3;                                                    // 0x0056f14c: move $a0, $s3
    s0 = v0;                                                    // 0x0056f150: move $s0, $v0
    func_0010ae00();  // 10ae00                                 // 0x0056f154: jal 0x10ae00
    a0 = s2;                                                    // 0x0056f158: move $a0, $s2
    v1 = s1 + s0;                                               // 0x0056f15c: addu $v1, $s1, $s0
    v1 = v0 + v1;                                               // 0x0056f160: addu $v1, $v0, $v1
    v1 = v1 + 2;                                                // 0x0056f164: addiu $v1, $v1, 2
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x0056f168: slti $at, $v1, 0x1000
    if (at != 0) goto label_0x56f17c;                           // 0x0056f16c: bnez $at, 0x56f17c
    at = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x0056f170: sltiu $at, $v0, 0x100
    goto label_0x56f2fc;                                        // 0x0056f174: b 0x56f2fc
    v0 = -1;                                                    // 0x0056f178: addiu $v0, $zero, -1
label_0x56f17c:
    if (at == 0) goto label_0x56f194;                           // 0x0056f17c: beqz $at, 0x56f194
    v0 = -1;                                                    // 0x0056f180: addiu $v0, $zero, -1
    v0 = ((unsigned)s0 < (unsigned)0x100) ? 1 : 0;              // 0x0056f184: sltiu $v0, $s0, 0x100
    if (v0 != 0) goto label_0x56f19c;                           // 0x0056f188: bnez $v0, 0x56f19c
    /* nop */                                                   // 0x0056f18c: nop 
    v0 = -1;                                                    // 0x0056f190: addiu $v0, $zero, -1
label_0x56f194:
    goto label_0x56f300;                                        // 0x0056f194: b 0x56f300
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056f198: ld $ra, 0x40($sp)
label_0x56f19c:
    if (s1 == 0) goto label_0x56f1c0;                           // 0x0056f19c: beqz $s1, 0x56f1c0
    /* nop */                                                   // 0x0056f1a0: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f1a4: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056f1a8: lui $at, 5
    v1 = 0x26;                                                  // 0x0056f1ac: addiu $v1, $zero, 0x26
    v0 = s1 + v0;                                               // 0x0056f1b0: addu $v0, $s1, $v0
    at = v0 + at;                                               // 0x0056f1b4: addu $at, $v0, $at
    s1 = s1 + 1;                                                // 0x0056f1b8: addiu $s1, $s1, 1
    *(uint8_t*)((at) + -0x40a4) = v1;                           // 0x0056f1bc: sb $v1, -0x40a4($at)
label_0x56f1c0:
    func_0056ef00();  // 56ef00                                 // 0x0056f1c0: jal 0x56ef00
    /* nop */                                                   // 0x0056f1c4: nop 
    a0 = v0;                                                    // 0x0056f1c8: move $a0, $v0
    func_0056e6f0();  // 56e6f0                                 // 0x0056f1cc: jal 0x56e6f0
    a1 = 4;                                                     // 0x0056f1d0: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x56f298;                           // 0x0056f1d4: bnez $v0, 0x56f298
    a0 = sp + 0x50;                                             // 0x0056f1d8: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056f1dc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056f1e0: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056f1e4: addiu $a2, $zero, 0x100
    a1 = s3;                                                    // 0x0056f1e8: move $a1, $s3
    a0 = sp + 0x50;                                             // 0x0056f1ec: addiu $a0, $sp, 0x50
    func_0010b2a0();  // 10b2a0                                 // 0x0056f1f0: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x0056f1f4: addiu $a2, $zero, 0x100
    func_005771b0();  // 5771b0                                 // 0x0056f1f8: jal 0x5771b0
    a0 = sp + 0x50;                                             // 0x0056f1fc: addiu $a0, $sp, 0x50
    func_0010ae00();  // 10ae00                                 // 0x0056f200: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056f204: addiu $a0, $sp, 0x50
    s0 = v0;                                                    // 0x0056f208: move $s0, $v0
    at = 4 << 16;                                               // 0x0056f20c: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f210: lw $v0, -0x5d98($gp)
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056f214: ori $at, $at, 0xbf5c
    a1 = sp + 0x50;                                             // 0x0056f218: addiu $a1, $sp, 0x50
    a2 = s0;                                                    // 0x0056f21c: move $a2, $s0
    v0 = v0 + s1;                                               // 0x0056f220: addu $v0, $v0, $s1
    func_00107ab8();  // 107ab8                                 // 0x0056f224: jal 0x107ab8
    a0 = v0 + at;                                               // 0x0056f228: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f22c: lw $v0, -0x5d98($gp)
    s1 = s1 + s0;                                               // 0x0056f230: addu $s1, $s1, $s0
    at = 5 << 16;                                               // 0x0056f234: lui $at, 5
    v1 = 0x3d;                                                  // 0x0056f238: addiu $v1, $zero, 0x3d
    a0 = sp + 0x50;                                             // 0x0056f23c: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056f240: move $a1, $zero
    a2 = 0x100;                                                 // 0x0056f244: addiu $a2, $zero, 0x100
    v0 = s1 + v0;                                               // 0x0056f248: addu $v0, $s1, $v0
    at = v0 + at;                                               // 0x0056f24c: addu $at, $v0, $at
    s1 = s1 + 1;                                                // 0x0056f250: addiu $s1, $s1, 1
    func_00107c70();  // 107c70                                 // 0x0056f254: jal 0x107c70
    *(uint8_t*)((at) + -0x40a4) = v1;                           // 0x0056f258: sb $v1, -0x40a4($at)
    a1 = s2;                                                    // 0x0056f25c: move $a1, $s2
    a0 = sp + 0x50;                                             // 0x0056f260: addiu $a0, $sp, 0x50
    func_0010b2a0();  // 10b2a0                                 // 0x0056f264: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x0056f268: addiu $a2, $zero, 0x100
    func_005771b0();  // 5771b0                                 // 0x0056f26c: jal 0x5771b0
    a0 = sp + 0x50;                                             // 0x0056f270: addiu $a0, $sp, 0x50
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f274: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f278: lui $at, 4
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056f27c: ori $at, $at, 0xbf5c
    a1 = sp + 0x50;                                             // 0x0056f280: addiu $a1, $sp, 0x50
    v0 = v0 + s1;                                               // 0x0056f284: addu $v0, $v0, $s1
    func_00577060();  // 577060                                 // 0x0056f288: jal 0x577060
    a0 = v0 + at;                                               // 0x0056f28c: addu $a0, $v0, $at
    goto label_0x56f2f8;                                        // 0x0056f290: b 0x56f2f8
    s1 = s1 + v0;                                               // 0x0056f294: addu $s1, $s1, $v0
label_0x56f298:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f298: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f29c: lui $at, 4
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056f2a0: ori $at, $at, 0xbf5c
    a1 = s3;                                                    // 0x0056f2a4: move $a1, $s3
    a2 = s0;                                                    // 0x0056f2a8: move $a2, $s0
    v0 = v0 + s1;                                               // 0x0056f2ac: addu $v0, $v0, $s1
    func_00107ab8();  // 107ab8                                 // 0x0056f2b0: jal 0x107ab8
    a0 = v0 + at;                                               // 0x0056f2b4: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f2b8: lw $v0, -0x5d98($gp)
    s1 = s1 + s0;                                               // 0x0056f2bc: addu $s1, $s1, $s0
    at = 5 << 16;                                               // 0x0056f2c0: lui $at, 5
    v1 = 0x3d;                                                  // 0x0056f2c4: addiu $v1, $zero, 0x3d
    a1 = s2;                                                    // 0x0056f2c8: move $a1, $s2
    v0 = s1 + v0;                                               // 0x0056f2cc: addu $v0, $s1, $v0
    at = v0 + at;                                               // 0x0056f2d0: addu $at, $v0, $at
    s1 = s1 + 1;                                                // 0x0056f2d4: addiu $s1, $s1, 1
    *(uint8_t*)((at) + -0x40a4) = v1;                           // 0x0056f2d8: sb $v1, -0x40a4($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f2dc: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f2e0: lui $at, 4
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056f2e4: ori $at, $at, 0xbf5c
    v0 = v0 + s1;                                               // 0x0056f2e8: addu $v0, $v0, $s1
    func_00577060();  // 577060                                 // 0x0056f2ec: jal 0x577060
    a0 = v0 + at;                                               // 0x0056f2f0: addu $a0, $v0, $at
    s1 = s1 + v0;                                               // 0x0056f2f4: addu $s1, $s1, $v0
label_0x56f2f8:
    v0 = s1;                                                    // 0x0056f2f8: move $v0, $s1
label_0x56f2fc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056f2fc: ld $ra, 0x40($sp)
label_0x56f300:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056f300: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056f304: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056f308: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f30c: lq $s0, 0($sp)
    return;                                                     // 0x0056f310: jr $ra
    sp = sp + 0x150;                                            // 0x0056f314: addiu $sp, $sp, 0x150
}