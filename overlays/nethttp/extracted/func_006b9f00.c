void func_006b9f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006b9f00: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006b9f04: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006b9f08: sd $s7, 0x70($sp)
    fp = 0x71 << 16;                                            // 0x006b9f0c: lui $fp, 0x71
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b9f10: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b9f14: sd $s0, 0($sp)
    s3 = a0;                                                    // 0x006b9f18: move $s3, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006b9f1c: sd $ra, 0x90($sp)
    a0 = 0x71 << 16;                                            // 0x006b9f20: lui $a0, 0x71
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b9f24: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b9f28: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b9f2c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b9f30: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b9f34: sd $s1, 0x10($sp)
    v1 = g_0070ecac;  // Global at 0x0070ecac                   // 0x006b9f38: lw $v1, -0x1354($a0)
    v0 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9f3c: lw $v0, -0x1358($fp)
    v0 = s3 - v0;                                               // 0x006b9f40: subu $v0, $s3, $v0
    s0 = (unsigned)v0 >> 0xc;                                   // 0x006b9f44: srl $s0, $v0, 0xc
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006b9f48: sltu $v1, $s0, $v1
    if (v1 == 0) goto label_0x6ba0b4;                           // 0x006b9f4c: beqz $v1, 0x6ba0b4
    s7 = 0;                                                     // 0x006b9f50: move $s7, $zero
    s6 = 0x71 << 16;                                            // 0x006b9f54: lui $s6, 0x71
    s5 = s0 << 4;                                               // 0x006b9f58: sll $s5, $s0, 4
    v0 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b9f5c: lw $v0, -0x135c($s6)
    s4 = s6;                                                    // 0x006b9f60: move $s4, $s6
    s2 = 2;                                                     // 0x006b9f64: addiu $s2, $zero, 2
    v0 = s5 + v0;                                               // 0x006b9f68: addu $v0, $s5, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006b9f6c: lb $v0, 0($v0)
    if (v0 == s2) goto label_0x6ba0b4;                          // 0x006b9f70: beq $v0, $s2, 0x6ba0b4
    s1 = s5;                                                    // 0x006b9f74: move $s1, $s5
    if (v0 == 0) goto label_0x6ba0b4;                           // 0x006b9f78: beqz $v0, 0x6ba0b4
    v0 = 0x71 << 16;                                            // 0x006b9f7c: lui $v0, 0x71
    func_00114320();  // 114320                                 // 0x006b9f80: jal 0x114320
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006b9f84: lw $a0, -0x1330($v0)
    v0 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b9f88: lw $v0, -0x135c($s6)
    a2 = 1;                                                     // 0x006b9f8c: addiu $a2, $zero, 1
    a1 = s5 + v0;                                               // 0x006b9f90: addu $a1, $s5, $v0
    t0 = *(int8_t*)(a1);                                        // 0x006b9f94: lb $t0, 0($a1)
    if (t0 == a2) goto label_0x6ba0ec;                          // 0x006b9f98: beq $t0, $a2, 0x6ba0ec
    a0 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9f9c: lw $a0, -0x1358($fp)
    v1 = s0 << 0xc;                                             // 0x006b9fa0: sll $v1, $s0, 0xc
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006b9fa4: lw $v0, 0xc($a1)
    s7 = a2 << t0;                                              // 0x006b9fa8: sllv $s7, $a2, $t0
    a3 = a0 + v1;                                               // 0x006b9fac: addu $a3, $a0, $v1
    t1 = *(int32_t*)((a1) + 8);                                 // 0x006b9fb0: lw $t1, 8($a1)
    a2 = s3 - a3;                                               // 0x006b9fb4: subu $a2, $s3, $a3
    v0 = v0 + 1;                                                // 0x006b9fb8: addiu $v0, $v0, 1
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006b9fbc: sw $v0, 0xc($a1)
    v1 = -1;                                                    // 0x006b9fc0: addiu $v1, $zero, -1
    if (t1 != v1) goto label_0x6b9ff0;                          // 0x006b9fc4: bne $t1, $v1, 0x6b9ff0
    *(uint32_t*)((a1) + 8) = a2;                                // 0x006b9fc8: sw $a2, 8($a1)
    v0 = 0x71 << 16;                                            // 0x006b9fcc: lui $v0, 0x71
    v1 = t0 + -4;                                               // 0x006b9fd0: addiu $v1, $t0, -4
    v0 = 0x0070ecb0;  // v0 + -0x1350                           // 0x006b9fd4: addiu $v0, $v0, -0x1350
    v1 = v1 << 2;                                               // 0x006b9fd8: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x006b9fdc: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b9fe0: lw $a0, 0($v1)
    *(uint32_t*)((a1) + 4) = a0;                                // 0x006b9fe4: sw $a0, 4($a1)
    goto label_0x6b9ff8;                                        // 0x006b9fe8: b 0x6b9ff8
    *(uint32_t*)(v1) = s0;                                      // 0x006b9fec: sw $s0, 0($v1)
label_0x6b9ff0:
    v0 = a3 + t1;                                               // 0x006b9ff0: addu $v0, $a3, $t1
    *(uint32_t*)((v0) + 4) = a2;                                // 0x006b9ff4: sw $a2, 4($v0)
label_0x6b9ff8:
    v1 = a3 + a2;                                               // 0x006b9ff8: addu $v1, $a3, $a2
    v0 = -1;                                                    // 0x006b9ffc: addiu $v0, $zero, -1
    a2 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006ba000: lw $a2, -0x135c($s4)
    a0 = 0x1000;                                                // 0x006ba004: addiu $a0, $zero, 0x1000
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006ba008: sw $v0, 4($v1)
    *(uint32_t*)(v1) = t1;                                      // 0x006ba00c: sw $t1, 0($v1)
    a1 = s1 + a2;                                               // 0x006ba010: addu $a1, $s1, $a2
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006ba014: lw $v0, 0xc($a1)
    v0 = v0 << t0;                                              // 0x006ba018: sllv $v0, $v0, $t0
    if (v0 != a0) goto label_0x6ba0f4;                          // 0x006ba01c: bne $v0, $a0, 0x6ba0f4
    a3 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006ba020: lw $a3, -0x135c($s4)
    v1 = t0 + -4;                                               // 0x006ba024: addiu $v1, $t0, -4
    v0 = 0x71 << 16;                                            // 0x006ba028: lui $v0, 0x71
    v0 = 0x0070ecb0;  // v0 + -0x1350                           // 0x006ba02c: addiu $v0, $v0, -0x1350
    v1 = v1 << 2;                                               // 0x006ba030: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x006ba034: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ba038: lw $a0, 0($v1)
    if (s0 != a0) goto label_0x6ba04c;                          // 0x006ba03c: bne $s0, $a0, 0x6ba04c
    t0 = *(int32_t*)((a1) + 4);                                 // 0x006ba040: lw $t0, 4($a1)
    goto label_0x6ba0c8;                                        // 0x006ba044: b 0x6ba0c8
    *(uint32_t*)(v1) = t0;                                      // 0x006ba048: sw $t0, 0($v1)
label_0x6ba04c:
    v0 = 0xffff << 16;                                          // 0x006ba04c: lui $v0, 0xffff
    a1 = a0;                                                    // 0x006ba050: move $a1, $a0
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006ba054: ori $v0, $v0, 0xffff
    if (a1 == v0) goto label_0x6ba0a8;                          // 0x006ba058: beq $a1, $v0, 0x6ba0a8
    a0 = a1 << 4;                                               // 0x006ba05c: sll $a0, $a1, 4
    v0 = a0 + a2;                                               // 0x006ba060: addu $v0, $a0, $a2
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006ba064: lw $v1, 4($v0)
    if (v1 == s0) goto label_0x6ba098;                          // 0x006ba068: beq $v1, $s0, 0x6ba098
    /* nop */                                                   // 0x006ba06c: nop 
    a3 = 0xffff << 16;                                          // 0x006ba070: lui $a3, 0xffff
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006ba074: ori $a3, $a3, 0xffff
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006ba078: lw $a1, 4($v0)
    /* nop */                                                   // 0x006ba07c: nop 
label_0x6ba080:
    if (a1 == a3) goto label_0x6ba0a8;                          // 0x006ba080: beq $a1, $a3, 0x6ba0a8
    a0 = a1 << 4;                                               // 0x006ba084: sll $a0, $a1, 4
    v0 = a0 + a2;                                               // 0x006ba088: addu $v0, $a0, $a2
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006ba08c: lw $v1, 4($v0)
    if (v1 != s0) { a1 = *(int32_t*)((v0) + 4); goto label_0x6ba080; }  // 0x006ba090: bnel $v1, $s0, 0x6ba080
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba094: lw $a1, 4($v0)
label_0x6ba098:
    v0 = 0xffff << 16;                                          // 0x006ba098: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006ba09c: ori $v0, $v0, 0xffff
    if (a1 != v0) goto label_0x6ba0bc;                          // 0x006ba0a0: bne $a1, $v0, 0x6ba0bc
    v1 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba0a4: lw $v1, -0x135c($s4)
label_0x6ba0a8:
    v0 = 0x71 << 16;                                            // 0x006ba0a8: lui $v0, 0x71
    func_00114300();  // 114300                                 // 0x006ba0ac: jal 0x114300
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006ba0b0: lw $a0, -0x1330($v0)
label_0x6ba0b4:
    goto label_0x6ba2e8;                                        // 0x006ba0b4: b 0x6ba2e8
    v0 = -1;                                                    // 0x006ba0b8: addiu $v0, $zero, -1
label_0x6ba0bc:
    v0 = a1 << 4;                                               // 0x006ba0bc: sll $v0, $a1, 4
    v0 = v0 + v1;                                               // 0x006ba0c0: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = t0;                                // 0x006ba0c4: sw $t0, 4($v0)
label_0x6ba0c8:
    v1 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba0c8: lw $v1, -0x135c($s4)
    a0 = 2;                                                     // 0x006ba0cc: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x006ba0d0: addiu $a1, $zero, 1
    v1 = s1 + v1;                                               // 0x006ba0d4: addu $v1, $s1, $v1
    *(uint8_t*)(v1) = a0;                                       // 0x006ba0d8: sb $a0, 0($v1)
    v0 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba0dc: lw $v0, -0x135c($s4)
    v0 = s1 + v0;                                               // 0x006ba0e0: addu $v0, $s1, $v0
    goto label_0x6ba0f0;                                        // 0x006ba0e4: b 0x6ba0f0
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x006ba0e8: sw $a1, 0xc($v0)
label_0x6ba0ec:
    *(uint8_t*)(a1) = s2;                                       // 0x006ba0ec: sb $s2, 0($a1)
label_0x6ba0f0:
    a3 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba0f0: lw $a3, -0x135c($s4)
label_0x6ba0f4:
    v0 = 2;                                                     // 0x006ba0f4: addiu $v0, $zero, 2
    a2 = s1 + a3;                                               // 0x006ba0f8: addu $a2, $s1, $a3
    a1 = *(int8_t*)(a2);                                        // 0x006ba0fc: lb $a1, 0($a2)
    if (a1 != v0) goto label_0x6ba2cc;                          // 0x006ba100: bne $a1, $v0, 0x6ba2cc
    v0 = 0x71 << 16;                                            // 0x006ba104: lui $v0, 0x71
    a0 = *(int32_t*)((a2) + 0xc);                               // 0x006ba108: lw $a0, 0xc($a2)
    v0 = 0x71 << 16;                                            // 0x006ba10c: lui $v0, 0x71
    v1 = g_0070ecac;  // Global at 0x0070ecac                   // 0x006ba110: lw $v1, -0x1354($v0)
    t1 = 0;                                                     // 0x006ba114: move $t1, $zero
    t0 = s0 + a0;                                               // 0x006ba118: addu $t0, $s0, $a0
    v0 = a0 << 0xc;                                             // 0x006ba11c: sll $v0, $a0, 0xc
    v1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006ba120: sltu $v1, $t0, $v1
    if (v1 == 0) goto label_0x6ba1b4;                           // 0x006ba124: beqz $v1, 0x6ba1b4
    if (s7 == 0) s7 = v0;                                       // 0x006ba128: movz $s7, $v0, $s7
    v0 = t0 << 4;                                               // 0x006ba12c: sll $v0, $t0, 4
    v0 = v0 + a3;                                               // 0x006ba130: addu $v0, $v0, $a3
    v1 = *(int8_t*)(v0);                                        // 0x006ba134: lb $v1, 0($v0)
    if (v1 != a1) goto label_0x6ba1b4;                          // 0x006ba138: bne $v1, $a1, 0x6ba1b4
    /* nop */                                                   // 0x006ba13c: nop 
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006ba140: lw $v1, 4($v0)
    a1 = 0xffff << 16;                                          // 0x006ba144: lui $a1, 0xffff
    a1 = 0xffffffff;  // a1 | 0xffff                            // 0x006ba148: ori $a1, $a1, 0xffff
    *(uint32_t*)((a2) + 4) = v1;                                // 0x006ba14c: sw $v1, 4($a2)
    a0 = v1;                                                    // 0x006ba150: move $a0, $v1
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006ba154: lw $v0, 8($v0)
    *(uint32_t*)((a2) + 8) = v0;                                // 0x006ba158: sw $v0, 8($a2)
    if (a0 == a1) goto label_0x6ba170;                          // 0x006ba15c: beq $a0, $a1, 0x6ba170
    a2 = v0;                                                    // 0x006ba160: move $a2, $v0
    v0 = a0 << 4;                                               // 0x006ba164: sll $v0, $a0, 4
    v0 = v0 + a3;                                               // 0x006ba168: addu $v0, $v0, $a3
    *(uint32_t*)((v0) + 8) = s0;                                // 0x006ba16c: sw $s0, 8($v0)
label_0x6ba170:
    if (a2 != a1) goto label_0x6ba184;                          // 0x006ba170: bne $a2, $a1, 0x6ba184
    v1 = *(int32_t*)((s6) + -0x135c);                           // 0x006ba174: lw $v1, -0x135c($s6)
    v0 = 0x70 << 16;                                            // 0x006ba178: lui $v0, 0x70
    goto label_0x6ba190;                                        // 0x006ba17c: b 0x6ba190
    g_007041f0 = s0;  // Global at 0x007041f0                   // 0x006ba180: sw $s0, 0x41f0($v0)
label_0x6ba184:
    v0 = a2 << 4;                                               // 0x006ba184: sll $v0, $a2, 4
    v0 = v0 + v1;                                               // 0x006ba188: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = s0;                                // 0x006ba18c: sw $s0, 4($v0)
label_0x6ba190:
    v0 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba190: lw $v0, -0x135c($s4)
    v1 = t0 << 4;                                               // 0x006ba194: sll $v1, $t0, 4
    t1 = 1;                                                     // 0x006ba198: addiu $t1, $zero, 1
    a1 = s1 + v0;                                               // 0x006ba19c: addu $a1, $s1, $v0
    v1 = v1 + v0;                                               // 0x006ba1a0: addu $v1, $v1, $v0
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006ba1a4: lw $a0, 0xc($v1)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006ba1a8: lw $v0, 0xc($a1)
    v0 = v0 + a0;                                               // 0x006ba1ac: addu $v0, $v0, $a0
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ba1b0: sw $v0, 0xc($a1)
label_0x6ba1b4:
    if (s0 == 0) goto label_0x6ba25c;                           // 0x006ba1b4: beqz $s0, 0x6ba25c
    a3 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba1b8: lw $a3, -0x135c($s4)
    v0 = 2;                                                     // 0x006ba1bc: addiu $v0, $zero, 2
    a1 = s1 + a3;                                               // 0x006ba1c0: addu $a1, $s1, $a3
    v1 = *(int8_t*)((a1) + -0x10);                              // 0x006ba1c4: lb $v1, -0x10($a1)
    if (v1 == v0) goto label_0x6ba1dc;                          // 0x006ba1c8: beq $v1, $v0, 0x6ba1dc
    v0 = s0 + -1;                                               // 0x006ba1cc: addiu $v0, $s0, -1
    if (v1 != 0) { a1 = *(int32_t*)((s4) + -0x135c); goto label_0x6ba260; }  // 0x006ba1d0: bnezl $v1, 0x6ba260
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba1d4: lw $a1, -0x135c($s4)
    v0 = s0 + -1;                                               // 0x006ba1d8: addiu $v0, $s0, -1
label_0x6ba1dc:
    v1 = *(int32_t*)((fp) + -0x1358);                           // 0x006ba1dc: lw $v1, -0x1358($fp)
    v0 = v0 << 0xc;                                             // 0x006ba1e0: sll $v0, $v0, 0xc
    v1 = v1 + v0;                                               // 0x006ba1e4: addu $v1, $v1, $v0
    if (t1 == 0) goto label_0x6ba230;                           // 0x006ba1e8: beqz $t1, 0x6ba230
    t0 = *(int32_t*)(v1);                                       // 0x006ba1ec: lw $t0, 0($v1)
    v1 = 0xffff << 16;                                          // 0x006ba1f0: lui $v1, 0xffff
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006ba1f4: lw $a0, 4($a1)
    v1 = 0xffffffff;  // v1 | 0xffff                            // 0x006ba1f8: ori $v1, $v1, 0xffff
    if (a0 == v1) goto label_0x6ba210;                          // 0x006ba1fc: beq $a0, $v1, 0x6ba210
    a2 = *(int32_t*)((a1) + 8);                                 // 0x006ba200: lw $a2, 8($a1)
    v0 = a0 << 4;                                               // 0x006ba204: sll $v0, $a0, 4
    v0 = v0 + a3;                                               // 0x006ba208: addu $v0, $v0, $a3
    *(uint32_t*)((v0) + 8) = a2;                                // 0x006ba20c: sw $a2, 8($v0)
label_0x6ba210:
    if (a2 != v1) goto label_0x6ba224;                          // 0x006ba210: bne $a2, $v1, 0x6ba224
    v1 = *(int32_t*)((s6) + -0x135c);                           // 0x006ba214: lw $v1, -0x135c($s6)
    v0 = 0x70 << 16;                                            // 0x006ba218: lui $v0, 0x70
    goto label_0x6ba230;                                        // 0x006ba21c: b 0x6ba230
    g_007041f0 = a0;  // Global at 0x007041f0                   // 0x006ba220: sw $a0, 0x41f0($v0)
label_0x6ba224:
    v0 = a2 << 4;                                               // 0x006ba224: sll $v0, $a2, 4
    v0 = v0 + v1;                                               // 0x006ba228: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = a0;                                // 0x006ba22c: sw $a0, 4($v0)
label_0x6ba230:
    v0 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba230: lw $v0, -0x135c($s4)
    v1 = t0 << 4;                                               // 0x006ba234: sll $v1, $t0, 4
    s5 = v1;                                                    // 0x006ba238: move $s5, $v1
    s0 = t0;                                                    // 0x006ba23c: move $s0, $t0
    v1 = v1 + v0;                                               // 0x006ba240: addu $v1, $v1, $v0
    t1 = 1;                                                     // 0x006ba244: addiu $t1, $zero, 1
    v0 = s1 + v0;                                               // 0x006ba248: addu $v0, $s1, $v0
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ba24c: lw $a0, 0xc($v0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006ba250: lw $v0, 0xc($v1)
    v0 = v0 + a0;                                               // 0x006ba254: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006ba258: sw $v0, 0xc($v1)
label_0x6ba25c:
    a1 = *(int32_t*)((s4) + -0x135c);                           // 0x006ba25c: lw $a1, -0x135c($s4)
label_0x6ba260:
    a2 = 2;                                                     // 0x006ba260: addiu $a2, $zero, 2
    v0 = s5 + a1;                                               // 0x006ba264: addu $v0, $s5, $a1
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ba268: lw $a0, 0xc($v0)
    v1 = s0 + a0;                                               // 0x006ba26c: addu $v1, $s0, $a0
    a0 = v1 << 4;                                               // 0x006ba270: sll $a0, $v1, 4
    a0 = a0 + a1;                                               // 0x006ba274: addu $a0, $a0, $a1
    v1 = v1 + -1;                                               // 0x006ba278: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + -0x10) = a2;                             // 0x006ba27c: sb $a2, -0x10($a0)
    v1 = v1 << 0xc;                                             // 0x006ba280: sll $v1, $v1, 0xc
    v0 = *(int32_t*)((fp) + -0x1358);                           // 0x006ba284: lw $v0, -0x1358($fp)
    v0 = v0 + v1;                                               // 0x006ba288: addu $v0, $v0, $v1
    if (t1 != 0) goto label_0x6ba2c8;                           // 0x006ba28c: bnez $t1, 0x6ba2c8
    *(uint32_t*)(v0) = s0;                                      // 0x006ba290: sw $s0, 0($v0)
    a1 = *(int32_t*)((s6) + -0x135c);                           // 0x006ba294: lw $a1, -0x135c($s6)
    a2 = 0x70 << 16;                                            // 0x006ba298: lui $a2, 0x70
    a0 = g_007041f0;  // Global at 0x007041f0                   // 0x006ba29c: lw $a0, 0x41f0($a2)
    v0 = 0xffff << 16;                                          // 0x006ba2a0: lui $v0, 0xffff
    v1 = s5 + a1;                                               // 0x006ba2a4: addu $v1, $s5, $a1
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006ba2a8: ori $v0, $v0, 0xffff
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006ba2ac: sw $v0, 8($v1)
    if (a0 == v0) goto label_0x6ba2c4;                          // 0x006ba2b0: beq $a0, $v0, 0x6ba2c4
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006ba2b4: sw $a0, 4($v1)
    v0 = a0 << 4;                                               // 0x006ba2b8: sll $v0, $a0, 4
    v0 = v0 + a1;                                               // 0x006ba2bc: addu $v0, $v0, $a1
    *(uint32_t*)((v0) + 8) = s0;                                // 0x006ba2c0: sw $s0, 8($v0)
label_0x6ba2c4:
    g_007041f0 = s0;  // Global at 0x007041f0                   // 0x006ba2c4: sw $s0, 0x41f0($a2)
label_0x6ba2c8:
    v0 = 0x71 << 16;                                            // 0x006ba2c8: lui $v0, 0x71
label_0x6ba2cc:
    v1 = 0x71 << 16;                                            // 0x006ba2cc: lui $v1, 0x71
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006ba2d0: lw $a0, -0x1330($v0)
    v0 = g_0070ecd4;  // Global at 0x0070ecd4                   // 0x006ba2d4: lw $v0, -0x132c($v1)
    v0 = v0 + s7;                                               // 0x006ba2d8: addu $v0, $v0, $s7
    func_00114300();  // 114300                                 // 0x006ba2dc: jal 0x114300
    g_0070ecd4 = v0;  // Global at 0x0070ecd4                   // 0x006ba2e0: sw $v0, -0x132c($v1)
    v0 = 0;                                                     // 0x006ba2e4: move $v0, $zero
label_0x6ba2e8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ba2e8: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006ba2ec: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006ba2f0: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ba2f4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ba2f8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ba2fc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ba300: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ba304: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ba308: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ba30c: ld $s0, 0($sp)
    return;                                                     // 0x006ba310: jr $ra
    sp = sp + 0xa0;                                             // 0x006ba314: addiu $sp, $sp, 0xa0
}