void func_006c1f78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c1f78: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c1f7c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1f80: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006c1f84: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1f88: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006c1f8c: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1f90: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c1f94: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c1f98: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006c1f9c: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1fa0: sd $s1, 0x10($sp)
    if (s4 == 0) goto label_0x6c1fcc;                           // 0x006c1fa4: beqz $s4, 0x6c1fcc
    *(uint64_t*)(sp) = s0;                                      // 0x006c1fa8: sd $s0, 0($sp)
    if (s2 <= 0) goto label_0x6c213c;                           // 0x006c1fac: blez $s2, 0x6c213c
    v0 = 0;                                                     // 0x006c1fb0: move $v0, $zero
    s1 = *(int32_t*)((s3) + 0x20);                              // 0x006c1fb4: lw $s1, 0x20($s3)
    if (s1 == 0) goto label_0x6c2140;                           // 0x006c1fb8: beqz $s1, 0x6c2140
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c1fbc: ld $ra, 0x60($sp)
    v0 = *(int32_t*)((s3) + 0x24);                              // 0x006c1fc0: lw $v0, 0x24($s3)
    if (v0 != 0) goto label_0x6c1fd4;                           // 0x006c1fc4: bnez $v0, 0x6c1fd4
    /* nop */                                                   // 0x006c1fc8: nop 
label_0x6c1fcc:
    goto label_0x6c213c;                                        // 0x006c1fcc: b 0x6c213c
    v0 = 0;                                                     // 0x006c1fd0: move $v0, $zero
label_0x6c1fd4:
    func_006c27c0();  // 6c27c0                                 // 0x006c1fd4: jal 0x6c27c0
    a0 = s3;                                                    // 0x006c1fd8: move $a0, $s3
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c1fdc: lw $a0, 4($s1)
label_0x6c1fe0:
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x006c1fe0: lw $t0, 0x18($s1)
label_0x6c1fe4:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x006c1fe4: lw $a3, 0x1c($s1)
    v0 = t0 + a3;                                               // 0x006c1fe8: addu $v0, $t0, $a3
    s0 = a0 - v0;                                               // 0x006c1fec: subu $s0, $a0, $v0
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006c1ff0: slt $v1, $s0, $s2
    if (v1 != 0) goto label_0x6c2020;                           // 0x006c1ff4: bnez $v1, 0x6c2020
    a1 = s4;                                                    // 0x006c1ff8: move $a1, $s4
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c1ffc: lw $a0, 0x14($s1)
    a2 = s2;                                                    // 0x006c2000: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006c2004: jal 0x107ab8
    a0 = a0 + t0;                                               // 0x006c2008: addu $a0, $a0, $t0
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006c200c: lw $v1, 0x18($s1)
    v0 = s5 + s2;                                               // 0x006c2010: addu $v0, $s5, $s2
    v1 = v1 + s2;                                               // 0x006c2014: addu $v1, $v1, $s2
    goto label_0x6c213c;                                        // 0x006c2018: b 0x6c213c
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006c201c: sw $v1, 0x18($s1)
label_0x6c2020:
    if (t0 == 0) goto label_0x6c20d0;                           // 0x006c2020: beqz $t0, 0x6c20d0
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c2024: slt $v0, $s2, $a0
    if (s0 <= 0) goto label_0x6c2074;                           // 0x006c2028: blez $s0, 0x6c2074
    a2 = s0;                                                    // 0x006c202c: move $a2, $s0
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c2030: lw $a0, 0x14($s1)
    a1 = s4;                                                    // 0x006c2034: move $a1, $s4
    s4 = s4 + s0;                                               // 0x006c2038: addu $s4, $s4, $s0
    a0 = a0 + t0;                                               // 0x006c203c: addu $a0, $a0, $t0
    func_00107ab8();  // 107ab8                                 // 0x006c2040: jal 0x107ab8
    s2 = s2 - s0;                                               // 0x006c2044: subu $s2, $s2, $s0
    s5 = s5 + s0;                                               // 0x006c2048: addu $s5, $s5, $s0
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006c204c: lw $v0, 0x18($s1)
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x006c2050: lw $a3, 0x1c($s1)
    v0 = v0 + s0;                                               // 0x006c2054: addu $v0, $v0, $s0
    goto label_0x6c2074;                                        // 0x006c2058: b 0x6c2074
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006c205c: sw $v0, 0x18($s1)
label_0x6c2060:
    v0 = s0;                                                    // 0x006c2060: move $v0, $s0
    goto label_0x6c213c;                                        // 0x006c2064: b 0x6c213c
    if (v1 != 0) v0 = s5;                                       // 0x006c2068: movn $v0, $s5, $v1
    /* nop */                                                   // 0x006c206c: nop 
label_0x6c2070:
    a3 = v1;                                                    // 0x006c2070: move $a3, $v1
label_0x6c2074:
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006c2074: lw $a1, 0x14($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c2078: lw $a0, 0x24($s3)
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006c207c: lw $a2, 0x18($s1)
    func_006c2bd0();  // 6c2bd0                                 // 0x006c2080: jal 0x6c2bd0
    a1 = a1 + a3;                                               // 0x006c2084: addu $a1, $a1, $a3
    s0 = v0;                                                    // 0x006c2088: move $s0, $v0
    if (s0 > 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6c20b0; }  // 0x006c208c: bgtzl $s0, 0x6c20b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2090: lw $v1, 0x1c($s1)
    func_006c30b8();  // 6c30b8                                 // 0x006c2094: jal 0x6c30b8
    a0 = s3;                                                    // 0x006c2098: move $a0, $s3
    if (s0 < 0) goto label_0x6c2060;                            // 0x006c209c: bltz $s0, 0x6c2060
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c20a0: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c213c;                           // 0x006c20a4: beqz $s0, 0x6c213c
    v0 = s5;                                                    // 0x006c20a8: move $v0, $s5
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c20ac: lw $v1, 0x1c($s1)
label_0x6c20b0:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006c20b0: lw $v0, 0x18($s1)
    v1 = v1 + s0;                                               // 0x006c20b4: addu $v1, $v1, $s0
    v0 = v0 - s0;                                               // 0x006c20b8: subu $v0, $v0, $s0
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x006c20bc: sw $v1, 0x1c($s1)
    if (v0 != 0) goto label_0x6c2070;                           // 0x006c20c0: bnez $v0, 0x6c2070
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006c20c4: sw $v0, 0x18($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c20c8: lw $a0, 4($s1)
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c20cc: slt $v0, $s2, $a0
label_0x6c20d0:
    if (v0 != 0) goto label_0x6c1fe0;                           // 0x006c20d0: bnez $v0, 0x6c1fe0
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006c20d4: sw $zero, 0x1c($s1)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x006c20d8: lw $a0, 0x24($s3)
    /* nop */                                                   // 0x006c20dc: nop 
label_0x6c20e0:
    a1 = s4;                                                    // 0x006c20e0: move $a1, $s4
    func_006c2bd0();  // 6c2bd0                                 // 0x006c20e4: jal 0x6c2bd0
    a2 = s2;                                                    // 0x006c20e8: move $a2, $s2
    s0 = v0;                                                    // 0x006c20ec: move $s0, $v0
    if (s0 > 0) { s2 = s2 - s0; goto label_0x6c2110; }          // 0x006c20f0: bgtzl $s0, 0x6c2110
    /* (delay slot executed only when the branch above is taken) */  // 0x006c20f4: subu $s2, $s2, $s0
    func_006c30b8();  // 6c30b8                                 // 0x006c20f8: jal 0x6c30b8
    a0 = s3;                                                    // 0x006c20fc: move $a0, $s3
    if (s0 < 0) goto label_0x6c2060;                            // 0x006c2100: bltz $s0, 0x6c2060
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c2104: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c2138;                           // 0x006c2108: beqz $s0, 0x6c2138
    s2 = s2 - s0;                                               // 0x006c210c: subu $s2, $s2, $s0
label_0x6c2110:
    s5 = s5 + s0;                                               // 0x006c2110: addu $s5, $s5, $s0
    if (s2 == 0) goto label_0x6c2138;                           // 0x006c2114: beqz $s2, 0x6c2138
    s4 = s4 + s0;                                               // 0x006c2118: addu $s4, $s4, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c211c: lw $v0, 4($s1)
    a0 = v0;                                                    // 0x006c2120: move $a0, $v0
    v1 = (s2 < a0) ? 1 : 0;                                     // 0x006c2124: slt $v1, $s2, $a0
    if (v1 == 0) { a0 = *(int32_t*)((s3) + 0x24); goto label_0x6c20e0; }  // 0x006c2128: beqzl $v1, 0x6c20e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c212c: lw $a0, 0x24($s3)
    goto label_0x6c1fe4;                                        // 0x006c2130: b 0x6c1fe4
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x006c2134: lw $t0, 0x18($s1)
label_0x6c2138:
    v0 = s5;                                                    // 0x006c2138: move $v0, $s5
label_0x6c213c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c213c: ld $ra, 0x60($sp)
label_0x6c2140:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c2140: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c2144: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2148: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c214c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2150: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2154: ld $s0, 0($sp)
    return;                                                     // 0x006c2158: jr $ra
    sp = sp + 0x70;                                             // 0x006c215c: addiu $sp, $sp, 0x70
}