void func_006f1fe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f1fe8: addiu $sp, $sp, -0xa0
    v0 = 1;                                                     // 0x006f1fec: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f1ff0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006f1ff4: sd $fp, 0x80($sp)
    s1 = a0;                                                    // 0x006f1ff8: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f1ffc: sd $s7, 0x70($sp)
    fp = a2;                                                    // 0x006f2000: move $fp, $a2
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f2004: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f2008: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006f200c: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2010: sd $s2, 0x20($sp)
    s5 = 0;                                                     // 0x006f2014: move $s5, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f2018: sd $ra, 0x90($sp)
    s2 = a3;                                                    // 0x006f201c: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f2020: sd $s4, 0x40($sp)
    s7 = 0;                                                     // 0x006f2024: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f2028: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f202c: sd $s0, 0($sp)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f2030: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2034: lw $v0, 0x54($s1)
    s3 = *(int32_t*)((v0) + 0xe4);                              // 0x006f2038: lw $s3, 0xe4($v0)
    func_006ed790();  // 6ed790                                 // 0x006f203c: jal 0x6ed790
    *(uint32_t*)((v0) + 0xe4) = 0;                              // 0x006f2040: sw $zero, 0xe4($v0)
    v0 = v0 & 0x3000;                                           // 0x006f2044: andi $v0, $v0, 0x3000
    if (v0 == 0) { s2 = s2 - s3; goto label_0x6f20b0; }         // 0x006f2048: beqzl $v0, 0x6f20b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f204c: subu $s2, $s2, $s3
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f2050: lw $v0, 0x1c($s1)
    if (v0 != 0) { s2 = s2 - s3; goto label_0x6f20b0; }         // 0x006f2054: bnezl $v0, 0x6f20b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2058: subu $s2, $s2, $s3
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f205c: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6f2074;                           // 0x006f2060: bnez $v0, 0x6f2074
    a0 = 0x14;                                                  // 0x006f2064: addiu $a0, $zero, 0x14
    a1 = 0x9f;                                                  // 0x006f2068: addiu $a1, $zero, 0x9f
    goto label_0x6f209c;                                        // 0x006f206c: b 0x6f209c
    a2 = 0x44d;                                                 // 0x006f2070: addiu $a2, $zero, 0x44d
label_0x6f2074:
    /* call function at address in v0 */                        // 0x006f2074: jalr $v0
    a0 = s1;                                                    // 0x006f2078: move $a0, $s1
    s0 = v0;                                                    // 0x006f207c: move $s0, $v0
    if (s0 < 0) goto label_0x6f2160;                            // 0x006f2080: bltz $s0, 0x6f2160
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2084: ld $ra, 0x90($sp)
    if (s0 != 0) goto label_0x6f20b0;                           // 0x006f2088: bnez $s0, 0x6f20b0
    s2 = s2 - s3;                                               // 0x006f208c: subu $s2, $s2, $s3
    a0 = 0x14;                                                  // 0x006f2090: addiu $a0, $zero, 0x14
    a1 = 0x9f;                                                  // 0x006f2094: addiu $a1, $zero, 0x9f
    a2 = 0xe5;                                                  // 0x006f2098: addiu $a2, $zero, 0xe5
label_0x6f209c:
    a3 = 0;                                                     // 0x006f209c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f20a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f20a4: move $t0, $zero
    goto label_0x6f215c;                                        // 0x006f20a8: b 0x6f215c
    v0 = -1;                                                    // 0x006f20ac: addiu $v0, $zero, -1
label_0x6f20b0:
    a3 = *(int32_t*)((s1) + 0x110);                             // 0x006f20b0: lw $a3, 0x110($s1)
    s4 = fp + s3;                                               // 0x006f20b4: addu $s4, $fp, $s3
    a0 = s1;                                                    // 0x006f20b8: move $a0, $s1
    a1 = s6;                                                    // 0x006f20bc: move $a1, $s6
    v0 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006f20c0: sltu $v0, $a3, $s2
    a2 = s4;                                                    // 0x006f20c4: move $a2, $s4
    func_006f2190();  // 6f2190                                 // 0x006f20c8: jal 0x6f2190
    if (v0 == 0) a3 = s2;                                       // 0x006f20cc: movz $a3, $s2, $v0
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006f20d0: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6f211c;                           // 0x006f20d4: bnez $v1, 0x6f211c
    s0 = v0;                                                    // 0x006f20d8: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006f20dc: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f20f4; }  // 0x006f20e0: beqzl $v0, 0x6f20f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f20e4: lw $v0, 0xdc($s1)
    s5 = v0;                                                    // 0x006f20e8: move $s5, $v0
    goto label_0x6f2108;                                        // 0x006f20ec: b 0x6f2108
    s7 = *(int32_t*)((s1) + 0xd0);                              // 0x006f20f0: lw $s7, 0xd0($s1)
label_0x6f20f4:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006f20f4: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6f2108;                           // 0x006f20f8: beqz $v1, 0x6f2108
    /* nop */                                                   // 0x006f20fc: nop 
    s7 = *(int32_t*)((v0) + 0x8c);                              // 0x006f2100: lw $s7, 0x8c($v0)
    s5 = v1;                                                    // 0x006f2104: move $s5, $v1
label_0x6f2108:
    if (s5 == 0) goto label_0x6f211c;                           // 0x006f2108: beqz $s5, 0x6f211c
    a0 = s1;                                                    // 0x006f210c: move $a0, $s1
    a1 = 8;                                                     // 0x006f2110: addiu $a1, $zero, 8
    /* call function at address in s5 */                        // 0x006f2114: jalr $s5
    a2 = s7;                                                    // 0x006f2118: move $a2, $s7
label_0x6f211c:
    if (s0 > 0) goto label_0x6f2134;                            // 0x006f211c: bgtz $s0, 0x6f2134
    v0 = 0x16;                                                  // 0x006f2120: addiu $v0, $zero, 0x16
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f2124: lw $v1, 0x54($s1)
    v0 = s0;                                                    // 0x006f2128: move $v0, $s0
    goto label_0x6f215c;                                        // 0x006f212c: b 0x6f215c
    *(uint32_t*)((v1) + 0xe4) = s3;                             // 0x006f2130: sw $s3, 0xe4($v1)
label_0x6f2134:
    if (s6 != v0) goto label_0x6f2148;                          // 0x006f2134: bne $s6, $v0, 0x6f2148
    a1 = s4;                                                    // 0x006f2138: move $a1, $s4
    a0 = s1;                                                    // 0x006f213c: move $a0, $s1
    func_006ea5f8();  // 6ea5f8                                 // 0x006f2140: jal 0x6ea5f8
    a2 = s0;                                                    // 0x006f2144: move $a2, $s0
label_0x6f2148:
    if (s0 == s2) goto label_0x6f2158;                          // 0x006f2148: beq $s0, $s2, 0x6f2158
    s2 = s2 - s0;                                               // 0x006f214c: subu $s2, $s2, $s0
    goto label_0x6f20b0;                                        // 0x006f2150: b 0x6f20b0
    s3 = s3 + s0;                                               // 0x006f2154: addu $s3, $s3, $s0
label_0x6f2158:
    v0 = s3 + s0;                                               // 0x006f2158: addu $v0, $s3, $s0
label_0x6f215c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f215c: ld $ra, 0x90($sp)
label_0x6f2160:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006f2160: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f2164: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f2168: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f216c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f2170: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2174: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2178: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f217c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2180: ld $s0, 0($sp)
    return;                                                     // 0x006f2184: jr $ra
    sp = sp + 0xa0;                                             // 0x006f2188: addiu $sp, $sp, 0xa0
}