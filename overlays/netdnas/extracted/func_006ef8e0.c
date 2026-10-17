void func_006ef8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ef8e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ef8e4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ef8e8: sd $s2, 0x20($sp)
    s4 = a1;                                                    // 0x006ef8ec: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef8f0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ef8f4: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006ef8f8: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ef8fc: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006ef900: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ef904: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ef908: sd $s3, 0x30($sp)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef90c: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006ef910: lw $v0, 0x20($v1)
    if (v0 != 0) goto label_0x6efb9c;                           // 0x006ef914: bnez $v0, 0x6efb9c
    s2 = s1;                                                    // 0x006ef918: move $s2, $s1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ef91c: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6ef930;                           // 0x006ef920: bnez $v0, 0x6ef930
    s3 = 0;                                                     // 0x006ef924: move $s3, $zero
    if (v0 == 0) goto label_0x6ef950;                           // 0x006ef928: beqz $v0, 0x6ef950
    s3 = *(int32_t*)((s0) + 0x74);                              // 0x006ef92c: lw $s3, 0x74($s0)
label_0x6ef930:
    v0 = *(int32_t*)((s0) + 0x110);                             // 0x006ef930: lw $v0, 0x110($s0)
    s5 = 0;                                                     // 0x006ef934: move $s5, $zero
    *(uint32_t*)(v1) = 0;                                       // 0x006ef938: sw $zero, 0($v1)
    v0 = v0 + -2;                                               // 0x006ef93c: addiu $v0, $v0, -2
    v1 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006ef940: sltu $v1, $v0, $s1
    s2 = v0;                                                    // 0x006ef944: move $s2, $v0
    goto label_0x6efa04;                                        // 0x006ef948: b 0x6efa04
    if (v1 == 0) s2 = s1;                                       // 0x006ef94c: movz $s2, $s1, $v1
label_0x6ef950:
    func_006d4280();  // 6d4280                                 // 0x006ef950: jal 0x6d4280
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006ef954: lw $a0, 0x70($s0)
    v1 = *(int32_t*)((s0) + 0x110);                             // 0x006ef958: lw $v1, 0x110($s0)
    a3 = v0;                                                    // 0x006ef95c: move $a3, $v0
    a0 = s1 + s3;                                               // 0x006ef960: addu $a0, $s1, $s3
    v0 = v1 + -3;                                               // 0x006ef964: addiu $v0, $v1, -3
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006ef968: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6ef9b0;                           // 0x006ef96c: beqz $v0, 0x6ef9b0
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef970: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006ef974: lw $v0, 8($a1)
    if (v0 != 0) goto label_0x6ef9b4;                           // 0x006ef978: bnez $v0, 0x6ef9b4
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x006ef97c: sltiu $v0, $a3, 2
    v1 = v1 + -2;                                               // 0x006ef980: addiu $v1, $v1, -2
    if (a3 == 0) { /* break (trap) */ goto label_0x6ef98c; }    // 0x006ef984: beqzl $a3, 0x6ef98c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef988: break 0, 7
label_0x6ef98c:
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006ef98c: sltu $v0, $v1, $a0
    *(uint32_t*)(a1) = 0;                                       // 0x006ef990: sw $zero, 0($a1)
    if (v0 != 0) a0 = v1;                                       // 0x006ef994: movn $a0, $v1, $v0
    s5 = 0;                                                     // 0x006ef998: move $s5, $zero
    lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3;  // 0x006ef99c: divu $zero, $a0, $a3
    v0 = hi;                                                    // 0x006ef9a0: mfhi $v0
    v0 = a0 - v0;                                               // 0x006ef9a4: subu $v0, $a0, $v0
    goto label_0x6efa04;                                        // 0x006ef9a8: b 0x6efa04
    s2 = v0 - s3;                                               // 0x006ef9ac: subu $s2, $v0, $s3
label_0x6ef9b0:
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x006ef9b0: sltiu $v0, $a3, 2
label_0x6ef9b4:
    if (v0 == 0) { lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3; goto label_0x6ef9d4; }  // 0x006ef9b4: beqzl $v0, 0x6ef9d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef9b8: divu $zero, $a0, $a3
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006ef9bc: lw $v0, 8($a1)
    if (v0 != 0) { lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3; goto label_0x6ef9d4; }  // 0x006ef9c0: bnezl $v0, 0x6ef9d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef9c4: divu $zero, $a0, $a3
    *(uint32_t*)(a1) = 0;                                       // 0x006ef9c8: sw $zero, 0($a1)
    goto label_0x6efa04;                                        // 0x006ef9cc: b 0x6efa04
    s5 = 0;                                                     // 0x006ef9d0: move $s5, $zero
label_0x6ef9d4:
    if (a3 == 0) { /* break (trap) */ goto label_0x6ef9dc; }    // 0x006ef9d4: beqzl $a3, 0x6ef9dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef9d8: break 0, 7
label_0x6ef9dc:
    s5 = 0;                                                     // 0x006ef9dc: move $s5, $zero
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006ef9e0: lw $a0, 8($a1)
    v1 = hi;                                                    // 0x006ef9e4: mfhi $v1
    v0 = a3 - v1;                                               // 0x006ef9e8: subu $v0, $a3, $v1
    if (a0 == 0) goto label_0x6ef9fc;                           // 0x006ef9ec: beqz $a0, 0x6ef9fc
    if (v1 != 0) s5 = v0;                                       // 0x006ef9f0: movn $s5, $v0, $v1
    goto label_0x6efa00;                                        // 0x006ef9f4: b 0x6efa00
    v0 = 1;                                                     // 0x006ef9f8: addiu $v0, $zero, 1
label_0x6ef9fc:
    v0 = ((unsigned)0 < (unsigned)s5) ? 1 : 0;                  // 0x006ef9fc: sltu $v0, $zero, $s5
label_0x6efa00:
    *(uint32_t*)(a1) = v0;                                      // 0x006efa00: sw $v0, 0($a1)
label_0x6efa04:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006efa04: lw $a3, 0x50($s0)
    t0 = 3;                                                     // 0x006efa08: addiu $t0, $zero, 3
    a0 = 2;                                                     // 0x006efa0c: addiu $a0, $zero, 2
    a1 = s4;                                                    // 0x006efa10: move $a1, $s4
    *(uint32_t*)((a3) + 0x4c) = s2;                             // 0x006efa14: sw $s2, 0x4c($a3)
    a2 = s2;                                                    // 0x006efa18: move $a2, $s2
    v0 = *(int32_t*)(a3);                                       // 0x006efa1c: lw $v0, 0($a3)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efa20: lw $v1, 0x50($s0)
    v0 = v0 ^ 1;                                                // 0x006efa24: xori $v0, $v0, 1
    *(uint32_t*)((v1) + 0x40) = s5;                             // 0x006efa28: sw $s5, 0x40($v1)
    if (v0 == 0) a0 = t0;                                       // 0x006efa2c: movz $a0, $t0, $v0
    a3 = a0 + s3;                                               // 0x006efa30: addu $a3, $a0, $s3
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efa34: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006efa38: lw $v0, 0x34($v1)
    v0 = v0 + a0;                                               // 0x006efa3c: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0x5c) = v0;                             // 0x006efa40: sw $v0, 0x5c($v1)
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006efa44: lw $a0, 0x50($s0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006efa48: lw $v0, 0x34($a0)
    v0 = v0 + a3;                                               // 0x006efa4c: addu $v0, $v0, $a3
    *(uint32_t*)((a0) + 0x58) = v0;                             // 0x006efa50: sw $v0, 0x58($a0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efa54: lw $v1, 0x50($s0)
    func_00107ab8();  // 107ab8                                 // 0x006efa58: jal 0x107ab8
    a0 = *(int32_t*)((v1) + 0x58);                              // 0x006efa5c: lw $a0, 0x58($v1)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006efa60: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006efa64: lw $v0, 4($a1)
    if (v0 != 0) { v0 = *(int32_t*)((a1) + 0x4c); goto label_0x6efab4; }  // 0x006efa68: bnezl $v0, 0x6efab4
    /* (delay slot executed only when the branch above is taken) */  // 0x006efa6c: lw $v0, 0x4c($a1)
    v0 = s2 + s5;                                               // 0x006efa70: addu $v0, $s2, $s5
    a0 = s0;                                                    // 0x006efa74: move $a0, $s0
    *(uint32_t*)((a1) + 0x50) = v0;                             // 0x006efa78: sw $v0, 0x50($a1)
    a2 = 1;                                                     // 0x006efa7c: addiu $a2, $zero, 1
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006efa80: lw $v0, 0x50($s0)
    func_006e95f8();  // 6e95f8                                 // 0x006efa84: jal 0x6e95f8
    a1 = *(int32_t*)((v0) + 0x5c);                              // 0x006efa88: lw $a1, 0x5c($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efa8c: lw $v1, 0x50($s0)
    a2 = s5 + s3;                                               // 0x006efa90: addu $a2, $s5, $s3
    a0 = s0;                                                    // 0x006efa94: move $a0, $s0
    a1 = 1;                                                     // 0x006efa98: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006efa9c: lw $v0, 0x4c($v1)
    v0 = v0 + a2;                                               // 0x006efaa0: addu $v0, $v0, $a2
    func_006e9550();  // 6e9550                                 // 0x006efaa4: jal 0x6e9550
    *(uint32_t*)((v1) + 0x4c) = v0;                             // 0x006efaa8: sw $v0, 0x4c($v1)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006efaac: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 0x4c);                              // 0x006efab0: lw $v0, 0x4c($a1)
label_0x6efab4:
    *(uint32_t*)((a1) + 0x20) = v0;                             // 0x006efab4: sw $v0, 0x20($a1)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efab8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006efabc: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6efb1c;                           // 0x006efac0: beqz $v0, 0x6efb1c
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006efac4: lw $v0, 0x4c($v1)
    a2 = *(int32_t*)((v1) + 0x5c);                              // 0x006efac8: lw $a2, 0x5c($v1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006efacc: srl $v0, $v0, 8
    v1 = v0 & 0x3f;                                             // 0x006efad0: andi $v1, $v0, 0x3f
    a2 = a2 + -3;                                               // 0x006efad4: addiu $a2, $a2, -3
    *(uint8_t*)(a2) = v1;                                       // 0x006efad8: sb $v1, 0($a2)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006efadc: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006efae0: lw $v0, 8($a1)
    if (v0 == 0) { v0 = *(uint8_t*)((a1) + 0x4c); goto label_0x6efafc; }  // 0x006efae4: beqzl $v0, 0x6efafc
    /* (delay slot executed only when the branch above is taken) */  // 0x006efae8: lbu $v0, 0x4c($a1)
    v0 = v1 | 0x40;                                             // 0x006efaec: ori $v0, $v1, 0x40
    *(uint8_t*)(a2) = v0;                                       // 0x006efaf0: sb $v0, 0($a2)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006efaf4: lw $a1, 0x50($s0)
    v0 = *(uint8_t*)((a1) + 0x4c);                              // 0x006efaf8: lbu $v0, 0x4c($a1)
label_0x6efafc:
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x006efafc: sb $v0, 1($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb00: lw $v1, 0x50($s0)
    v0 = *(uint8_t*)((v1) + 0x40);                              // 0x006efb04: lbu $v0, 0x40($v1)
    *(uint8_t*)((a2) + 2) = v0;                                 // 0x006efb08: sb $v0, 2($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb0c: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006efb10: lw $v0, 0x20($v1)
    goto label_0x6efb48;                                        // 0x006efb14: b 0x6efb48
    v0 = v0 + 3;                                                // 0x006efb18: addiu $v0, $v0, 3
label_0x6efb1c:
    a2 = *(int32_t*)((v1) + 0x5c);                              // 0x006efb1c: lw $a2, 0x5c($v1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006efb20: srl $v0, $v0, 8
    v0 = v0 | 0x80;                                             // 0x006efb24: ori $v0, $v0, 0x80
    a2 = a2 + -2;                                               // 0x006efb28: addiu $a2, $a2, -2
    *(uint8_t*)(a2) = v0;                                       // 0x006efb2c: sb $v0, 0($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb30: lw $v1, 0x50($s0)
    v0 = *(uint8_t*)((v1) + 0x4c);                              // 0x006efb34: lbu $v0, 0x4c($v1)
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x006efb38: sb $v0, 1($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb3c: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006efb40: lw $v0, 0x20($v1)
    v0 = v0 + 2;                                                // 0x006efb44: addiu $v0, $v0, 2
label_0x6efb48:
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x006efb48: sw $v0, 0x20($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006efb4c: lw $v0, 0x50($s0)
    v1 = 0xffff << 16;                                          // 0x006efb50: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006efb54: dsrl32 $v1, $v1, 0
    a0 = s0;                                                    // 0x006efb58: move $a0, $s0
    a1 = s4;                                                    // 0x006efb5c: move $a1, $s4
    *(uint32_t*)((v0) + 0x38) = a2;                             // 0x006efb60: sw $a2, 0x38($v0)
    a2 = s1;                                                    // 0x006efb64: move $a2, $s1
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006efb68: lw $a3, 0x50($s0)
    v0 = *(int64_t*)((a3) + 0xe0);                              // 0x006efb6c: ld $v0, 0xe0($a3)
    v0 = v0 + 1;                                                // 0x006efb70: daddiu $v0, $v0, 1
    v0 = v0 & v1;                                               // 0x006efb74: and $v0, $v0, $v1
    *(uint64_t*)((a3) + 0xe0) = v0;                             // 0x006efb78: sd $v0, 0xe0($a3)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb7c: lw $v1, 0x50($s0)
    *(uint32_t*)((v1) + 0x14) = s1;                             // 0x006efb80: sw $s1, 0x14($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006efb84: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x18) = s4;                             // 0x006efb88: sw $s4, 0x18($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006efb8c: lw $v1, 0x50($s0)
    *(uint32_t*)((v1) + 0x24) = s2;                             // 0x006efb90: sw $s2, 0x24($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006efb94: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x006efb98: sw $zero, 0x1c($v0)
label_0x6efb9c:
    func_006ef7d8();  // 6ef7d8                                 // 0x006efb9c: jal 0x6ef7d8
    /* nop */                                                   // 0x006efba0: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006efba4: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006efba8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006efbac: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006efbb0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006efbb4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006efbb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006efbbc: ld $s0, 0($sp)
    return;                                                     // 0x006efbc0: jr $ra
    sp = sp + 0x70;                                             // 0x006efbc4: addiu $sp, $sp, 0x70
}