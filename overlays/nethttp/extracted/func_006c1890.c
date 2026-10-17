void func_006c1890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c1890: addiu $sp, $sp, -0xb0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006c1894: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006c1898: dsra32 $a2, $a2, 0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c189c: sd $fp, 0x90($sp)
    fp = a1;                                                    // 0x006c18a0: move $fp, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c18a4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c18a8: sd $s1, 0x20($sp)
    s2 = fp;                                                    // 0x006c18ac: move $s2, $fp
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c18b0: sd $s7, 0x80($sp)
    s1 = s2 + a2;                                               // 0x006c18b4: addu $s1, $s2, $a2
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c18b8: sd $s6, 0x70($sp)
    s7 = a0;                                                    // 0x006c18bc: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c18c0: sd $s5, 0x60($sp)
    a1 = 0;                                                     // 0x006c18c4: move $a1, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c18c8: sd $s4, 0x50($sp)
    a0 = 1;                                                     // 0x006c18cc: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c18d0: sd $ra, 0xa0($sp)
    s4 = 0;                                                     // 0x006c18d4: move $s4, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c18d8: sd $s3, 0x40($sp)
    s6 = 1;                                                     // 0x006c18dc: addiu $s6, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c18e0: sd $s0, 0x10($sp)
    s5 = -1;                                                    // 0x006c18e4: addiu $s5, $zero, -1
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006c18e8: sw $a3, 4($sp)
    *(uint32_t*)((sp) + 8) = s1;                                // 0x006c18ec: sw $s1, 8($sp)
label_0x6c18f0:
    v0 = 1;                                                     // 0x006c18f0: addiu $v0, $zero, 1
label_0x6c18f4:
    if (a0 == v0) goto label_0x6c190c;                          // 0x006c18f4: beq $a0, $v0, 0x6c190c
    v0 = 2;                                                     // 0x006c18f8: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6c1a90;                          // 0x006c18fc: beq $a0, $v0, 0x6c1a90
    v0 = 1;                                                     // 0x006c1900: addiu $v0, $zero, 1
    goto label_0x6c18f4;                                        // 0x006c1904: b 0x6c18f4
    /* nop */                                                   // 0x006c1908: nop 
label_0x6c190c:
    a0 = s7;                                                    // 0x006c190c: move $a0, $s7
    func_006c1070();  // 6c1070                                 // 0x006c1910: jal 0x6c1070
    a1 = sp;                                                    // 0x006c1914: move $a1, $sp
    a0 = v0;                                                    // 0x006c1918: move $a0, $v0
    if (a0 != 0) goto label_0x6c1b38;                           // 0x006c191c: bnez $a0, 0x6c1b38
    v0 = *(int32_t*)(sp);                                       // 0x006c1920: lw $v0, 0($sp)
    s3 = 0x28;                                                  // 0x006c1924: addiu $s3, $zero, 0x28
    v1 = *(int32_t*)((s7) + 8);                                 // 0x006c1928: lw $v1, 8($s7)
    a1 = s2;                                                    // 0x006c192c: move $a1, $s2
    v0 = lo = (uint64_t)v0 * s3; hi = high32;                   // 0x006c1930: mult $v0, $v0, $s3
    a2 = s1 - s2;                                               // 0x006c1934: subu $a2, $s1, $s2
    s0 = v1 + v0;                                               // 0x006c1938: addu $s0, $v1, $v0
    func_006c1570();  // 6c1570                                 // 0x006c193c: jal 0x6c1570
    a0 = s0;                                                    // 0x006c1940: move $a0, $s0
    a0 = v0;                                                    // 0x006c1944: move $a0, $v0
    if (a0 != 0) goto label_0x6c1b3c;                           // 0x006c1948: bnez $a0, 0x6c1b3c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c194c: ld $ra, 0xa0($sp)
    v0 = *(uint8_t*)((s0) + 0x14);                              // 0x006c1950: lbu $v0, 0x14($s0)
    a0 = -1;                                                    // 0x006c1954: addiu $a0, $zero, -1
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006c1958: lbu $v1, 0x15($s0)
    a3 = v0 & 0x20;                                             // 0x006c195c: andi $a3, $v0, 0x20
    a2 = v0 & 2;                                                // 0x006c1960: andi $a2, $v0, 2
    if (s5 != a0) goto label_0x6c1974;                          // 0x006c1964: bne $s5, $a0, 0x6c1974
    s2 = s2 + v1;                                               // 0x006c1968: addu $s2, $s2, $v1
    goto label_0x6c1980;                                        // 0x006c196c: b 0x6c1980
    a1 = 0;                                                     // 0x006c1970: move $a1, $zero
label_0x6c1974:
    v1 = lo = (uint64_t)s5 * s3; hi = high32;                   // 0x006c1974: mult $v1, $s5, $s3
    v0 = *(int32_t*)((s7) + 8);                                 // 0x006c1978: lw $v0, 8($s7)
    a1 = v0 + v1;                                               // 0x006c197c: addu $a1, $v0, $v1
label_0x6c1980:
    if (s6 == 0) { v0 = *(int32_t*)((a1) + 0x18); goto label_0x6c19c8; }  // 0x006c1980: beqzl $s6, 0x6c19c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1984: lw $v0, 0x18($a1)
    if (a1 == 0) goto label_0x6c19bc;                           // 0x006c1988: beqz $a1, 0x6c19bc
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x006c198c: sw $a1, 0x18($s0)
    if (s4 != 0) goto label_0x6c19b0;                           // 0x006c1990: bnez $s4, 0x6c19b0
    *(uint32_t*)((a1) + 0x20) = s0;                             // 0x006c1994: sw $s0, 0x20($a1)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006c1998: lw $v1, 8($a1)
    v0 = *(int32_t*)(a1);                                       // 0x006c199c: lw $v0, 0($a1)
    s1 = v1 + v0;                                               // 0x006c19a0: addu $s1, $v1, $v0
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006c19a4: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6c1b38;                           // 0x006c19a8: bnez $v1, 0x6c1b38
    a0 = 3;                                                     // 0x006c19ac: addiu $a0, $zero, 3
label_0x6c19b0:
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c19b0: lbu $v0, 0x14($a1)
    goto label_0x6c19c0;                                        // 0x006c19b4: b 0x6c19c0
    s4 = v0 & 2;                                                // 0x006c19b8: andi $s4, $v0, 2
label_0x6c19bc:
    s4 = 0;                                                     // 0x006c19bc: move $s4, $zero
label_0x6c19c0:
    goto label_0x6c19d4;                                        // 0x006c19c0: b 0x6c19d4
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c19c4: sw $zero, 0x1c($s0)
label_0x6c19c8:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c19c8: sw $zero, 0x1c($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006c19cc: sw $v0, 0x18($s0)
    *(uint32_t*)((a1) + 0x1c) = s0;                             // 0x006c19d0: sw $s0, 0x1c($a1)
label_0x6c19d4:
    a1 = s0;                                                    // 0x006c19d4: move $a1, $s0
    s6 = 0;                                                     // 0x006c19d8: move $s6, $zero
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x006c19dc: lw $v0, 0x10($a1)
    if (v0 != 0) goto label_0x6c1a28;                           // 0x006c19e0: bnez $v0, 0x6c1a28
    s5 = *(int32_t*)(sp);                                       // 0x006c19e4: lw $s5, 0($sp)
    v0 = *(int64_t*)(a1);                                       // 0x006c19e8: ld $v0, 0($a1)
    if (v0 != 0) goto label_0x6c1a28;                           // 0x006c19ec: bnez $v0, 0x6c1a28
    /* nop */                                                   // 0x006c19f0: nop 
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c19f4: lbu $v0, 0x14($a1)
    v0 = v0 & 0xc0;                                             // 0x006c19f8: andi $v0, $v0, 0xc0
    if (v0 != 0) goto label_0x6c1a28;                           // 0x006c19fc: bnez $v0, 0x6c1a28
    /* nop */                                                   // 0x006c1a00: nop 
    if (s4 == 0) goto label_0x6c1a20;                           // 0x006c1a04: beqz $s4, 0x6c1a20
    a0 = 2;                                                     // 0x006c1a08: addiu $a0, $zero, 2
    v1 = *(int32_t*)((a1) + 0x18);                              // 0x006c1a0c: lw $v1, 0x18($a1)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c1a10: lw $v0, 8($v1)
    v0 = s2 - v0;                                               // 0x006c1a14: subu $v0, $s2, $v0
    goto label_0x6c18f0;                                        // 0x006c1a18: b 0x6c18f0
    *(uint64_t*)(v1) = v0;                                      // 0x006c1a1c: sd $v0, 0($v1)
label_0x6c1a20:
    goto label_0x6c1b38;                                        // 0x006c1a20: b 0x6c1b38
    a0 = 0xb;                                                   // 0x006c1a24: addiu $a0, $zero, 0xb
label_0x6c1a28:
    if (a3 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c1a50; } // 0x006c1a28: beqzl $a3, 0x6c1a50
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a2c: lw $v0, 0($s0)
    if (a2 != 0) { s4 = a2; goto label_0x6c1a48; }              // 0x006c1a30: bnezl $a2, 0x6c1a48
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a34: move $s4, $a2
    v0 = *(int64_t*)(s0);                                       // 0x006c1a38: ld $v0, 0($s0)
    if (v0 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c1a50; } // 0x006c1a3c: beqzl $v0, 0x6c1a50
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a40: lw $v0, 0($s0)
    s4 = a2;                                                    // 0x006c1a44: move $s4, $a2
label_0x6c1a48:
    goto label_0x6c1a60;                                        // 0x006c1a48: b 0x6c1a60
    s6 = 1;                                                     // 0x006c1a4c: addiu $s6, $zero, 1
label_0x6c1a50:
    s2 = s2 + v0;                                               // 0x006c1a50: addu $s2, $s2, $v0
    v1 = ((unsigned)s2 < (unsigned)fp) ? 1 : 0;                 // 0x006c1a54: sltu $v1, $s2, $fp
    if (v1 != 0) { a0 = 3; goto label_0x6c1b38; }               // 0x006c1a58: bnezl $v1, 0x6c1b38
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a5c: addiu $a0, $zero, 3
label_0x6c1a60:
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1a60: sltu $v0, $s1, $s2
    if (v0 != 0) goto label_0x6c1b38;                           // 0x006c1a64: bnez $v0, 0x6c1b38
    a0 = 2;                                                     // 0x006c1a68: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x006c1a6c: addiu $a0, $zero, 1
    v0 = s2 ^ s1;                                               // 0x006c1a70: xor $v0, $s2, $s1
    v1 = 2;                                                     // 0x006c1a74: addiu $v1, $zero, 2
    if (a2 == 0) goto label_0x6c18f0;                           // 0x006c1a78: beqz $a2, 0x6c18f0
    if (v0 == 0) a0 = v1;                                       // 0x006c1a7c: movz $a0, $v1, $v0
    if (a3 != 0) goto label_0x6c18f4;                           // 0x006c1a80: bnez $a3, 0x6c18f4
    v0 = 1;                                                     // 0x006c1a84: addiu $v0, $zero, 1
    goto label_0x6c1b38;                                        // 0x006c1a88: b 0x6c1b38
    a0 = 0xc;                                                   // 0x006c1a8c: addiu $a0, $zero, 0xc
label_0x6c1a90:
    a0 = *(int32_t*)((a1) + 0x18);                              // 0x006c1a90: lw $a0, 0x18($a1)
    v1 = 0xcccc << 16;                                          // 0x006c1a94: lui $v1, 0xcccc
    v1 = 0xcccccccd;  // v1 | 0xcccd                            // 0x006c1a98: ori $v1, $v1, 0xcccd
    s6 = 0;                                                     // 0x006c1a9c: move $s6, $zero
    v0 = a0 - a1;                                               // 0x006c1aa0: subu $v0, $a0, $a1
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c1aa4: mult $v0, $v0, $v1
    a1 = a0;                                                    // 0x006c1aa8: move $a1, $a0
    v0 = v0 >> 3;                                               // 0x006c1aac: sra $v0, $v0, 3
    if (a0 != 0) goto label_0x6c1ad4;                           // 0x006c1ab0: bnez $a0, 0x6c1ad4
    s5 = s5 + v0;                                               // 0x006c1ab4: addu $s5, $s5, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c1ab8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6c1b38;                           // 0x006c1abc: beqz $v0, 0x6c1b38
    a0 = 0;                                                     // 0x006c1ac0: move $a0, $zero
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c1ac4: lw $v1, 4($sp)
    v0 = s2 - fp;                                               // 0x006c1ac8: subu $v0, $s2, $fp
    goto label_0x6c1b38;                                        // 0x006c1acc: b 0x6c1b38
    *(uint64_t*)(v1) = v0;                                      // 0x006c1ad0: sd $v0, 0($v1)
label_0x6c1ad4:
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x006c1ad4: lw $a0, 0x18($a0)
    if (a0 == 0) goto label_0x6c1b14;                           // 0x006c1ad8: beqz $a0, 0x6c1b14
    s1 = *(int32_t*)((sp) + 8);                                 // 0x006c1adc: lw $s1, 8($sp)
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006c1ae0: lbu $v0, 0x14($a0)
    s4 = v0 & 2;                                                // 0x006c1ae4: andi $s4, $v0, 2
    if (s4 == 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6c1af8; }  // 0x006c1ae8: beqzl $s4, 0x6c1af8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1aec: lw $v0, 8($a0)
    goto label_0x6c1b1c;                                        // 0x006c1af0: b 0x6c1b1c
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1af4: sltu $v0, $s1, $s2
label_0x6c1af8:
    v1 = *(int32_t*)(a0);                                       // 0x006c1af8: lw $v1, 0($a0)
    s1 = v0 + v1;                                               // 0x006c1afc: addu $s1, $v0, $v1
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x006c1b00: sltu $v0, $s1, $v0
    if (v0 == 0) goto label_0x6c1b1c;                           // 0x006c1b04: beqz $v0, 0x6c1b1c
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1b08: sltu $v0, $s1, $s2
    goto label_0x6c1b38;                                        // 0x006c1b0c: b 0x6c1b38
    a0 = 3;                                                     // 0x006c1b10: addiu $a0, $zero, 3
label_0x6c1b14:
    s4 = 0;                                                     // 0x006c1b14: move $s4, $zero
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1b18: sltu $v0, $s1, $s2
label_0x6c1b1c:
    if (v0 != 0) goto label_0x6c1b38;                           // 0x006c1b1c: bnez $v0, 0x6c1b38
    a0 = 2;                                                     // 0x006c1b20: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x006c1b24: addiu $a0, $zero, 1
    v0 = s1 ^ s2;                                               // 0x006c1b28: xor $v0, $s1, $s2
    v1 = 2;                                                     // 0x006c1b2c: addiu $v1, $zero, 2
    goto label_0x6c18f0;                                        // 0x006c1b30: b 0x6c18f0
    if (v0 == 0) a0 = v1;                                       // 0x006c1b34: movz $a0, $v1, $v0
label_0x6c1b38:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c1b38: ld $ra, 0xa0($sp)
label_0x6c1b3c:
    v0 = a0;                                                    // 0x006c1b3c: move $v0, $a0
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c1b40: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c1b44: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c1b48: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c1b4c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c1b50: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c1b54: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c1b58: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c1b5c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c1b60: ld $s0, 0x10($sp)
    return;                                                     // 0x006c1b64: jr $ra
    sp = sp + 0xb0;                                             // 0x006c1b68: addiu $sp, $sp, 0xb0
}