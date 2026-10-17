void func_006ff800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ff800: addiu $sp, $sp, -0xa0
    v0 = 4;                                                     // 0x006ff804: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006ff808: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006ff80c: sd $s2, 0x70($sp)
    s3 = 0;                                                     // 0x006ff810: move $s3, $zero
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006ff814: sd $s1, 0x60($sp)
    s2 = a1;                                                    // 0x006ff818: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ff81c: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006ff820: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006ff824: sd $s0, 0x50($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ff828: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ff82c: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ff830: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ff834: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ff84c;                           // 0x006ff838: beqz $s1, 0x6ff84c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ff83c: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ff840: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ff86c;                           // 0x006ff844: bnez $v0, 0x6ff86c
    s0 = v0;                                                    // 0x006ff848: move $s0, $v0
label_0x6ff84c:
    func_00700018();  // 700018                                 // 0x006ff84c: jal 0x700018
    /* nop */                                                   // 0x006ff850: nop 
    s0 = v0;                                                    // 0x006ff854: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ff86c; } // 0x006ff858: bnezl $s0, 0x6ff86c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff85c: lw $v1, 0($s2)
    v0 = 0x73;                                                  // 0x006ff860: addiu $v0, $zero, 0x73
    goto label_0x6ffc50;                                        // 0x006ff864: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff868: sw $v0, 0x2c($sp)
label_0x6ff86c:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff86c: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ff888;                           // 0x006ff870: beqz $v0, 0x6ff888
    *(uint32_t*)(sp) = v1;                                      // 0x006ff874: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ff878: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ff87c: dsra32 $v0, $v0, 0
    goto label_0x6ff88c;                                        // 0x006ff880: b 0x6ff88c
    v0 = v1 + v0;                                               // 0x006ff884: addu $v0, $v1, $v0
label_0x6ff888:
    v0 = 0;                                                     // 0x006ff888: move $v0, $zero
label_0x6ff88c:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ff88c: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ff890: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006ff894: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006ff898: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ff8b0;                           // 0x006ff89c: bnez $v0, 0x6ff8b0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff8a0: ld $a2, 0x18($sp)
    v0 = 0x77;                                                  // 0x006ff8a4: addiu $v0, $zero, 0x77
    goto label_0x6ffc50;                                        // 0x006ff8a8: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff8ac: sw $v0, 0x2c($sp)
label_0x6ff8b0:
    if (a2 == 0) goto label_0x6ff904;                           // 0x006ff8b0: beqz $a2, 0x6ff904
    a0 = *(int32_t*)(sp);                                       // 0x006ff8b4: lw $a0, 0($sp)
    v1 = 2;                                                     // 0x006ff8b8: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(a0);                                       // 0x006ff8bc: lbu $v0, 0($a0)
    v0 = v0 & 0xdf;                                             // 0x006ff8c0: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = *(int32_t*)(s0); goto label_0x6ff908; }  // 0x006ff8c4: bnel $v0, $v1, 0x6ff908
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff8c8: lw $a0, 0($s0)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ff8cc: sw $a0, 0x24($sp)
    a1 = sp;                                                    // 0x006ff8d0: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ff8d4: jal 0x6bdfe0
    a0 = s0;                                                    // 0x006ff8d8: move $a0, $s0
    if (v0 != 0) goto label_0x6ff8f0;                           // 0x006ff8dc: bnez $v0, 0x6ff8f0
    v0 = *(int32_t*)(sp);                                       // 0x006ff8e0: lw $v0, 0($sp)
    v0 = 0x78;                                                  // 0x006ff8e4: addiu $v0, $zero, 0x78
    goto label_0x6ffc50;                                        // 0x006ff8e8: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff8ec: sw $v0, 0x2c($sp)
label_0x6ff8f0:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff8f0: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff8f4: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff8f8: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff8fc: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff900: sd $v1, 0x18($sp)
label_0x6ff904:
    a0 = *(int32_t*)(s0);                                       // 0x006ff904: lw $a0, 0($s0)
label_0x6ff908:
    if (a0 == 0) goto label_0x6ff918;                           // 0x006ff908: beqz $a0, 0x6ff918
    /* nop */                                                   // 0x006ff90c: nop 
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006ff910: lw $v0, 8($a0)
    s3 = *(uint8_t*)(v0);                                       // 0x006ff914: lbu $s3, 0($v0)
label_0x6ff918:
    if (s3 != 0) goto label_0x6ff938;                           // 0x006ff918: bnez $s3, 0x6ff938
    v0 = *(int32_t*)(sp);                                       // 0x006ff91c: lw $v0, 0($sp)
    if (a0 == 0) { a0 = s0 + 4; goto label_0x6ff93c; }          // 0x006ff920: beqzl $a0, 0x6ff93c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff924: addiu $a0, $s0, 4
    func_006bf760();  // 6bf760                                 // 0x006ff928: jal 0x6bf760
    /* nop */                                                   // 0x006ff92c: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x006ff930: sw $zero, 0($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ff934: lw $v0, 0($sp)
label_0x6ff938:
    a0 = s0 + 4;                                                // 0x006ff938: addiu $a0, $s0, 4
label_0x6ff93c:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff93c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ff940: move $a1, $sp
    func_006fe610();  // 6fe610                                 // 0x006ff944: jal 0x6fe610
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ff948: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ff960;                           // 0x006ff94c: bnez $v0, 0x6ff960
    a2 = *(int32_t*)(sp);                                       // 0x006ff950: lw $a2, 0($sp)
    v0 = 0x81;                                                  // 0x006ff954: addiu $v0, $zero, 0x81
    goto label_0x6ffc50;                                        // 0x006ff958: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff95c: sw $v0, 0x2c($sp)
label_0x6ff960:
    a0 = s0 + 8;                                                // 0x006ff960: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff964: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff968: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff96c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff970: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff974: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff978: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff97c: move $a2, $v0
    func_006bfd58();  // 6bfd58                                 // 0x006ff980: jal 0x6bfd58
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff984: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff99c;                           // 0x006ff988: bnez $v0, 0x6ff99c
    a2 = *(int32_t*)(sp);                                       // 0x006ff98c: lw $a2, 0($sp)
    v0 = 0x82;                                                  // 0x006ff990: addiu $v0, $zero, 0x82
    goto label_0x6ffc50;                                        // 0x006ff994: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff998: sw $v0, 0x2c($sp)
label_0x6ff99c:
    a0 = s0 + 0xc;                                              // 0x006ff99c: addiu $a0, $s0, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff9a0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff9a4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff9a8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff9ac: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff9b0: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff9b4: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff9b8: move $a2, $v0
    func_006becb8();  // 6becb8                                 // 0x006ff9bc: jal 0x6becb8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff9c0: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff9d8;                           // 0x006ff9c4: bnez $v0, 0x6ff9d8
    a0 = *(int32_t*)(sp);                                       // 0x006ff9c8: lw $a0, 0($sp)
    v0 = 0x83;                                                  // 0x006ff9cc: addiu $v0, $zero, 0x83
    goto label_0x6ffc50;                                        // 0x006ff9d0: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff9d4: sw $v0, 0x2c($sp)
label_0x6ff9d8:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff9d8: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff9dc: ld $v1, 0x18($sp)
    v0 = a0 - v0;                                               // 0x006ff9e0: subu $v0, $a0, $v0
    a2 = v1 - v0;  // 64-bit                                    // 0x006ff9e4: dsubu $a2, $v1, $v0
    if (a2 == 0) goto label_0x6ffa3c;                           // 0x006ff9e8: beqz $a2, 0x6ffa3c
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006ff9ec: sd $a2, 0x18($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006ff9f0: lbu $v0, 0($a0)
    v1 = 0x17;                                                  // 0x006ff9f4: addiu $v1, $zero, 0x17
    v0 = v0 & 0xdf;                                             // 0x006ff9f8: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6ffa40; }  // 0x006ff9fc: bnel $v0, $v1, 0x6ffa40
    /* (delay slot executed only when the branch above is taken) */  // 0x006ffa00: lw $a0, 0x14($s0)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ffa04: sw $a0, 0x24($sp)
    a1 = sp;                                                    // 0x006ffa08: move $a1, $sp
    func_006becb8();  // 6becb8                                 // 0x006ffa0c: jal 0x6becb8
    a0 = s0 + 0x10;                                             // 0x006ffa10: addiu $a0, $s0, 0x10
    if (v0 != 0) goto label_0x6ffa28;                           // 0x006ffa14: bnez $v0, 0x6ffa28
    v0 = *(int32_t*)(sp);                                       // 0x006ffa18: lw $v0, 0($sp)
    v0 = 0x84;                                                  // 0x006ffa1c: addiu $v0, $zero, 0x84
    goto label_0x6ffc50;                                        // 0x006ffa20: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffa24: sw $v0, 0x2c($sp)
label_0x6ffa28:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffa28: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa2c: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffa30: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffa34: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffa38: sd $v1, 0x18($sp)
label_0x6ffa3c:
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ffa3c: lw $a0, 0x14($s0)
label_0x6ffa40:
    if (a0 == 0) goto label_0x6ffa78;                           // 0x006ffa40: beqz $a0, 0x6ffa78
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa44: ld $a2, 0x18($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006ffa48: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ffa78;                           // 0x006ffa4c: beqz $v0, 0x6ffa78
    /* nop */                                                   // 0x006ffa50: nop 
    /* nop */                                                   // 0x006ffa54: nop 
label_0x6ffa58:
    func_006f9258();  // 6f9258                                 // 0x006ffa58: jal 0x6f9258
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ffa5c: lw $a0, 0x14($s0)
    func_00700168();  // 700168                                 // 0x006ffa60: jal 0x700168
    a0 = v0;                                                    // 0x006ffa64: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ffa68: lw $a0, 0x14($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ffa6c: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6ffa58;                           // 0x006ffa70: bnez $v0, 0x6ffa58
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa74: ld $a2, 0x18($sp)
label_0x6ffa78:
    if (a2 == 0) goto label_0x6ffae4;                           // 0x006ffa78: beqz $a2, 0x6ffae4
    a1 = *(int32_t*)(sp);                                       // 0x006ffa7c: lw $a1, 0($sp)
    v1 = 0x30;                                                  // 0x006ffa80: addiu $v1, $zero, 0x30
    v0 = *(uint8_t*)(a1);                                       // 0x006ffa84: lbu $v0, 0($a1)
    if (v0 != v1) goto label_0x6ffae8;                          // 0x006ffa88: bne $v0, $v1, 0x6ffae8
    v1 = a0;                                                    // 0x006ffa8c: move $v1, $a0
    a3 = 0x70 << 16;                                            // 0x006ffa90: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ffa94: lui $t0, 0x70
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006ffa98: sw $a1, 0x24($sp)
    a3 = 0x006ff370;  // a3 + -0xc90                            // 0x006ffa9c: addiu $a3, $a3, -0xc90
    t0 = 0x00700168;  // t0 + 0x168                             // 0x006ffaa0: addiu $t0, $t0, 0x168
    a0 = s0 + 0x14;                                             // 0x006ffaa4: addiu $a0, $s0, 0x14
    a1 = sp;                                                    // 0x006ffaa8: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ffaac: addiu $t1, $zero, 0x10
    func_006c0338();  // 6c0338                                 // 0x006ffab0: jal 0x6c0338
    t2 = 0;                                                     // 0x006ffab4: move $t2, $zero
    if (v0 != 0) goto label_0x6ffacc;                           // 0x006ffab8: bnez $v0, 0x6ffacc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffabc: lw $a0, 0x24($sp)
    v0 = 0x8a;                                                  // 0x006ffac0: addiu $v0, $zero, 0x8a
    goto label_0x6ffc50;                                        // 0x006ffac4: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffac8: sw $v0, 0x2c($sp)
label_0x6ffacc:
    v0 = *(int32_t*)(sp);                                       // 0x006ffacc: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffad0: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffad4: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffad8: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffadc: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ffae0: lw $a0, 0x14($s0)
label_0x6ffae4:
    v1 = a0;                                                    // 0x006ffae4: move $v1, $a0
label_0x6ffae8:
    if (v1 == 0) goto label_0x6ffb28;                           // 0x006ffae8: beqz $v1, 0x6ffb28
    /* nop */                                                   // 0x006ffaec: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006ffaf0: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6ffb28;                           // 0x006ffaf4: blez $v0, 0x6ffb28
    a1 = 0;                                                     // 0x006ffaf8: move $a1, $zero
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006ffafc: lw $a0, 4($v1)
label_0x6ffb00:
    v0 = a1 << 2;                                               // 0x006ffb00: sll $v0, $a1, 2
    v0 = v0 + a0;                                               // 0x006ffb04: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006ffb08: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = a1;                              // 0x006ffb0c: sw $a1, 0xc($v1)
    a1 = a1 + 1;                                                // 0x006ffb10: addiu $a1, $a1, 1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006ffb14: lw $v1, 0x14($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006ffb18: lw $v0, 0($v1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006ffb1c: slt $v0, $a1, $v0
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6ffb00; }  // 0x006ffb20: bnezl $v0, 0x6ffb00
    /* (delay slot executed only when the branch above is taken) */  // 0x006ffb24: lw $a0, 4($v1)
label_0x6ffb28:
    if (s3 <= 0) goto label_0x6ffc20;                           // 0x006ffb28: blez $s3, 0x6ffc20
    /* nop */                                                   // 0x006ffb2c: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffb30: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x6ffb68;                           // 0x006ffb34: beqz $v0, 0x6ffb68
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffb38: ld $t0, 0x18($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006ffb3c: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6ffb68;                           // 0x006ffb40: beqz $v0, 0x6ffb68
    /* nop */                                                   // 0x006ffb44: nop 
label_0x6ffb48:
    func_006f9258();  // 6f9258                                 // 0x006ffb48: jal 0x6f9258
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffb4c: lw $a0, 0x18($s0)
    func_007006e0();  // 7006e0                                 // 0x006ffb50: jal 0x7006e0
    a0 = v0;                                                    // 0x006ffb54: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffb58: lw $v0, 0x18($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006ffb5c: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6ffb48;                           // 0x006ffb60: bnez $v1, 0x6ffb48
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffb64: ld $t0, 0x18($sp)
label_0x6ffb68:
    if (t0 == 0) goto label_0x6ffc20;                           // 0x006ffb68: beqz $t0, 0x6ffc20
    a0 = *(int32_t*)(sp);                                       // 0x006ffb6c: lw $a0, 0($sp)
    v1 = 0xa0;                                                  // 0x006ffb70: addiu $v1, $zero, 0xa0
    v0 = *(uint8_t*)(a0);                                       // 0x006ffb74: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6ffc20;                          // 0x006ffb78: bne $v0, $v1, 0x6ffc20
    a1 = sp + 0x38;                                             // 0x006ffb7c: addiu $a1, $sp, 0x38
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ffb80: sw $a0, 0x24($sp)
    a0 = sp;                                                    // 0x006ffb84: move $a0, $sp
    a2 = sp + 0x40;                                             // 0x006ffb88: addiu $a2, $sp, 0x40
    func_006bf080();  // 6bf080                                 // 0x006ffb8c: jal 0x6bf080
    a3 = sp + 0x44;                                             // 0x006ffb90: addiu $a3, $sp, 0x44
    v0 = v0 & 0x80;                                             // 0x006ffb94: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6ffbc4;                           // 0x006ffb98: bnez $v0, 0x6ffbc4
    v0 = 5;                                                     // 0x006ffb9c: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006ffba0: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffba4: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffba8: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffbac: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x38);                              // 0x006ffbb0: ld $a2, 0x38($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffbb4: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006ffbb8: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6ffbd4;                           // 0x006ffbbc: beqz $v1, 0x6ffbd4
    v0 = 5;                                                     // 0x006ffbc0: addiu $v0, $zero, 5
label_0x6ffbc4:
    v1 = 0x9e;                                                  // 0x006ffbc4: addiu $v1, $zero, 0x9e
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ffbc8: sw $v0, 8($sp)
    goto label_0x6ffc50;                                        // 0x006ffbcc: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006ffbd0: sw $v1, 0x2c($sp)
label_0x6ffbd4:
    a3 = 0x70 << 16;                                            // 0x006ffbd4: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ffbd8: lui $t0, 0x70
    a3 = 0x00700400;  // a3 + 0x400                             // 0x006ffbdc: addiu $a3, $a3, 0x400
    t0 = 0x007006e0;  // t0 + 0x6e0                             // 0x006ffbe0: addiu $t0, $t0, 0x6e0
    a0 = s0 + 0x18;                                             // 0x006ffbe4: addiu $a0, $s0, 0x18
    a1 = sp;                                                    // 0x006ffbe8: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ffbec: addiu $t1, $zero, 0x10
    func_006c0338();  // 6c0338                                 // 0x006ffbf0: jal 0x6c0338
    t2 = 0;                                                     // 0x006ffbf4: move $t2, $zero
    if (v0 != 0) goto label_0x6ffc0c;                           // 0x006ffbf8: bnez $v0, 0x6ffc0c
    v0 = *(int32_t*)(sp);                                       // 0x006ffbfc: lw $v0, 0($sp)
    v0 = 0x9e;                                                  // 0x006ffc00: addiu $v0, $zero, 0x9e
    goto label_0x6ffc50;                                        // 0x006ffc04: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffc08: sw $v0, 0x2c($sp)
label_0x6ffc0c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffc0c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffc10: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffc14: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffc18: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffc1c: sd $v1, 0x18($sp)
label_0x6ffc20:
    func_006bf4a0();  // 6bf4a0                                 // 0x006ffc20: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006ffc24: move $a0, $sp
    if (v0 != 0) goto label_0x6ffc3c;                           // 0x006ffc28: bnez $v0, 0x6ffc3c
    v0 = *(int32_t*)(sp);                                       // 0x006ffc2c: lw $v0, 0($sp)
    v0 = 0xa1;                                                  // 0x006ffc30: addiu $v0, $zero, 0xa1
    goto label_0x6ffc50;                                        // 0x006ffc34: b 0x6ffc50
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffc38: sw $v0, 0x2c($sp)
label_0x6ffc3c:
    if (s1 == 0) goto label_0x6ffc48;                           // 0x006ffc3c: beqz $s1, 0x6ffc48
    *(uint32_t*)(s2) = v0;                                      // 0x006ffc40: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006ffc44: sw $s0, 0($s1)
label_0x6ffc48:
    goto label_0x6ffca0;                                        // 0x006ffc48: b 0x6ffca0
    v0 = s0;                                                    // 0x006ffc4c: move $v0, $s0
label_0x6ffc50:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ffc50: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ffc54: addiu $a0, $zero, 0xd
    a1 = 0xa4;                                                  // 0x006ffc58: addiu $a1, $zero, 0xa4
    a3 = 0;                                                     // 0x006ffc5c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ffc60: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ffc64: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006ffc68: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffc6c: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006ffc70: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006ffc74: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6ffca0;                           // 0x006ffc78: beqz $s0, 0x6ffca0
    v0 = 0;                                                     // 0x006ffc7c: move $v0, $zero
    if (s1 == 0) goto label_0x6ffc94;                           // 0x006ffc80: beqz $s1, 0x6ffc94
    /* nop */                                                   // 0x006ffc84: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ffc88: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ffca0;                          // 0x006ffc8c: beq $v0, $s0, 0x6ffca0
    v0 = 0;                                                     // 0x006ffc90: move $v0, $zero
label_0x6ffc94:
    func_007001c0();  // 7001c0                                 // 0x006ffc94: jal 0x7001c0
    a0 = s0;                                                    // 0x006ffc98: move $a0, $s0
    v0 = 0;                                                     // 0x006ffc9c: move $v0, $zero
label_0x6ffca0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ffca0: ld $ra, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006ffca4: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006ffca8: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006ffcac: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006ffcb0: ld $s0, 0x50($sp)
    return;                                                     // 0x006ffcb4: jr $ra
    sp = sp + 0xa0;                                             // 0x006ffcb8: addiu $sp, $sp, 0xa0
}