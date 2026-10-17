void func_006ca8f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ca8f8: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006ca8fc: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca900: sd $s1, 0x10($sp)
    fp = a2;                                                    // 0x006ca904: move $fp, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ca908: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca90c: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ca910: sd $ra, 0x90($sp)
    s0 = a1;                                                    // 0x006ca914: move $s0, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006ca918: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ca91c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ca920: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ca924: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca928: sd $s3, 0x30($sp)
    if (s0 == 0) goto label_0x6caa24;                           // 0x006ca92c: beqz $s0, 0x6caa24
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca930: sd $s2, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006ca934: jal 0x10ae00
    a0 = s0;                                                    // 0x006ca938: move $a0, $s0
    if (v0 == 0) goto label_0x6caa24;                           // 0x006ca93c: beqz $v0, 0x6caa24
    s3 = s0;                                                    // 0x006ca940: move $s3, $s0
    s7 = s3;                                                    // 0x006ca944: move $s7, $s3
    s6 = s3 + 1;                                                // 0x006ca948: addiu $s6, $s3, 1
    a1 = *(uint8_t*)(s3);                                       // 0x006ca94c: lbu $a1, 0($s3)
    goto label_0x6ca964;                                        // 0x006ca950: b 0x6ca964
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca954: lw $a0, 4($s1)
label_0x6ca958:
    s3 = s6;                                                    // 0x006ca958: move $s3, $s6
label_0x6ca95c:
    a1 = *(uint8_t*)(s3);                                       // 0x006ca95c: lbu $a1, 0($s3)
    s6 = s3 + 1;                                                // 0x006ca960: addiu $s6, $s3, 1
label_0x6ca964:
    v0 = a1 << 0x18;                                            // 0x006ca964: sll $v0, $a1, 0x18
    v1 = 0x3a;                                                  // 0x006ca968: addiu $v1, $zero, 0x3a
    v0 = v0 >> 0x18;                                            // 0x006ca96c: sra $v0, $v0, 0x18
    if (v0 == v1) goto label_0x6ca984;                          // 0x006ca970: beq $v0, $v1, 0x6ca984
    s5 = s7;                                                    // 0x006ca974: move $s5, $s7
    if (v0 != 0) { s3 = s6; goto label_0x6ca95c; }              // 0x006ca978: bnezl $v0, 0x6ca95c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca97c: move $s3, $s6
    s5 = s7;                                                    // 0x006ca980: move $s5, $s7
label_0x6ca984:
    s4 = s3 - s5;                                               // 0x006ca984: subu $s4, $s3, $s5
    if (s4 == 0) goto label_0x6ca964;                           // 0x006ca988: beqz $s4, 0x6ca964
    s7 = s6;                                                    // 0x006ca98c: move $s7, $s6
    if (a0 <= 0) goto label_0x6ca9cc;                           // 0x006ca990: blez $a0, 0x6ca9cc
    s0 = 0;                                                     // 0x006ca994: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca998: lw $v1, 8($s1)
    /* nop */                                                   // 0x006ca99c: nop 
label_0x6ca9a0:
    v0 = s0 << 2;                                               // 0x006ca9a0: sll $v0, $s0, 2
    a1 = s5;                                                    // 0x006ca9a4: move $a1, $s5
    a2 = s4;                                                    // 0x006ca9a8: move $a2, $s4
    v0 = v0 + v1;                                               // 0x006ca9ac: addu $v0, $v0, $v1
    s0 = s0 + 1;                                                // 0x006ca9b0: addiu $s0, $s0, 1
    func_0010b0e8();  // 10b0e8                                 // 0x006ca9b4: jal 0x10b0e8
    a0 = *(int32_t*)(v0);                                       // 0x006ca9b8: lw $a0, 0($v0)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca9bc: lw $a0, 4($s1)
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006ca9c0: slt $v0, $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x6ca9a0; }  // 0x006ca9c4: bnezl $v0, 0x6ca9a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca9c8: lw $v1, 8($s1)
label_0x6ca9cc:
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006ca9cc: lw $v1, 0x10($s1)
    v0 = a0 + 1;                                                // 0x006ca9d0: addiu $v0, $a0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006ca9d4: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6caa8c;                           // 0x006ca9d8: beqz $v0, 0x6caa8c
    v0 = v1 + 0xa;                                              // 0x006ca9dc: addiu $v0, $v1, 0xa
    a0 = v0 << 2;                                               // 0x006ca9e0: sll $a0, $v0, 2
    func_006def58();  // 6def58                                 // 0x006ca9e4: jal 0x6def58
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ca9e8: sw $v0, 0x10($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ca9ec: lw $a0, 0x10($s1)
    s2 = v0;                                                    // 0x006ca9f0: move $s2, $v0
    func_006def58();  // 6def58                                 // 0x006ca9f4: jal 0x6def58
    a0 = a0 << 2;                                               // 0x006ca9f8: sll $a0, $a0, 2
    if (s2 == 0) goto label_0x6caa0c;                           // 0x006ca9fc: beqz $s2, 0x6caa0c
    s0 = v0;                                                    // 0x006caa00: move $s0, $v0
    if (s0 != 0) { a2 = *(int32_t*)((s1) + 0x10); goto label_0x6caa2c; }  // 0x006caa04: bnezl $s0, 0x6caa2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006caa08: lw $a2, 0x10($s1)
label_0x6caa0c:
    a0 = 0xb;                                                   // 0x006caa0c: addiu $a0, $zero, 0xb
    a1 = 0xd5;                                                  // 0x006caa10: addiu $a1, $zero, 0xd5
    a2 = 0x21;                                                  // 0x006caa14: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006caa18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006caa1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006caa20: move $t0, $zero
label_0x6caa24:
    goto label_0x6cab14;                                        // 0x006caa24: b 0x6cab14
    v0 = 0;                                                     // 0x006caa28: move $v0, $zero
label_0x6caa2c:
    a0 = s2;                                                    // 0x006caa2c: move $a0, $s2
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006caa30: lw $a1, 8($s1)
    a2 = a2 + -0xa;                                             // 0x006caa34: addiu $a2, $a2, -0xa
    func_00107ab8();  // 107ab8                                 // 0x006caa38: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006caa3c: sll $a2, $a2, 2
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006caa40: lw $a2, 0x10($s1)
    a0 = s0;                                                    // 0x006caa44: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006caa48: lw $a1, 0xc($s1)
    a2 = a2 + -0xa;                                             // 0x006caa4c: addiu $a2, $a2, -0xa
    func_00107ab8();  // 107ab8                                 // 0x006caa50: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006caa54: sll $a2, $a2, 2
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006caa58: lw $a0, 8($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6caa70; }  // 0x006caa5c: beqzl $a0, 0x6caa70
    /* (delay slot executed only when the branch above is taken) */  // 0x006caa60: lw $a0, 0xc($s1)
    func_006defa8();  // 6defa8                                 // 0x006caa64: jal 0x6defa8
    /* nop */                                                   // 0x006caa68: nop 
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006caa6c: lw $a0, 0xc($s1)
label_0x6caa70:
    if (a0 == 0) { *(uint32_t*)((s1) + 8) = s2; goto label_0x6caa84; }  // 0x006caa70: beqzl $a0, 0x6caa84
    /* (delay slot executed only when the branch above is taken) */  // 0x006caa74: sw $s2, 8($s1)
    func_006defa8();  // 6defa8                                 // 0x006caa78: jal 0x6defa8
    /* nop */                                                   // 0x006caa7c: nop 
    *(uint32_t*)((s1) + 8) = s2;                                // 0x006caa80: sw $s2, 8($s1)
label_0x6caa84:
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006caa84: sw $s0, 0xc($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006caa88: lw $a0, 4($s1)
label_0x6caa8c:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006caa8c: lw $v1, 0xc($s1)
    v0 = a0 << 2;                                               // 0x006caa90: sll $v0, $a0, 2
    a0 = s4 + 1;                                                // 0x006caa94: addiu $a0, $s4, 1
    v0 = v0 + v1;                                               // 0x006caa98: addu $v0, $v0, $v1
    func_006def58();  // 6def58                                 // 0x006caa9c: jal 0x6def58
    *(uint32_t*)(v0) = fp;                                      // 0x006caaa0: sw $fp, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006caaa4: lw $v1, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006caaa8: lw $a0, 8($s1)
    v1 = v1 << 2;                                               // 0x006caaac: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006caab0: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006caab4: sw $v0, 0($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006caab8: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006caabc: lw $v1, 8($s1)
    v0 = v0 << 2;                                               // 0x006caac0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006caac4: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006caac8: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6caa24;                           // 0x006caacc: beqz $a0, 0x6caa24
    a1 = s5;                                                    // 0x006caad0: move $a1, $s5
    func_0010b2a0();  // 10b2a0                                 // 0x006caad4: jal 0x10b2a0
    a2 = s4;                                                    // 0x006caad8: move $a2, $s4
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006caadc: lw $v1, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006caae0: lw $a0, 8($s1)
    v1 = v1 << 2;                                               // 0x006caae4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006caae8: addu $v1, $v1, $a0
    v0 = *(int32_t*)(v1);                                       // 0x006caaec: lw $v0, 0($v1)
    v0 = v0 + s4;                                               // 0x006caaf0: addu $v0, $v0, $s4
    *(uint8_t*)(v0) = 0;                                        // 0x006caaf4: sb $zero, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006caaf8: lw $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006caafc: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006cab00: sw $v1, 4($s1)
    v0 = *(int8_t*)(s3);                                        // 0x006cab04: lb $v0, 0($s3)
    if (v0 != 0) goto label_0x6ca958;                           // 0x006cab08: bnez $v0, 0x6ca958
    a0 = v1;                                                    // 0x006cab0c: move $a0, $v1
    v0 = 1;                                                     // 0x006cab10: addiu $v0, $zero, 1
label_0x6cab14:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006cab14: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006cab18: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006cab1c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006cab20: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006cab24: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006cab28: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006cab2c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cab30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cab34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cab38: ld $s0, 0($sp)
    return;                                                     // 0x006cab3c: jr $ra
    sp = sp + 0xa0;                                             // 0x006cab40: addiu $sp, $sp, 0xa0
}