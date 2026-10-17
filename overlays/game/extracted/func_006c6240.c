void func_006c6240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x006c6240: addiu $sp, $sp, -0x1a0
    a0 = 0x14;                                                  // 0x006c6244: addiu $a0, $zero, 0x14
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c6248: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c624c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c6250: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c6254: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c6258: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c625c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c6260: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c6264: sq $s1, 0x10($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x006c6268: jal 0x1b4fd0
    *(vec128_t*)(sp) = s0;                                      // 0x006c626c: sq $s0, 0($sp)
    v0 = 0x8080 << 16;                                          // 0x006c6270: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c6274: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c6278: ori $a0, $v0, 0x8080
    s0 = 0x74 << 16;                                            // 0x006c627c: lui $s0, 0x74
    s0 = 0x0073f8e0;  // s0 + -0x720                            // 0x006c6280: addiu $s0, $s0, -0x720
    func_006c5720();  // 6c5720                                 // 0x006c6284: jal 0x6c5720
    a0 = s0;                                                    // 0x006c6288: move $a0, $s0
    s1 = v0 + -1;                                               // 0x006c628c: addiu $s1, $v0, -1
    a0 = s0;                                                    // 0x006c6290: move $a0, $s0
    a1 = s1;                                                    // 0x006c6294: move $a1, $s1
    func_006c91a0();  // 6c91a0                                 // 0x006c6298: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c629c: addiu $a2, $zero, -1
    v0 = s1 << 1;                                               // 0x006c62a0: sll $v0, $s1, 1
    a1 = sp + 0x190;                                            // 0x006c62a4: addiu $a1, $sp, 0x190
    v0 = v0 + s1;                                               // 0x006c62a8: addu $v0, $v0, $s1
    a0 = 3;                                                     // 0x006c62ac: addiu $a0, $zero, 3
    v0 = v0 << 2;                                               // 0x006c62b0: sll $v0, $v0, 2
    s0 = s0 + v0;                                               // 0x006c62b4: addu $s0, $s0, $v0
label_0x6c62b8:
    v1 = *(int16_t*)(s0);                                       // 0x006c62b8: lh $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x006c62bc: addiu $a0, $a0, -1
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006c62c0: lh $v0, 2($s0)
    *(uint16_t*)(a1) = v1;                                      // 0x006c62c4: sh $v1, 0($a1)
    s0 = s0 + 4;                                                // 0x006c62c8: addiu $s0, $s0, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c62cc: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c62b8;                            // 0x006c62d0: bgtz $a0, 0x6c62b8
    a1 = a1 + 4;                                                // 0x006c62d4: addiu $a1, $a1, 4
    v0 = g_0024a214;  // Global at 0x0024a214 (gp-0x6edc)       // 0x006c62d8: lh $v0, -0x6edc($gp)
    a0 = sp + 0x190;                                            // 0x006c62dc: addiu $a0, $sp, 0x190
    a1 = 1;                                                     // 0x006c62e0: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c62e4: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c62e8: jal 0x6c91a0
    *(uint16_t*)((sp) + 0x194) = v0;                            // 0x006c62ec: sh $v0, 0x194($sp)
    a0 = 0x74 << 16;                                            // 0x006c62f0: lui $a0, 0x74
    func_006c5720();  // 6c5720                                 // 0x006c62f4: jal 0x6c5720
    a0 = 0x0073fe70;  // a0 + -0x190                            // 0x006c62f8: addiu $a0, $a0, -0x190
    a0 = 0x74 << 16;                                            // 0x006c62fc: lui $a0, 0x74
    a1 = v0;                                                    // 0x006c6300: move $a1, $v0
    a0 = 0x0073fe70;  // a0 + -0x190                            // 0x006c6304: addiu $a0, $a0, -0x190
    func_006c91a0();  // 6c91a0                                 // 0x006c6308: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c630c: addiu $a2, $zero, -1
    at = 0x76 << 16;                                            // 0x006c6310: lui $at, 0x76
    v1 = 3;                                                     // 0x006c6314: addiu $v1, $zero, 3
    a0 = g_00767250;  // Global at 0x00767250                   // 0x006c6318: lbu $a0, 0x7250($at)
    if (a0 != v1) goto label_0x6c6348;                          // 0x006c631c: bne $a0, $v1, 0x6c6348
    at = 0x77 << 16;                                            // 0x006c6320: lui $at, 0x77
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6324: lw $v0, -0x5ec4($gp)
    func_006b6a10();  // 6b6a10                                 // 0x006c6328: jal 0x6b6a10
    a0 = *(uint8_t*)((v0) + 0x3108);                            // 0x006c632c: lbu $a0, 0x3108($v0)
    func_006b8690();  // 6b8690                                 // 0x006c6330: jal 0x6b8690
    /* nop */                                                   // 0x006c6334: nop 
    func_006c5f60();  // 6c5f60                                 // 0x006c6338: jal 0x6c5f60
    /* nop */                                                   // 0x006c633c: nop 
    goto label_0x6c64f8;                                        // 0x006c6340: b 0x6c64f8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c6344: ld $ra, 0x80($sp)
label_0x6c6348:
    v1 = g_0076a6b8;  // Global at 0x0076a6b8                   // 0x006c6348: lw $v1, -0x5948($at)
    if (v1 == 0) goto label_0x6c64f4;                           // 0x006c634c: beqz $v1, 0x6c64f4
    /* nop */                                                   // 0x006c6350: nop 
    s2 = g_0024b224;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006c6354: lw $s2, -0x5ecc($gp)
    if (s2 == 0) goto label_0x6c64f4;                           // 0x006c6358: beqz $s2, 0x6c64f4
    s3 = s2;                                                    // 0x006c635c: move $s3, $s2
    func_001b4fd0();  // 1b4fd0                                 // 0x006c6360: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006c6364: addiu $a0, $zero, 0x14
    s6 = *(int32_t*)(s2);                                       // 0x006c6368: lw $s6, 0($s2)
    s1 = 0x74 << 16;                                            // 0x006c636c: lui $s1, 0x74
    s1 = 0x0073ff70;  // s1 + -0x90                             // 0x006c6370: addiu $s1, $s1, -0x90
    s4 = 0;                                                     // 0x006c6374: move $s4, $zero
    s0 = 0;                                                     // 0x006c6378: move $s0, $zero
    s7 = sp + 0x196;                                            // 0x006c637c: addiu $s7, $sp, 0x196
    goto label_0x6c649c;                                        // 0x006c6380: b 0x6c649c
    s2 = s2 + 4;                                                // 0x006c6384: addiu $s2, $s2, 4
label_0x6c6388:
    s5 = *(int32_t*)(s2);                                       // 0x006c6388: lw $s5, 0($s2)
    func_001b7a70();  // 1b7a70                                 // 0x006c638c: jal 0x1b7a70
    a0 = 0x5b;                                                  // 0x006c6390: addiu $a0, $zero, 0x5b
    if (v0 != 0) goto label_0x6c63ac;                           // 0x006c6394: bnez $v0, 0x6c63ac
    a0 = s0;                                                    // 0x006c6398: move $a0, $s0
    func_005439e0();  // 5439e0                                 // 0x006c639c: jal 0x5439e0
    /* nop */                                                   // 0x006c63a0: nop 
    if (v0 == 0) goto label_0x6c6494;                           // 0x006c63a4: beqz $v0, 0x6c6494
    /* nop */                                                   // 0x006c63a8: nop 
label_0x6c63ac:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c63ac: lw $v1, -0x5ec4($gp)
    a0 = *(int16_t*)((v1) + 0x307c);                            // 0x006c63b0: lh $a0, 0x307c($v1)
    v1 = (s4 < a0) ? 1 : 0;                                     // 0x006c63b4: slt $v1, $s4, $a0
    if (v1 != 0) goto label_0x6c6490;                           // 0x006c63b8: bnez $v1, 0x6c6490
    v1 = a0 + 5;                                                // 0x006c63bc: addiu $v1, $a0, 5
    at = (v1 < s4) ? 1 : 0;                                     // 0x006c63c0: slt $at, $v1, $s4
    if (at != 0) goto label_0x6c64a8;                           // 0x006c63c4: bnez $at, 0x6c64a8
    /* nop */                                                   // 0x006c63c8: nop 
    a2 = *(int32_t*)((s2) + 8);                                 // 0x006c63cc: lw $a2, 8($s2)
    a0 = sp + 0x90;                                             // 0x006c63d0: addiu $a0, $sp, 0x90
    a3 = *(int32_t*)((s2) + 0xc);                               // 0x006c63d4: lw $a3, 0xc($s2)
    func_006c5f10();  // 6c5f10                                 // 0x006c63d8: jal 0x6c5f10
    a1 = s3;                                                    // 0x006c63dc: move $a1, $s3
    a1 = *(int16_t*)(s1);                                       // 0x006c63e0: lh $a1, 0($s1)
    a0 = 0x90;                                                  // 0x006c63e4: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x006c63e8: jal 0x1b4ff0
    s1 = s1 + 2;                                                // 0x006c63ec: addiu $s1, $s1, 2
    func_001b5090();  // 1b5090                                 // 0x006c63f0: jal 0x1b5090
    a0 = sp + 0x90;                                             // 0x006c63f4: addiu $a0, $sp, 0x90
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c63f8: lw $v1, -0x5ec4($gp)
    a0 = *(uint8_t*)((v1) + 0x3076);                            // 0x006c63fc: lbu $a0, 0x3076($v1)
    v1 = *(int16_t*)((v1) + 0x307c);                            // 0x006c6400: lh $v1, 0x307c($v1)
    v1 = a0 + v1;                                               // 0x006c6404: addu $v1, $a0, $v1
    if (s4 != v1) goto label_0x6c6490;                          // 0x006c6408: bne $s4, $v1, 0x6c6490
    s2 = 0;                                                     // 0x006c640c: move $s2, $zero
    v1 = s2 << 1;                                               // 0x006c6410: sll $v1, $s2, 1
label_0x6c6414:
    v0 = 0x74 << 16;                                            // 0x006c6414: lui $v0, 0x74
    v1 = v1 + s2;                                               // 0x006c6418: addu $v1, $v1, $s2
    v0 = 0x0073ffc0;  // v0 + -0x40                             // 0x006c641c: addiu $v0, $v0, -0x40
    v1 = v1 << 2;                                               // 0x006c6420: sll $v1, $v1, 2
    a1 = sp + 0x190;                                            // 0x006c6424: addiu $a1, $sp, 0x190
    a0 = 3;                                                     // 0x006c6428: addiu $a0, $zero, 3
    a2 = v0 + v1;                                               // 0x006c642c: addu $a2, $v0, $v1
label_0x6c6430:
    v1 = *(int16_t*)(a2);                                       // 0x006c6430: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c6434: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c6438: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c643c: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c6440: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c6444: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c6430;                            // 0x006c6448: bgtz $a0, 0x6c6430
    a1 = a1 + 4;                                                // 0x006c644c: addiu $a1, $a1, 4
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6450: lw $v1, -0x5ec4($gp)
    v0 = 0x74 << 16;                                            // 0x006c6454: lui $v0, 0x74
    v0 = 0x0073fff0;  // v0 + -0x10                             // 0x006c6458: addiu $v0, $v0, -0x10
    a0 = sp + 0x190;                                            // 0x006c645c: addiu $a0, $sp, 0x190
    a1 = 1;                                                     // 0x006c6460: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c6464: addiu $a2, $zero, -1
    v1 = *(uint8_t*)((v1) + 0x3076);                            // 0x006c6468: lbu $v1, 0x3076($v1)
    v1 = v1 << 1;                                               // 0x006c646c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006c6470: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006c6474: lh $v0, 0($v0)
    func_006c91a0();  // 6c91a0                                 // 0x006c6478: jal 0x6c91a0
    *(uint16_t*)(s7) = v0;                                      // 0x006c647c: sh $v0, 0($s7)
    s2 = s2 + 1;                                                // 0x006c6480: addiu $s2, $s2, 1
    v1 = (s2 < 3) ? 1 : 0;                                      // 0x006c6484: slti $v1, $s2, 3
    if (v1 != 0) goto label_0x6c6414;                           // 0x006c6488: bnez $v1, 0x6c6414
    v1 = s2 << 1;                                               // 0x006c648c: sll $v1, $s2, 1
label_0x6c6490:
    s4 = s4 + 1;                                                // 0x006c6490: addiu $s4, $s4, 1
label_0x6c6494:
    s2 = s3 + s5;                                               // 0x006c6494: addu $s2, $s3, $s5
    s0 = s0 + 1;                                                // 0x006c6498: addiu $s0, $s0, 1
label_0x6c649c:
    v1 = (s0 < s6) ? 1 : 0;                                     // 0x006c649c: slt $v1, $s0, $s6
    if (v1 != 0) goto label_0x6c6388;                           // 0x006c64a0: bnez $v1, 0x6c6388
    /* nop */                                                   // 0x006c64a4: nop 
label_0x6c64a8:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c64a8: lw $v1, -0x5ec4($gp)
    v1 = *(int16_t*)((v1) + 0x307c);                            // 0x006c64ac: lh $v1, 0x307c($v1)
    if (v1 == 0) goto label_0x6c64c8;                           // 0x006c64b0: beqz $v1, 0x6c64c8
    a0 = 0x74 << 16;                                            // 0x006c64b4: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c64b8: addiu $a1, $zero, 1
    a0 = 0x0073ff80;  // a0 + -0x80                             // 0x006c64bc: addiu $a0, $a0, -0x80
    func_006c91a0();  // 6c91a0                                 // 0x006c64c0: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c64c4: addiu $a2, $zero, -1
label_0x6c64c8:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c64c8: lw $v1, -0x5ec4($gp)
    v1 = *(int16_t*)((v1) + 0x307a);                            // 0x006c64cc: lh $v1, 0x307a($v1)
    at = (s4 < v1) ? 1 : 0;                                     // 0x006c64d0: slt $at, $s4, $v1
    if (at == 0) goto label_0x6c64f4;                           // 0x006c64d4: beqz $at, 0x6c64f4
    /* nop */                                                   // 0x006c64d8: nop 
    if (s4 == 0) goto label_0x6c64f4;                           // 0x006c64dc: beqz $s4, 0x6c64f4
    a0 = 0x74 << 16;                                            // 0x006c64e0: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c64e4: addiu $a1, $zero, 1
    a0 = 0x0073ff8c;  // a0 + -0x74                             // 0x006c64e8: addiu $a0, $a0, -0x74
    func_006c91a0();  // 6c91a0                                 // 0x006c64ec: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c64f0: addiu $a2, $zero, -1
label_0x6c64f4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c64f4: ld $ra, 0x80($sp)
label_0x6c64f8:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c64f8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c64fc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c6500: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c6504: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c6508: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c650c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6510: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c6514: lq $s0, 0($sp)
    return;                                                     // 0x006c6518: jr $ra
    sp = sp + 0x1a0;                                            // 0x006c651c: addiu $sp, $sp, 0x1a0
}