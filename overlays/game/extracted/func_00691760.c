void func_00691760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00691760: addiu $sp, $sp, -0x60
    a1 = a0 & 0xff;                                             // 0x00691764: andi $a1, $a0, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00691768: sd $ra, 0x50($sp)
    v1 = a1 << 1;                                               // 0x0069176c: sll $v1, $a1, 1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00691770: sq $s4, 0x40($sp)
    v0 = 0x47 << 16;                                            // 0x00691774: lui $v0, 0x47
    v1 = v1 + a1;                                               // 0x00691778: addu $v1, $v1, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0069177c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00691780: sq $s2, 0x20($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00691784: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x00691788: sll $v1, $v1, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069178c: sq $s1, 0x10($sp)
    v0 = v0 + v1;                                               // 0x00691790: addu $v0, $v0, $v1
    *(vec128_t*)(sp) = s0;                                      // 0x00691794: sq $s0, 0($sp)
    func_00550920();  // 550920                                 // 0x00691798: jal 0x550920
    s4 = v0 + 0x4f40;                                           // 0x0069179c: addiu $s4, $v0, 0x4f40
    if (v0 == 0) goto label_0x6918ec;                           // 0x006917a0: beqz $v0, 0x6918ec
    /* nop */                                                   // 0x006917a4: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x006917a8: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x006917ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6917ec;                          // 0x006917b0: beq $a0, $v1, 0x6917ec
    /* nop */                                                   // 0x006917b4: nop 
    if (a0 == 0) goto label_0x6917c8;                           // 0x006917b8: beqz $a0, 0x6917c8
    /* nop */                                                   // 0x006917bc: nop 
    goto label_0x691810;                                        // 0x006917c0: b 0x691810
    v1 = s2 & 0xff;                                             // 0x006917c4: andi $v1, $s2, 0xff
label_0x6917c8:
    s3 = *(uint8_t*)((v0) + 0x4c);                              // 0x006917c8: lbu $s3, 0x4c($v0)
    v1 = 0x25 << 16;                                            // 0x006917cc: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x006917d0: lw $a0, 0x54($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x006917d4: addiu $v1, $v1, -0x6828
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x006917d8: lbu $s0, 0x71($v0)
    s2 = *(uint8_t*)((v0) + 0x60);                              // 0x006917dc: lbu $s2, 0x60($v0)
    v0 = v1 + a0;                                               // 0x006917e0: addu $v0, $v1, $a0
    goto label_0x69180c;                                        // 0x006917e4: b 0x69180c
    s1 = *(uint8_t*)(v0);                                       // 0x006917e8: lbu $s1, 0($v0)
label_0x6917ec:
    s3 = *(uint8_t*)((v0) + 0x44);                              // 0x006917ec: lbu $s3, 0x44($v0)
    v1 = 0x25 << 16;                                            // 0x006917f0: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x48);                              // 0x006917f4: lw $a0, 0x48($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x006917f8: addiu $v1, $v1, -0x6828
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x006917fc: lbu $s0, 0x71($v0)
    s2 = *(uint8_t*)((v0) + 0x58);                              // 0x00691800: lbu $s2, 0x58($v0)
    v0 = v1 + a0;                                               // 0x00691804: addu $v0, $v1, $a0
    s1 = *(uint8_t*)(v0);                                       // 0x00691808: lbu $s1, 0($v0)
label_0x69180c:
    v1 = s2 & 0xff;                                             // 0x0069180c: andi $v1, $s2, 0xff
label_0x691810:
    v0 = 3;                                                     // 0x00691810: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x69185c;                          // 0x00691814: beq $v1, $v0, 0x69185c
    v0 = 0x22;                                                  // 0x00691818: addiu $v0, $zero, 0x22
    v0 = 1;                                                     // 0x0069181c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x691854;                          // 0x00691820: beq $v1, $v0, 0x691854
    v0 = 0x21;                                                  // 0x00691824: addiu $v0, $zero, 0x21
    if (v1 == 0) goto label_0x691838;                           // 0x00691828: beqz $v1, 0x691838
    /* nop */                                                   // 0x0069182c: nop 
    goto label_0x691864;                                        // 0x00691830: b 0x691864
    a0 = s3;                                                    // 0x00691834: move $a0, $s3
label_0x691838:
    v1 = s0 & 0xff;                                             // 0x00691838: andi $v1, $s0, 0xff
    v0 = s1 & 0xff;                                             // 0x0069183c: andi $v0, $s1, 0xff
    v1 = v1 << 1;                                               // 0x00691840: sll $v1, $v1, 1
    v1 = v1 + 0x1d;                                             // 0x00691844: addiu $v1, $v1, 0x1d
    v0 = v0 + v1;                                               // 0x00691848: addu $v0, $v0, $v1
    goto label_0x691860;                                        // 0x0069184c: b 0x691860
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691850: sb $v0, 7($s4)
label_0x691854:
    goto label_0x691860;                                        // 0x00691854: b 0x691860
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691858: sb $v0, 7($s4)
label_0x69185c:
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x0069185c: sb $v0, 7($s4)
label_0x691860:
    a0 = s3;                                                    // 0x00691860: move $a0, $s3
label_0x691864:
    func_005a8e50();  // 5a8e50                                 // 0x00691864: jal 0x5a8e50
    a1 = s4 + 0x20;                                             // 0x00691868: addiu $a1, $s4, 0x20
    *(uint8_t*)((s4) + 6) = s3;                                 // 0x0069186c: sb $s3, 6($s4)
    v1 = 1;                                                     // 0x00691870: addiu $v1, $zero, 1
    *(uint8_t*)((s4) + 3) = v1;                                 // 0x00691874: sb $v1, 3($s4)
    a0 = 0x73 << 16;                                            // 0x00691878: lui $a0, 0x73
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x0069187c: sb $v1, 4($s4)
    a0 = 0x0072ef20;  // a0 + -0x10e0                           // 0x00691880: addiu $a0, $a0, -0x10e0
    a1 = *(uint8_t*)((s4) + 7);                                 // 0x00691884: lbu $a1, 7($s4)
    v1 = 0x73 << 16;                                            // 0x00691888: lui $v1, 0x73
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x0069188c: addiu $v1, $v1, -0x11a0
    a1 = a1 << 2;                                               // 0x00691890: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00691894: addu $a0, $a0, $a1
    a1 = *(int32_t*)(a0);                                       // 0x00691898: lw $a1, 0($a0)
    *(uint8_t*)((s4) + 8) = 0;                                  // 0x0069189c: sb $zero, 8($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006918a0: lbu $a0, 8($s4)
    a0 = a1 + a0;                                               // 0x006918a4: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006918a8: lbu $a0, 0($a0)
    *(uint8_t*)((s4) + 0xa) = a0;                               // 0x006918ac: sb $a0, 0xa($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006918b0: lbu $a0, 8($s4)
    a0 = a0 + 1;                                                // 0x006918b4: addiu $a0, $a0, 1
    *(uint8_t*)((s4) + 8) = a0;                                 // 0x006918b8: sb $a0, 8($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006918bc: lbu $a0, 8($s4)
    a0 = a1 + a0;                                               // 0x006918c0: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006918c4: lbu $a0, 0($a0)
    a0 = a0 << 1;                                               // 0x006918c8: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006918cc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006918d0: lbu $v1, 0($v1)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006918d4: sb $v1, 1($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006918d8: lbu $v1, 8($s4)
    v1 = a1 + v1;                                               // 0x006918dc: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006918e0: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x006918e4: sll $v1, $v1, 2
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006918e8: sb $v1, 9($s4)
label_0x6918ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006918ec: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006918f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006918f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006918f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006918fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00691900: lq $s0, 0($sp)
    return;                                                     // 0x00691904: jr $ra
    sp = sp + 0x60;                                             // 0x00691908: addiu $sp, $sp, 0x60
}