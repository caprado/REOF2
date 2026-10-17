void func_006b78b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x76 << 16;                                            // 0x006b78b0: lui $v1, 0x76
    sp = sp + -0x20;                                            // 0x006b78b4: addiu $sp, $sp, -0x20
    v0 = g_00761950;  // Global at 0x00761950                   // 0x006b78b8: lw $v0, 0x1950($v1)
    *(uint64_t*)(sp) = s0;                                      // 0x006b78bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b78c0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b78c4: sd $s1, 8($sp)
    if (v0 == 0) goto label_0x6b78f0;                           // 0x006b78c8: beqz $v0, 0x6b78f0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b78cc: sd $ra, 0x10($sp)
label_0x6b78d0:
    /* nop */                                                   // 0x006b78d0: nop 
    /* nop */                                                   // 0x006b78d4: nop 
    /* nop */                                                   // 0x006b78d8: nop 
    /* nop */                                                   // 0x006b78dc: nop 
    /* nop */                                                   // 0x006b78e0: nop 
    goto label_0x6b78d0;                                        // 0x006b78e4: b 0x6b78d0
    /* nop */                                                   // 0x006b78e8: nop 
    /* nop */                                                   // 0x006b78ec: nop 
label_0x6b78f0:
    v1 = 0x76 << 16;                                            // 0x006b78f0: lui $v1, 0x76
    v1 = *(int32_t*)((v1) + 0x190c);                            // 0x006b78f4: lw $v1, 0x190c($v1)
    v0 = s0 + v1;                                               // 0x006b78f8: addu $v0, $s0, $v1
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006b78fc: sltu $v0, $v0, $s0
    if (v0 != 0) goto label_0x6b7934;                           // 0x006b7900: bnez $v0, 0x6b7934
    s1 = 0;                                                     // 0x006b7904: move $s1, $zero
    v0 = (unsigned)v1 >> 1;                                     // 0x006b7908: srl $v0, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006b790c: sltu $v0, $v0, $s0
    if (v0 != 0) goto label_0x6b7928;                           // 0x006b7910: bnez $v0, 0x6b7928
    /* nop */                                                   // 0x006b7914: nop 
    func_006b7530();  // 6b7530                                 // 0x006b7918: jal 0x6b7530
    a0 = s0;                                                    // 0x006b791c: move $a0, $s0
    goto label_0x6b7934;                                        // 0x006b7920: b 0x6b7934
    s1 = v0;                                                    // 0x006b7924: move $s1, $v0
label_0x6b7928:
    func_006b7320();  // 6b7320                                 // 0x006b7928: jal 0x6b7320
    a0 = s0;                                                    // 0x006b792c: move $a0, $s0
    s1 = v0;                                                    // 0x006b7930: move $s1, $v0
label_0x6b7934:
    v0 = 0x76 << 16;                                            // 0x006b7934: lui $v0, 0x76
    v1 = g_0076194c;  // Global at 0x0076194c                   // 0x006b7938: lw $v1, 0x194c($v0)
    if (v1 == 0) goto label_0x6b7a18;                           // 0x006b793c: beqz $v1, 0x6b7a18
    v0 = 0x76 << 16;                                            // 0x006b7940: lui $v0, 0x76
    if (s1 != 0) goto label_0x6b7a1c;                           // 0x006b7944: bnez $s1, 0x6b7a1c
    v1 = g_00761960;  // Global at 0x00761960                   // 0x006b7948: lw $v1, 0x1960($v0)
    v1 = 0x6b << 16;                                            // 0x006b794c: lui $v1, 0x6b
    v1 = 0x006b7998;  // v1 + 0x7998                            // 0x006b7950: addiu $v1, $v1, 0x7998
    v0 = g_006b7998;  // Global at 0x006b7998                   // 0x006b7954: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7978;                           // 0x006b7958: bnez $v0, 0x6b7978
    /* nop */                                                   // 0x006b795c: nop 
    a0 = 0x6b << 16;                                            // 0x006b7960: lui $a0, 0x6b
    a0 = 0x006b79ac;  // a0 + 0x79ac                            // 0x006b7964: addiu $a0, $a0, 0x79ac
    a3 = g_006b79a0;  // Global at 0x006b79a0                   // 0x006b7968: lw $a3, 8($v1)
    a1 = g_006b79a4;  // Global at 0x006b79a4                   // 0x006b796c: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b7970: jal 0x6db1a0
    a2 = g_006b799c;  // Global at 0x006b799c                   // 0x006b7974: lw $a2, 4($v1)
label_0x6b7978:
    goto label_0x6b79ac;                                        // 0x006b7978: b 0x6b79ac
    /* nop */                                                   // 0x006b797c: nop 
    s0 = *(int32_t*)((fp) + -0xfc3);                            // 0x006b7980: lw $s0, -0xfc3($fp)
    *(uint64_t*)((t8) + 0x3b02) = t1;                           // 0x006b7984: sd $t1, 0x3b02($t8)
    *(uint8_t*)((fp) + -0x511f) = t9;                           // 0x006b7988: sb $t9, -0x511f($fp)
    *(uint8_t*)((t8) + -0x3c5f) = s5;                           // 0x006b798c: sb $s5, -0x3c5f($t8)
    v0 = a3 + s5;                                               // 0x006b7990: add $v0, $a3, $s5
    s6 = s5 + -0x6df0;                                          // 0x006b7994: addiu $s6, $s5, -0x6df0
    /* nop */                                                   // 0x006b7998: nop 
    FPU_F21 = *(float*)((at) + -0x3bec);  // Load float         // 0x006b799c: lwc1 $f21, -0x3bec($at)
    sp = *(int16_t*)0xffffa1aa;                                 // 0x006b79a0: lh $sp, -0x5e56($zero)
    FPU_F21 = *(float*)((at) + -0x3bd4);  // Load float         // 0x006b79a4: lwc1 $f21, -0x3bd4($at)
    /* nop */                                                   // 0x006b79a8: nop 
label_0x6b79ac:
    if (t6 == s3) { if (t6 == v1) goto label_0x6a1e54; goto label_0x69fe50; }  // 0x006b79ac: beql $t6, $s3, 0x69fe50
    /* (delay slot executed only when the branch above is taken) */  // 0x006b79b0: beql $t6, $v1, 0x6a1e54
    if (t6 == v1) { if (t6 == v1) goto label_0x6a1e5c; goto label_0x6a1e58; }  // 0x006b79b4: beql $t6, $v1, 0x6a1e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b79b8: beql $t6, $v1, 0x6a1e5c
    t4 = 0xc844 << 16;                                          // 0x006b79bc: lui $t4, 0xc844
    t2 = a1 & 0xca5c;                                           // 0x006b79c0: andi $t2, $a1, 0xca5c
    a1 = 0xc608 << 16;                                          // 0x006b79c4: lui $a1, 0xc608
    a2 = a1 ^ 0xc844;                                           // 0x006b79c8: xori $a2, $a1, 0xc844
    *(vec128_t*)((fp) + -0x32d8) = v1;                          // 0x006b79cc: sq $v1, -0x32d8($fp)
    if (t6 == v1) { a0 = 0x6b << 16; goto label_0x6a1e74; }     // 0x006b79d0: beql $t6, $v1, 0x6a1e74
    /* (delay slot executed only when the branch above is taken) */  // 0x006b79d4: lui $a0, 0x6b
    a0 = 0x006b79bc;  // a0 + 0x79bc                            // 0x006b79d8: addiu $a0, $a0, 0x79bc
    func_006b7298();  // 6b7298                                 // 0x006b79dc: jal 0x6b7298
    if (t6 == v1) { goto label_0x6b7a14; goto label_0x6a1e84; } // 0x006b79e0: beql $t6, $v1, 0x6a1e84
    /* (delay slot executed only when the branch above is taken) */  // 0x006b79e4: b 0x6b7a14
    /* nop */                                                   // 0x006b79e8: nop 
    func_013b1988();  // 13b1988                                // 0x006b79ec: jal 0x13b1988
    t2 = *(int32_t*)((fp) + -0x2e63);                           // 0x006b79f0: lw $t2, -0x2e63($fp)
    s4 = s3 + -0x24a0;                                          // 0x006b79f4: addiu $s4, $s3, -0x24a0
    t8 = *(int64_t*)((s6) + 0x633f);                            // 0x006b79f8: ld $t8, 0x633f($s6)
    a3 = s1 + 0x20a8;                                           // 0x006b79fc: addiu $a3, $s1, 0x20a8
    t8 = *(int16_t*)((a0) + 0x4acb);                            // 0x006b7a00: lh $t8, 0x4acb($a0)
    FPU_F21 = *(float*)((at) + 0x414c);  // Load float          // 0x006b7a04: lwc1 $f21, 0x414c($at)
    sp = *(int16_t*)0xffffa1ab;                                 // 0x006b7a08: lh $sp, -0x5e55($zero)
    FPU_F21 = *(float*)((at) + 0x4174);  // Load float          // 0x006b7a0c: lwc1 $f21, 0x4174($at)
    /* nop */                                                   // 0x006b7a10: nop 
label_0x6b7a14:
    v0 = 0x76 << 16;                                            // 0x006b7a14: lui $v0, 0x76
label_0x6b7a18:
    v1 = g_00761960;  // Global at 0x00761960                   // 0x006b7a18: lw $v1, 0x1960($v0)
label_0x6b7a1c:
    if (v1 == 0) goto label_0x6b7a3c;                           // 0x006b7a1c: beqz $v1, 0x6b7a3c
    v0 = s1;                                                    // 0x006b7a20: move $v0, $s1
    if (s1 == 0) goto label_0x6b7a3c;                           // 0x006b7a24: beqz $s1, 0x6b7a3c
    a2 = s0;                                                    // 0x006b7a28: move $a2, $s0
    a0 = s1;                                                    // 0x006b7a2c: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006b7a30: jal 0x107c70
    a1 = 0;                                                     // 0x006b7a34: move $a1, $zero
    v0 = s1;                                                    // 0x006b7a38: move $v0, $s1
label_0x6b7a3c:
    s0 = *(int64_t*)(sp);                                       // 0x006b7a3c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b7a40: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b7a44: ld $ra, 0x10($sp)
    return;                                                     // 0x006b7a48: jr $ra
    sp = sp + 0x20;                                             // 0x006b7a4c: addiu $sp, $sp, 0x20
}