void func_006fea90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006fea90: addiu $sp, $sp, -0xc0
    v0 = 4;                                                     // 0x006fea94: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0xa0) = s4;                             // 0x006fea98: sd $s4, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s3;                             // 0x006fea9c: sd $s3, 0x90($sp)
    s4 = 0;                                                     // 0x006feaa0: move $s4, $zero
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006feaa4: sd $s2, 0x80($sp)
    s3 = a1;                                                    // 0x006feaa8: move $s3, $a1
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006feaac: sd $ra, 0xb0($sp)
    s2 = a0;                                                    // 0x006feab0: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006feab4: sd $s1, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006feab8: sd $s0, 0x60($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006feabc: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006feac0: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006feac4: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006feac8: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6feae0;                           // 0x006feacc: beqz $s2, 0x6feae0
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fead0: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006fead4: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6feb00;                           // 0x006fead8: bnez $v0, 0x6feb00
    s1 = v0;                                                    // 0x006feadc: move $s1, $v0
label_0x6feae0:
    func_006ff028();  // 6ff028                                 // 0x006feae0: jal 0x6ff028
    /* nop */                                                   // 0x006feae4: nop 
    s1 = v0;                                                    // 0x006feae8: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s3); goto label_0x6feb00; } // 0x006feaec: bnezl $s1, 0x6feb00
    /* (delay slot executed only when the branch above is taken) */  // 0x006feaf0: lw $v1, 0($s3)
    v0 = 0x3b;                                                  // 0x006feaf4: addiu $v0, $zero, 0x3b
    goto label_0x6fefb8;                                        // 0x006feaf8: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006feafc: sw $v0, 0x2c($sp)
label_0x6feb00:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006feb00: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6feb1c;                           // 0x006feb04: beqz $v0, 0x6feb1c
    *(uint32_t*)(sp) = v1;                                      // 0x006feb08: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006feb0c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006feb10: dsra32 $v0, $v0, 0
    goto label_0x6feb20;                                        // 0x006feb14: b 0x6feb20
    v0 = v1 + v0;                                               // 0x006feb18: addu $v0, $v1, $v0
label_0x6feb1c:
    v0 = 0;                                                     // 0x006feb1c: move $v0, $zero
label_0x6feb20:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006feb20: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006feb24: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006feb28: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006feb2c: addiu $a1, $sp, 0x30
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6feb44; } // 0x006feb30: bnezl $v0, 0x6feb44
    /* (delay slot executed only when the branch above is taken) */  // 0x006feb34: lw $a1, 0($sp)
    v0 = 0x3e;                                                  // 0x006feb38: addiu $v0, $zero, 0x3e
    goto label_0x6fefb8;                                        // 0x006feb3c: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006feb40: sw $v0, 0x2c($sp)
label_0x6feb44:
    v1 = 0xa0;                                                  // 0x006feb44: addiu $v1, $zero, 0xa0
    v0 = *(uint8_t*)(a1);                                       // 0x006feb48: lbu $v0, 0($a1)
    if (v0 != v1) { a0 = *(int32_t*)(s1); goto label_0x6febf8; }  // 0x006feb4c: bnel $v0, $v1, 0x6febf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006feb50: lw $a0, 0($s1)
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006feb54: ld $t0, 0x18($sp)
    if (t0 == 0) goto label_0x6febe0;                           // 0x006feb58: beqz $t0, 0x6febe0
    a0 = sp;                                                    // 0x006feb5c: move $a0, $sp
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006feb60: sw $a1, 0x24($sp)
    a1 = sp + 0x38;                                             // 0x006feb64: addiu $a1, $sp, 0x38
    a2 = sp + 0x40;                                             // 0x006feb68: addiu $a2, $sp, 0x40
    func_006bee60();  // 6bee60                                 // 0x006feb6c: jal 0x6bee60
    a3 = sp + 0x44;                                             // 0x006feb70: addiu $a3, $sp, 0x44
    v0 = v0 & 0x80;                                             // 0x006feb74: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6feba4;                           // 0x006feb78: bnez $v0, 0x6feba4
    v0 = 5;                                                     // 0x006feb7c: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006feb80: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006feb84: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006feb88: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006feb8c: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x38);                              // 0x006feb90: ld $a2, 0x38($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006feb94: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006feb98: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6febac;                           // 0x006feb9c: beqz $v1, 0x6febac
    v0 = 5;                                                     // 0x006feba0: addiu $v0, $zero, 5
label_0x6feba4:
    goto label_0x6fef30;                                        // 0x006feba4: b 0x6fef30
    v1 = 0x42;                                                  // 0x006feba8: addiu $v1, $zero, 0x42
label_0x6febac:
    a0 = s1;                                                    // 0x006febac: move $a0, $s1
    func_006bdbe8();  // 6bdbe8                                 // 0x006febb0: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006febb4: move $a1, $sp
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6febcc; } // 0x006febb8: bnezl $v0, 0x6febcc
    /* (delay slot executed only when the branch above is taken) */  // 0x006febbc: lw $a1, 0($sp)
    v0 = 0x42;                                                  // 0x006febc0: addiu $v0, $zero, 0x42
    goto label_0x6fefb8;                                        // 0x006febc4: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006febc8: sw $v0, 0x2c($sp)
label_0x6febcc:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006febcc: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006febd0: ld $v1, 0x18($sp)
    v0 = a1 - v0;                                               // 0x006febd4: subu $v0, $a1, $v0
    v1 = v1 - v0;  // 64-bit                                    // 0x006febd8: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006febdc: sd $v1, 0x18($sp)
label_0x6febe0:
    v0 = *(int32_t*)(s1);                                       // 0x006febe0: lw $v0, 0($s1)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006febe4: lw $v0, 8($v0)
    if (v0 != 0) { s4 = *(uint8_t*)(v0); goto label_0x6fec10; } // 0x006febe8: bnezl $v0, 0x6fec10
    /* (delay slot executed only when the branch above is taken) */  // 0x006febec: lbu $s4, 0($v0)
    goto label_0x6fec14;                                        // 0x006febf0: b 0x6fec14
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006febf4: sw $a1, 0x24($sp)
label_0x6febf8:
    if (a0 == 0) { *(uint32_t*)((sp) + 0x24) = a1; goto label_0x6fec14; }  // 0x006febf8: beqzl $a0, 0x6fec14
    /* (delay slot executed only when the branch above is taken) */  // 0x006febfc: sw $a1, 0x24($sp)
    func_006bf540();  // 6bf540                                 // 0x006fec00: jal 0x6bf540
    /* nop */                                                   // 0x006fec04: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x006fec08: sw $zero, 0($s1)
    a1 = *(int32_t*)(sp);                                       // 0x006fec0c: lw $a1, 0($sp)
label_0x6fec10:
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006fec10: sw $a1, 0x24($sp)
label_0x6fec14:
    a0 = s1 + 4;                                                // 0x006fec14: addiu $a0, $s1, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fec18: ld $a2, 0x18($sp)
    func_006bdbe8();  // 6bdbe8                                 // 0x006fec1c: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006fec20: move $a1, $sp
    if (v0 != 0) goto label_0x6fec38;                           // 0x006fec24: bnez $v0, 0x6fec38
    a2 = *(int32_t*)(sp);                                       // 0x006fec28: lw $a2, 0($sp)
    v0 = 0x4e;                                                  // 0x006fec2c: addiu $v0, $zero, 0x4e
    goto label_0x6fefb8;                                        // 0x006fec30: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fec34: sw $v0, 0x2c($sp)
label_0x6fec38:
    a0 = s1 + 8;                                                // 0x006fec38: addiu $a0, $s1, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fec3c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fec40: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fec44: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fec48: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fec4c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fec50: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fec54: move $a2, $v0
    func_006fe540();  // 6fe540                                 // 0x006fec58: jal 0x6fe540
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fec5c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fec74;                           // 0x006fec60: bnez $v0, 0x6fec74
    a2 = *(int32_t*)(sp);                                       // 0x006fec64: lw $a2, 0($sp)
    v0 = 0x4f;                                                  // 0x006fec68: addiu $v0, $zero, 0x4f
    goto label_0x6fefb8;                                        // 0x006fec6c: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fec70: sw $v0, 0x2c($sp)
label_0x6fec74:
    a0 = s1 + 0xc;                                              // 0x006fec74: addiu $a0, $s1, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fec78: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fec7c: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fec80: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fec84: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fec88: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fec8c: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fec90: move $a2, $v0
    func_006bfb38();  // 6bfb38                                 // 0x006fec94: jal 0x6bfb38
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fec98: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fecb0;                           // 0x006fec9c: bnez $v0, 0x6fecb0
    a2 = *(int32_t*)(sp);                                       // 0x006feca0: lw $a2, 0($sp)
    v0 = 0x50;                                                  // 0x006feca4: addiu $v0, $zero, 0x50
    goto label_0x6fefb8;                                        // 0x006feca8: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fecac: sw $v0, 0x2c($sp)
label_0x6fecb0:
    a0 = s1 + 0x10;                                             // 0x006fecb0: addiu $a0, $s1, 0x10
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fecb4: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fecb8: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fecbc: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fecc0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fecc4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fecc8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006feccc: move $a2, $v0
    func_00701158();  // 701158                                 // 0x006fecd0: jal 0x701158
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fecd4: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fecec;                           // 0x006fecd8: bnez $v0, 0x6fecec
    a2 = *(int32_t*)(sp);                                       // 0x006fecdc: lw $a2, 0($sp)
    v0 = 0x51;                                                  // 0x006fece0: addiu $v0, $zero, 0x51
    goto label_0x6fefb8;                                        // 0x006fece4: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fece8: sw $v0, 0x2c($sp)
label_0x6fecec:
    a0 = s1 + 0x14;                                             // 0x006fecec: addiu $a0, $s1, 0x14
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fecf0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fecf4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fecf8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fecfc: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fed00: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fed04: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fed08: move $a2, $v0
    func_006bfb38();  // 6bfb38                                 // 0x006fed0c: jal 0x6bfb38
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fed10: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fed28;                           // 0x006fed14: bnez $v0, 0x6fed28
    a2 = *(int32_t*)(sp);                                       // 0x006fed18: lw $a2, 0($sp)
    v0 = 0x52;                                                  // 0x006fed1c: addiu $v0, $zero, 0x52
    goto label_0x6fefb8;                                        // 0x006fed20: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fed24: sw $v0, 0x2c($sp)
label_0x6fed28:
    a0 = s1 + 0x18;                                             // 0x006fed28: addiu $a0, $s1, 0x18
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fed2c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006fed30: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006fed34: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006fed38: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fed3c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006fed40: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006fed44: move $a2, $v0
    func_00700740();  // 700740                                 // 0x006fed48: jal 0x700740
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006fed4c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6fed64;                           // 0x006fed50: bnez $v0, 0x6fed64
    v0 = *(int32_t*)(sp);                                       // 0x006fed54: lw $v0, 0($sp)
    v0 = 0x53;                                                  // 0x006fed58: addiu $v0, $zero, 0x53
    goto label_0x6fefb8;                                        // 0x006fed5c: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fed60: sw $v0, 0x2c($sp)
label_0x6fed64:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fed64: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fed68: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fed6c: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fed70: dsubu $v1, $v1, $v0
    if (s4 <= 0) goto label_0x6fee88;                           // 0x006fed74: blez $s4, 0x6fee88
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fed78: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fed7c: lw $a0, 0x1c($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x20); goto label_0x6fed98; }  // 0x006fed80: beqzl $a0, 0x6fed98
    /* (delay slot executed only when the branch above is taken) */  // 0x006fed84: lw $a0, 0x20($s1)
    func_006bf540();  // 6bf540                                 // 0x006fed88: jal 0x6bf540
    /* nop */                                                   // 0x006fed8c: nop 
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006fed90: sw $zero, 0x1c($s1)
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006fed94: lw $a0, 0x20($s1)
label_0x6fed98:
    if (a0 == 0) { a0 = *(int64_t*)((sp) + 0x18); goto label_0x6fedb0; }  // 0x006fed98: beqzl $a0, 0x6fedb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fed9c: ld $a0, 0x18($sp)
    func_006bf540();  // 6bf540                                 // 0x006feda0: jal 0x6bf540
    /* nop */                                                   // 0x006feda4: nop 
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x006feda8: sw $zero, 0x20($s1)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006fedac: ld $a0, 0x18($sp)
label_0x6fedb0:
    if (a0 == 0) goto label_0x6fee88;                           // 0x006fedb0: beqz $a0, 0x6fee88
    a2 = *(int32_t*)(sp);                                       // 0x006fedb4: lw $a2, 0($sp)
    v1 = 0x81;                                                  // 0x006fedb8: addiu $v1, $zero, 0x81
    s0 = *(uint8_t*)(a2);                                       // 0x006fedbc: lbu $s0, 0($a2)
    v0 = s0 & 0xdf;                                             // 0x006fedc0: andi $v0, $s0, 0xdf
    if (v0 != v1) goto label_0x6fee1c;                          // 0x006fedc4: bne $v0, $v1, 0x6fee1c
    v0 = s0 & 0xe0;                                             // 0x006fedc8: andi $v0, $s0, 0xe0
    a0 = s1 + 0x1c;                                             // 0x006fedcc: addiu $a0, $s1, 0x1c
    v0 = v0 | 3;                                                // 0x006fedd0: ori $v0, $v0, 3
    a1 = sp;                                                    // 0x006fedd4: move $a1, $sp
    *(uint8_t*)(a2) = v0;                                       // 0x006fedd8: sb $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006feddc: lw $v1, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fede0: ld $a2, 0x18($sp)
    func_006bcae8();  // 6bcae8                                 // 0x006fede4: jal 0x6bcae8
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fede8: sw $v1, 0x24($sp)
    if (v0 != 0) goto label_0x6fee00;                           // 0x006fedec: bnez $v0, 0x6fee00
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fedf0: lw $a0, 0x24($sp)
    v0 = 0x61;                                                  // 0x006fedf4: addiu $v0, $zero, 0x61
    goto label_0x6fefb8;                                        // 0x006fedf8: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fedfc: sw $v0, 0x2c($sp)
label_0x6fee00:
    v0 = *(int32_t*)(sp);                                       // 0x006fee00: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fee04: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fee08: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fee0c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fee10: sd $v1, 0x18($sp)
    *(uint8_t*)(a0) = s0;                                       // 0x006fee14: sb $s0, 0($a0)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006fee18: ld $a0, 0x18($sp)
label_0x6fee1c:
    if (a0 == 0) goto label_0x6fee88;                           // 0x006fee1c: beqz $a0, 0x6fee88
    a2 = *(int32_t*)(sp);                                       // 0x006fee20: lw $a2, 0($sp)
    v1 = 0x82;                                                  // 0x006fee24: addiu $v1, $zero, 0x82
    s0 = *(uint8_t*)(a2);                                       // 0x006fee28: lbu $s0, 0($a2)
    v0 = s0 & 0xdf;                                             // 0x006fee2c: andi $v0, $s0, 0xdf
    if (v0 != v1) goto label_0x6fee8c;                          // 0x006fee30: bne $v0, $v1, 0x6fee8c
    v0 = (s4 < 2) ? 1 : 0;                                      // 0x006fee34: slti $v0, $s4, 2
    v0 = s0 & 0xe0;                                             // 0x006fee38: andi $v0, $s0, 0xe0
    a0 = s1 + 0x20;                                             // 0x006fee3c: addiu $a0, $s1, 0x20
    v0 = v0 | 3;                                                // 0x006fee40: ori $v0, $v0, 3
    a1 = sp;                                                    // 0x006fee44: move $a1, $sp
    *(uint8_t*)(a2) = v0;                                       // 0x006fee48: sb $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006fee4c: lw $v1, 0($sp)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006fee50: ld $a2, 0x18($sp)
    func_006bcae8();  // 6bcae8                                 // 0x006fee54: jal 0x6bcae8
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006fee58: sw $v1, 0x24($sp)
    if (v0 != 0) goto label_0x6fee70;                           // 0x006fee5c: bnez $v0, 0x6fee70
    v0 = *(int32_t*)(sp);                                       // 0x006fee60: lw $v0, 0($sp)
    v0 = 0x63;                                                  // 0x006fee64: addiu $v0, $zero, 0x63
    goto label_0x6fefb8;                                        // 0x006fee68: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fee6c: sw $v0, 0x2c($sp)
label_0x6fee70:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fee70: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fee74: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fee78: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fee7c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fee80: sd $v1, 0x18($sp)
    *(uint8_t*)(a0) = s0;                                       // 0x006fee84: sb $s0, 0($a0)
label_0x6fee88:
    v0 = (s4 < 2) ? 1 : 0;                                      // 0x006fee88: slti $v0, $s4, 2
label_0x6fee8c:
    if (v0 != 0) goto label_0x6fef88;                           // 0x006fee8c: bnez $v0, 0x6fef88
    /* nop */                                                   // 0x006fee90: nop 
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006fee94: lw $v0, 0x24($s1)
    if (v0 == 0) goto label_0x6feed0;                           // 0x006fee98: beqz $v0, 0x6feed0
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006fee9c: ld $t0, 0x18($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006feea0: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6feed0;                           // 0x006feea4: beqz $v0, 0x6feed0
    /* nop */                                                   // 0x006feea8: nop 
    /* nop */                                                   // 0x006feeac: nop 
label_0x6feeb0:
    func_006f8428();  // 6f8428                                 // 0x006feeb0: jal 0x6f8428
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006feeb4: lw $a0, 0x24($s1)
    func_00700610();  // 700610                                 // 0x006feeb8: jal 0x700610
    a0 = v0;                                                    // 0x006feebc: move $a0, $v0
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006feec0: lw $v0, 0x24($s1)
    v1 = *(int32_t*)(v0);                                       // 0x006feec4: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6feeb0;                           // 0x006feec8: bnez $v1, 0x6feeb0
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006feecc: ld $t0, 0x18($sp)
label_0x6feed0:
    if (t0 == 0) goto label_0x6fef88;                           // 0x006feed0: beqz $t0, 0x6fef88
    a0 = *(int32_t*)(sp);                                       // 0x006feed4: lw $a0, 0($sp)
    v1 = 0xa3;                                                  // 0x006feed8: addiu $v1, $zero, 0xa3
    v0 = *(uint8_t*)(a0);                                       // 0x006feedc: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6fef88;                          // 0x006feee0: bne $v0, $v1, 0x6fef88
    a1 = sp + 0x48;                                             // 0x006feee4: addiu $a1, $sp, 0x48
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006feee8: sw $a0, 0x24($sp)
    a0 = sp;                                                    // 0x006feeec: move $a0, $sp
    a2 = sp + 0x50;                                             // 0x006feef0: addiu $a2, $sp, 0x50
    func_006bee60();  // 6bee60                                 // 0x006feef4: jal 0x6bee60
    a3 = sp + 0x54;                                             // 0x006feef8: addiu $a3, $sp, 0x54
    v0 = v0 & 0x80;                                             // 0x006feefc: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6fef2c;                           // 0x006fef00: bnez $v0, 0x6fef2c
    v0 = 5;                                                     // 0x006fef04: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006fef08: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fef0c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fef10: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fef14: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x48);                              // 0x006fef18: ld $a2, 0x48($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006fef1c: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006fef20: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6fef3c;                           // 0x006fef24: beqz $v1, 0x6fef3c
    v0 = 5;                                                     // 0x006fef28: addiu $v0, $zero, 5
label_0x6fef2c:
    v1 = 0x6c;                                                  // 0x006fef2c: addiu $v1, $zero, 0x6c
label_0x6fef30:
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006fef30: sw $v0, 8($sp)
    goto label_0x6fefb8;                                        // 0x006fef34: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006fef38: sw $v1, 0x2c($sp)
label_0x6fef3c:
    a3 = 0x70 << 16;                                            // 0x006fef3c: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006fef40: lui $t0, 0x70
    a3 = 0x00700330;  // a3 + 0x330                             // 0x006fef44: addiu $a3, $a3, 0x330
    t0 = 0x00700610;  // t0 + 0x610                             // 0x006fef48: addiu $t0, $t0, 0x610
    a0 = s1 + 0x24;                                             // 0x006fef4c: addiu $a0, $s1, 0x24
    a1 = sp;                                                    // 0x006fef50: move $a1, $sp
    t1 = 0x10;                                                  // 0x006fef54: addiu $t1, $zero, 0x10
    func_006c0118();  // 6c0118                                 // 0x006fef58: jal 0x6c0118
    t2 = 0;                                                     // 0x006fef5c: move $t2, $zero
    if (v0 != 0) goto label_0x6fef74;                           // 0x006fef60: bnez $v0, 0x6fef74
    v0 = *(int32_t*)(sp);                                       // 0x006fef64: lw $v0, 0($sp)
    v0 = 0x6c;                                                  // 0x006fef68: addiu $v0, $zero, 0x6c
    goto label_0x6fefb8;                                        // 0x006fef6c: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fef70: sw $v0, 0x2c($sp)
label_0x6fef74:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fef74: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006fef78: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006fef7c: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006fef80: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fef84: sd $v1, 0x18($sp)
label_0x6fef88:
    func_006bf280();  // 6bf280                                 // 0x006fef88: jal 0x6bf280
    a0 = sp;                                                    // 0x006fef8c: move $a0, $sp
    if (v0 != 0) goto label_0x6fefa4;                           // 0x006fef90: bnez $v0, 0x6fefa4
    v0 = *(int32_t*)(sp);                                       // 0x006fef94: lw $v0, 0($sp)
    v0 = 0x6e;                                                  // 0x006fef98: addiu $v0, $zero, 0x6e
    goto label_0x6fefb8;                                        // 0x006fef9c: b 0x6fefb8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fefa0: sw $v0, 0x2c($sp)
label_0x6fefa4:
    if (s2 == 0) goto label_0x6fefb0;                           // 0x006fefa4: beqz $s2, 0x6fefb0
    *(uint32_t*)(s3) = v0;                                      // 0x006fefa8: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s1;                                      // 0x006fefac: sw $s1, 0($s2)
label_0x6fefb0:
    goto label_0x6ff008;                                        // 0x006fefb0: b 0x6ff008
    v0 = s1;                                                    // 0x006fefb4: move $v0, $s1
label_0x6fefb8:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006fefb8: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006fefbc: addiu $a0, $zero, 0xd
    a1 = 0xa2;                                                  // 0x006fefc0: addiu $a1, $zero, 0xa2
    a3 = 0;                                                     // 0x006fefc4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fefc8: jal 0x6d3230
    t0 = 0;                                                     // 0x006fefcc: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x006fefd0: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006fefd4: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006fefd8: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006fefdc: subu $a1, $a1, $a0
    if (s1 == 0) goto label_0x6ff008;                           // 0x006fefe0: beqz $s1, 0x6ff008
    v0 = 0;                                                     // 0x006fefe4: move $v0, $zero
    if (s2 == 0) goto label_0x6feffc;                           // 0x006fefe8: beqz $s2, 0x6feffc
    /* nop */                                                   // 0x006fefec: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006feff0: lw $v0, 0($s2)
    if (v0 == s1) goto label_0x6ff008;                          // 0x006feff4: beq $v0, $s1, 0x6ff008
    v0 = 0;                                                     // 0x006feff8: move $v0, $zero
label_0x6feffc:
    func_006ff0f0();  // 6ff0f0                                 // 0x006feffc: jal 0x6ff0f0
    a0 = s1;                                                    // 0x006ff000: move $a0, $s1
    v0 = 0;                                                     // 0x006ff004: move $v0, $zero
label_0x6ff008:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ff008: ld $ra, 0xb0($sp)
    s4 = *(int64_t*)((sp) + 0xa0);                              // 0x006ff00c: ld $s4, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0x90);                              // 0x006ff010: ld $s3, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006ff014: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006ff018: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006ff01c: ld $s0, 0x60($sp)
    return;                                                     // 0x006ff020: jr $ra
    sp = sp + 0xc0;                                             // 0x006ff024: addiu $sp, $sp, 0xc0
}