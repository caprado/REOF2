void func_006eeab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006eeab0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eeab4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eeab8: sd $s2, 0x20($sp)
    s4 = a1;                                                    // 0x006eeabc: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eeac0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eeac4: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006eeac8: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006eeacc: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006eead0: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eead4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eead8: sd $s3, 0x30($sp)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eeadc: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006eeae0: lw $v0, 0x20($v1)
    if (v0 != 0) goto label_0x6eed6c;                           // 0x006eeae4: bnez $v0, 0x6eed6c
    s2 = s1;                                                    // 0x006eeae8: move $s2, $s1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006eeaec: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6eeb00;                           // 0x006eeaf0: bnez $v0, 0x6eeb00
    s3 = 0;                                                     // 0x006eeaf4: move $s3, $zero
    if (v0 == 0) goto label_0x6eeb20;                           // 0x006eeaf8: beqz $v0, 0x6eeb20
    s3 = *(int32_t*)((s0) + 0x74);                              // 0x006eeafc: lw $s3, 0x74($s0)
label_0x6eeb00:
    v0 = *(int32_t*)((s0) + 0x110);                             // 0x006eeb00: lw $v0, 0x110($s0)
    s5 = 0;                                                     // 0x006eeb04: move $s5, $zero
    *(uint32_t*)(v1) = 0;                                       // 0x006eeb08: sw $zero, 0($v1)
    v0 = v0 + -2;                                               // 0x006eeb0c: addiu $v0, $v0, -2
    v1 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006eeb10: sltu $v1, $v0, $s1
    s2 = v0;                                                    // 0x006eeb14: move $s2, $v0
    goto label_0x6eebd4;                                        // 0x006eeb18: b 0x6eebd4
    if (v1 == 0) s2 = s1;                                       // 0x006eeb1c: movz $s2, $s1, $v1
label_0x6eeb20:
    func_006d4530();  // 6d4530                                 // 0x006eeb20: jal 0x6d4530
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006eeb24: lw $a0, 0x70($s0)
    v1 = *(int32_t*)((s0) + 0x110);                             // 0x006eeb28: lw $v1, 0x110($s0)
    a3 = v0;                                                    // 0x006eeb2c: move $a3, $v0
    a0 = s1 + s3;                                               // 0x006eeb30: addu $a0, $s1, $s3
    v0 = v1 + -3;                                               // 0x006eeb34: addiu $v0, $v1, -3
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006eeb38: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6eeb80;                           // 0x006eeb3c: beqz $v0, 0x6eeb80
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006eeb40: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006eeb44: lw $v0, 8($a1)
    if (v0 != 0) goto label_0x6eeb84;                           // 0x006eeb48: bnez $v0, 0x6eeb84
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x006eeb4c: sltiu $v0, $a3, 2
    v1 = v1 + -2;                                               // 0x006eeb50: addiu $v1, $v1, -2
    if (a3 == 0) { /* break (trap) */ goto label_0x6eeb5c; }    // 0x006eeb54: beqzl $a3, 0x6eeb5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeb58: break 0, 7
label_0x6eeb5c:
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006eeb5c: sltu $v0, $v1, $a0
    *(uint32_t*)(a1) = 0;                                       // 0x006eeb60: sw $zero, 0($a1)
    if (v0 != 0) a0 = v1;                                       // 0x006eeb64: movn $a0, $v1, $v0
    s5 = 0;                                                     // 0x006eeb68: move $s5, $zero
    lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3;  // 0x006eeb6c: divu $zero, $a0, $a3
    v0 = hi;                                                    // 0x006eeb70: mfhi $v0
    v0 = a0 - v0;                                               // 0x006eeb74: subu $v0, $a0, $v0
    goto label_0x6eebd4;                                        // 0x006eeb78: b 0x6eebd4
    s2 = v0 - s3;                                               // 0x006eeb7c: subu $s2, $v0, $s3
label_0x6eeb80:
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x006eeb80: sltiu $v0, $a3, 2
label_0x6eeb84:
    if (v0 == 0) { lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3; goto label_0x6eeba4; }  // 0x006eeb84: beqzl $v0, 0x6eeba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeb88: divu $zero, $a0, $a3
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006eeb8c: lw $v0, 8($a1)
    if (v0 != 0) { lo = (unsigned)a0 / (unsigned)a3; hi = (unsigned)a0 % (unsigned)a3; goto label_0x6eeba4; }  // 0x006eeb90: bnezl $v0, 0x6eeba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeb94: divu $zero, $a0, $a3
    *(uint32_t*)(a1) = 0;                                       // 0x006eeb98: sw $zero, 0($a1)
    goto label_0x6eebd4;                                        // 0x006eeb9c: b 0x6eebd4
    s5 = 0;                                                     // 0x006eeba0: move $s5, $zero
label_0x6eeba4:
    if (a3 == 0) { /* break (trap) */ goto label_0x6eebac; }    // 0x006eeba4: beqzl $a3, 0x6eebac
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeba8: break 0, 7
label_0x6eebac:
    s5 = 0;                                                     // 0x006eebac: move $s5, $zero
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006eebb0: lw $a0, 8($a1)
    v1 = hi;                                                    // 0x006eebb4: mfhi $v1
    v0 = a3 - v1;                                               // 0x006eebb8: subu $v0, $a3, $v1
    if (a0 == 0) goto label_0x6eebcc;                           // 0x006eebbc: beqz $a0, 0x6eebcc
    if (v1 != 0) s5 = v0;                                       // 0x006eebc0: movn $s5, $v0, $v1
    goto label_0x6eebd0;                                        // 0x006eebc4: b 0x6eebd0
    v0 = 1;                                                     // 0x006eebc8: addiu $v0, $zero, 1
label_0x6eebcc:
    v0 = ((unsigned)0 < (unsigned)s5) ? 1 : 0;                  // 0x006eebcc: sltu $v0, $zero, $s5
label_0x6eebd0:
    *(uint32_t*)(a1) = v0;                                      // 0x006eebd0: sw $v0, 0($a1)
label_0x6eebd4:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006eebd4: lw $a3, 0x50($s0)
    t0 = 3;                                                     // 0x006eebd8: addiu $t0, $zero, 3
    a0 = 2;                                                     // 0x006eebdc: addiu $a0, $zero, 2
    a1 = s4;                                                    // 0x006eebe0: move $a1, $s4
    *(uint32_t*)((a3) + 0x4c) = s2;                             // 0x006eebe4: sw $s2, 0x4c($a3)
    a2 = s2;                                                    // 0x006eebe8: move $a2, $s2
    v0 = *(int32_t*)(a3);                                       // 0x006eebec: lw $v0, 0($a3)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eebf0: lw $v1, 0x50($s0)
    v0 = v0 ^ 1;                                                // 0x006eebf4: xori $v0, $v0, 1
    *(uint32_t*)((v1) + 0x40) = s5;                             // 0x006eebf8: sw $s5, 0x40($v1)
    if (v0 == 0) a0 = t0;                                       // 0x006eebfc: movz $a0, $t0, $v0
    a3 = a0 + s3;                                               // 0x006eec00: addu $a3, $a0, $s3
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec04: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006eec08: lw $v0, 0x34($v1)
    v0 = v0 + a0;                                               // 0x006eec0c: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0x5c) = v0;                             // 0x006eec10: sw $v0, 0x5c($v1)
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006eec14: lw $a0, 0x50($s0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006eec18: lw $v0, 0x34($a0)
    v0 = v0 + a3;                                               // 0x006eec1c: addu $v0, $v0, $a3
    *(uint32_t*)((a0) + 0x58) = v0;                             // 0x006eec20: sw $v0, 0x58($a0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec24: lw $v1, 0x50($s0)
    func_00107ab8();  // 107ab8                                 // 0x006eec28: jal 0x107ab8
    a0 = *(int32_t*)((v1) + 0x58);                              // 0x006eec2c: lw $a0, 0x58($v1)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec30: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006eec34: lw $v0, 4($a1)
    if (v0 != 0) { v0 = *(int32_t*)((a1) + 0x4c); goto label_0x6eec84; }  // 0x006eec38: bnezl $v0, 0x6eec84
    /* (delay slot executed only when the branch above is taken) */  // 0x006eec3c: lw $v0, 0x4c($a1)
    v0 = s2 + s5;                                               // 0x006eec40: addu $v0, $s2, $s5
    a0 = s0;                                                    // 0x006eec44: move $a0, $s0
    *(uint32_t*)((a1) + 0x50) = v0;                             // 0x006eec48: sw $v0, 0x50($a1)
    a2 = 1;                                                     // 0x006eec4c: addiu $a2, $zero, 1
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006eec50: lw $v0, 0x50($s0)
    func_006e8428();  // 6e8428                                 // 0x006eec54: jal 0x6e8428
    a1 = *(int32_t*)((v0) + 0x5c);                              // 0x006eec58: lw $a1, 0x5c($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec5c: lw $v1, 0x50($s0)
    a2 = s5 + s3;                                               // 0x006eec60: addu $a2, $s5, $s3
    a0 = s0;                                                    // 0x006eec64: move $a0, $s0
    a1 = 1;                                                     // 0x006eec68: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006eec6c: lw $v0, 0x4c($v1)
    v0 = v0 + a2;                                               // 0x006eec70: addu $v0, $v0, $a2
    func_006e8380();  // 6e8380                                 // 0x006eec74: jal 0x6e8380
    *(uint32_t*)((v1) + 0x4c) = v0;                             // 0x006eec78: sw $v0, 0x4c($v1)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec7c: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 0x4c);                              // 0x006eec80: lw $v0, 0x4c($a1)
label_0x6eec84:
    *(uint32_t*)((a1) + 0x20) = v0;                             // 0x006eec84: sw $v0, 0x20($a1)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eec88: lw $v1, 0x50($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006eec8c: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6eecec;                           // 0x006eec90: beqz $v0, 0x6eecec
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006eec94: lw $v0, 0x4c($v1)
    a2 = *(int32_t*)((v1) + 0x5c);                              // 0x006eec98: lw $a2, 0x5c($v1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006eec9c: srl $v0, $v0, 8
    v1 = v0 & 0x3f;                                             // 0x006eeca0: andi $v1, $v0, 0x3f
    a2 = a2 + -3;                                               // 0x006eeca4: addiu $a2, $a2, -3
    *(uint8_t*)(a2) = v1;                                       // 0x006eeca8: sb $v1, 0($a2)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006eecac: lw $a1, 0x50($s0)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006eecb0: lw $v0, 8($a1)
    if (v0 == 0) { v0 = *(uint8_t*)((a1) + 0x4c); goto label_0x6eeccc; }  // 0x006eecb4: beqzl $v0, 0x6eeccc
    /* (delay slot executed only when the branch above is taken) */  // 0x006eecb8: lbu $v0, 0x4c($a1)
    v0 = v1 | 0x40;                                             // 0x006eecbc: ori $v0, $v1, 0x40
    *(uint8_t*)(a2) = v0;                                       // 0x006eecc0: sb $v0, 0($a2)
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006eecc4: lw $a1, 0x50($s0)
    v0 = *(uint8_t*)((a1) + 0x4c);                              // 0x006eecc8: lbu $v0, 0x4c($a1)
label_0x6eeccc:
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x006eeccc: sb $v0, 1($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eecd0: lw $v1, 0x50($s0)
    v0 = *(uint8_t*)((v1) + 0x40);                              // 0x006eecd4: lbu $v0, 0x40($v1)
    *(uint8_t*)((a2) + 2) = v0;                                 // 0x006eecd8: sb $v0, 2($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eecdc: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006eece0: lw $v0, 0x20($v1)
    goto label_0x6eed18;                                        // 0x006eece4: b 0x6eed18
    v0 = v0 + 3;                                                // 0x006eece8: addiu $v0, $v0, 3
label_0x6eecec:
    a2 = *(int32_t*)((v1) + 0x5c);                              // 0x006eecec: lw $a2, 0x5c($v1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006eecf0: srl $v0, $v0, 8
    v0 = v0 | 0x80;                                             // 0x006eecf4: ori $v0, $v0, 0x80
    a2 = a2 + -2;                                               // 0x006eecf8: addiu $a2, $a2, -2
    *(uint8_t*)(a2) = v0;                                       // 0x006eecfc: sb $v0, 0($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eed00: lw $v1, 0x50($s0)
    v0 = *(uint8_t*)((v1) + 0x4c);                              // 0x006eed04: lbu $v0, 0x4c($v1)
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x006eed08: sb $v0, 1($a2)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eed0c: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006eed10: lw $v0, 0x20($v1)
    v0 = v0 + 2;                                                // 0x006eed14: addiu $v0, $v0, 2
label_0x6eed18:
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x006eed18: sw $v0, 0x20($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006eed1c: lw $v0, 0x50($s0)
    v1 = 0xffff << 16;                                          // 0x006eed20: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006eed24: dsrl32 $v1, $v1, 0
    a0 = s0;                                                    // 0x006eed28: move $a0, $s0
    a1 = s4;                                                    // 0x006eed2c: move $a1, $s4
    *(uint32_t*)((v0) + 0x38) = a2;                             // 0x006eed30: sw $a2, 0x38($v0)
    a2 = s1;                                                    // 0x006eed34: move $a2, $s1
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006eed38: lw $a3, 0x50($s0)
    v0 = *(int64_t*)((a3) + 0xe0);                              // 0x006eed3c: ld $v0, 0xe0($a3)
    v0 = v0 + 1;                                                // 0x006eed40: daddiu $v0, $v0, 1
    v0 = v0 & v1;                                               // 0x006eed44: and $v0, $v0, $v1
    *(uint64_t*)((a3) + 0xe0) = v0;                             // 0x006eed48: sd $v0, 0xe0($a3)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eed4c: lw $v1, 0x50($s0)
    *(uint32_t*)((v1) + 0x14) = s1;                             // 0x006eed50: sw $s1, 0x14($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006eed54: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x18) = s4;                             // 0x006eed58: sw $s4, 0x18($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eed5c: lw $v1, 0x50($s0)
    *(uint32_t*)((v1) + 0x24) = s2;                             // 0x006eed60: sw $s2, 0x24($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006eed64: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x006eed68: sw $zero, 0x1c($v0)
label_0x6eed6c:
    func_006ee9a8();  // 6ee9a8                                 // 0x006eed6c: jal 0x6ee9a8
    /* nop */                                                   // 0x006eed70: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006eed74: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eed78: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eed7c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eed80: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eed84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eed88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eed8c: ld $s0, 0($sp)
    return;                                                     // 0x006eed90: jr $ra
    sp = sp + 0x70;                                             // 0x006eed94: addiu $sp, $sp, 0x70
}