void func_006bd9a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006bd9a8: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006bd9ac: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006bd9b0: sd $s6, 0xa0($sp)
    s7 = a1;                                                    // 0x006bd9b4: move $s7, $a1
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006bd9b8: sd $s5, 0x90($sp)
    s6 = a3;                                                    // 0x006bd9bc: move $s6, $a3
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006bd9c0: sd $fp, 0xc0($sp)
    s5 = a2;                                                    // 0x006bd9c4: move $s5, $a2
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006bd9c8: sd $s4, 0x80($sp)
    fp = 0;                                                     // 0x006bd9cc: move $fp, $zero
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006bd9d0: sd $s3, 0x70($sp)
    s4 = 0;                                                     // 0x006bd9d4: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bd9d8: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006bd9dc: move $s3, $zero
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bd9e0: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bd9e4: sd $s0, 0x40($sp)
    s1 = 0;                                                     // 0x006bd9e8: move $s1, $zero
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006bd9ec: sd $ra, 0xd0($sp)
    func_006ca130();  // 6ca130                                 // 0x006bd9f0: jal 0x6ca130
    s0 = 8;                                                     // 0x006bd9f4: addiu $s0, $zero, 8
    s2 = v0;                                                    // 0x006bd9f8: move $s2, $v0
    if (s2 != 0) goto label_0x6bda5c;                           // 0x006bd9fc: bnez $s2, 0x6bda5c
    a0 = 0xd;                                                   // 0x006bda00: addiu $a0, $zero, 0xd
    a1 = 0x68;                                                  // 0x006bda04: addiu $a1, $zero, 0x68
    a2 = 0x21;                                                  // 0x006bda08: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bda0c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bda10: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bda14: move $t0, $zero
    goto label_0x6bdc14;                                        // 0x006bda18: b 0x6bdc14
    v0 = 0;                                                     // 0x006bda1c: move $v0, $zero
label_0x6bda20:
    a1 = 0x68;                                                  // 0x006bda20: addiu $a1, $zero, 0x68
    goto label_0x6bda48;                                        // 0x006bda24: b 0x6bda48
    a2 = 0x21;                                                  // 0x006bda28: addiu $a2, $zero, 0x21
label_0x6bda2c:
    a0 = 0xd;                                                   // 0x006bda2c: addiu $a0, $zero, 0xd
    a1 = 0x68;                                                  // 0x006bda30: addiu $a1, $zero, 0x68
    goto label_0x6bda48;                                        // 0x006bda34: b 0x6bda48
    a2 = 0x21;                                                  // 0x006bda38: addiu $a2, $zero, 0x21
label_0x6bda3c:
    a0 = 0xd;                                                   // 0x006bda3c: addiu $a0, $zero, 0xd
label_0x6bda40:
    a1 = 0x68;                                                  // 0x006bda40: addiu $a1, $zero, 0x68
    a2 = 0x80;                                                  // 0x006bda44: addiu $a2, $zero, 0x80
label_0x6bda48:
    a3 = 0;                                                     // 0x006bda48: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bda4c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bda50: move $t0, $zero
    goto label_0x6bdc00;                                        // 0x006bda54: b 0x6bdc00
    /* nop */                                                   // 0x006bda58: nop 
label_0x6bda5c:
    func_006d3138();  // 6d3138                                 // 0x006bda5c: jal 0x6d3138
    /* nop */                                                   // 0x006bda60: nop 
    goto label_0x6bdaec;                                        // 0x006bda64: b 0x6bdaec
    t0 = s1 - s3;                                               // 0x006bda68: subu $t0, $s1, $s3
    /* nop */                                                   // 0x006bda6c: nop 
label_0x6bda70:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bda70: ld $a2, 0x18($sp)
label_0x6bda74:
    s0 = (int64_t)a2 << 0x20;                                   // 0x006bda74: dsll32 $s0, $a2, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006bda78: dsra32 $s0, $s0, 0
    v1 = s1 - s3;                                               // 0x006bda7c: subu $v1, $s1, $s3
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006bda80: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6bdadc;                           // 0x006bda84: beqz $v0, 0x6bdadc
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bda88: lw $v0, 0x18($sp)
    s0 = s0 - v1;                                               // 0x006bda8c: subu $s0, $s0, $v1
    a0 = s2;                                                    // 0x006bda90: move $a0, $s2
    func_006ca1e0();  // 6ca1e0                                 // 0x006bda94: jal 0x6ca1e0
    a1 = s1 + s0;                                               // 0x006bda98: addu $a1, $s1, $s0
    if (v0 == 0) goto label_0x6bda20;                           // 0x006bda9c: beqz $v0, 0x6bda20
    a0 = 0xd;                                                   // 0x006bdaa0: addiu $a0, $zero, 0xd
    if (s0 <= 0) goto label_0x6bdadc;                           // 0x006bdaa4: blez $s0, 0x6bdadc
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bdaa8: lw $v0, 0x18($sp)
    /* nop */                                                   // 0x006bdaac: nop 
label_0x6bdab0:
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006bdab0: lw $a1, 4($s2)
    a0 = s5;                                                    // 0x006bdab4: move $a0, $s5
    a2 = s0;                                                    // 0x006bdab8: move $a2, $s0
    func_006c2cd0();  // 6c2cd0                                 // 0x006bdabc: jal 0x6c2cd0
    a1 = a1 + s1;                                               // 0x006bdac0: addu $a1, $a1, $s1
    a0 = v0;                                                    // 0x006bdac4: move $a0, $v0
    if (a0 <= 0) goto label_0x6bda3c;                           // 0x006bdac8: blez $a0, 0x6bda3c
    s0 = s0 - a0;                                               // 0x006bdacc: subu $s0, $s0, $a0
    if (s0 > 0) goto label_0x6bdab0;                            // 0x006bdad0: bgtz $s0, 0x6bdab0
    s1 = s1 + a0;                                               // 0x006bdad4: addu $s1, $s1, $a0
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bdad8: lw $v0, 0x18($sp)
label_0x6bdadc:
    if (s4 <= 0) goto label_0x6bdbe4;                           // 0x006bdadc: blez $s4, 0x6bdbe4
    s3 = s3 + v0;                                               // 0x006bdae0: addu $s3, $s3, $v0
label_0x6bdae4:
    s0 = 8;                                                     // 0x006bdae4: addiu $s0, $zero, 8
label_0x6bdae8:
    t0 = s1 - s3;                                               // 0x006bdae8: subu $t0, $s1, $s3
label_0x6bdaec:
    v0 = (s0 < t0) ? 1 : 0;                                     // 0x006bdaec: slt $v0, $s0, $t0
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6bdb44; }  // 0x006bdaf0: bnezl $v0, 0x6bdb44
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdaf4: lw $v0, 4($s2)
    s0 = s0 - t0;                                               // 0x006bdaf8: subu $s0, $s0, $t0
    a0 = s2;                                                    // 0x006bdafc: move $a0, $s2
    func_006ca1e0();  // 6ca1e0                                 // 0x006bdb00: jal 0x6ca1e0
    a1 = s1 + s0;                                               // 0x006bdb04: addu $a1, $s1, $s0
    if (v0 == 0) goto label_0x6bda2c;                           // 0x006bdb08: beqz $v0, 0x6bda2c
    a2 = s0;                                                    // 0x006bdb0c: move $a2, $s0
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006bdb10: lw $a1, 4($s2)
    a0 = s5;                                                    // 0x006bdb14: move $a0, $s5
    func_006c2cd0();  // 6c2cd0                                 // 0x006bdb18: jal 0x6c2cd0
    a1 = a1 + s1;                                               // 0x006bdb1c: addu $a1, $a1, $s1
    a0 = v0;                                                    // 0x006bdb20: move $a0, $v0
    if (a0 >= 0) goto label_0x6bdb34;                           // 0x006bdb24: bgez $a0, 0x6bdb34
    v0 = (0 < a0) ? 1 : 0;                                      // 0x006bdb28: slt $v0, $zero, $a0
    if (s1 == s3) { a0 = 0xd; goto label_0x6bda40; }            // 0x006bdb2c: beql $s1, $s3, 0x6bda40
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdb30: addiu $a0, $zero, 0xd
label_0x6bdb34:
    v1 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006bdb34: mult $v1, $v0, $a0
    s1 = v1 + s1;                                               // 0x006bdb38: addu $s1, $v1, $s1
    t0 = s1 - s3;                                               // 0x006bdb3c: subu $t0, $s1, $s3
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006bdb40: lw $v0, 4($s2)
label_0x6bdb44:
    a0 = sp;                                                    // 0x006bdb44: move $a0, $sp
    a1 = sp + 0x18;                                             // 0x006bdb48: addiu $a1, $sp, 0x18
    v0 = v0 + s3;                                               // 0x006bdb4c: addu $v0, $v0, $s3
    a2 = sp + 0x10;                                             // 0x006bdb50: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006bdb54: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006bdb58: addiu $a3, $sp, 0x14
    func_006bf080();  // 6bf080                                 // 0x006bdb5c: jal 0x6bf080
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bdb60: sw $v0, 0x30($sp)
    v1 = v0 & 0x80;                                             // 0x006bdb64: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bdb98;                           // 0x006bdb68: beqz $v1, 0x6bdb98
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006bdb6c: sw $v0, 0xc($sp)
    func_006d3190();  // 6d3190                                 // 0x006bdb70: jal 0x6d3190
    /* nop */                                                   // 0x006bdb74: nop 
    v0 = v0 & 0xfff;                                            // 0x006bdb78: andi $v0, $v0, 0xfff
    v1 = 0x89;                                                  // 0x006bdb7c: addiu $v1, $zero, 0x89
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bdb80: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bdb84: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6bdc00;                          // 0x006bdb88: bne $v0, $v1, 0x6bdc00
    /* nop */                                                   // 0x006bdb8c: nop 
    func_006d3160();  // 6d3160                                 // 0x006bdb90: jal 0x6d3160
    /* nop */                                                   // 0x006bdb94: nop 
label_0x6bdb98:
    a0 = *(int32_t*)(sp);                                       // 0x006bdb98: lw $a0, 0($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006bdb9c: lw $v1, 0x30($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006bdba0: lw $v0, 0xc($sp)
    a0 = a0 - v1;                                               // 0x006bdba4: subu $a0, $a0, $v1
    v0 = v0 & 1;                                                // 0x006bdba8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6bdbbc;                           // 0x006bdbac: beqz $v0, 0x6bdbbc
    s3 = s3 + a0;                                               // 0x006bdbb0: addu $s3, $s3, $a0
    goto label_0x6bdae4;                                        // 0x006bdbb4: b 0x6bdae4
    s4 = s4 + 1;                                                // 0x006bdbb8: addiu $s4, $s4, 1
label_0x6bdbbc:
    if (s4 == 0) goto label_0x6bda70;                           // 0x006bdbbc: beqz $s4, 0x6bda70
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bdbc0: ld $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6bda74;                           // 0x006bdbc4: bnez $v0, 0x6bda74
    a2 = v0;                                                    // 0x006bdbc8: move $a2, $v0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bdbcc: lw $v0, 0x10($sp)
    if (v0 != 0) goto label_0x6bda74;                           // 0x006bdbd0: bnez $v0, 0x6bda74
    /* nop */                                                   // 0x006bdbd4: nop 
    s4 = s4 + -1;                                               // 0x006bdbd8: addiu $s4, $s4, -1
    if (s4 > 0) goto label_0x6bdae8;                            // 0x006bdbdc: bgtz $s4, 0x6bdae8
    s0 = 8;                                                     // 0x006bdbe0: addiu $s0, $zero, 8
label_0x6bdbe4:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006bdbe4: lw $v0, 4($s2)
    a0 = s6;                                                    // 0x006bdbe8: move $a0, $s6
    a2 = s3;                                                    // 0x006bdbec: move $a2, $s3
    a1 = sp + 0x30;                                             // 0x006bdbf0: addiu $a1, $sp, 0x30
    /* call function at address in s7 */                        // 0x006bdbf4: jalr $s7
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bdbf8: sw $v0, 0x30($sp)
    fp = v0;                                                    // 0x006bdbfc: move $fp, $v0
label_0x6bdc00:
    if (s2 == 0) goto label_0x6bdc14;                           // 0x006bdc00: beqz $s2, 0x6bdc14
    v0 = fp;                                                    // 0x006bdc04: move $v0, $fp
    func_006ca188();  // 6ca188                                 // 0x006bdc08: jal 0x6ca188
    a0 = s2;                                                    // 0x006bdc0c: move $a0, $s2
    v0 = fp;                                                    // 0x006bdc10: move $v0, $fp
label_0x6bdc14:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006bdc14: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006bdc18: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006bdc1c: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006bdc20: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006bdc24: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006bdc28: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006bdc2c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bdc30: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bdc34: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bdc38: ld $s0, 0x40($sp)
    return;                                                     // 0x006bdc3c: jr $ra
    sp = sp + 0xe0;                                             // 0x006bdc40: addiu $sp, $sp, 0xe0
}