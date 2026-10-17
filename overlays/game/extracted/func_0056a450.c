void func_0056a450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056a450: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056a454: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056a458: sq $s0, 0($sp)
    func_00614680();  // 614680                                 // 0x0056a45c: jal 0x614680
    s0 = a0;                                                    // 0x0056a460: move $s0, $a0
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x0056a464: sw $v0, 0x11c($s0)
    v1 = 1;                                                     // 0x0056a468: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x0056a46c: lbu $a0, 0xb36($s0)
    if (a0 != v1) goto label_0x56a484;                          // 0x0056a470: bne $a0, $v1, 0x56a484
    /* nop */                                                   // 0x0056a474: nop 
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0056a478: sb $zero, 0xb36($s0)
    v1 = 6;                                                     // 0x0056a47c: addiu $v1, $zero, 6
    *(uint8_t*)((v0) + 0xb36) = v1;                             // 0x0056a480: sb $v1, 0xb36($v0)
label_0x56a484:
    v1 = *(uint8_t*)((s0) + 0x141);                             // 0x0056a484: lbu $v1, 0x141($s0)
    v0 = 0x73 << 16;                                            // 0x0056a488: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0056a48c: addiu $v0, $v0, 0x74f0
    a0 = s0;                                                    // 0x0056a490: move $a0, $s0
    v1 = v1 << 2;                                               // 0x0056a494: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0056a498: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056a49c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0056a4a0: jalr $v0
    a1 = 0xc;                                                   // 0x0056a4a4: addiu $a1, $zero, 0xc
    a0 = s0;                                                    // 0x0056a4a8: move $a0, $s0
    a1 = 6;                                                     // 0x0056a4ac: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x0056a4b0: jal 0x1b8a80
    a2 = 0;                                                     // 0x0056a4b4: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0056a4b8: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x0056a4bc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x56a50c;                          // 0x0056a4c0: bne $v1, $v0, 0x56a50c
    v0 = 1;                                                     // 0x0056a4c4: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0056a4c8: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x0056a4cc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x56a4fc;                          // 0x0056a4d0: bne $v1, $v0, 0x56a4fc
    /* nop */                                                   // 0x0056a4d4: nop 
    v1 = *(int32_t*)((s0) + 0xb3c);                             // 0x0056a4d8: lw $v1, 0xb3c($s0)
    if (v1 == 0) goto label_0x56a4ec;                           // 0x0056a4dc: beqz $v1, 0x56a4ec
    a0 = s0;                                                    // 0x0056a4e0: move $a0, $s0
    v0 = 6;                                                     // 0x0056a4e4: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0056a4e8: sb $v0, 0xb36($v1)
label_0x56a4ec:
    func_0063adb0();  // 63adb0                                 // 0x0056a4ec: jal 0x63adb0
    /* nop */                                                   // 0x0056a4f0: nop 
    goto label_0x56a540;                                        // 0x0056a4f4: b 0x56a540
    a1 = s0 + 0xcf0;                                            // 0x0056a4f8: addiu $a1, $s0, 0xcf0
label_0x56a4fc:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0056a4fc: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0056a500: ori $v0, $v0, 1
    goto label_0x56a53c;                                        // 0x0056a504: b 0x56a53c
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0056a508: sb $v0, 0x115($s0)
label_0x56a50c:
    if (v1 != v0) goto label_0x56a53c;                          // 0x0056a50c: bne $v1, $v0, 0x56a53c
    /* nop */                                                   // 0x0056a510: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0056a514: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x56a53c;                           // 0x0056a518: bnez $v0, 0x56a53c
    /* nop */                                                   // 0x0056a51c: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a520: lbu $v0, -0x5f20($gp)
    v1 = 0x1e0;                                                 // 0x0056a524: addiu $v1, $zero, 0x1e0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0056a528: div $zero, $v1, $v0
    /* nop */                                                   // 0x0056a52c: nop 
    /* nop */                                                   // 0x0056a530: nop 
    v0 = lo;                                                    // 0x0056a534: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0056a538: sh $v0, 0xe($s0)
label_0x56a53c:
    a1 = s0 + 0xcf0;                                            // 0x0056a53c: addiu $a1, $s0, 0xcf0
label_0x56a540:
    func_0057c2b0();  // 57c2b0                                 // 0x0056a540: jal 0x57c2b0
    a0 = 0x00249748;  // gp-0x79a8                              // 0x0056a544: addiu $a0, $gp, -0x79a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056a548: ld $ra, 0x10($sp)
    v0 = 2;                                                     // 0x0056a54c: addiu $v0, $zero, 2
    s0 = *(vec128_t*)(sp);                                      // 0x0056a550: lq $s0, 0($sp)
    return;                                                     // 0x0056a554: jr $ra
    sp = sp + 0x20;                                             // 0x0056a558: addiu $sp, $sp, 0x20
}