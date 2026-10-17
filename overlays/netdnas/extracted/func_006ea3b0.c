void func_006ea3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ea3b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ea3b4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ea3b8: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006ea3bc: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ea3c0: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006ea3c4: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ea3c8: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006ea3cc: move $s4, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea3d0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ea3d4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ea3d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea3dc: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ea3e0: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ea3e4: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x168);                             // 0x006ea3e8: lw $v0, 0x168($a0)
    if (v0 == 0) goto label_0x6ea430;                           // 0x006ea3ec: beqz $v0, 0x6ea430
    s3 = a3;                                                    // 0x006ea3f0: move $s3, $a3
    if (s3 < 0) goto label_0x6ea41c;                            // 0x006ea3f4: bltz $s3, 0x6ea41c
    *(uint32_t*)((a0) + 0x168) = 0;                             // 0x006ea3f8: sw $zero, 0x168($a0)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006ea3fc: lw $v0, 0x54($s1)
    v1 = *(int32_t*)((v0) + 0x158);                             // 0x006ea400: lw $v1, 0x158($v0)
    if (v1 == s3) goto label_0x6ea41c;                          // 0x006ea404: beq $v1, $s3, 0x6ea41c
    s0 = 0xa;                                                   // 0x006ea408: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006ea40c: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006ea410: addiu $a1, $zero, 0x8e
    goto label_0x6ea4e8;                                        // 0x006ea414: b 0x6ea4e8
    a2 = 0xf4;                                                  // 0x006ea418: addiu $a2, $zero, 0xf4
label_0x6ea41c:
    v0 = 1;                                                     // 0x006ea41c: addiu $v0, $zero, 1
    *(uint32_t*)(s5) = v0;                                      // 0x006ea420: sw $v0, 0($s5)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ea424: lw $v1, 0x54($s1)
    goto label_0x6ea5dc;                                        // 0x006ea428: b 0x6ea5dc
    v0 = *(int64_t*)((v1) + 0x150);                             // 0x006ea42c: ld $v0, 0x150($v1)
label_0x6ea430:
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006ea430: lw $v1, 0x3c($s1)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006ea434: lw $v0, 0x30($s1)
    if (v0 != a1) goto label_0x6ea550;                          // 0x006ea438: bne $v0, $a1, 0x6ea550
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006ea43c: lw $s2, 4($v1)
label_0x6ea440:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x006ea440: lw $a2, 0x40($s1)
    s0 = 4;                                                     // 0x006ea444: addiu $s0, $zero, 4
    a0 = s1;                                                    // 0x006ea448: move $a0, $s1
    a1 = 0x16;                                                  // 0x006ea44c: addiu $a1, $zero, 0x16
    a3 = s0 - a2;                                               // 0x006ea450: subu $a3, $s0, $a2
    func_006f32d0();  // 6f32d0                                 // 0x006ea454: jal 0x6f32d0
    a2 = s2 + a2;                                               // 0x006ea458: addu $a2, $s2, $a2
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006ea45c: lw $v1, 0x40($s1)
    a1 = v0;                                                    // 0x006ea460: move $a1, $v0
    s0 = s0 - v1;                                               // 0x006ea464: subu $s0, $s0, $v1
    s0 = (a1 < s0) ? 1 : 0;                                     // 0x006ea468: slt $s0, $a1, $s0
    if (s0 == 0) goto label_0x6ea488;                           // 0x006ea46c: beqz $s0, 0x6ea488
    /* nop */                                                   // 0x006ea470: nop 
    if (a1 <= 0) { *(uint32_t*)(s5) = 0; goto label_0x6ea5a8; } // 0x006ea474: blezl $a1, 0x6ea5a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea478: sw $zero, 0($s5)
    v0 = v1 + a1;                                               // 0x006ea47c: addu $v0, $v1, $a1
    goto label_0x6ea440;                                        // 0x006ea480: b 0x6ea440
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006ea484: sw $v0, 0x40($s1)
label_0x6ea488:
    if (s3 < 0) goto label_0x6ea4a8;                            // 0x006ea488: bltz $s3, 0x6ea4a8
    v0 = *(uint8_t*)(s2);                                       // 0x006ea48c: lbu $v0, 0($s2)
    if (v0 == s3) goto label_0x6ea4a8;                          // 0x006ea490: beq $v0, $s3, 0x6ea4a8
    s0 = 0xa;                                                   // 0x006ea494: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006ea498: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006ea49c: addiu $a1, $zero, 0x8e
    goto label_0x6ea4e8;                                        // 0x006ea4a0: b 0x6ea4e8
    a2 = 0xf4;                                                  // 0x006ea4a4: addiu $a2, $zero, 0xf4
label_0x6ea4a8:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ea4a8: lw $v1, 0x54($s1)
    s2 = s2 + 1;                                                // 0x006ea4ac: addiu $s2, $s2, 1
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x006ea4b0: sw $v0, 0x158($v1)
    v0 = *(uint8_t*)(s2);                                       // 0x006ea4b4: lbu $v0, 0($s2)
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006ea4b8: lbu $v1, 1($s2)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006ea4bc: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x006ea4c0: lbu $a0, 2($s2)
    v1 = v1 << 8;  // 64-bit                                    // 0x006ea4c4: dsll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x006ea4c8: or $v0, $v0, $v1
    s0 = v0 | a0;                                               // 0x006ea4cc: or $s0, $v0, $a0
    v1 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006ea4d0: sltu $v1, $s4, $s0
    if (v1 == 0) goto label_0x6ea4fc;                           // 0x006ea4d4: beqz $v1, 0x6ea4fc
    a0 = 0x14;                                                  // 0x006ea4d8: addiu $a0, $zero, 0x14
    s0 = 0x2f;                                                  // 0x006ea4dc: addiu $s0, $zero, 0x2f
    a1 = 0x8e;                                                  // 0x006ea4e0: addiu $a1, $zero, 0x8e
    a2 = 0x98;                                                  // 0x006ea4e4: addiu $a2, $zero, 0x98
label_0x6ea4e8:
    a3 = 0;                                                     // 0x006ea4e8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ea4ec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ea4f0: move $t0, $zero
    goto label_0x6ea5c8;                                        // 0x006ea4f4: b 0x6ea5c8
    a0 = s1;                                                    // 0x006ea4f8: move $a0, $s1
label_0x6ea4fc:
    if (s0 == 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6ea53c; }  // 0x006ea4fc: beqzl $s0, 0x6ea53c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea500: lw $v0, 0x54($s1)
    a1 = (int64_t)s0 << 0x20;                                   // 0x006ea504: dsll32 $a1, $s0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ea508: dsra32 $a1, $a1, 0
    func_006ca1e0();  // 6ca1e0                                 // 0x006ea50c: jal 0x6ca1e0
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ea510: lw $a0, 0x3c($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6ea53c; }  // 0x006ea514: bnezl $v0, 0x6ea53c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea518: lw $v0, 0x54($s1)
    a0 = 0x14;                                                  // 0x006ea51c: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006ea520: addiu $a1, $zero, 0x8e
    a2 = 0x807;                                                 // 0x006ea524: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006ea528: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ea52c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ea530: move $t0, $zero
    goto label_0x6ea5d8;                                        // 0x006ea534: b 0x6ea5d8
    *(uint32_t*)(s5) = 0;                                       // 0x006ea538: sw $zero, 0($s5)
label_0x6ea53c:
    *(uint64_t*)((v0) + 0x150) = s0;                            // 0x006ea53c: sd $s0, 0x150($v0)
    *(uint32_t*)((s1) + 0x30) = s6;                             // 0x006ea540: sw $s6, 0x30($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ea544: sw $zero, 0x40($s1)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ea548: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006ea54c: lw $v1, 0x3c($s1)
label_0x6ea550:
    s4 = *(int64_t*)((a0) + 0x150);                             // 0x006ea550: ld $s4, 0x150($a0)
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006ea554: lw $s2, 4($v1)
    if (s4 <= 0) goto label_0x6ea5b8;                           // 0x006ea558: blez $s4, 0x6ea5b8
    s3 = s4;                                                    // 0x006ea55c: move $s3, $s4
label_0x6ea560:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x006ea560: lw $a2, 0x40($s1)
    s0 = (int64_t)s3 << 0x20;                                   // 0x006ea564: dsll32 $s0, $s3, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006ea568: dsra32 $s0, $s0, 0
    a0 = s1;                                                    // 0x006ea56c: move $a0, $s1
    a1 = 0x16;                                                  // 0x006ea570: addiu $a1, $zero, 0x16
    a2 = s2 + a2;                                               // 0x006ea574: addu $a2, $s2, $a2
    func_006f32d0();  // 6f32d0                                 // 0x006ea578: jal 0x6f32d0
    a3 = s0;                                                    // 0x006ea57c: move $a3, $s0
    a1 = v0;                                                    // 0x006ea580: move $a1, $v0
    if (a1 == s0) goto label_0x6ea5bc;                          // 0x006ea584: beq $a1, $s0, 0x6ea5bc
    v1 = 1;                                                     // 0x006ea588: addiu $v1, $zero, 1
    if (a1 <= 0) goto label_0x6ea5a4;                           // 0x006ea58c: blez $a1, 0x6ea5a4
    s3 = s3 - a1;  // 64-bit                                    // 0x006ea590: dsubu $s3, $s3, $a1
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006ea594: lw $v0, 0x40($s1)
    v0 = v0 + a1;                                               // 0x006ea598: addu $v0, $v0, $a1
    goto label_0x6ea560;                                        // 0x006ea59c: b 0x6ea560
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006ea5a0: sw $v0, 0x40($s1)
label_0x6ea5a4:
    *(uint32_t*)(s5) = 0;                                       // 0x006ea5a4: sw $zero, 0($s5)
label_0x6ea5a8:
    func_006ec760();  // 6ec760                                 // 0x006ea5a8: jal 0x6ec760
    a0 = s1;                                                    // 0x006ea5ac: move $a0, $s1
    goto label_0x6ea5dc;                                        // 0x006ea5b0: b 0x6ea5dc
    v0 = v0;                                                    // 0x006ea5b4: move $v0, $v0
label_0x6ea5b8:
    v1 = 1;                                                     // 0x006ea5b8: addiu $v1, $zero, 1
label_0x6ea5bc:
    v0 = s4;                                                    // 0x006ea5bc: move $v0, $s4
    goto label_0x6ea5dc;                                        // 0x006ea5c0: b 0x6ea5dc
    *(uint32_t*)(s5) = v1;                                      // 0x006ea5c4: sw $v1, 0($s5)
label_0x6ea5c8:
    a2 = s0;                                                    // 0x006ea5c8: move $a2, $s0
    func_006f3ba8();  // 6f3ba8                                 // 0x006ea5cc: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006ea5d0: addiu $a1, $zero, 2
    *(uint32_t*)(s5) = 0;                                       // 0x006ea5d4: sw $zero, 0($s5)
label_0x6ea5d8:
    v0 = -1;                                                    // 0x006ea5d8: addiu $v0, $zero, -1
label_0x6ea5dc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ea5dc: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ea5e0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ea5e4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ea5e8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ea5ec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ea5f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea5f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea5f8: ld $s0, 0($sp)
    return;                                                     // 0x006ea5fc: jr $ra
    sp = sp + 0x80;                                             // 0x006ea600: addiu $sp, $sp, 0x80
}