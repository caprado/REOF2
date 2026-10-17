void func_0069c690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0069c690: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0069c694: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069c698: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0069c69c: move $s1, $a0
    func_0069ed00();  // 69ed00                                 // 0x0069c6a0: jal 0x69ed00
    *(vec128_t*)(sp) = s0;                                      // 0x0069c6a4: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x69c85c;                           // 0x0069c6a8: bnez $v0, 0x69c85c
    a0 = s1;                                                    // 0x0069c6ac: move $a0, $s1
    func_0069e7b0();  // 69e7b0                                 // 0x0069c6b0: jal 0x69e7b0
    /* nop */                                                   // 0x0069c6b4: nop 
    s0 = v0 & 0xffff;                                           // 0x0069c6b8: andi $s0, $v0, 0xffff
    v1 = 0 | 0xffff;                                            // 0x0069c6bc: ori $v1, $zero, 0xffff
    if (s0 != v1) goto label_0x69c6e4;                          // 0x0069c6c0: bne $s0, $v1, 0x69c6e4
    v1 = 2;                                                     // 0x0069c6c4: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x0069c6c8: addiu $a0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0069c6cc: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x0069c6d0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0069c6d4: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069c6d8: sb $v1, 0xa($s1)
    goto label_0x69c85c;                                        // 0x0069c6dc: b 0x69c85c
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069c6e0: sb $zero, 0xb($s1)
label_0x69c6e4:
    v0 = s0 & 0x8000;                                           // 0x0069c6e4: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x69c774;                           // 0x0069c6e8: beqz $v0, 0x69c774
    a0 = s1;                                                    // 0x0069c6ec: move $a0, $s1
    v0 = 2;                                                     // 0x0069c6f0: addiu $v0, $zero, 2
    v1 = 0xff;                                                  // 0x0069c6f4: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069c6f8: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x0069c6fc: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x0069c700: lui $v0, 0x3f80
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0069c704: sb $zero, 9($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c708: mtc1 $v0, $f12
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069c70c: sb $v1, 0xa($s1)
    func_0055eb00();  // 55eb00                                 // 0x0069c710: jal 0x55eb00
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069c714: sb $zero, 0xb($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x0069c718: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069c71c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0069c720: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x0069c724: andi $v1, $v1, 0xf
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c728: sb $v1, -0x5ef8($gp)
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c72c: lbu $v1, -0x5ef8($gp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0069c730: slti $at, $v1, 4
    if (at == 0) goto label_0x69c744;                           // 0x0069c734: beqz $at, 0x69c744
    v1 = 5;                                                     // 0x0069c738: addiu $v1, $zero, 5
    goto label_0x69c748;                                        // 0x0069c73c: b 0x69c748
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c740: sb $v1, -0x5ef8($gp)
label_0x69c744:
    g_0024b1f8 = 0;  // Global at 0x0024b1f8 (gp-0x5ef8)        // 0x0069c744: sb $zero, -0x5ef8($gp)
label_0x69c748:
    v1 = s0 & 1;                                                // 0x0069c748: andi $v1, $s0, 1
    if (v1 == 0) goto label_0x69c760;                           // 0x0069c74c: beqz $v1, 0x69c760
    /* nop */                                                   // 0x0069c750: nop 
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c754: lbu $v1, -0x5ef8($gp)
    goto label_0x69c76c;                                        // 0x0069c758: b 0x69c76c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069c75c: sb $v1, 9($s1)
label_0x69c760:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c760: lbu $v1, -0x5ef8($gp)
    v1 = v1 + 1;                                                // 0x0069c764: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069c768: sb $v1, 9($s1)
label_0x69c76c:
    goto label_0x69c860;                                        // 0x0069c76c: b 0x69c860
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069c770: ld $ra, 0x20($sp)
label_0x69c774:
    func_0069f620();  // 69f620                                 // 0x0069c774: jal 0x69f620
    /* nop */                                                   // 0x0069c778: nop 
    v0 = v0 & 0xff;                                             // 0x0069c77c: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x69c834;                           // 0x0069c780: beqz $v0, 0x69c834
    /* nop */                                                   // 0x0069c784: nop 
    v0 = *(int16_t*)((s1) + 0xd7e);                             // 0x0069c788: lh $v0, 0xd7e($s1)
    if (v0 != 0) goto label_0x69c834;                           // 0x0069c78c: bnez $v0, 0x69c834
    /* nop */                                                   // 0x0069c790: nop 
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0069c794: lh $a1, 0x92($s1)
    v0 = 0x437a << 16;                                          // 0x0069c798: lui $v0, 0x437a
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c79c: mtc1 $v0, $f12
    v1 = -0x8000;                                               // 0x0069c7a0: addiu $v1, $zero, -0x8000
    a0 = s1;                                                    // 0x0069c7a4: move $a0, $s1
    a2 = 0 | 0x8000;                                            // 0x0069c7a8: ori $a2, $zero, 0x8000
    v0 = a1 ^ v1;                                               // 0x0069c7ac: xor $v0, $a1, $v1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0069c7b0: sh $v0, 0x92($s1)
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069c7b4: lw $a1, -0x5efc($gp)
    func_00611900();  // 611900                                 // 0x0069c7b8: jal 0x611900
    a3 = 0x16;                                                  // 0x0069c7bc: addiu $a3, $zero, 0x16
    if (v0 == 0) goto label_0x69c824;                           // 0x0069c7c0: beqz $v0, 0x69c824
    /* nop */                                                   // 0x0069c7c4: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069c7c8: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x0069c7cc: addiu $v0, $zero, -0x8000
    a0 = 1;                                                     // 0x0069c7d0: addiu $a0, $zero, 1
    v0 = v1 ^ v0;                                               // 0x0069c7d4: xor $v0, $v1, $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0069c7d8: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0069c7dc: sh $v0, 0x92($s1)
    a0 = v0 & 0xffff;                                           // 0x0069c7e0: andi $a0, $v0, 0xffff
    a1 = 2;                                                     // 0x0069c7e4: addiu $a1, $zero, 2
    a0 = a0 & 1;                                                // 0x0069c7e8: andi $a0, $a0, 1
    v1 = s0 & 1;                                                // 0x0069c7ec: andi $v1, $s0, 1
    g_0024b1f8 = a0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069c7f0: sb $a0, -0x5ef8($gp)
    a0 = 0xff;                                                  // 0x0069c7f4: addiu $a0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x0069c7f8: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0069c7fc: sb $a0, 0xa($s1)
    if (v1 == 0) goto label_0x69c814;                           // 0x0069c800: beqz $v1, 0x69c814
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069c804: sb $zero, 0xb($s1)
    v1 = 7;                                                     // 0x0069c808: addiu $v1, $zero, 7
    goto label_0x69c81c;                                        // 0x0069c80c: b 0x69c81c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069c810: sb $v1, 9($s1)
label_0x69c814:
    v1 = 8;                                                     // 0x0069c814: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069c818: sb $v1, 9($s1)
label_0x69c81c:
    goto label_0x69c85c;                                        // 0x0069c81c: b 0x69c85c
    /* nop */                                                   // 0x0069c820: nop 
label_0x69c824:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069c824: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x0069c828: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x0069c82c: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0069c830: sh $v0, 0x92($s1)
label_0x69c834:
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0069c834: lbu $v1, 0x115($s1)
    v0 = 0x00249fb4;  // gp-0x713c                              // 0x0069c838: addiu $v0, $gp, -0x713c
    v1 = v1 | 1;                                                // 0x0069c83c: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0069c840: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0069c844: lbu $v1, 9($s1)
    v1 = v1 << 2;                                               // 0x0069c848: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069c84c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0069c850: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0069c854: jalr $v0
    a0 = s1;                                                    // 0x0069c858: move $a0, $s1
label_0x69c85c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069c85c: ld $ra, 0x20($sp)
label_0x69c860:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069c860: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069c864: lq $s0, 0($sp)
    return;                                                     // 0x0069c868: jr $ra
    sp = sp + 0x30;                                             // 0x0069c86c: addiu $sp, $sp, 0x30
}