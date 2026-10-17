void func_006feb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006feb60: addiu $sp, $sp, -0xc0
    v0 = 4;                                                     // 0x006feb64: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0xa0) = s4;                             // 0x006feb68: sd $s4, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s3;                             // 0x006feb6c: sd $s3, 0x90($sp)
    s4 = 0;                                                     // 0x006feb70: move $s4, $zero
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006feb74: sd $s2, 0x80($sp)
    s3 = a1;                                                    // 0x006feb78: move $s3, $a1
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006feb7c: sd $ra, 0xb0($sp)
    s2 = a0;                                                    // 0x006feb80: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006feb84: sd $s1, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006feb88: sd $s0, 0x60($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006feb8c: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006feb90: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006feb94: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006feb98: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6febb0;                           // 0x006feb9c: beqz $s2, 0x6febb0
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006feba0: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006feba4: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6febd0;                           // 0x006feba8: bnez $v0, 0x6febd0
    s1 = v0;                                                    // 0x006febac: move $s1, $v0
label_0x6febb0:
    func_006ff0f8();  // 6ff0f8                                 // 0x006febb0: jal 0x6ff0f8
    /* nop */                                                   // 0x006febb4: nop 
    s1 = v0;                                                    // 0x006febb8: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s3); goto label_0x6febd0; } // 0x006febbc: bnezl $s1, 0x6febd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006febc0: lw $v1, 0($s3)
    v0 = 0x3b;                                                  // 0x006febc4: addiu $v0, $zero, 0x3b
    goto label_0x6ff088;                                        // 0x006febc8: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006febcc: sw $v0, 0x2c($sp)
label_0x6febd0:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006febd0: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6febec;                           // 0x006febd4: beqz $v0, 0x6febec
    *(uint32_t*)(sp) = v1;                                      // 0x006febd8: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006febdc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006febe0: dsra32 $v0, $v0, 0
    goto label_0x6febf0;                                        // 0x006febe4: b 0x6febf0
    v0 = v1 + v0;                                               // 0x006febe8: addu $v0, $v1, $v0
label_0x6febec:
    v0 = 0;                                                     // 0x006febec: move $v0, $zero
label_0x6febf0:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006febf0: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006febf4: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006febf8: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006febfc: addiu $a1, $sp, 0x30
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6fec14; } // 0x006fec00: bnezl $v0, 0x6fec14
    /* (delay slot executed only when the branch above is taken) */  // 0x006fec04: lw $a1, 0($sp)
    v0 = 0x3e;                                                  // 0x006fec08: addiu $v0, $zero, 0x3e
    goto label_0x6ff088;                                        // 0x006fec0c: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fec10: sw $v0, 0x2c($sp)
label_0x6fec14:
    v1 = 0xa0;                                                  // 0x006fec14: addiu $v1, $zero, 0xa0
    v0 = *(uint8_t*)(a1);                                       // 0x006fec18: lbu $v0, 0($a1)
    if (v0 != v1) { a0 = *(int32_t*)(s1); goto label_0x6fecc8; }  // 0x006fec1c: bnel $v0, $v1, 0x6fecc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fec20: lw $a0, 0($s1)
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006fec24: ld $t0, 0x18($sp)
    if (t0 == 0) goto label_0x6fecb0;                           // 0x006fec28: beqz $t0, 0x6fecb0
    a0 = sp;                                                    // 0x006fec2c: move $a0, $sp
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006fec30: sw $a1, 0x24($sp)
    a1 = sp + 0x38;                                             // 0x006fec34: addiu $a1, $sp, 0x38
    a2 = sp + 0x40;                                             // 0x006fec38: addiu $a2, $sp, 0x40
    func_006bf080();  // 6bf080                                 // 0x006fec3c: jal 0x6bf080
    a3 = sp + 0x44;                                             // 0x006fec40: addiu $a3, $sp, 0x44
    v0 = v0 & 0x80;                                             // 0x006fec44: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6fec74;                           // 0x006fec48: bnez $v0, 0x6fec74
    v0 = 5;                                                     // 0x006fec4c: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006fec50: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fec54: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fec58: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fec5c: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x38);                              // 0x006fec60: ld $a2, 0x38($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006fec64: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006fec68: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6fec7c;                           // 0x006fec6c: beqz $v1, 0x6fec7c
    v0 = 5;                                                     // 0x006fec70: addiu $v0, $zero, 5
label_0x6fec74:
    goto label_0x6ff000;                                        // 0x006fec74: b 0x6ff000
    v1 = 0x42;                                                  // 0x006fec78: addiu $v1, $zero, 0x42
label_0x6fec7c:
    a0 = s1;                                                    // 0x006fec7c: move $a0, $s1
    func_006bdfe0();  // 6bdfe0                                 // 0x006fec80: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006fec84: move $a1, $sp
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6fec9c; } // 0x006fec88: bnezl $v0, 0x6fec9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fec8c: lw $a1, 0($sp)
    v0 = 0x42;                                                  // 0x006fec90: addiu $v0, $zero, 0x42
    goto label_0x6ff088;                                        // 0x006fec94: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fec98: sw $v0, 0x2c($sp)
label_0x6fec9c:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006fec9c: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006feca0: ld $v1, 0x18($sp)
    v0 = a1 - v0;                                               // 0x006feca4: subu $v0, $a1, $v0
    v1 = v1 - v0;  // 64-bit                                    // 0x006feca8: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fecac: sd $v1, 0x18($sp)
label_0x6fecb0:
    v0 = *(int32_t*)(s1);                                       // 0x006fecb0: lw $v0, 0($s1)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006fecb4: lw $v0, 8($v0)
    if (v0 != 0) { s4 = *(uint8_t*)(v0); goto label_0x6fece0; } // 0x006fecb8: bnezl $v0, 0x6fece0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fecbc: lbu $s4, 0($v0)
    goto label_0x6fece4;                                        // 0x006fecc0: b 0x6fece4
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006fecc4: sw $a1, 0x24($sp)
label_0x6fecc8:
    if (a0 == 0) { *(uint32_t*)((sp) + 0x24) = a1; goto label_0x6fece4; }  // 0x006fecc8: beqzl $a0, 0x6fece4
    /* (delay slot executed only when the branch above is taken) */  // 0x006feccc: sw $a1, 0x24($sp)
    func_006bf760();  // 6bf760                                 // 0x006fecd0: jal 0x6bf760
    /* nop */                                                   // 0x006fecd4: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x006fecd8: sw $zero, 0($s1)
    a1 = *(int32_t*)(sp);                                       // 0x006fecdc: lw $a1, 0($sp)
label_0x6fece0:
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006fece0: sw $a1, 0x24($sp)
label_0x6fece4:
    a0 = s1 + 4;                                                // 0x006fece4: addiu $a0, $s1, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fece8: ld $a2, 0x18($sp)
    func_006bdfe0();  // 6bdfe0                                 // 0x006fecec: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006fecf0: move $a1, $sp
    if (v0 != 0) goto label_0x6fed08;                           // 0x006fecf4: bnez $v0, 0x6fed08
    a2 = *(int32_t*)(sp);                                       // 0x006fecf8: lw $a2, 0($sp)
    v0 = 0x4e;                                                  // 0x006fecfc: addiu $v0, $zero, 0x4e
    goto label_0x6ff088;                                        // 0x006fed00: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fed04: sw $v0, 0x2c($sp)
label_0x6fed08:
    a0 = s1 + 8;                                                // 0x006fed08: addiu $a0, $s1, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fed0c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fed10: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fed14: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fed18: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fed1c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fed20: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fed24: move $a2, $v0
    func_006fe610();  // 6fe610                                 // 0x006fed28: jal 0x6fe610
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fed2c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fed44;                           // 0x006fed30: bnez $v0, 0x6fed44
    a2 = *(int32_t*)(sp);                                       // 0x006fed34: lw $a2, 0($sp)
    v0 = 0x4f;                                                  // 0x006fed38: addiu $v0, $zero, 0x4f
    goto label_0x6ff088;                                        // 0x006fed3c: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fed40: sw $v0, 0x2c($sp)
label_0x6fed44:
    a0 = s1 + 0xc;                                              // 0x006fed44: addiu $a0, $s1, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fed48: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fed4c: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fed50: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fed54: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fed58: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fed5c: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fed60: move $a2, $v0
    func_006bfd58();  // 6bfd58                                 // 0x006fed64: jal 0x6bfd58
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fed68: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fed80;                           // 0x006fed6c: bnez $v0, 0x6fed80
    a2 = *(int32_t*)(sp);                                       // 0x006fed70: lw $a2, 0($sp)
    v0 = 0x50;                                                  // 0x006fed74: addiu $v0, $zero, 0x50
    goto label_0x6ff088;                                        // 0x006fed78: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fed7c: sw $v0, 0x2c($sp)
label_0x6fed80:
    a0 = s1 + 0x10;                                             // 0x006fed80: addiu $a0, $s1, 0x10
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fed84: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fed88: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fed8c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fed90: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fed94: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fed98: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fed9c: move $a2, $v0
    func_00701228();  // 701228                                 // 0x006feda0: jal 0x701228
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006feda4: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fedbc;                           // 0x006feda8: bnez $v0, 0x6fedbc
    a2 = *(int32_t*)(sp);                                       // 0x006fedac: lw $a2, 0($sp)
    v0 = 0x51;                                                  // 0x006fedb0: addiu $v0, $zero, 0x51
    goto label_0x6ff088;                                        // 0x006fedb4: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fedb8: sw $v0, 0x2c($sp)
label_0x6fedbc:
    a0 = s1 + 0x14;                                             // 0x006fedbc: addiu $a0, $s1, 0x14
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fedc0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fedc4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fedc8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fedcc: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fedd0: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fedd4: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fedd8: move $a2, $v0
    func_006bfd58();  // 6bfd58                                 // 0x006feddc: jal 0x6bfd58
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fede0: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fedf8;                           // 0x006fede4: bnez $v0, 0x6fedf8
    a2 = *(int32_t*)(sp);                                       // 0x006fede8: lw $a2, 0($sp)
    v0 = 0x52;                                                  // 0x006fedec: addiu $v0, $zero, 0x52
    goto label_0x6ff088;                                        // 0x006fedf0: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fedf4: sw $v0, 0x2c($sp)
label_0x6fedf8:
    a0 = s1 + 0x18;                                             // 0x006fedf8: addiu $a0, $s1, 0x18
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fedfc: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fee00: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fee04: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fee08: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fee0c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fee10: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fee14: move $a2, $v0
    func_00700810();  // 700810                                 // 0x006fee18: jal 0x700810
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fee1c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fee34;                           // 0x006fee20: bnez $v0, 0x6fee34
    v0 = *(int32_t*)(sp);                                       // 0x006fee24: lw $v0, 0($sp)
    v0 = 0x53;                                                  // 0x006fee28: addiu $v0, $zero, 0x53
    goto label_0x6ff088;                                        // 0x006fee2c: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fee30: sw $v0, 0x2c($sp)
label_0x6fee34:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fee34: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fee38: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fee3c: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fee40: dsubu $v1, $v1, $v0
    if (s4 <= 0) goto label_0x6fef58;                           // 0x006fee44: blez $s4, 0x6fef58
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fee48: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fee4c: lw $a0, 0x1c($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x20); goto label_0x6fee68; }  // 0x006fee50: beqzl $a0, 0x6fee68
    /* (delay slot executed only when the branch above is taken) */  // 0x006fee54: lw $a0, 0x20($s1)
    func_006bf760();  // 6bf760                                 // 0x006fee58: jal 0x6bf760
    /* nop */                                                   // 0x006fee5c: nop 
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006fee60: sw $zero, 0x1c($s1)
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006fee64: lw $a0, 0x20($s1)
label_0x6fee68:
    if (a0 == 0) { a0 = *(int64_t*)((sp) + 0x18); goto label_0x6fee80; }  // 0x006fee68: beqzl $a0, 0x6fee80
    /* (delay slot executed only when the branch above is taken) */  // 0x006fee6c: ld $a0, 0x18($sp)
    func_006bf760();  // 6bf760                                 // 0x006fee70: jal 0x6bf760
    /* nop */                                                   // 0x006fee74: nop 
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x006fee78: sw $zero, 0x20($s1)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006fee7c: ld $a0, 0x18($sp)
label_0x6fee80:
    if (a0 == 0) goto label_0x6fef58;                           // 0x006fee80: beqz $a0, 0x6fef58
    a2 = *(int32_t*)(sp);                                       // 0x006fee84: lw $a2, 0($sp)
    v1 = 0x81;                                                  // 0x006fee88: addiu $v1, $zero, 0x81
    s0 = *(uint8_t*)(a2);                                       // 0x006fee8c: lbu $s0, 0($a2)
    v0 = s0 & 0xdf;                                             // 0x006fee90: andi $v0, $s0, 0xdf
    if (v0 != v1) goto label_0x6feeec;                          // 0x006fee94: bne $v0, $v1, 0x6feeec
    v0 = s0 & 0xe0;                                             // 0x006fee98: andi $v0, $s0, 0xe0
    a0 = s1 + 0x1c;                                             // 0x006fee9c: addiu $a0, $s1, 0x1c
    v0 = v0 | 3;                                                // 0x006feea0: ori $v0, $v0, 3
    a1 = sp;                                                    // 0x006feea4: move $a1, $sp
    *(uint8_t*)(a2) = v0;                                       // 0x006feea8: sb $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006feeac: lw $v1, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006feeb0: ld $a2, 0x18($sp)
    func_006bcee0();  // 6bcee0                                 // 0x006feeb4: jal 0x6bcee0
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006feeb8: sw $v1, 0x24($sp)
    if (v0 != 0) goto label_0x6feed0;                           // 0x006feebc: bnez $v0, 0x6feed0
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006feec0: lw $a0, 0x24($sp)
    v0 = 0x61;                                                  // 0x006feec4: addiu $v0, $zero, 0x61
    goto label_0x6ff088;                                        // 0x006feec8: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006feecc: sw $v0, 0x2c($sp)
label_0x6feed0:
    v0 = *(int32_t*)(sp);                                       // 0x006feed0: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006feed4: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006feed8: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006feedc: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006feee0: sd $v1, 0x18($sp)
    *(uint8_t*)(a0) = s0;                                       // 0x006feee4: sb $s0, 0($a0)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006feee8: ld $a0, 0x18($sp)
label_0x6feeec:
    if (a0 == 0) goto label_0x6fef58;                           // 0x006feeec: beqz $a0, 0x6fef58
    a2 = *(int32_t*)(sp);                                       // 0x006feef0: lw $a2, 0($sp)
    v1 = 0x82;                                                  // 0x006feef4: addiu $v1, $zero, 0x82
    s0 = *(uint8_t*)(a2);                                       // 0x006feef8: lbu $s0, 0($a2)
    v0 = s0 & 0xdf;                                             // 0x006feefc: andi $v0, $s0, 0xdf
    if (v0 != v1) goto label_0x6fef5c;                          // 0x006fef00: bne $v0, $v1, 0x6fef5c
    v0 = (s4 < 2) ? 1 : 0;                                      // 0x006fef04: slti $v0, $s4, 2
    v0 = s0 & 0xe0;                                             // 0x006fef08: andi $v0, $s0, 0xe0
    a0 = s1 + 0x20;                                             // 0x006fef0c: addiu $a0, $s1, 0x20
    v0 = v0 | 3;                                                // 0x006fef10: ori $v0, $v0, 3
    a1 = sp;                                                    // 0x006fef14: move $a1, $sp
    *(uint8_t*)(a2) = v0;                                       // 0x006fef18: sb $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006fef1c: lw $v1, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fef20: ld $a2, 0x18($sp)
    func_006bcee0();  // 6bcee0                                 // 0x006fef24: jal 0x6bcee0
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fef28: sw $v1, 0x24($sp)
    if (v0 != 0) goto label_0x6fef40;                           // 0x006fef2c: bnez $v0, 0x6fef40
    v0 = *(int32_t*)(sp);                                       // 0x006fef30: lw $v0, 0($sp)
    v0 = 0x63;                                                  // 0x006fef34: addiu $v0, $zero, 0x63
    goto label_0x6ff088;                                        // 0x006fef38: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fef3c: sw $v0, 0x2c($sp)
label_0x6fef40:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fef40: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fef44: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fef48: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fef4c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fef50: sd $v1, 0x18($sp)
    *(uint8_t*)(a0) = s0;                                       // 0x006fef54: sb $s0, 0($a0)
label_0x6fef58:
    v0 = (s4 < 2) ? 1 : 0;                                      // 0x006fef58: slti $v0, $s4, 2
label_0x6fef5c:
    if (v0 != 0) goto label_0x6ff058;                           // 0x006fef5c: bnez $v0, 0x6ff058
    /* nop */                                                   // 0x006fef60: nop 
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006fef64: lw $v0, 0x24($s1)
    if (v0 == 0) goto label_0x6fefa0;                           // 0x006fef68: beqz $v0, 0x6fefa0
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006fef6c: ld $t0, 0x18($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006fef70: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6fefa0;                           // 0x006fef74: beqz $v0, 0x6fefa0
    /* nop */                                                   // 0x006fef78: nop 
    /* nop */                                                   // 0x006fef7c: nop 
label_0x6fef80:
    func_006f9258();  // 6f9258                                 // 0x006fef80: jal 0x6f9258
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006fef84: lw $a0, 0x24($s1)
    func_007006e0();  // 7006e0                                 // 0x006fef88: jal 0x7006e0
    a0 = v0;                                                    // 0x006fef8c: move $a0, $v0
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006fef90: lw $v0, 0x24($s1)
    v1 = *(int32_t*)(v0);                                       // 0x006fef94: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6fef80;                           // 0x006fef98: bnez $v1, 0x6fef80
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006fef9c: ld $t0, 0x18($sp)
label_0x6fefa0:
    if (t0 == 0) goto label_0x6ff058;                           // 0x006fefa0: beqz $t0, 0x6ff058
    a0 = *(int32_t*)(sp);                                       // 0x006fefa4: lw $a0, 0($sp)
    v1 = 0xa3;                                                  // 0x006fefa8: addiu $v1, $zero, 0xa3
    v0 = *(uint8_t*)(a0);                                       // 0x006fefac: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6ff058;                          // 0x006fefb0: bne $v0, $v1, 0x6ff058
    a1 = sp + 0x48;                                             // 0x006fefb4: addiu $a1, $sp, 0x48
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006fefb8: sw $a0, 0x24($sp)
    a0 = sp;                                                    // 0x006fefbc: move $a0, $sp
    a2 = sp + 0x50;                                             // 0x006fefc0: addiu $a2, $sp, 0x50
    func_006bf080();  // 6bf080                                 // 0x006fefc4: jal 0x6bf080
    a3 = sp + 0x54;                                             // 0x006fefc8: addiu $a3, $sp, 0x54
    v0 = v0 & 0x80;                                             // 0x006fefcc: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6feffc;                           // 0x006fefd0: bnez $v0, 0x6feffc
    v0 = 5;                                                     // 0x006fefd4: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006fefd8: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fefdc: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fefe0: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fefe4: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x48);                              // 0x006fefe8: ld $a2, 0x48($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006fefec: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006feff0: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6ff00c;                           // 0x006feff4: beqz $v1, 0x6ff00c
    v0 = 5;                                                     // 0x006feff8: addiu $v0, $zero, 5
label_0x6feffc:
    v1 = 0x6c;                                                  // 0x006feffc: addiu $v1, $zero, 0x6c
label_0x6ff000:
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ff000: sw $v0, 8($sp)
    goto label_0x6ff088;                                        // 0x006ff004: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006ff008: sw $v1, 0x2c($sp)
label_0x6ff00c:
    a3 = 0x70 << 16;                                            // 0x006ff00c: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ff010: lui $t0, 0x70
    a3 = 0x00700400;  // a3 + 0x400                             // 0x006ff014: addiu $a3, $a3, 0x400
    t0 = 0x007006e0;  // t0 + 0x6e0                             // 0x006ff018: addiu $t0, $t0, 0x6e0
    a0 = s1 + 0x24;                                             // 0x006ff01c: addiu $a0, $s1, 0x24
    a1 = sp;                                                    // 0x006ff020: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ff024: addiu $t1, $zero, 0x10
    func_006c0338();  // 6c0338                                 // 0x006ff028: jal 0x6c0338
    t2 = 0;                                                     // 0x006ff02c: move $t2, $zero
    if (v0 != 0) goto label_0x6ff044;                           // 0x006ff030: bnez $v0, 0x6ff044
    v0 = *(int32_t*)(sp);                                       // 0x006ff034: lw $v0, 0($sp)
    v0 = 0x6c;                                                  // 0x006ff038: addiu $v0, $zero, 0x6c
    goto label_0x6ff088;                                        // 0x006ff03c: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff040: sw $v0, 0x2c($sp)
label_0x6ff044:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff044: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff048: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff04c: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff050: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff054: sd $v1, 0x18($sp)
label_0x6ff058:
    func_006bf4a0();  // 6bf4a0                                 // 0x006ff058: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006ff05c: move $a0, $sp
    if (v0 != 0) goto label_0x6ff074;                           // 0x006ff060: bnez $v0, 0x6ff074
    v0 = *(int32_t*)(sp);                                       // 0x006ff064: lw $v0, 0($sp)
    v0 = 0x6e;                                                  // 0x006ff068: addiu $v0, $zero, 0x6e
    goto label_0x6ff088;                                        // 0x006ff06c: b 0x6ff088
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff070: sw $v0, 0x2c($sp)
label_0x6ff074:
    if (s2 == 0) goto label_0x6ff080;                           // 0x006ff074: beqz $s2, 0x6ff080
    *(uint32_t*)(s3) = v0;                                      // 0x006ff078: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s1;                                      // 0x006ff07c: sw $s1, 0($s2)
label_0x6ff080:
    goto label_0x6ff0d8;                                        // 0x006ff080: b 0x6ff0d8
    v0 = s1;                                                    // 0x006ff084: move $v0, $s1
label_0x6ff088:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ff088: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ff08c: addiu $a0, $zero, 0xd
    a1 = 0xa2;                                                  // 0x006ff090: addiu $a1, $zero, 0xa2
    a3 = 0;                                                     // 0x006ff094: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ff098: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ff09c: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x006ff0a0: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff0a4: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006ff0a8: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006ff0ac: subu $a1, $a1, $a0
    if (s1 == 0) goto label_0x6ff0d8;                           // 0x006ff0b0: beqz $s1, 0x6ff0d8
    v0 = 0;                                                     // 0x006ff0b4: move $v0, $zero
    if (s2 == 0) goto label_0x6ff0cc;                           // 0x006ff0b8: beqz $s2, 0x6ff0cc
    /* nop */                                                   // 0x006ff0bc: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006ff0c0: lw $v0, 0($s2)
    if (v0 == s1) goto label_0x6ff0d8;                          // 0x006ff0c4: beq $v0, $s1, 0x6ff0d8
    v0 = 0;                                                     // 0x006ff0c8: move $v0, $zero
label_0x6ff0cc:
    func_006ff1c0();  // 6ff1c0                                 // 0x006ff0cc: jal 0x6ff1c0
    a0 = s1;                                                    // 0x006ff0d0: move $a0, $s1
    v0 = 0;                                                     // 0x006ff0d4: move $v0, $zero
label_0x6ff0d8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ff0d8: ld $ra, 0xb0($sp)
    s4 = *(int64_t*)((sp) + 0xa0);                              // 0x006ff0dc: ld $s4, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0x90);                              // 0x006ff0e0: ld $s3, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006ff0e4: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006ff0e8: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006ff0ec: ld $s0, 0x60($sp)
    return;                                                     // 0x006ff0f0: jr $ra
    sp = sp + 0xc0;                                             // 0x006ff0f4: addiu $sp, $sp, 0xc0
}