void func_0055f250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0055f250: addiu $sp, $sp, -0xd0
    a0 = 0x57 << 16;                                            // 0x0055f254: lui $a0, 0x57
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055f258: sd $ra, 0x40($sp)
    a0 = 0x0056b020;  // a0 + -0x4fe0                           // 0x0055f25c: addiu $a0, $a0, -0x4fe0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055f260: sq $s3, 0x30($sp)
    a1 = 6;                                                     // 0x0055f264: addiu $a1, $zero, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f268: sq $s2, 0x20($sp)
    a2 = -1;                                                    // 0x0055f26c: addiu $a2, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f270: sq $s1, 0x10($sp)
    func_0055f750();  // 55f750                                 // 0x0055f274: jal 0x55f750
    *(vec128_t*)(sp) = s0;                                      // 0x0055f278: sq $s0, 0($sp)
    func_001c1ca0();  // 1c1ca0                                 // 0x0055f27c: jal 0x1c1ca0
    /* nop */                                                   // 0x0055f280: nop 
    s1 = v0;                                                    // 0x0055f284: move $s1, $v0
    func_001b5010();  // 1b5010                                 // 0x0055f288: jal 0x1b5010
    a0 = -2;                                                    // 0x0055f28c: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055f290: jal 0x1b5040
    a0 = 0;                                                     // 0x0055f294: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055f298: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055f29c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055f2a0: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0055f2a4: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055f2a8: addiu $a0, $zero, 0x14
    func_001b6150();  // 1b6150                                 // 0x0055f2ac: jal 0x1b6150
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x0055f2b0: lw $a0, 0x20($s1)
    v1 = v0 << 2;                                               // 0x0055f2b4: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x0055f2b8: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0055f2bc: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055f2c0: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x0055f2c4: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x55f2d8;                           // 0x0055f2c8: bgez $v0, 0x55f2d8
    a0 = v0 >> 1;                                               // 0x0055f2cc: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0055f2d0: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0055f2d4: sra $a0, $v0, 1
label_0x55f2d8:
    at = 0x57 << 16;                                            // 0x0055f2d8: lui $at, 0x57
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f2dc: jal 0x1b4ff0
    a1 = g_0056b012;  // Global at 0x0056b012                   // 0x0055f2e0: lh $a1, -0x4fee($at)
    func_001b5090();  // 1b5090                                 // 0x0055f2e4: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x0055f2e8: lw $a0, 0x20($s1)
    func_001b4fd0();  // 1b4fd0                                 // 0x0055f2ec: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055f2f0: addiu $a0, $zero, 0x14
    func_001b6150();  // 1b6150                                 // 0x0055f2f4: jal 0x1b6150
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x0055f2f8: lw $a0, 0x24($s1)
    v1 = v0 << 2;                                               // 0x0055f2fc: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x0055f300: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0055f304: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055f308: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x0055f30c: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x55f320;                           // 0x0055f310: bgez $v0, 0x55f320
    s3 = v0 >> 1;                                               // 0x0055f314: sra $s3, $v0, 1
    v0 = v0 + 1;                                                // 0x0055f318: addiu $v0, $v0, 1
    s3 = v0 >> 1;                                               // 0x0055f31c: sra $s3, $v0, 1
label_0x55f320:
    at = 0x57 << 16;                                            // 0x0055f320: lui $at, 0x57
    a0 = s3;                                                    // 0x0055f324: move $a0, $s3
    s2 = g_0056b016;  // Global at 0x0056b016                   // 0x0055f328: lh $s2, -0x4fea($at)
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f32c: jal 0x1b4ff0
    a1 = s2;                                                    // 0x0055f330: move $a1, $s2
    func_001b5090();  // 1b5090                                 // 0x0055f334: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x0055f338: lw $a0, 0x24($s1)
    a1 = s2 + 0x14;                                             // 0x0055f33c: addiu $a1, $s2, 0x14
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f340: jal 0x1b4ff0
    a0 = s3;                                                    // 0x0055f344: move $a0, $s3
    func_001b5090();  // 1b5090                                 // 0x0055f348: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x0055f34c: lw $a0, 0x28($s1)
    func_001c1770();  // 1c1770                                 // 0x0055f350: jal 0x1c1770
    a0 = 0;                                                     // 0x0055f354: move $a0, $zero
    s0 = v0;                                                    // 0x0055f358: move $s0, $v0
    func_001c1770();  // 1c1770                                 // 0x0055f35c: jal 0x1c1770
    a0 = 1;                                                     // 0x0055f360: addiu $a0, $zero, 1
    a1 = 0x57 << 16;                                            // 0x0055f364: lui $a1, 0x57
    a2 = s0;                                                    // 0x0055f368: move $a2, $s0
    a3 = v0;                                                    // 0x0055f36c: move $a3, $v0
    a0 = sp + 0x50;                                             // 0x0055f370: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x0055f374: jal 0x10a4d8
    a1 = 0x0056c6c0;  // a1 + -0x3940                           // 0x0055f378: addiu $a1, $a1, -0x3940
    a0 = s3 + 0xa0;                                             // 0x0055f37c: addiu $a0, $s3, 0xa0
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f380: jal 0x1b4ff0
    a1 = s2 + 0x28;                                             // 0x0055f384: addiu $a1, $s2, 0x28
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f388: lw $v0, -0x6064($gp)
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x0055f38c: lbu $v0, 3($v0)
    if (v0 != 0) goto label_0x55f3ac;                           // 0x0055f390: bnez $v0, 0x55f3ac
    v0 = 0x8000 << 16;                                          // 0x0055f394: lui $v0, 0x8000
    v0 = 0x8080 << 16;                                          // 0x0055f398: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055f39c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055f3a0: ori $a0, $v0, 0x8080
    goto label_0x55f3b8;                                        // 0x0055f3a4: b 0x55f3b8
    a0 = 0;                                                     // 0x0055f3a8: move $a0, $zero
label_0x55f3ac:
    func_001b5050();  // 1b5050                                 // 0x0055f3ac: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x0055f3b0: ori $a0, $v0, 0x80
    a0 = 0;                                                     // 0x0055f3b4: move $a0, $zero
label_0x55f3b8:
    func_001c1770();  // 1c1770                                 // 0x0055f3b8: jal 0x1c1770
    /* nop */                                                   // 0x0055f3bc: nop 
    func_001b5090();  // 1b5090                                 // 0x0055f3c0: jal 0x1b5090
    a0 = v0;                                                    // 0x0055f3c4: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x0055f3c8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055f3cc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055f3d0: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x0055f3d4: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x0055f3d8: jal 0x1b5090
    a0 = 0x0056c6c8;  // a0 + -0x3938                           // 0x0055f3dc: addiu $a0, $a0, -0x3938
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f3e0: lw $v0, -0x6064($gp)
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x0055f3e4: lbu $v0, 3($v0)
    if (v0 != 0) goto label_0x55f404;                           // 0x0055f3e8: bnez $v0, 0x55f404
    v0 = 0x8080 << 16;                                          // 0x0055f3ec: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x0055f3f0: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x0055f3f4: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x0055f3f8: ori $a0, $v0, 0x80
    goto label_0x55f410;                                        // 0x0055f3fc: b 0x55f410
    a0 = 1;                                                     // 0x0055f400: addiu $a0, $zero, 1
label_0x55f404:
    func_001b5050();  // 1b5050                                 // 0x0055f404: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055f408: ori $a0, $v0, 0x8080
    a0 = 1;                                                     // 0x0055f40c: addiu $a0, $zero, 1
label_0x55f410:
    func_001c1770();  // 1c1770                                 // 0x0055f410: jal 0x1c1770
    /* nop */                                                   // 0x0055f414: nop 
    func_001b5090();  // 1b5090                                 // 0x0055f418: jal 0x1b5090
    a0 = v0;                                                    // 0x0055f41c: move $a0, $v0
    v0 = 0x8000 << 16;                                          // 0x0055f420: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x0055f424: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x0055f428: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0055f42c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055f430: addiu $a0, $zero, 0x14
    func_001b6150();  // 1b6150                                 // 0x0055f434: jal 0x1b6150
    a0 = *(int32_t*)((s1) + 0x2c);                              // 0x0055f438: lw $a0, 0x2c($s1)
    v1 = v0 << 2;                                               // 0x0055f43c: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x0055f440: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0055f444: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055f448: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x0055f44c: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x55f460;                           // 0x0055f450: bgez $v0, 0x55f460
    s0 = v0 >> 1;                                               // 0x0055f454: sra $s0, $v0, 1
    v0 = v0 + 1;                                                // 0x0055f458: addiu $v0, $v0, 1
    s0 = v0 >> 1;                                               // 0x0055f45c: sra $s0, $v0, 1
label_0x55f460:
    at = 0x57 << 16;                                            // 0x0055f460: lui $at, 0x57
    s3 = 0xb;                                                   // 0x0055f464: addiu $s3, $zero, 0xb
    v0 = g_0056b01a;  // Global at 0x0056b01a                   // 0x0055f468: lh $v0, -0x4fe6($at)
    s2 = v0 + 0x50;                                             // 0x0055f46c: addiu $s2, $v0, 0x50
label_0x55f470:
    a0 = s0;                                                    // 0x0055f470: move $a0, $s0
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f474: jal 0x1b4ff0
    a1 = s2;                                                    // 0x0055f478: move $a1, $s2
    v0 = s3 << 2;                                               // 0x0055f47c: sll $v0, $s3, 2
    v0 = s1 + v0;                                               // 0x0055f480: addu $v0, $s1, $v0
    func_001b5090();  // 1b5090                                 // 0x0055f484: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055f488: lw $a0, 0($v0)
    s3 = s3 + 1;                                                // 0x0055f48c: addiu $s3, $s3, 1
    v1 = (s3 < 0xf) ? 1 : 0;                                    // 0x0055f490: slti $v1, $s3, 0xf
    if (v1 != 0) goto label_0x55f470;                           // 0x0055f494: bnez $v1, 0x55f470
    s2 = s2 + 0x14;                                             // 0x0055f498: addiu $s2, $s2, 0x14
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055f49c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f4a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f4a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f4a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f4ac: lq $s0, 0($sp)
    return;                                                     // 0x0055f4b0: jr $ra
    sp = sp + 0xd0;                                             // 0x0055f4b4: addiu $sp, $sp, 0xd0
}