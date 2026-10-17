void func_005bc4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bc4e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bc4e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bc4e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bc4ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bc4f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bc4f4: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005bc4f8: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5bc6b0;                           // 0x005bc4fc: beqz $s0, 0x5bc6b0
    s1 = 0;                                                     // 0x005bc500: move $s1, $zero
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x005bc504: lbu $v0, 8($s2)
    *(uint8_t*)((s2) + 0xbfc) = v0;                             // 0x005bc508: sb $v0, 0xbfc($s2)
    v0 = *(uint8_t*)((s2) + 9);                                 // 0x005bc50c: lbu $v0, 9($s2)
    *(uint8_t*)((s2) + 0xbfd) = v0;                             // 0x005bc510: sb $v0, 0xbfd($s2)
    a1 = *(uint8_t*)((s2) + 0xc42);                             // 0x005bc514: lbu $a1, 0xc42($s2)
    v0 = *(uint8_t*)((s2) + 0xc43);                             // 0x005bc518: lbu $v0, 0xc43($s2)
    v1 = a1 << 2;                                               // 0x005bc51c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005bc520: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x005bc524: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005bc528: sll $v1, $v1, 2
    v1 = v1 + s2;                                               // 0x005bc52c: addu $v1, $v1, $s2
    v0 = v0 + v1;                                               // 0x005bc530: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005bc534: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005bc538: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5bc554;                           // 0x005bc53c: beqz $at, 0x5bc554
    v0 = 0x42c8 << 16;                                          // 0x005bc540: lui $v0, 0x42c8
    func_005bc460();  // 5bc460                                 // 0x005bc544: jal 0x5bc460
    /* nop */                                                   // 0x005bc548: nop 
    goto label_0x5bc6b4;                                        // 0x005bc54c: b 0x5bc6b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bc550: ld $ra, 0x30($sp)
label_0x5bc554:
    a1 = s0;                                                    // 0x005bc554: move $a1, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bc558: mtc1 $v0, $f12
    a2 = 0x3ffc;                                                // 0x005bc55c: addiu $a2, $zero, 0x3ffc
    func_0057b050();  // 57b050                                 // 0x005bc560: jal 0x57b050
    a3 = 4;                                                     // 0x005bc564: addiu $a3, $zero, 4
    if (v0 == 0) goto label_0x5bc5a0;                           // 0x005bc568: beqz $v0, 0x5bc5a0
    /* nop */                                                   // 0x005bc56c: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bc570: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x005bc574: lwc1 $f0, 0x3c($s2)
    func_00191e50();  // 191e50                                 // 0x005bc578: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005bc57c: sub.s $f12, $f1, $f0
    v0 = 0x4348 << 16;                                          // 0x005bc580: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bc584: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bc588: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005bc58c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5bc5c4;                         // 0x005bc590: bc1f 0x5bc5c4
    v1 = (int64_t)s1 << 0x38;                                   // 0x005bc594: dsll32 $v1, $s1, 0x18
    goto label_0x5bc5c0;                                        // 0x005bc598: b 0x5bc5c0
    s1 = 4;                                                     // 0x005bc59c: addiu $s1, $zero, 4
label_0x5bc5a0:
    FPU_F1 = *(float*)((s2) + 0xbec);  // Load float            // 0x005bc5a0: lwc1 $f1, 0xbec($s2)
    v0 = 0x42c8 << 16;                                          // 0x005bc5a4: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bc5a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005bc5ac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005bc5b0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5bc5c0;                          // 0x005bc5b4: bc1t 0x5bc5c0
    /* nop */                                                   // 0x005bc5b8: nop 
    s1 = 1;                                                     // 0x005bc5bc: addiu $s1, $zero, 1
label_0x5bc5c0:
    v1 = (int64_t)s1 << 0x38;                                   // 0x005bc5c0: dsll32 $v1, $s1, 0x18
label_0x5bc5c4:
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005bc5c4: sb $zero, 0xa($s2)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bc5c8: dsra32 $v1, $v1, 0x18
    v0 = 4;                                                     // 0x005bc5cc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5bc640;                          // 0x005bc5d0: beq $v1, $v0, 0x5bc640
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005bc5d4: sb $zero, 0xb($s2)
    a0 = 1;                                                     // 0x005bc5d8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5bc5ec;                          // 0x005bc5dc: beq $v1, $a0, 0x5bc5ec
    /* nop */                                                   // 0x005bc5e0: nop 
    goto label_0x5bc650;                                        // 0x005bc5e4: b 0x5bc650
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005bc5e8: sb $a0, 8($s2)
label_0x5bc5ec:
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc5ec: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc5f0: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc5f4: andi $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x005bc5f8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005bc5fc: sb $v0, 8($s2)
    v0 = v1 & 0xf;                                              // 0x005bc600: andi $v0, $v1, 0xf
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bc604: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bc608: dsra32 $v0, $v0, 0x10
    at = (v0 < 2) ? 1 : 0;                                      // 0x005bc60c: slti $at, $v0, 2
    if (at == 0) goto label_0x5bc624;                           // 0x005bc610: beqz $at, 0x5bc624
    at = (v0 < 9) ? 1 : 0;                                      // 0x005bc614: slti $at, $v0, 9
    v0 = 3;                                                     // 0x005bc618: addiu $v0, $zero, 3
    goto label_0x5bc658;                                        // 0x005bc61c: b 0x5bc658
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005bc620: sb $v0, 9($s2)
label_0x5bc624:
    if (at == 0) goto label_0x5bc638;                           // 0x005bc624: beqz $at, 0x5bc638
    v0 = 5;                                                     // 0x005bc628: addiu $v0, $zero, 5
    v0 = 4;                                                     // 0x005bc62c: addiu $v0, $zero, 4
    goto label_0x5bc658;                                        // 0x005bc630: b 0x5bc658
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005bc634: sb $v0, 9($s2)
label_0x5bc638:
    goto label_0x5bc658;                                        // 0x005bc638: b 0x5bc658
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005bc63c: sb $v0, 9($s2)
label_0x5bc640:
    v0 = 2;                                                     // 0x005bc640: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005bc644: sb $v0, 8($s2)
    goto label_0x5bc658;                                        // 0x005bc648: b 0x5bc658
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005bc64c: sb $zero, 9($s2)
label_0x5bc650:
    v0 = 3;                                                     // 0x005bc650: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005bc654: sb $v0, 9($s2)
label_0x5bc658:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005bc658: lbu $v1, 8($s2)
    v0 = 1;                                                     // 0x005bc65c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bc6a0;                          // 0x005bc660: bne $v1, $v0, 0x5bc6a0
    a0 = s2;                                                    // 0x005bc664: move $a0, $s2
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x005bc668: lbu $a0, 9($s2)
    v0 = 3;                                                     // 0x005bc66c: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x5bc69c;                          // 0x005bc670: bne $a0, $v0, 0x5bc69c
    /* nop */                                                   // 0x005bc674: nop 
    v1 = *(int16_t*)((s2) + 0xbf4);                             // 0x005bc678: lh $v1, 0xbf4($s2)
    v0 = (v1 < -0x800) ? 1 : 0;                                 // 0x005bc67c: slti $v0, $v1, -0x800
    if (v0 != 0) goto label_0x5bc690;                           // 0x005bc680: bnez $v0, 0x5bc690
    at = (v1 < 0x801) ? 1 : 0;                                  // 0x005bc684: slti $at, $v1, 0x801
    if (at != 0) goto label_0x5bc69c;                           // 0x005bc688: bnez $at, 0x5bc69c
    /* nop */                                                   // 0x005bc68c: nop 
label_0x5bc690:
    *(uint8_t*)((s2) + 0xb) = a0;                               // 0x005bc690: sb $a0, 0xb($s2)
    v0 = 6;                                                     // 0x005bc694: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005bc698: sb $v0, 9($s2)
label_0x5bc69c:
    a0 = s2;                                                    // 0x005bc69c: move $a0, $s2
label_0x5bc6a0:
    func_005bc7b0();  // 5bc7b0                                 // 0x005bc6a0: jal 0x5bc7b0
    /* nop */                                                   // 0x005bc6a4: nop 
    v1 = 1;                                                     // 0x005bc6a8: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0xc54) = v1;                             // 0x005bc6ac: sb $v1, 0xc54($s2)
label_0x5bc6b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bc6b0: ld $ra, 0x30($sp)
label_0x5bc6b4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bc6b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bc6b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc6bc: lq $s0, 0($sp)
    return;                                                     // 0x005bc6c0: jr $ra
    sp = sp + 0x40;                                             // 0x005bc6c4: addiu $sp, $sp, 0x40
}