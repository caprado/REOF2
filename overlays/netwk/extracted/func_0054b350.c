void func_0054b350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054b350: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054b354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054b358: sq $s0, 0($sp)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x0054b35c: lb $v1, 1($a1)
    s0 = a1;                                                    // 0x0054b360: move $s0, $a1
    a1 = 2;                                                     // 0x0054b364: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x54b418;                          // 0x0054b368: beq $v1, $a1, 0x54b418
    v0 = 1;                                                     // 0x0054b36c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b3f8;                          // 0x0054b370: beq $v1, $v0, 0x54b3f8
    /* nop */                                                   // 0x0054b374: nop 
    if (v1 == 0) goto label_0x54b388;                           // 0x0054b378: beqz $v1, 0x54b388
    a0 = s0 + 7;                                                // 0x0054b37c: addiu $a0, $s0, 7
    goto label_0x54b490;                                        // 0x0054b380: b 0x54b490
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054b384: ld $ra, 0x10($sp)
label_0x54b388:
    func_005477b0();  // 5477b0                                 // 0x0054b388: jal 0x5477b0
    a2 = a1;                                                    // 0x0054b38c: move $a2, $a1
    if (v0 != 0) goto label_0x54b48c;                           // 0x0054b390: bnez $v0, 0x54b48c
    a0 = 0x20;                                                  // 0x0054b394: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x0054b398: jal 0x548290
    /* nop */                                                   // 0x0054b39c: nop 
    if (v0 == 0) goto label_0x54b48c;                           // 0x0054b3a0: beqz $v0, 0x54b48c
    /* nop */                                                   // 0x0054b3a4: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0054b3a8: lb $v1, 1($s0)
    v0 = 2;                                                     // 0x0054b3ac: addiu $v0, $zero, 2
    a0 = 1;                                                     // 0x0054b3b0: addiu $a0, $zero, 1
    v1 = v1 + 1;                                                // 0x0054b3b4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0054b3b8: sb $v1, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x0054b3bc: jal 0x1b8010
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0054b3c0: sw $v0, 0x18($s0)
    a1 = *(int8_t*)((s0) + 7);                                  // 0x0054b3c4: lb $a1, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054b3c8: lui $v0, 0x63
    a0 = 0x63 << 16;                                            // 0x0054b3cc: lui $a0, 0x63
    v0 = 0x0062d8b0;  // v0 + -0x2750                           // 0x0054b3d0: addiu $v0, $v0, -0x2750
    a0 = 0x0062dce4;  // a0 + -0x231c                           // 0x0054b3d4: addiu $a0, $a0, -0x231c
    v1 = a1 << 2;                                               // 0x0054b3d8: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x0054b3dc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054b3e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b3e4: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0054b3e8: jal 0x10ac68
    a1 = v0 + 0x24;                                             // 0x0054b3ec: addiu $a1, $v0, 0x24
    goto label_0x54b48c;                                        // 0x0054b3f0: b 0x54b48c
    /* nop */                                                   // 0x0054b3f4: nop 
label_0x54b3f8:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0054b3f8: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x0054b3fc: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54b48c;                           // 0x0054b400: bgez $v0, 0x54b48c
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0054b404: sw $v0, 0x18($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b408: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b40c: addiu $v0, $v0, 1
    goto label_0x54b48c;                                        // 0x0054b410: b 0x54b48c
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b414: sb $v0, 1($s0)
label_0x54b418:
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054b418: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054b41c: lui $v0, 0x63
    a2 = 0x63 << 16;                                            // 0x0054b420: lui $a2, 0x63
    v0 = 0x0062d8b4;  // v0 + -0x274c                           // 0x0054b424: addiu $v0, $v0, -0x274c
    v1 = a0 << 3;                                               // 0x0054b428: sll $v1, $a0, 3
    v0 = v0 + v1;                                               // 0x0054b42c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054b430: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54b480;                           // 0x0054b434: bnez $v0, 0x54b480
    a2 = 0x0062d8b0;  // a2 + -0x2750                           // 0x0054b438: addiu $a2, $a2, -0x2750
    v0 = a0 << 2;                                               // 0x0054b43c: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x0054b440: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0054b444: sll $v0, $v0, 2
    v0 = v0 + a2;                                               // 0x0054b448: addu $v0, $v0, $a2
    v0 = *(int8_t*)((v0) + 0x24);                               // 0x0054b44c: lb $v0, 0x24($v0)
    if (v0 != 0) goto label_0x54b46c;                           // 0x0054b450: bnez $v0, 0x54b46c
    v1 = 3;                                                     // 0x0054b454: addiu $v1, $zero, 3
    v0 = 3;                                                     // 0x0054b458: addiu $v0, $zero, 3
    *(uint8_t*)(s0) = v0;                                       // 0x0054b45c: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b460: sb $zero, 1($s0)
    goto label_0x54b48c;                                        // 0x0054b464: b 0x54b48c
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b468: sb $zero, 2($s0)
label_0x54b46c:
    v0 = 4;                                                     // 0x0054b46c: addiu $v0, $zero, 4
    *(uint8_t*)(s0) = v1;                                       // 0x0054b470: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b474: sb $v0, 1($s0)
    goto label_0x54b48c;                                        // 0x0054b478: b 0x54b48c
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b47c: sb $zero, 2($s0)
label_0x54b480:
    *(uint8_t*)(s0) = a1;                                       // 0x0054b480: sb $a1, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b484: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b488: sb $zero, 2($s0)
label_0x54b48c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054b48c: ld $ra, 0x10($sp)
label_0x54b490:
    v0 = 0;                                                     // 0x0054b490: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0054b494: lq $s0, 0($sp)
    return;                                                     // 0x0054b498: jr $ra
    sp = sp + 0x20;                                             // 0x0054b49c: addiu $sp, $sp, 0x20
}