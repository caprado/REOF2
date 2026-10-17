void func_006c2020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c2020: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c2024: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c2028: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006c202c: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2030: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c2034: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2038: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c203c: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c2040: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006c2044: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2048: sd $s1, 0x10($sp)
    if (s3 == 0) goto label_0x6c206c;                           // 0x006c204c: beqz $s3, 0x6c206c
    *(uint64_t*)(sp) = s0;                                      // 0x006c2050: sd $s0, 0($sp)
    s1 = *(int32_t*)((s4) + 0x20);                              // 0x006c2054: lw $s1, 0x20($s4)
    if (s1 == 0) goto label_0x6c2174;                           // 0x006c2058: beqz $s1, 0x6c2174
    v0 = 0;                                                     // 0x006c205c: move $v0, $zero
    v0 = *(int32_t*)((s4) + 0x24);                              // 0x006c2060: lw $v0, 0x24($s4)
    if (v0 != 0) goto label_0x6c2074;                           // 0x006c2064: bnez $v0, 0x6c2074
    /* nop */                                                   // 0x006c2068: nop 
label_0x6c206c:
    goto label_0x6c2174;                                        // 0x006c206c: b 0x6c2174
    v0 = 0;                                                     // 0x006c2070: move $v0, $zero
label_0x6c2074:
    func_006c29e0();  // 6c29e0                                 // 0x006c2074: jal 0x6c29e0
    a0 = s4;                                                    // 0x006c2078: move $a0, $s4
label_0x6c207c:
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006c207c: lw $s0, 0xc($s1)
    if (s0 == 0) goto label_0x6c20cc;                           // 0x006c2080: beqz $s0, 0x6c20cc
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006c2084: slt $v0, $s2, $s0
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c2088: lw $v1, 8($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006c208c: lw $a1, 0x10($s1)
    if (v0 != 0) s0 = s2;                                       // 0x006c2090: movn $s0, $s2, $v0
    a0 = s3;                                                    // 0x006c2094: move $a0, $s3
    a2 = s0;                                                    // 0x006c2098: move $a2, $s0
    a1 = v1 + a1;                                               // 0x006c209c: addu $a1, $v1, $a1
    func_00107ab8();  // 107ab8                                 // 0x006c20a0: jal 0x107ab8
    s5 = s5 + s0;                                               // 0x006c20a4: addu $s5, $s5, $s0
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c20a8: lw $v1, 0x10($s1)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c20ac: lw $v0, 0xc($s1)
    v1 = v1 + s0;                                               // 0x006c20b0: addu $v1, $v1, $s0
    v0 = v0 - s0;                                               // 0x006c20b4: subu $v0, $v0, $s0
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006c20b8: sw $v1, 0x10($s1)
    if (s2 == s0) goto label_0x6c2164;                          // 0x006c20bc: beq $s2, $s0, 0x6c2164
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006c20c0: sw $v0, 0xc($s1)
    s3 = s3 + s0;                                               // 0x006c20c4: addu $s3, $s3, $s0
    s2 = s2 - s0;                                               // 0x006c20c8: subu $s2, $s2, $s0
label_0x6c20cc:
    v0 = *(int32_t*)(s1);                                       // 0x006c20cc: lw $v0, 0($s1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c20d0: slt $v0, $v0, $s2
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x24); goto label_0x6c2128; }  // 0x006c20d4: beqzl $v0, 0x6c2128
    /* (delay slot executed only when the branch above is taken) */  // 0x006c20d8: lw $a0, 0x24($s4)
    /* nop */                                                   // 0x006c20dc: nop 
label_0x6c20e0:
    a0 = *(int32_t*)((s4) + 0x24);                              // 0x006c20e0: lw $a0, 0x24($s4)
    a1 = s3;                                                    // 0x006c20e4: move $a1, $s3
    func_006c2cd0();  // 6c2cd0                                 // 0x006c20e8: jal 0x6c2cd0
    a2 = s2;                                                    // 0x006c20ec: move $a2, $s2
    s0 = v0;                                                    // 0x006c20f0: move $s0, $v0
    if (s0 > 0) goto label_0x6c2114;                            // 0x006c20f4: bgtz $s0, 0x6c2114
    /* nop */                                                   // 0x006c20f8: nop 
    func_006c32d8();  // 6c32d8                                 // 0x006c20fc: jal 0x6c32d8
    a0 = s4;                                                    // 0x006c2100: move $a0, $s4
    if (s0 < 0) goto label_0x6c216c;                            // 0x006c2104: bltz $s0, 0x6c216c
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c2108: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c2174;                           // 0x006c210c: beqz $s0, 0x6c2174
    v0 = s5;                                                    // 0x006c2110: move $v0, $s5
label_0x6c2114:
    if (s2 == s0) goto label_0x6c2164;                          // 0x006c2114: beq $s2, $s0, 0x6c2164
    s5 = s5 + s0;                                               // 0x006c2118: addu $s5, $s5, $s0
    s2 = s2 - s0;                                               // 0x006c211c: subu $s2, $s2, $s0
    goto label_0x6c20e0;                                        // 0x006c2120: b 0x6c20e0
    s3 = s3 + s0;                                               // 0x006c2124: addu $s3, $s3, $s0
label_0x6c2128:
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c2128: lw $a1, 8($s1)
    func_006c2cd0();  // 6c2cd0                                 // 0x006c212c: jal 0x6c2cd0
    a2 = *(int32_t*)(s1);                                       // 0x006c2130: lw $a2, 0($s1)
    s0 = v0;                                                    // 0x006c2134: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c215c; }  // 0x006c2138: bgtzl $s0, 0x6c215c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c213c: sw $s0, 0xc($s1)
    func_006c32d8();  // 6c32d8                                 // 0x006c2140: jal 0x6c32d8
    a0 = s4;                                                    // 0x006c2144: move $a0, $s4
    if (s0 < 0) goto label_0x6c216c;                            // 0x006c2148: bltz $s0, 0x6c216c
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c214c: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c2174;                           // 0x006c2150: beqz $s0, 0x6c2174
    v0 = s5;                                                    // 0x006c2154: move $v0, $s5
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006c2158: sw $s0, 0xc($s1)
label_0x6c215c:
    goto label_0x6c207c;                                        // 0x006c215c: b 0x6c207c
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c2160: sw $zero, 0x10($s1)
label_0x6c2164:
    goto label_0x6c2174;                                        // 0x006c2164: b 0x6c2174
    v0 = s5;                                                    // 0x006c2168: move $v0, $s5
label_0x6c216c:
    v0 = s0;                                                    // 0x006c216c: move $v0, $s0
    if (v1 != 0) v0 = s5;                                       // 0x006c2170: movn $v0, $s5, $v1
label_0x6c2174:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c2174: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c2178: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c217c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2180: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2184: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2188: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c218c: ld $s0, 0($sp)
    return;                                                     // 0x006c2190: jr $ra
    sp = sp + 0x70;                                             // 0x006c2194: addiu $sp, $sp, 0x70
}