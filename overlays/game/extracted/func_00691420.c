void func_00691420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x00691420: andi $v1, $a1, 0xff
    sp = sp + -0x50;                                            // 0x00691424: addiu $sp, $sp, -0x50
    v0 = v1 << 1;                                               // 0x00691428: sll $v0, $v1, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0069142c: sd $ra, 0x40($sp)
    v1 = v0 + v1;                                               // 0x00691430: addu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00691434: sq $s3, 0x30($sp)
    v0 = 0x47 << 16;                                            // 0x00691438: lui $v0, 0x47
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069143c: sq $s2, 0x20($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00691440: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x00691444: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00691448: addu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069144c: sq $s1, 0x10($sp)
    a0 = a1;                                                    // 0x00691450: move $a0, $a1
    s3 = v0 + 0x4f40;                                           // 0x00691454: addiu $s3, $v0, 0x4f40
    func_00550920();  // 550920                                 // 0x00691458: jal 0x550920
    *(vec128_t*)(sp) = s0;                                      // 0x0069145c: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x691594;                           // 0x00691460: beqz $v0, 0x691594
    /* nop */                                                   // 0x00691464: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x00691468: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x0069146c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6914a8;                          // 0x00691470: beq $a0, $v1, 0x6914a8
    /* nop */                                                   // 0x00691474: nop 
    if (a0 == 0) goto label_0x691488;                           // 0x00691478: beqz $a0, 0x691488
    /* nop */                                                   // 0x0069147c: nop 
    goto label_0x6914c8;                                        // 0x00691480: b 0x6914c8
    v1 = s1 & 0xff;                                             // 0x00691484: andi $v1, $s1, 0xff
label_0x691488:
    s2 = *(uint8_t*)((v0) + 0x4c);                              // 0x00691488: lbu $s2, 0x4c($v0)
    v1 = 0x25 << 16;                                            // 0x0069148c: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x00691490: lw $a0, 0x54($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00691494: addiu $v1, $v1, -0x6828
    s1 = *(uint8_t*)((v0) + 0x60);                              // 0x00691498: lbu $s1, 0x60($v0)
    v0 = v1 + a0;                                               // 0x0069149c: addu $v0, $v1, $a0
    goto label_0x6914c4;                                        // 0x006914a0: b 0x6914c4
    s0 = *(uint8_t*)(v0);                                       // 0x006914a4: lbu $s0, 0($v0)
label_0x6914a8:
    s2 = *(uint8_t*)((v0) + 0x44);                              // 0x006914a8: lbu $s2, 0x44($v0)
    v1 = 0x25 << 16;                                            // 0x006914ac: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x48);                              // 0x006914b0: lw $a0, 0x48($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x006914b4: addiu $v1, $v1, -0x6828
    s1 = *(uint8_t*)((v0) + 0x58);                              // 0x006914b8: lbu $s1, 0x58($v0)
    v0 = v1 + a0;                                               // 0x006914bc: addu $v0, $v1, $a0
    s0 = *(uint8_t*)(v0);                                       // 0x006914c0: lbu $s0, 0($v0)
label_0x6914c4:
    v1 = s1 & 0xff;                                             // 0x006914c4: andi $v1, $s1, 0xff
label_0x6914c8:
    v0 = 3;                                                     // 0x006914c8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x691504;                          // 0x006914cc: beq $v1, $v0, 0x691504
    v0 = 0x17;                                                  // 0x006914d0: addiu $v0, $zero, 0x17
    v0 = 1;                                                     // 0x006914d4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6914fc;                          // 0x006914d8: beq $v1, $v0, 0x6914fc
    v0 = 9;                                                     // 0x006914dc: addiu $v0, $zero, 9
    if (v1 == 0) goto label_0x6914f0;                           // 0x006914e0: beqz $v1, 0x6914f0
    v0 = s0 & 0xff;                                             // 0x006914e4: andi $v0, $s0, 0xff
    goto label_0x69150c;                                        // 0x006914e8: b 0x69150c
    a0 = s2;                                                    // 0x006914ec: move $a0, $s2
label_0x6914f0:
    v0 = v0 + 7;                                                // 0x006914f0: addiu $v0, $v0, 7
    goto label_0x691508;                                        // 0x006914f4: b 0x691508
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006914f8: sb $v0, 7($s3)
label_0x6914fc:
    goto label_0x691508;                                        // 0x006914fc: b 0x691508
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x00691500: sb $v0, 7($s3)
label_0x691504:
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x00691504: sb $v0, 7($s3)
label_0x691508:
    a0 = s2;                                                    // 0x00691508: move $a0, $s2
label_0x69150c:
    func_005a8e50();  // 5a8e50                                 // 0x0069150c: jal 0x5a8e50
    a1 = s3 + 0x20;                                             // 0x00691510: addiu $a1, $s3, 0x20
    *(uint8_t*)((s3) + 6) = s2;                                 // 0x00691514: sb $s2, 6($s3)
    v1 = 1;                                                     // 0x00691518: addiu $v1, $zero, 1
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x0069151c: sb $v1, 3($s3)
    a0 = 0x73 << 16;                                            // 0x00691520: lui $a0, 0x73
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x00691524: sb $v1, 4($s3)
    a0 = 0x0072ef20;  // a0 + -0x10e0                           // 0x00691528: addiu $a0, $a0, -0x10e0
    a1 = *(uint8_t*)((s3) + 7);                                 // 0x0069152c: lbu $a1, 7($s3)
    v1 = 0x73 << 16;                                            // 0x00691530: lui $v1, 0x73
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x00691534: addiu $v1, $v1, -0x11a0
    a1 = a1 << 2;                                               // 0x00691538: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0069153c: addu $a0, $a0, $a1
    a1 = *(int32_t*)(a0);                                       // 0x00691540: lw $a1, 0($a0)
    *(uint8_t*)((s3) + 8) = 0;                                  // 0x00691544: sb $zero, 8($s3)
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x00691548: lbu $a0, 8($s3)
    a0 = a1 + a0;                                               // 0x0069154c: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00691550: lbu $a0, 0($a0)
    *(uint8_t*)((s3) + 0xa) = a0;                               // 0x00691554: sb $a0, 0xa($s3)
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x00691558: lbu $a0, 8($s3)
    a0 = a0 + 1;                                                // 0x0069155c: addiu $a0, $a0, 1
    *(uint8_t*)((s3) + 8) = a0;                                 // 0x00691560: sb $a0, 8($s3)
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x00691564: lbu $a0, 8($s3)
    a0 = a1 + a0;                                               // 0x00691568: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x0069156c: lbu $a0, 0($a0)
    a0 = a0 << 1;                                               // 0x00691570: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00691574: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00691578: lbu $v1, 0($v1)
    *(uint8_t*)((s3) + 1) = v1;                                 // 0x0069157c: sb $v1, 1($s3)
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x00691580: lbu $v1, 8($s3)
    v1 = a1 + v1;                                               // 0x00691584: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00691588: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x0069158c: sll $v1, $v1, 2
    *(uint8_t*)((s3) + 9) = v1;                                 // 0x00691590: sb $v1, 9($s3)
label_0x691594:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00691594: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00691598: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0069159c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006915a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006915a4: lq $s0, 0($sp)
    return;                                                     // 0x006915a8: jr $ra
    sp = sp + 0x50;                                             // 0x006915ac: addiu $sp, $sp, 0x50
}