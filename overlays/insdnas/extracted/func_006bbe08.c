void func_006bbe08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bbe08: addiu $sp, $sp, -0x30
    v0 = 0x1f;                                                  // 0x006bbe0c: addiu $v0, $zero, 0x1f
    t4 = a3 & 0x1f;                                             // 0x006bbe10: andi $t4, $a3, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x006bbe14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bbe18: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x006bbe1c: move $s1, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bbe20: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006bbe24: move $s3, $t1
    t3 = a1;                                                    // 0x006bbe28: move $t3, $a1
    a1 = t0;                                                    // 0x006bbe2c: move $a1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bbe30: sd $s2, 0x10($sp)
    s0 = a0;                                                    // 0x006bbe34: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bbe38: sd $ra, 0x20($sp)
    if (t4 != v0) goto label_0x6bbe74;                          // 0x006bbe3c: bne $t4, $v0, 0x6bbe74
    t1 = 0;                                                     // 0x006bbe40: move $t1, $zero
    v0 = *(uint8_t*)(a1);                                       // 0x006bbe44: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006bbe48: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6bbe74;                           // 0x006bbe4c: beqz $v0, 0x6bbe74
    t1 = t1 + 1;                                                // 0x006bbe50: addiu $t1, $t1, 1
    /* nop */                                                   // 0x006bbe54: nop 
label_0x6bbe58:
    v1 = a1 + t1;                                               // 0x006bbe58: addu $v1, $a1, $t1
    v0 = *(uint8_t*)(v1);                                       // 0x006bbe5c: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006bbe60: andi $v0, $v0, 0x80
    /* nop */                                                   // 0x006bbe64: nop 
    /* nop */                                                   // 0x006bbe68: nop 
    if (v0 != 0) goto label_0x6bbe58;                           // 0x006bbe6c: bnez $v0, 0x6bbe58
    t1 = t1 + 1;                                                // 0x006bbe70: addiu $t1, $t1, 1
label_0x6bbe74:
    s2 = ((unsigned)s1 < (unsigned)0x80) ? 1 : 0;               // 0x006bbe74: sltiu $s2, $s1, 0x80
    if (s2 != 0) goto label_0x6bbeb4;                           // 0x006bbe78: bnez $s2, 0x6bbeb4
    a0 = 1;                                                     // 0x006bbe7c: addiu $a0, $zero, 1
    v0 = ((unsigned)s1 < (unsigned)0x100) ? 1 : 0;              // 0x006bbe80: sltiu $v0, $s1, 0x100
    if (v0 != 0) goto label_0x6bbeb4;                           // 0x006bbe84: bnez $v0, 0x6bbeb4
    a0 = 2;                                                     // 0x006bbe88: addiu $a0, $zero, 2
    v0 = 0 | 0xffff;                                            // 0x006bbe8c: ori $v0, $zero, 0xffff
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006bbe90: sltu $v0, $v0, $s1
    if (v0 == 0) goto label_0x6bbeb4;                           // 0x006bbe94: beqz $v0, 0x6bbeb4
    a0 = 3;                                                     // 0x006bbe98: addiu $a0, $zero, 3
    v0 = 0xff << 16;                                            // 0x006bbe9c: lui $v0, 0xff
    v1 = 5;                                                     // 0x006bbea0: addiu $v1, $zero, 5
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006bbea4: ori $v0, $v0, 0xffff
    a0 = 4;                                                     // 0x006bbea8: addiu $a0, $zero, 4
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006bbeac: sltu $v0, $v0, $s1
    if (v0 != 0) a0 = v1;                                       // 0x006bbeb0: movn $a0, $v1, $v0
label_0x6bbeb4:
    v0 = t1 + a0;                                               // 0x006bbeb4: addu $v0, $t1, $a0
    v0 = v0 + 1;                                                // 0x006bbeb8: addiu $v0, $v0, 1
    if (s3 == 0) goto label_0x6bbecc;                           // 0x006bbebc: beqz $s3, 0x6bbecc
    *(uint32_t*)(t3) = v0;                                      // 0x006bbec0: sw $v0, 0($t3)
    v0 = v0 + s1;                                               // 0x006bbec4: addu $v0, $v0, $s1
    *(uint32_t*)(t3) = v0;                                      // 0x006bbec8: sw $v0, 0($t3)
label_0x6bbecc:
    if (s0 == 0) goto label_0x6bbfc4;                           // 0x006bbecc: beqz $s0, 0x6bbfc4
    v0 = 0;                                                     // 0x006bbed0: move $v0, $zero
    v1 = *(int32_t*)(t3);                                       // 0x006bbed4: lw $v1, 0($t3)
    v1 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x006bbed8: sltu $v1, $a2, $v1
    if (v1 != 0) goto label_0x6bbfc4;                           // 0x006bbedc: bnez $v1, 0x6bbfc4
    v0 = 0x802;                                                 // 0x006bbee0: addiu $v0, $zero, 0x802
    v0 = 0x1f;                                                  // 0x006bbee4: addiu $v0, $zero, 0x1f
    *(uint8_t*)(s0) = a3;                                       // 0x006bbee8: sb $a3, 0($s0)
    if (t4 != v0) goto label_0x6bbf04;                          // 0x006bbeec: bne $t4, $v0, 0x6bbf04
    s0 = s0 + 1;                                                // 0x006bbef0: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x006bbef4: move $a0, $s0
    s0 = s0 + t1;                                               // 0x006bbef8: addu $s0, $s0, $t1
    func_006c8d48();  // 6c8d48                                 // 0x006bbefc: jal 0x6c8d48
    a2 = t1;                                                    // 0x006bbf00: move $a2, $t1
label_0x6bbf04:
    if (s2 != 0) { *(uint8_t*)(s0) = s1; goto label_0x6bbfa8; } // 0x006bbf04: bnezl $s2, 0x6bbfa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbf08: sb $s1, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)0x100) ? 1 : 0;              // 0x006bbf0c: sltiu $v0, $s1, 0x100
    if (v0 == 0) goto label_0x6bbf28;                           // 0x006bbf10: beqz $v0, 0x6bbf28
    v0 = 0 | 0xffff;                                            // 0x006bbf14: ori $v0, $zero, 0xffff
    v0 = -0x7f;                                                 // 0x006bbf18: addiu $v0, $zero, -0x7f
    goto label_0x6bbfa0;                                        // 0x006bbf1c: b 0x6bbfa0
    *(uint8_t*)(s0) = v0;                                       // 0x006bbf20: sb $v0, 0($s0)
    /* nop */                                                   // 0x006bbf24: nop 
label_0x6bbf28:
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006bbf28: sltu $v0, $v0, $s1
    if (v0 != 0) { v0 = 0xff << 16; goto label_0x6bbf40; }      // 0x006bbf2c: bnezl $v0, 0x6bbf40
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbf30: lui $v0, 0xff
    goto label_0x6bbf90;                                        // 0x006bbf34: b 0x6bbf90
    v0 = -0x7e;                                                 // 0x006bbf38: addiu $v0, $zero, -0x7e
    /* nop */                                                   // 0x006bbf3c: nop 
label_0x6bbf40:
    v0 = v0 | 0xffff;                                           // 0x006bbf40: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006bbf44: sltu $v0, $v0, $s1
    if (v0 != 0) goto label_0x6bbf78;                           // 0x006bbf48: bnez $v0, 0x6bbf78
    v0 = -0x7c;                                                 // 0x006bbf4c: addiu $v0, $zero, -0x7c
    v0 = -0x7d;                                                 // 0x006bbf50: addiu $v0, $zero, -0x7d
    v1 = (unsigned)s1 >> 0x10;                                  // 0x006bbf54: srl $v1, $s1, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006bbf58: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006bbf5c: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006bbf60: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006bbf64: addiu $s0, $s0, 1
    v0 = (unsigned)s1 >> 8;                                     // 0x006bbf68: srl $v0, $s1, 8
    goto label_0x6bbfa0;                                        // 0x006bbf6c: b 0x6bbfa0
    *(uint8_t*)(s0) = v0;                                       // 0x006bbf70: sb $v0, 0($s0)
    /* nop */                                                   // 0x006bbf74: nop 
label_0x6bbf78:
    v1 = (unsigned)s1 >> 0x18;                                  // 0x006bbf78: srl $v1, $s1, 0x18
    *(uint8_t*)(s0) = v0;                                       // 0x006bbf7c: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006bbf80: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006bbf84: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006bbf88: addiu $s0, $s0, 1
    v0 = (unsigned)s1 >> 0x10;                                  // 0x006bbf8c: srl $v0, $s1, 0x10
label_0x6bbf90:
    v1 = (unsigned)s1 >> 8;                                     // 0x006bbf90: srl $v1, $s1, 8
    *(uint8_t*)(s0) = v0;                                       // 0x006bbf94: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006bbf98: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006bbf9c: sb $v1, 0($s0)
label_0x6bbfa0:
    s0 = s0 + 1;                                                // 0x006bbfa0: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = s1;                                       // 0x006bbfa4: sb $s1, 0($s0)
label_0x6bbfa8:
    if (s3 == 0) goto label_0x6bbfc0;                           // 0x006bbfa8: beqz $s3, 0x6bbfc0
    s0 = s0 + 1;                                                // 0x006bbfac: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x006bbfb0: move $a0, $s0
    a1 = s3;                                                    // 0x006bbfb4: move $a1, $s3
    func_006c8d48();  // 6c8d48                                 // 0x006bbfb8: jal 0x6c8d48
    a2 = s1;                                                    // 0x006bbfbc: move $a2, $s1
label_0x6bbfc0:
    v0 = 0;                                                     // 0x006bbfc0: move $v0, $zero
label_0x6bbfc4:
    s0 = *(int64_t*)(sp);                                       // 0x006bbfc4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bbfc8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bbfcc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bbfd0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bbfd4: ld $ra, 0x20($sp)
    return;                                                     // 0x006bbfd8: jr $ra
    sp = sp + 0x30;                                             // 0x006bbfdc: addiu $sp, $sp, 0x30
}