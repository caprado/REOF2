void func_006c6f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c6f80: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c6f84: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c6f88: sd $s6, 0x60($sp)
    s7 = a0;                                                    // 0x006c6f8c: move $s7, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c6f90: sd $s2, 0x20($sp)
    s6 = a3;                                                    // 0x006c6f94: move $s6, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c6f98: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c6f9c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c6fa0: sd $s4, 0x40($sp)
    s1 = a2;                                                    // 0x006c6fa4: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c6fa8: sd $s0, 0($sp)
    s4 = -1;                                                    // 0x006c6fac: addiu $s4, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c6fb0: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c6fb4: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c6fb8: sd $s5, 0x50($sp)
    /* call function at address in s7 */                        // 0x006c6fbc: jalr $s7
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c6fc0: sd $s3, 0x30($sp)
    s0 = v0;                                                    // 0x006c6fc4: move $s0, $v0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c6fc8: lw $v0, 8($s0)
    /* call function at address in v0 */                        // 0x006c6fcc: jalr $v0
    a0 = s0;                                                    // 0x006c6fd0: move $a0, $s0
    if (v0 != 0) goto label_0x6c7234;                           // 0x006c6fd4: bnez $v0, 0x6c7234
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c6fd8: ld $ra, 0x90($sp)
    v0 = s6 & 2;                                                // 0x006c6fdc: andi $v0, $s6, 2
    if (v0 != 0) goto label_0x6c7004;                           // 0x006c6fe0: bnez $v0, 0x6c7004
    v0 = -1;                                                    // 0x006c6fe4: addiu $v0, $zero, -1
    if (s2 == s4) goto label_0x6c6ff4;                          // 0x006c6fe8: beq $s2, $s4, 0x6c6ff4
    v0 = s2 << 6;                                               // 0x006c6fec: sll $v0, $s2, 6
    s2 = v0 + -0x3f;                                            // 0x006c6ff0: addiu $s2, $v0, -0x3f
label_0x6c6ff4:
    v1 = s1 << 6;                                               // 0x006c6ff4: sll $v1, $s1, 6
    v0 = ~s1;                                                   // 0x006c6ff8: not $v0, $s1
    if (v0 != 0) s1 = v1;                                       // 0x006c6ffc: movn $s1, $v1, $v0
    v0 = -1;                                                    // 0x006c7000: addiu $v0, $zero, -1
label_0x6c7004:
    if (s2 == v0) { v0 = *(int32_t*)(s0); goto label_0x6c7020; }  // 0x006c7004: beql $s2, $v0, 0x6c7020
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7008: lw $v0, 0($s0)
    if (s1 != v0) goto label_0x6c7058;                          // 0x006c700c: bne $s1, $v0, 0x6c7058
    s5 = 0x74 << 16;                                            // 0x006c7010: lui $s5, 0x74
    if (s2 != s1) goto label_0x6c703c;                          // 0x006c7014: bne $s2, $s1, 0x6c703c
    v0 = -1;                                                    // 0x006c7018: addiu $v0, $zero, -1
    v0 = *(int32_t*)(s0);                                       // 0x006c701c: lw $v0, 0($s0)
label_0x6c7020:
    if (v0 == 0) goto label_0x6c7034;                           // 0x006c7020: beqz $v0, 0x6c7034
    v0 = v0 + -1;                                               // 0x006c7024: addiu $v0, $v0, -1
    v0 = v0 << 6;                                               // 0x006c7028: sll $v0, $v0, 6
    goto label_0x6c7038;                                        // 0x006c702c: b 0x6c7038
    s2 = v0 + 1;                                                // 0x006c7030: addiu $s2, $v0, 1
label_0x6c7034:
    s2 = 0;                                                     // 0x006c7034: move $s2, $zero
label_0x6c7038:
    v0 = -1;                                                    // 0x006c7038: addiu $v0, $zero, -1
label_0x6c703c:
    if (s1 != v0) goto label_0x6c7058;                          // 0x006c703c: bne $s1, $v0, 0x6c7058
    s5 = 0x74 << 16;                                            // 0x006c7040: lui $s5, 0x74
    v1 = *(int32_t*)(s0);                                       // 0x006c7044: lw $v1, 0($s0)
    s1 = 0x7fff << 16;                                          // 0x006c7048: lui $s1, 0x7fff
    s1 = 0x7fffffff;  // s1 | 0xffff                            // 0x006c704c: ori $s1, $s1, 0xffff
    v0 = v1 << 6;                                               // 0x006c7050: sll $v0, $v1, 6
    if (v1 != 0) s1 = v0;                                       // 0x006c7054: movn $s1, $v0, $v1
label_0x6c7058:
    s6 = s6 | 2;                                                // 0x006c7058: ori $s6, $s6, 2
    v0 = g_007408a8;  // Global at 0x007408a8                   // 0x006c705c: lw $v0, 0x8a8($s5)
    fp = s5;                                                    // 0x006c7060: move $fp, $s5
    s3 = s6 & 1;                                                // 0x006c7064: andi $s3, $s6, 1
    s4 = -1;                                                    // 0x006c7068: addiu $s4, $zero, -1
    if (v0 <= 0) goto label_0x6c70d8;                           // 0x006c706c: blez $v0, 0x6c70d8
    s0 = 0;                                                     // 0x006c7070: move $s0, $zero
    a2 = 0x7c << 16;                                            // 0x006c7074: lui $a2, 0x7c
    a1 = 0x007c0938;  // a2 + 0x938                             // 0x006c7078: addiu $a1, $a2, 0x938
    /* nop */                                                   // 0x006c707c: nop 
label_0x6c7080:
    a0 = s0 << 4;                                               // 0x006c7080: sll $a0, $s0, 4
    v0 = a1 + a0;                                               // 0x006c7084: addu $v0, $a1, $a0
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006c7088: lw $v1, 0xc($v0)
    v1 = v1 & 1;                                                // 0x006c708c: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6c709c;                           // 0x006c7090: bnez $v1, 0x6c709c
    v0 = ~s4;                                                   // 0x006c7094: not $v0, $s4
    if (v0 == 0) s4 = s0;                                       // 0x006c7098: movz $s4, $s0, $v0
label_0x6c709c:
    if (s3 == 0) goto label_0x6c70a8;                           // 0x006c709c: beqz $s3, 0x6c70a8
    v0 = 0;                                                     // 0x006c70a0: move $v0, $zero
    v0 = v1;                                                    // 0x006c70a4: move $v0, $v1
label_0x6c70a8:
    if (v0 != s3) goto label_0x6c70c4;                          // 0x006c70a8: bne $v0, $s3, 0x6c70c4
    v0 = *(int32_t*)((s5) + 0x8a8);                             // 0x006c70ac: lw $v0, 0x8a8($s5)
    v1 = a1 + a0;                                               // 0x006c70b0: addu $v1, $a1, $a0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c70b4: lw $v0, 4($v1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c70b8: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c70d4;                           // 0x006c70bc: beqz $v0, 0x6c70d4
    v0 = *(int32_t*)((s5) + 0x8a8);                             // 0x006c70c0: lw $v0, 0x8a8($s5)
label_0x6c70c4:
    s0 = s0 + 1;                                                // 0x006c70c4: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c70c8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6c7080;                           // 0x006c70cc: bnez $v0, 0x6c7080
    a1 = a2 + 0x938;                                            // 0x006c70d0: addiu $a1, $a2, 0x938
label_0x6c70d4:
    v0 = *(int32_t*)((s5) + 0x8a8);                             // 0x006c70d4: lw $v0, 0x8a8($s5)
label_0x6c70d8:
    if (s0 != v0) goto label_0x6c7110;                          // 0x006c70d8: bne $s0, $v0, 0x6c7110
    a0 = s7;                                                    // 0x006c70dc: move $a0, $s7
    if (s3 == 0) goto label_0x6c70f4;                           // 0x006c70e0: beqz $s3, 0x6c70f4
    v0 = ~s4;                                                   // 0x006c70e4: not $v0, $s4
    s0 = 0;                                                     // 0x006c70e8: move $s0, $zero
    if (v0 != 0) s0 = s4;                                       // 0x006c70ec: movn $s0, $s4, $v0
    a0 = s7;                                                    // 0x006c70f0: move $a0, $s7
label_0x6c70f4:
    a1 = s2;                                                    // 0x006c70f4: move $a1, $s2
    a2 = s1;                                                    // 0x006c70f8: move $a2, $s1
    a3 = s6;                                                    // 0x006c70fc: move $a3, $s6
    func_006c6ea0();  // 6c6ea0                                 // 0x006c7100: jal 0x6c6ea0
    t0 = s0;                                                    // 0x006c7104: move $t0, $s0
    goto label_0x6c7234;                                        // 0x006c7108: b 0x6c7234
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c710c: ld $ra, 0x90($sp)
label_0x6c7110:
    a1 = s2;                                                    // 0x006c7110: move $a1, $s2
    a3 = s6;                                                    // 0x006c7114: move $a3, $s6
    a2 = s1;                                                    // 0x006c7118: move $a2, $s1
    func_006c6ea0();  // 6c6ea0                                 // 0x006c711c: jal 0x6c6ea0
    t0 = s0;                                                    // 0x006c7120: move $t0, $s0
    if (v0 != 0) goto label_0x6c7234;                           // 0x006c7124: bnez $v0, 0x6c7234
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7128: ld $ra, 0x90($sp)
    v0 = *(int32_t*)((fp) + 0x8a8);                             // 0x006c712c: lw $v0, 0x8a8($fp)
    s0 = s0 + 1;                                                // 0x006c7130: addiu $s0, $s0, 1
    if (s0 == v0) goto label_0x6c722c;                          // 0x006c7134: beq $s0, $v0, 0x6c722c
    s4 = s4 + 1;                                                // 0x006c7138: addiu $s4, $s4, 1
    if (s3 == 0) goto label_0x6c71d4;                           // 0x006c713c: beqz $s3, 0x6c71d4
    a2 = 0x7c << 16;                                            // 0x006c7140: lui $a2, 0x7c
    s2 = s0 << 4;                                               // 0x006c7144: sll $s2, $s0, 4
    a1 = 0x007c0938;  // a2 + 0x938                             // 0x006c7148: addiu $a1, $a2, 0x938
    a2 = 0x007c0944;  // a1 + 0xc                               // 0x006c714c: addiu $a2, $a1, 0xc
    v0 = s2 + a2;                                               // 0x006c7150: addu $v0, $s2, $a2
    v1 = *(int32_t*)(v0);                                       // 0x006c7154: lw $v1, 0($v0)
    v1 = v1 & 1;                                                // 0x006c7158: andi $v1, $v1, 1
    if (v1 != s3) goto label_0x6c722c;                          // 0x006c715c: bne $v1, $s3, 0x6c722c
    a0 = s2;                                                    // 0x006c7160: move $a0, $s2
    fp = 0x007c093c;  // a1 + 4                                 // 0x006c7164: addiu $fp, $a1, 4
    s7 = a2;                                                    // 0x006c7168: move $s7, $a2
    s6 = 0x007c0940;  // a1 + 8                                 // 0x006c716c: addiu $s6, $a1, 8
    s5 = s1 + 1;                                                // 0x006c7170: addiu $s5, $s1, 1
    v1 = a0 + s6;                                               // 0x006c7174: addu $v1, $a0, $s6
label_0x6c7178:
    v0 = *(int32_t*)(v1);                                       // 0x006c7178: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c717c: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6c71a0;                           // 0x006c7180: beqz $v0, 0x6c71a0
    v1 = a0 + fp;                                               // 0x006c7184: addu $v1, $a0, $fp
    v0 = *(int32_t*)(v1);                                       // 0x006c7188: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c718c: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6c71b0;                           // 0x006c7190: bnez $v0, 0x6c71b0
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c7194: slt $v0, $s0, $s4
    goto label_0x6c722c;                                        // 0x006c7198: b 0x6c722c
    *(uint32_t*)(v1) = s5;                                      // 0x006c719c: sw $s5, 0($v1)
label_0x6c71a0:
    a0 = s0;                                                    // 0x006c71a0: move $a0, $s0
    func_006c6e18();  // 6c6e18                                 // 0x006c71a4: jal 0x6c6e18
    s4 = s4 + -1;                                               // 0x006c71a8: addiu $s4, $s4, -1
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c71ac: slt $v0, $s0, $s4
label_0x6c71b0:
    if (v0 == 0) goto label_0x6c722c;                           // 0x006c71b0: beqz $v0, 0x6c722c
    v0 = s2 + s7;                                               // 0x006c71b4: addu $v0, $s2, $s7
    a0 = s2;                                                    // 0x006c71b8: move $a0, $s2
    v1 = *(int32_t*)(v0);                                       // 0x006c71bc: lw $v1, 0($v0)
    v1 = v1 & 1;                                                // 0x006c71c0: andi $v1, $v1, 1
    if (v1 == s3) goto label_0x6c7178;                          // 0x006c71c4: beq $v1, $s3, 0x6c7178
    v1 = a0 + s6;                                               // 0x006c71c8: addu $v1, $a0, $s6
    goto label_0x6c7230;                                        // 0x006c71cc: b 0x6c7230
    v0 = 0;                                                     // 0x006c71d0: move $v0, $zero
label_0x6c71d4:
    v0 = 0x7c << 16;                                            // 0x006c71d4: lui $v0, 0x7c
    s2 = s0 << 4;                                               // 0x006c71d8: sll $s2, $s0, 4
    v0 = 0x007c0940;  // v0 + 0x940                             // 0x006c71dc: addiu $v0, $v0, 0x940
    s4 = s1 + 1;                                                // 0x006c71e0: addiu $s4, $s1, 1
    s6 = 0x007c093c;  // v0 + -4                                // 0x006c71e4: addiu $s6, $v0, -4
    s3 = s2 + v0;                                               // 0x006c71e8: addu $s3, $s2, $v0
    v0 = *(int32_t*)(s3);                                       // 0x006c71ec: lw $v0, 0($s3)
label_0x6c71f0:
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c71f0: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6c721c;                           // 0x006c71f4: bnez $v0, 0x6c721c
    a0 = s2 + s6;                                               // 0x006c71f8: addu $a0, $s2, $s6
    func_006c6e18();  // 6c6e18                                 // 0x006c71fc: jal 0x6c6e18
    a0 = s0;                                                    // 0x006c7200: move $a0, $s0
    v1 = *(int32_t*)((s5) + 0x8a8);                             // 0x006c7204: lw $v1, 0x8a8($s5)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006c7208: slt $v1, $s0, $v1
    if (v1 == 0) goto label_0x6c7230;                           // 0x006c720c: beqz $v1, 0x6c7230
    v0 = 0;                                                     // 0x006c7210: move $v0, $zero
    goto label_0x6c71f0;                                        // 0x006c7214: b 0x6c71f0
    v0 = *(int32_t*)(s3);                                       // 0x006c7218: lw $v0, 0($s3)
label_0x6c721c:
    v0 = *(int32_t*)(a0);                                       // 0x006c721c: lw $v0, 0($a0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c7220: slt $v0, $s1, $v0
    if (v0 == 0) { *(uint32_t*)(a0) = s4; goto label_0x6c722c; }  // 0x006c7224: beqzl $v0, 0x6c722c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7228: sw $s4, 0($a0)
label_0x6c722c:
    v0 = 0;                                                     // 0x006c722c: move $v0, $zero
label_0x6c7230:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7230: ld $ra, 0x90($sp)
label_0x6c7234:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7234: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7238: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c723c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7240: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7244: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7248: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c724c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7250: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7254: ld $s0, 0($sp)
    return;                                                     // 0x006c7258: jr $ra
    sp = sp + 0xa0;                                             // 0x006c725c: addiu $sp, $sp, 0xa0
}