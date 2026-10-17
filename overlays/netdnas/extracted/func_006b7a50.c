void func_006b7a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x76 << 16;                                            // 0x006b7a50: lui $v0, 0x76
    sp = sp + -0x30;                                            // 0x006b7a54: addiu $sp, $sp, -0x30
    v1 = g_00761950;  // Global at 0x00761950                   // 0x006b7a58: lw $v1, 0x1950($v0)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b7a5c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b7a60: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b7a64: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b7a68: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b7a6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b7a70: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b7a74: sd $s4, 0x20($sp)
    if (v1 == 0) goto label_0x6b7aa0;                           // 0x006b7a78: beqz $v1, 0x6b7aa0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b7a7c: sd $ra, 0x28($sp)
label_0x6b7a80:
    /* nop */                                                   // 0x006b7a80: nop 
    /* nop */                                                   // 0x006b7a84: nop 
    /* nop */                                                   // 0x006b7a88: nop 
    /* nop */                                                   // 0x006b7a8c: nop 
    /* nop */                                                   // 0x006b7a90: nop 
    goto label_0x6b7a80;                                        // 0x006b7a94: b 0x6b7a80
    /* nop */                                                   // 0x006b7a98: nop 
    /* nop */                                                   // 0x006b7a9c: nop 
label_0x6b7aa0:
    v0 = 0x76 << 16;                                            // 0x006b7aa0: lui $v0, 0x76
    v1 = 0x76 << 16;                                            // 0x006b7aa4: lui $v1, 0x76
    s1 = 0x00761920;  // v0 + 0x1920                            // 0x006b7aa8: addiu $s1, $v0, 0x1920
    s4 = 0x00761910;  // v1 + 0x1910                            // 0x006b7aac: addiu $s4, $v1, 0x1910
    v0 = g_00761920;  // Global at 0x00761920                   // 0x006b7ab0: lw $v0, 0($s1)
    a0 = 0x76 << 16;                                            // 0x006b7ab4: lui $a0, 0x76
    a1 = g_00761910;  // Global at 0x00761910                   // 0x006b7ab8: lw $a1, 0($s4)
    v0 = s3 + v0;                                               // 0x006b7abc: addu $v0, $s3, $v0
    v1 = g_00761924;  // Global at 0x00761924                   // 0x006b7ac0: lw $v1, 0x1924($a0)
    v0 = (unsigned)v0 >> a1;                                    // 0x006b7ac4: srlv $v0, $v0, $a1
    s0 = v0 - v1;                                               // 0x006b7ac8: subu $s0, $v0, $v1
    v1 = 0x6b << 16;                                            // 0x006b7acc: lui $v1, 0x6b
    v1 = 0x006b7b1c;  // v1 + 0x7b1c                            // 0x006b7ad0: addiu $v1, $v1, 0x7b1c
    v0 = g_006b7b1c;  // Global at 0x006b7b1c                   // 0x006b7ad4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7afc;                           // 0x006b7ad8: bnez $v0, 0x6b7afc
    /* nop */                                                   // 0x006b7adc: nop 
    a0 = 0x6b << 16;                                            // 0x006b7ae0: lui $a0, 0x6b
    a0 = 0x006b7b30;  // a0 + 0x7b30                            // 0x006b7ae4: addiu $a0, $a0, 0x7b30
    a1 = g_006b7b28;  // Global at 0x006b7b28                   // 0x006b7ae8: lw $a1, 0xc($v1)
    a3 = g_006b7b24;  // Global at 0x006b7b24                   // 0x006b7aec: lw $a3, 8($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b7af0: jal 0x6db1a0
    a2 = g_006b7b20;  // Global at 0x006b7b20                   // 0x006b7af4: lw $a2, 4($v1)
    a1 = g_00761910;  // Global at 0x00761910                   // 0x006b7af8: lw $a1, 0($s4)
label_0x6b7afc:
    goto label_0x6b7b30;                                        // 0x006b7afc: b 0x6b7b30
    /* nop */                                                   // 0x006b7b00: nop 
    s2 = s5 + v1;                                               // 0x006b7b04: add $s2, $s5, $v1
    t3 = *(int64_t*)((fp) + -0x7861);                           // 0x006b7b08: ld $t3, -0x7861($fp)
    t7 = *(int32_t*)((s3) + 0x7325);                            // 0x006b7b0c: lw $t7, 0x7325($s3)
    s5 = s3 + -0x3cd8;                                          // 0x006b7b10: addiu $s5, $s3, -0x3cd8
    *(uint8_t*)((t9) + -0x761f) = t5;                           // 0x006b7b14: sb $t5, -0x761f($t9)
    *(uint64_t*)((t5) + 0x200a) = a3;                           // 0x006b7b18: sd $a3, 0x200a($t5)
    /* nop */                                                   // 0x006b7b1c: nop 
    a2 = *(int8_t*)((t2) + -0x1b47);                            // 0x006b7b20: lb $a2, -0x1b47($t2)
    sp = *(int16_t*)0xffffa3c6;                                 // 0x006b7b24: lh $sp, -0x5c3a($zero)
    a2 = *(int8_t*)((t2) + -0x1b8f);                            // 0x006b7b28: lb $a2, -0x1b8f($t2)
    /* nop */                                                   // 0x006b7b2c: nop 
label_0x6b7b30:
    t4 = *(int8_t*)((s5) + 0x4041);                             // 0x006b7b30: lb $t4, 0x4041($s5)
    /* cache 9, 0x5251($ra) */                                  // 0x006b7b34: cache 9, 0x5251($ra)
    v1 = 0x76 << 16;                                            // 0x006b7b38: lui $v1, 0x76
    *(uint16_t*)((sp) + 0x5251) = t1;                           // 0x006b7b3c: sh $t1, 0x5251($sp)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b40: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b44: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b48: swl $t1, 0x4251($t5)
    /* .word 0xc3c72924 (not an instruction) */                 // 0x006b7b4c: .word 0xc3c72924
    /* lwl $a2, 0x2b21($t6) */                                  // 0x006b7b50: lwl $a2, 0x2b21($t6)
    FPU_F12 = *(float*)((fp) + 0x3025);  // Load float          // 0x006b7b54: lwc1 $f12, 0x3025($fp)
    sp = *(int16_t*)((t6) + 0x2d71);                            // 0x006b7b58: lh $sp, 0x2d71($t6)
    FPU_F5 = *(float*)((s6) + 0x2d71);  // Load float           // 0x006b7b5c: lwc1 $f5, 0x2d71($s6)
    sp = *(int64_t*)((s6) + 0x2d71);                            // 0x006b7b60: ld $sp, 0x2d71($s6)
    /* lwl $t0, 0x293c($t6) */                                  // 0x006b7b64: lwl $t0, 0x293c($t6)
    /* pref 0x1a, 0x2771($a2) */                                // 0x006b7b68: pref 0x1a, 0x2771($a2)
    FPU_F12 = *(float*)((fp) + 0x6c22);  // Load float          // 0x006b7b6c: lwc1 $f12, 0x6c22($fp)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b70: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b74: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b78: swl $t1, 0x4251($t5)
    a0 = 0x6b << 16;                                            // 0x006b7b7c: lui $a0, 0x6b
    a0 = 0x006b7b4c;  // a0 + 0x7b4c                            // 0x006b7b80: addiu $a0, $a0, 0x7b4c
    /* cache 9, 0x5251($s5) */                                  // 0x006b7b84: cache 9, 0x5251($s5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b88: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b8c: swl $t1, 0x4251($t5)
    v0 = g_00761928;  // Global at 0x00761928                   // 0x006b7b90: lw $v0, 0x1928($v1)
    t9 = *(int8_t*)((s7) + 0x4241);                             // 0x006b7b94: lb $t9, 0x4241($s7)
    /* cache 9, 0x5251($s7) */                                  // 0x006b7b98: cache 9, 0x5251($s7)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7b9c: swl $t1, 0x4251($t5)
    *(uint16_t*)((a1) + 0x5251) = t1;                           // 0x006b7ba0: sh $t1, 0x5251($a1)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7ba4: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7ba8: swl $t1, 0x4251($t5)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7bac: swl $t1, 0x4251($t5)
    /* .word 0xc3c72924 (not an instruction) */                 // 0x006b7bb0: .word 0xc3c72924
    /* lwl $a2, 0x2b21($t6) */                                  // 0x006b7bb4: lwl $a2, 0x2b21($t6)
    FPU_F12 = *(float*)((fp) + 0x3025);  // Load float          // 0x006b7bb8: lwc1 $f12, 0x3025($fp)
    sp = *(int16_t*)((t6) + 0x2d71);                            // 0x006b7bbc: lh $sp, 0x2d71($t6)
    FPU_F1 = *(float*)((s6) + 0x2b71);  // Load float           // 0x006b7bc0: lwc1 $f1, 0x2b71($s6)
    /* pref 9, 0x3639($s4) */                                   // 0x006b7bc4: pref 9, 0x3639($s4)
    FPU_F4 = *(float*)((s6) + 0x2371);  // Load float           // 0x006b7bc8: lwc1 $f4, 0x2371($s6)
    /* .word 0xc2893134 (not an instruction) */                 // 0x006b7bcc: .word 0xc2893134
    /* pref 0x1a, 0x273f($a2) */                                // 0x006b7bd0: pref 0x1a, 0x273f($a2)
    t1 = *(int16_t*)((sp) + 0x4251);                            // 0x006b7bd4: lh $t1, 0x4251($sp)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7bd8: swl $t1, 0x4251($t5)
    a0 = 0x6b << 16;                                            // 0x006b7bdc: lui $a0, 0x6b
    a0 = 0x006b7bb0;  // a0 + 0x7bb0                            // 0x006b7be0: addiu $a0, $a0, 0x7bb0
    func_006b72a0();  // 6b72a0                                 // 0x006b7be4: jal 0x6b72a0
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7be8: swl $t1, 0x4251($t5)
    *(vec128_t*)((t5) + 0x5250) = VPU_VF9;  // Store 128-bit vector  // 0x006b7bec: sqc2 $vf9, 0x5250($t5)
    t1 = *(int16_t*)((a1) + 0x4241);                            // 0x006b7bf0: lh $t1, 0x4241($a1)
    /* swl $t1, 0x4251($t5) */                                  // 0x006b7bf4: swl $t1, 0x4251($t5)
    goto label_0x6b7c28;                                        // 0x006b7bf8: b 0x6b7c28
    /* nop */                                                   // 0x006b7bfc: nop 
    *(uint8_t*)((a1) + -0x4cd7) = fp;                           // 0x006b7c00: sb $fp, -0x4cd7($a1)
    s4 = sp + -0xbf0;                                           // 0x006b7c04: addiu $s4, $sp, -0xbf0
    t3 = *(int64_t*)((t1) + -0x78d1);                           // 0x006b7c08: ld $t3, -0x78d1($t1)
    s2 = t6 + v1;                                               // 0x006b7c0c: add $s2, $t6, $v1
    *(uint64_t*)((a2) + -0x630e) = v0;                          // 0x006b7c10: sd $v0, -0x630e($a2)
    s2 = s5 + v1;                                               // 0x006b7c14: add $s2, $s5, $v1
    t1 = *(int8_t*)((t2) + -0x4b1a);                            // 0x006b7c18: lb $t1, -0x4b1a($t2)
    sp = *(int16_t*)0xffffa3c7;                                 // 0x006b7c1c: lh $sp, -0x5c39($zero)
    t1 = *(int8_t*)((t2) + -0x4bd2);                            // 0x006b7c20: lb $t1, -0x4bd2($t2)
    /* nop */                                                   // 0x006b7c24: nop 
label_0x6b7c28:
    v0 = 0x76 << 16;                                            // 0x006b7c28: lui $v0, 0x76
    a0 = g_0076192c;  // Global at 0x0076192c                   // 0x006b7c2c: lw $a0, 0x192c($v0)
    v0 = 2;                                                     // 0x006b7c30: addiu $v0, $zero, 2
    v1 = s0 << 2;                                               // 0x006b7c34: sll $v1, $s0, 2
    a1 = a0 + v1;                                               // 0x006b7c38: addu $a1, $a0, $v1
    a3 = *(int32_t*)(a1);                                       // 0x006b7c3c: lw $a3, 0($a1)
    if (a3 != v0) goto label_0x6b7db0;                          // 0x006b7c40: bne $a3, $v0, 0x6b7db0
    v0 = ((unsigned)a3 < (unsigned)4) ? 1 : 0;                  // 0x006b7c44: sltiu $v0, $a3, 4
    v0 = g_00761920;  // Global at 0x00761920                   // 0x006b7c48: lw $v0, 0($s1)
    v1 = 0x76 << 16;                                            // 0x006b7c4c: lui $v1, 0x76
    a0 = g_00761914;  // Global at 0x00761914                   // 0x006b7c50: lw $a0, 0x1914($v1)
    v0 = s3 + v0;                                               // 0x006b7c54: addu $v0, $s3, $v0
    v0 = v0 & a0;                                               // 0x006b7c58: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x6b7d40;                           // 0x006b7c5c: beqz $v0, 0x6b7d40
    a1 = a1 + 4;                                                // 0x006b7c60: addiu $a1, $a1, 4
    v1 = 0x6b << 16;                                            // 0x006b7c64: lui $v1, 0x6b
    v1 = 0x006b7cb0;  // v1 + 0x7cb0                            // 0x006b7c68: addiu $v1, $v1, 0x7cb0
    v0 = g_006b7cb0;  // Global at 0x006b7cb0                   // 0x006b7c6c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7c90;                           // 0x006b7c70: bnez $v0, 0x6b7c90
    /* nop */                                                   // 0x006b7c74: nop 
    a0 = 0x6b << 16;                                            // 0x006b7c78: lui $a0, 0x6b
    a0 = 0x006b7cc4;  // a0 + 0x7cc4                            // 0x006b7c7c: addiu $a0, $a0, 0x7cc4
    a3 = g_006b7cb8;  // Global at 0x006b7cb8                   // 0x006b7c80: lw $a3, 8($v1)
    a1 = g_006b7cbc;  // Global at 0x006b7cbc                   // 0x006b7c84: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b7c88: jal 0x6db1a0
    a2 = g_006b7cb4;  // Global at 0x006b7cb4                   // 0x006b7c8c: lw $a2, 4($v1)
label_0x6b7c90:
    goto label_0x6b7cc4;                                        // 0x006b7c90: b 0x6b7cc4
    /* nop */                                                   // 0x006b7c94: nop 
    t4 = *(int32_t*)((fp) + 0x70b5);                            // 0x006b7c98: lw $t4, 0x70b5($fp)
    s1 = s4 + -0x4070;                                          // 0x006b7c9c: addiu $s1, $s4, -0x4070
    t3 = *(int64_t*)((t8) + -0x4609);                           // 0x006b7ca0: ld $t3, -0x4609($t8)
    *(uint64_t*)((t2) + 0x862) = t0;                            // 0x006b7ca4: sd $t0, 0x862($t2)
    *(uint8_t*)((t1) + -0x6e3f) = s5;                           // 0x006b7ca8: sb $s5, -0x6e3f($t1)
    *(uint64_t*)((a2) + 0x3782) = a1;                           // 0x006b7cac: sd $a1, 0x3782($a2)
    /* nop */                                                   // 0x006b7cb0: nop 
    /* .word 0xd74402d1 (not an instruction) */                 // 0x006b7cb4: .word 0xd74402d1
    sp = *(int16_t*)0xffffa594;                                 // 0x006b7cb8: lh $sp, -0x5a6c($zero)
    /* .word 0xd7440291 (not an instruction) */                 // 0x006b7cbc: .word 0xd7440291
    /* nop */                                                   // 0x006b7cc0: nop 
label_0x6b7cc4:
    *(uint64_t*)((a0) + 0xe20) = t6;                            // 0x006b7cc4: sd $t6, 0xe20($a0)
    *(uint64_t*)((a0) + 0x2660) = t6;                           // 0x006b7cc8: sd $t6, 0x2660($a0)
    *(uint64_t*)((a0) + 0x2660) = t6;                           // 0x006b7ccc: sd $t6, 0x2660($a0)
    *(uint64_t*)((a0) + 0x2660) = t6;                           // 0x006b7cd0: sd $t6, 0x2660($a0)
    if (!COP0_cond) { if (t0 <= 0) goto label_0x6a7ca0; goto label_0x69cbec; }  // 0x006b7cd4: bc0? 0x69cbec
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7cd8: blezl $t0, 0x6a7ca0
    if (t2 > 0) { /* ldl $k1, -0x453b($at) */ goto label_0x6a1c70; }  // 0x006b7cdc: bgtzl $t2, 0x6a1c70
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7ce0: ldl $k1, -0x453b($at)
    s2 = 0xa7c5 << 16;                                          // 0x006b7ce4: lui $s2, 0xa7c5
    k1 = ((unsigned)t0 < (unsigned)-0x6057) ? 1 : 0;            // 0x006b7ce8: sltiu $k1, $t0, -0x6057
    *(uint64_t*)((a0) + -0x61a0) = t6;                          // 0x006b7cec: sd $t6, -0x61a0($a0)
    *(uint64_t*)((a0) + 0x2660) = t6;                           // 0x006b7cf0: sd $t6, 0x2660($a0)
    a0 = 0x6b << 16;                                            // 0x006b7cf4: lui $a0, 0x6b
    a0 = 0x006b7cd4;  // a0 + 0x7cd4                            // 0x006b7cf8: addiu $a0, $a0, 0x7cd4
    func_006b72a0();  // 6b72a0                                 // 0x006b7cfc: jal 0x6b72a0
    g_006ba334 = t6;  // Global at 0x006ba334                   // 0x006b7d00: sd $t6, 0x2660($a0)
    goto label_0x6b7d34;                                        // 0x006b7d04: b 0x6b7d34
    /* nop */                                                   // 0x006b7d08: nop 
    *(uint64_t*)((s1) + 0x752a) = s1;                           // 0x006b7d0c: sd $s1, 0x752a($s1)
    t3 = *(int16_t*)((t2) + -0x46cd);                           // 0x006b7d10: lh $t3, -0x46cd($t2)
    t0 = *(int32_t*)((t3) + -0x173b);                           // 0x006b7d14: lw $t0, -0x173b($t3)
    func_015aa2e8();  // 15aa2e8                                // 0x006b7d18: jal 0x15aa2e8
    func_02103c6c();  // 2103c6c                                // 0x006b7d1c: jal 0x2103c6c
    func_03ba32f8();  // 3ba32f8                                // 0x006b7d20: jal 0x3ba32f8
    /* .word 0xd741d204 (not an instruction) */                 // 0x006b7d24: .word 0xd741d204
    sp = *(int16_t*)0xffffa595;                                 // 0x006b7d28: lh $sp, -0x5a6b($zero)
    /* .word 0xd741d244 (not an instruction) */                 // 0x006b7d2c: .word 0xd741d244
    /* nop */                                                   // 0x006b7d30: nop 
label_0x6b7d34:
    goto label_0x6b8130;                                        // 0x006b7d34: b 0x6b8130
    v0 = 0;                                                     // 0x006b7d38: move $v0, $zero
    /* nop */                                                   // 0x006b7d3c: nop 
label_0x6b7d40:
    a2 = 0x76 << 16;                                            // 0x006b7d40: lui $a2, 0x76
    v1 = *(int32_t*)(a1);                                       // 0x006b7d44: lw $v1, 0($a1)
    v0 = 3;                                                     // 0x006b7d48: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6b7d7c;                          // 0x006b7d4c: bne $v1, $v0, 0x6b7d7c
    s0 = g_0076190c;  // Global at 0x0076190c                   // 0x006b7d50: lw $s0, 0x190c($a2)
    v1 = s0;                                                    // 0x006b7d54: move $v1, $s0
    a0 = 3;                                                     // 0x006b7d58: addiu $a0, $zero, 3
    /* nop */                                                   // 0x006b7d5c: nop 
label_0x6b7d60:
    a1 = a1 + 4;                                                // 0x006b7d60: addiu $a1, $a1, 4
    v0 = *(int32_t*)(a1);                                       // 0x006b7d64: lw $v0, 0($a1)
    /* nop */                                                   // 0x006b7d68: nop 
    /* nop */                                                   // 0x006b7d6c: nop 
    /* nop */                                                   // 0x006b7d70: nop 
    if (v0 == a0) goto label_0x6b7d60;                          // 0x006b7d74: beq $v0, $a0, 0x6b7d60
    s0 = s0 + v1;                                               // 0x006b7d78: addu $s0, $s0, $v1
label_0x6b7d7c:
    v0 = 0x76 << 16;                                            // 0x006b7d7c: lui $v0, 0x76
    v1 = g_00761954;  // Global at 0x00761954                   // 0x006b7d80: lw $v1, 0x1954($v0)
    if (v1 != 0) goto label_0x6b80d0;                           // 0x006b7d84: bnez $v1, 0x6b80d0
    v0 = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x006b7d88: sltu $v0, $s0, $s2
    if (v0 != 0) goto label_0x6b80d0;                           // 0x006b7d8c: bnez $v0, 0x6b80d0
    v0 = *(int32_t*)((a2) + 0x190c);                            // 0x006b7d90: lw $v0, 0x190c($a2)
    v0 = s0 - v0;                                               // 0x006b7d94: subu $v0, $s0, $v0
    v0 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006b7d98: sltu $v0, $v0, $s2
    if (v0 == 0) goto label_0x6b80d0;                           // 0x006b7d9c: beqz $v0, 0x6b80d0
    v0 = s3;                                                    // 0x006b7da0: move $v0, $s3
    goto label_0x6b8130;                                        // 0x006b7da4: b 0x6b8130
    /* nop */                                                   // 0x006b7da8: nop 
    /* nop */                                                   // 0x006b7dac: nop 
label_0x6b7db0:
    if (v0 != 0) goto label_0x6b7ff8;                           // 0x006b7db0: bnez $v0, 0x6b7ff8
    /* nop */                                                   // 0x006b7db4: nop 
    v1 = *(int32_t*)(s1);                                       // 0x006b7db8: lw $v1, 0($s1)
    a2 = *(uint16_t*)((a3) + 8);                                // 0x006b7dbc: lhu $a2, 8($a3)
    t0 = s3 + v1;                                               // 0x006b7dc0: addu $t0, $s3, $v1
    v0 = a2 + -1;                                               // 0x006b7dc4: addiu $v0, $a2, -1
    v0 = t0 & v0;                                               // 0x006b7dc8: and $v0, $t0, $v0
    if (v0 == 0) goto label_0x6b7eb0;                           // 0x006b7dcc: beqz $v0, 0x6b7eb0
    v1 = 0x76 << 16;                                            // 0x006b7dd0: lui $v1, 0x76
    v1 = 0x6b << 16;                                            // 0x006b7dd4: lui $v1, 0x6b
    v1 = 0x006b7e20;  // v1 + 0x7e20                            // 0x006b7dd8: addiu $v1, $v1, 0x7e20
    v0 = g_006b7e20;  // Global at 0x006b7e20                   // 0x006b7ddc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7e00;                           // 0x006b7de0: bnez $v0, 0x6b7e00
    /* nop */                                                   // 0x006b7de4: nop 
    a0 = 0x6b << 16;                                            // 0x006b7de8: lui $a0, 0x6b
    a0 = 0x006b7e34;  // a0 + 0x7e34                            // 0x006b7dec: addiu $a0, $a0, 0x7e34
    a3 = g_006b7e28;  // Global at 0x006b7e28                   // 0x006b7df0: lw $a3, 8($v1)
    a1 = g_006b7e2c;  // Global at 0x006b7e2c                   // 0x006b7df4: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b7df8: jal 0x6db1a0
    a2 = g_006b7e24;  // Global at 0x006b7e24                   // 0x006b7dfc: lw $a2, 4($v1)
label_0x6b7e00:
    goto label_0x6b7e34;                                        // 0x006b7e00: b 0x6b7e34
    /* nop */                                                   // 0x006b7e04: nop 
    *(uint64_t*)((a3) + 0x55ba) = t2;                           // 0x006b7e08: sd $t2, 0x55ba($a3)
    *(uint64_t*)((a2) + 0x3c82) = t2;                           // 0x006b7e0c: sd $t2, 0x3c82($a2)
    func_02b6c580();  // 2b6c580                                // 0x006b7e10: jal 0x2b6c580
    s2 = v0 + t9;                                               // 0x006b7e14: add $s2, $v0, $t9
    *(uint64_t*)((t4) + 0x3c4a) = t2;                           // 0x006b7e18: sd $t2, 0x3c4a($t4)
    func_035a4964();  // 35a4964                                // 0x006b7e1c: jal 0x35a4964
    /* nop */                                                   // 0x006b7e20: nop 
    /* .word 0x74501e1e (not an instruction) */                 // 0x006b7e24: .word 0x74501e1e
    sp = *(int16_t*)0xffffa756;                                 // 0x006b7e28: lh $sp, -0x58aa($zero)
    /* .word 0x74501e5e (not an instruction) */                 // 0x006b7e2c: .word 0x74501e5e
    /* nop */                                                   // 0x006b7e30: nop 
label_0x6b7e34:
    s3 = *(int8_t*)((t0) + -0x2fff);                            // 0x006b7e34: lb $s3, -0x2fff($t0)
    s3 = *(int8_t*)((t0) + -0x6e00);                            // 0x006b7e38: lb $s3, -0x6e00($t0)
    s3 = *(int8_t*)((t0) + -0x6e00);                            // 0x006b7e3c: lb $s3, -0x6e00($t0)
    s3 = *(int8_t*)((t0) + -0x6e00);                            // 0x006b7e40: lb $s3, -0x6e00($t0)
    *(uint32_t*)((a3) + 0x3f8d) = ra;                           // 0x006b7e44: sw $ra, 0x3f8d($a3)
    func_00fd7ab0();  // fd7ab0                                 // 0x006b7e48: jal 0xfd7ab0
    *(uint16_t*)0xffff9e04 = sp;                                // 0x006b7e4c: sh $sp, -0x61fc($zero)
    *(uint32_t*)((t5) + 0x77ac) = s6;                           // 0x006b7e50: sw $s6, 0x77ac($t5)
    *(uint32_t*)((t8) + -0x601c) = fp;                          // 0x006b7e54: sw $fp, -0x601c($t8)
    /* pref 0x1f, 0x5cad($gp) */                                // 0x006b7e58: pref 0x1f, 0x5cad($gp)
    s3 = *(int8_t*)((t0) + 0x5205);                             // 0x006b7e5c: lb $s3, 0x5205($t0)
    s3 = *(int8_t*)((t0) + -0x6e00);                            // 0x006b7e60: lb $s3, -0x6e00($t0)
    a0 = 0x6b << 16;                                            // 0x006b7e64: lui $a0, 0x6b
    a0 = 0x006b7e44;  // a0 + 0x7e44                            // 0x006b7e68: addiu $a0, $a0, 0x7e44
    func_006b72a0();  // 6b72a0                                 // 0x006b7e6c: jal 0x6b72a0
    s3 = *(int8_t*)((t0) + -0x6e00);                            // 0x006b7e70: lb $s3, -0x6e00($t0)
    goto label_0x6b7ea4;                                        // 0x006b7e74: b 0x6b7ea4
    /* nop */                                                   // 0x006b7e78: nop 
    v1 = s0 + 0x60;                                             // 0x006b7e7c: addiu $v1, $s0, 0x60
    func_03d3bf9c();  // 3d3bf9c                                // 0x006b7e80: jal 0x3d3bf9c
    s0 = *(int64_t*)((t6) + -0x41b1);                           // 0x006b7e84: ld $s0, -0x41b1($t6)
    t3 = *(int64_t*)((k1) + -0x2dc9);                           // 0x006b7e88: ld $t3, -0x2dc9($k1)
    sp = *(int64_t*)((a3) + -0x3411);                           // 0x006b7e8c: ld $sp, -0x3411($a3)
    s2 = s6 + v1;                                               // 0x006b7e90: add $s2, $s6, $v1
    *(vec128_t*)((s0) + 0x1054) = fp;                           // 0x006b7e94: sq $fp, 0x1054($s0)
    sp = *(int16_t*)0xffffa757;                                 // 0x006b7e98: lh $sp, -0x58a9($zero)
    *(vec128_t*)((s0) + 0x1014) = fp;                           // 0x006b7e9c: sq $fp, 0x1014($s0)
    /* nop */                                                   // 0x006b7ea0: nop 
label_0x6b7ea4:
    goto label_0x6b8130;                                        // 0x006b7ea4: b 0x6b8130
    v0 = 0;                                                     // 0x006b7ea8: move $v0, $zero
    /* nop */                                                   // 0x006b7eac: nop 
label_0x6b7eb0:
    a1 = *(uint16_t*)((a3) + 0xa);                              // 0x006b7eb0: lhu $a1, 0xa($a3)
    v0 = *(int32_t*)((v1) + 0x1914);                            // 0x006b7eb4: lw $v0, 0x1914($v1)
    a0 = 1;                                                     // 0x006b7eb8: addiu $a0, $zero, 1
    v0 = t0 & v0;                                               // 0x006b7ebc: and $v0, $t0, $v0
    v0 = (unsigned)v0 >> a1;                                    // 0x006b7ec0: srlv $v0, $v0, $a1
    v1 = (unsigned)v0 >> 5;                                     // 0x006b7ec4: srl $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x006b7ec8: andi $v0, $v0, 0x1f
    v1 = v1 << 2;                                               // 0x006b7ecc: sll $v1, $v1, 2
    a0 = a0 << v0;                                              // 0x006b7ed0: sllv $a0, $a0, $v0
    v1 = v1 + a3;                                               // 0x006b7ed4: addu $v1, $v1, $a3
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006b7ed8: lw $v0, 0x10($v1)
    v0 = v0 & a0;                                               // 0x006b7edc: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x6b7fc0;                           // 0x006b7ee0: beqz $v0, 0x6b7fc0
    v1 = 0x76 << 16;                                            // 0x006b7ee4: lui $v1, 0x76
    v1 = 0x6b << 16;                                            // 0x006b7ee8: lui $v1, 0x6b
    v1 = 0x006b7f34;  // v1 + 0x7f34                            // 0x006b7eec: addiu $v1, $v1, 0x7f34
    v0 = g_006b7f34;  // Global at 0x006b7f34                   // 0x006b7ef0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7f14;                           // 0x006b7ef4: bnez $v0, 0x6b7f14
    /* nop */                                                   // 0x006b7ef8: nop 
    a0 = 0x6b << 16;                                            // 0x006b7efc: lui $a0, 0x6b
    a0 = 0x006b7f48;  // a0 + 0x7f48                            // 0x006b7f00: addiu $a0, $a0, 0x7f48
    a3 = g_006b7f3c;  // Global at 0x006b7f3c                   // 0x006b7f04: lw $a3, 8($v1)
    a1 = g_006b7f40;  // Global at 0x006b7f40                   // 0x006b7f08: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b7f0c: jal 0x6db1a0
    a2 = g_006b7f38;  // Global at 0x006b7f38                   // 0x006b7f10: lw $a2, 4($v1)
label_0x6b7f14:
    goto label_0x6b7f48;                                        // 0x006b7f14: b 0x6b7f48
    /* nop */                                                   // 0x006b7f18: nop 
    func_0302850c();  // 302850c                                // 0x006b7f1c: jal 0x302850c
    s1 = *(int32_t*)((s1) + 0x11d5);                            // 0x006b7f20: lw $s1, 0x11d5($s1)
    *(uint64_t*)((s2) + 0x36da) = a0;                           // 0x006b7f24: sd $a0, 0x36da($s2)
    s7 = s1 + -0x2190;                                          // 0x006b7f28: addiu $s7, $s1, -0x2190
    s2 = *(int16_t*)((s7) + -0x3fb5);                           // 0x006b7f2c: lh $s2, -0x3fb5($s7)
    v0 = *(int32_t*)((t4) + -0x7cbb);                           // 0x006b7f30: lw $v0, -0x7cbb($t4)
    /* nop */                                                   // 0x006b7f34: nop 
    /* VU0: vadd.xw $vf27, $vf27, $vf3 */                       // 0x006b7f38: vadd.xw $vf27, $vf27, $vf3
    sp = *(int16_t*)0xffffa924;                                 // 0x006b7f3c: lh $sp, -0x56dc($zero)
    /* VU0: vminix.xw $vf27, $vf27, $vf3x */                    // 0x006b7f40: vminix.xw $vf27, $vf27, $vf3x
    /* nop */                                                   // 0x006b7f44: nop 
label_0x6b7f48:
    return func_02963800();  // Tail call                       // 0x006b7f48: j 0x2963800
    return func_061e3800();  // Tail call                       // 0x006b7f4c: j 0x61e3800
    return func_061e3800();  // Tail call                       // 0x006b7f50: j 0x61e3800
    return func_061e3800();  // Tail call                       // 0x006b7f54: j 0x61e3800
    if (t7 < 0x23ce) trap();                                    // 0x006b7f58: tlti $t7, 0x23ce
    if (a3 >= -0x5593) trap();                                  // 0x006b7f5c: tgeiu $a3, -0x5593
    t1 = ((unsigned)t4 < (unsigned)0x24d) ? 1 : 0;              // 0x006b7f60: sltiu $t1, $t4, 0x24d
    t0 = t1 + 0x22c;                                            // 0x006b7f64: addiu $t0, $t1, 0x22c
    /* pref 0xb, -0x3d52($t4) */                                // 0x006b7f68: pref 0xb, -0x3d52($t4)
    FPU_F7 = *(float*)((t1) + -0x7500);  // Load float          // 0x006b7f6c: lwc1 $f7, -0x7500($t1)
    return func_061e3800();  // Tail call                       // 0x006b7f70: j 0x61e3800
    a0 = 0x6b << 16;                                            // 0x006b7f74: lui $a0, 0x6b
    a0 = 0x006b7f58;  // a0 + 0x7f58                            // 0x006b7f78: addiu $a0, $a0, 0x7f58
    func_006b72a0();  // 6b72a0                                 // 0x006b7f7c: jal 0x6b72a0
    return func_061e3800();  // Tail call                       // 0x006b7f80: j 0x61e3800
    goto label_0x6b7fb4;                                        // 0x006b7f84: b 0x6b7fb4
    /* nop */                                                   // 0x006b7f88: nop 
    v0 = v1 + 0x34f8;                                           // 0x006b7f8c: addiu $v0, $v1, 0x34f8
    func_01be6b84();  // 1be6b84                                // 0x006b7f90: jal 0x1be6b84
    s2 = s6 + -0x3f90;                                          // 0x006b7f94: addiu $s2, $s6, -0x3f90
    *(uint64_t*)((s0) + 0x45ba) = s3;                           // 0x006b7f98: sd $s3, 0x45ba($s0)
    ra = s7 + t9;                                               // 0x006b7f9c: add $ra, $s7, $t9
    t4 = *(int16_t*)((fp) + 0x571b);                            // 0x006b7fa0: lh $t4, 0x571b($fp)
    /* VU0: vmsub.xw $vf27, $vf17, $vf3 */                      // 0x006b7fa4: vmsub.xw $vf27, $vf17, $vf3
    sp = *(int16_t*)0xffffa925;                                 // 0x006b7fa8: lh $sp, -0x56db($zero)
    /* VU0: vmaxy.xw $vf27, $vf17, $vf3y */                     // 0x006b7fac: vmaxy.xw $vf27, $vf17, $vf3y
    /* nop */                                                   // 0x006b7fb0: nop 
label_0x6b7fb4:
    goto label_0x6b8130;                                        // 0x006b7fb4: b 0x6b8130
    v0 = 0;                                                     // 0x006b7fb8: move $v0, $zero
    /* nop */                                                   // 0x006b7fbc: nop 
label_0x6b7fc0:
    v0 = *(int32_t*)((v1) + 0x1954);                            // 0x006b7fc0: lw $v0, 0x1954($v1)
    if (v0 != 0) goto label_0x6b80d0;                           // 0x006b7fc4: bnez $v0, 0x6b80d0
    s0 = a2;                                                    // 0x006b7fc8: move $s0, $a2
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b7fcc: sltu $v0, $s2, $s0
    if (v0 == 0) goto label_0x6b80d0;                           // 0x006b7fd0: beqz $v0, 0x6b80d0
    v0 = (unsigned)s0 >> 1;                                     // 0x006b7fd4: srl $v0, $s0, 1
    v0 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006b7fd8: sltu $v0, $v0, $s2
    if (v0 != 0) goto label_0x6b8130;                           // 0x006b7fdc: bnez $v0, 0x6b8130
    v0 = s3;                                                    // 0x006b7fe0: move $v0, $s3
    v0 = 0x10;                                                  // 0x006b7fe4: addiu $v0, $zero, 0x10
    if (s0 != v0) goto label_0x6b80d0;                          // 0x006b7fe8: bne $s0, $v0, 0x6b80d0
    v0 = s3;                                                    // 0x006b7fec: move $v0, $s3
    goto label_0x6b8134;                                        // 0x006b7ff0: b 0x6b8134
    s0 = *(int64_t*)(sp);                                       // 0x006b7ff4: ld $s0, 0($sp)
label_0x6b7ff8:
    v1 = 0x6c << 16;                                            // 0x006b7ff8: lui $v1, 0x6c
    v1 = 0x006b8044;  // v1 + -0x7fbc                           // 0x006b7ffc: addiu $v1, $v1, -0x7fbc
    v0 = g_006b8044;  // Global at 0x006b8044                   // 0x006b8000: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8024;                           // 0x006b8004: bnez $v0, 0x6b8024
    /* nop */                                                   // 0x006b8008: nop 
    a0 = 0x6c << 16;                                            // 0x006b800c: lui $a0, 0x6c
    a0 = 0x006b8058;  // a0 + -0x7fa8                           // 0x006b8010: addiu $a0, $a0, -0x7fa8
    a3 = g_006b804c;  // Global at 0x006b804c                   // 0x006b8014: lw $a3, 8($v1)
    a1 = g_006b8050;  // Global at 0x006b8050                   // 0x006b8018: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b801c: jal 0x6db1a0
    a2 = g_006b8048;  // Global at 0x006b8048                   // 0x006b8020: lw $a2, 4($v1)
label_0x6b8024:
    goto label_0x6b8058;                                        // 0x006b8024: b 0x6b8058
    /* nop */                                                   // 0x006b8028: nop 
    *(uint8_t*)((s7) + 0x67a9) = v1;                            // 0x006b802c: sb $v1, 0x67a9($s7)
    t7 = *(int32_t*)((t2) + -0x1043);                           // 0x006b8030: lw $t7, -0x1043($t2)
    *(uint64_t*)((a2) + -0x4ae6) = v0;                          // 0x006b8034: sd $v0, -0x4ae6($a2)
    t4 = *(int16_t*)((a3) + 0x3efb);                            // 0x006b8038: lh $t4, 0x3efb($a3)
    func_01affd54();  // 1affd54                                // 0x006b803c: jal 0x1affd54
    t0 = gp + s0;                                               // 0x006b8040: add $t0, $gp, $s0
    /* nop */                                                   // 0x006b8044: nop 
    if (t9 > 0) { sp = *(int16_t*)0xffffaafa; goto label_0x6aa8b8; }  // 0x006b8048: bgtzl $t9, 0x6aa8b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b804c: lh $sp, -0x5506($zero)
    if (t9 > 0) { goto label_0x6aa8f0; }                        // 0x006b8050: bgtzl $t9, 0x6aa8f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8054: nop 
label_0x6b8058:
    /* ldr $s7, -0x3af8($a1) */                                 // 0x006b8058: ldr $s7, -0x3af8($a1)
    /* ldr $s7, -0x3eb8($a0) */                                 // 0x006b805c: ldr $s7, -0x3eb8($a0)
    /* ldr $s7, -0x3eb8($a0) */                                 // 0x006b8060: ldr $s7, -0x3eb8($a0)
    /* ldr $s7, -0x3eb8($a0) */                                 // 0x006b8064: ldr $s7, -0x3eb8($a0)
    /* .word 0xc94a60f1 (not an instruction) */                 // 0x006b8068: .word 0xc94a60f1
    *(float*)((t2) + 0x11c9) = FPU_F2;  // Store float          // 0x006b806c: swc1 $f2, 0x11c9($t2)
    /* pref 0xb, 0x5095($t2) */                                 // 0x006b8070: pref 0xb, 0x5095($t2)
    /* .word 0xd54a68d5 (not an instruction) */                 // 0x006b8074: .word 0xd54a68d5
    /* swl $s6, 0x40d5($zero) */                                // 0x006b8078: swl $s6, 0x40d5($zero)
    /* pref 0xf, -0x2ab8($t0) */                                // 0x006b807c: pref 0xf, -0x2ab8($t0)
    /* ldr $s7, -0x3eb8($a0) */                                 // 0x006b8080: ldr $s7, -0x3eb8($a0)
    a0 = 0x6c << 16;                                            // 0x006b8084: lui $a0, 0x6c
    a0 = 0x006b8068;  // a0 + -0x7f98                           // 0x006b8088: addiu $a0, $a0, -0x7f98
    func_006b72a0();  // 6b72a0                                 // 0x006b808c: jal 0x6b72a0
    /* ldr $s7, -0x3eb8($a0) */                                 // 0x006b8090: ldr $s7, -0x3eb8($a0)
    goto label_0x6b80c4;                                        // 0x006b8094: b 0x6b80c4
    /* nop */                                                   // 0x006b8098: nop 
    v0 = *(int16_t*)((s2) + -0x632d);                           // 0x006b809c: lh $v0, -0x632d($s2)
    *(uint64_t*)((s3) + -0x110e) = t6;                          // 0x006b80a0: sd $t6, -0x110e($s3)
    ra = *(int32_t*)((fp) + -0x644b);                           // 0x006b80a4: lw $ra, -0x644b($fp)
    *(uint8_t*)((a1) + 0x7279) = t6;                            // 0x006b80a8: sb $t6, 0x7279($a1)
    s7 = *(int64_t*)((t2) + -0x6c91);                           // 0x006b80ac: ld $s7, -0x6c91($t2)
    *(uint64_t*)((s0) + 0x6aa2) = a2;                           // 0x006b80b0: sd $a2, 0x6aa2($s0)
    if (t9 > 0) { sp = *(int16_t*)0xffffaafb; goto label_0x6bebf4; }  // 0x006b80b4: bgtzl $t9, 0x6bebf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b80b8: lh $sp, -0x5505($zero)
    if (t9 > 0) { goto label_0x6bec8c; }                        // 0x006b80bc: bgtzl $t9, 0x6bec8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b80c0: nop 
label_0x6b80c4:
    goto label_0x6b8130;                                        // 0x006b80c4: b 0x6b8130
    v0 = 0;                                                     // 0x006b80c8: move $v0, $zero
    /* nop */                                                   // 0x006b80cc: nop 
label_0x6b80d0:
    func_006b78b0();  // 6b78b0                                 // 0x006b80d0: jal 0x6b78b0
    a0 = s2;                                                    // 0x006b80d4: move $a0, $s2
    s1 = v0;                                                    // 0x006b80d8: move $s1, $v0
    if (s1 == 0) { v0 = s1; goto label_0x6b8130; }              // 0x006b80dc: beqzl $s1, 0x6b8130
    /* (delay slot executed only when the branch above is taken) */  // 0x006b80e0: move $v0, $s1
    if (s2 == 0) goto label_0x6b8124;                           // 0x006b80e4: beqz $s2, 0x6b8124
    /* nop */                                                   // 0x006b80e8: nop 
    if (s0 == 0) goto label_0x6b8124;                           // 0x006b80ec: beqz $s0, 0x6b8124
    v0 = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x006b80f0: sltu $v0, $s0, $s2
    if (v0 == 0) goto label_0x6b8118;                           // 0x006b80f4: beqz $v0, 0x6b8118
    a2 = s2;                                                    // 0x006b80f8: move $a2, $s2
    a2 = s0;                                                    // 0x006b80fc: move $a2, $s0
    a0 = s1;                                                    // 0x006b8100: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006b8104: jal 0x107ab8
    a1 = s3;                                                    // 0x006b8108: move $a1, $s3
    goto label_0x6b8124;                                        // 0x006b810c: b 0x6b8124
    /* nop */                                                   // 0x006b8110: nop 
    /* nop */                                                   // 0x006b8114: nop 
label_0x6b8118:
    a0 = s1;                                                    // 0x006b8118: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006b811c: jal 0x107ab8
    a1 = s3;                                                    // 0x006b8120: move $a1, $s3
label_0x6b8124:
    func_006b8150();  // 6b8150                                 // 0x006b8124: jal 0x6b8150
    a0 = s3;                                                    // 0x006b8128: move $a0, $s3
    v0 = s1;                                                    // 0x006b812c: move $v0, $s1
label_0x6b8130:
    s0 = *(int64_t*)(sp);                                       // 0x006b8130: ld $s0, 0($sp)
label_0x6b8134:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b8134: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b8138: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b813c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b8140: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8144: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8148: jr $ra
    sp = sp + 0x30;                                             // 0x006b814c: addiu $sp, $sp, 0x30
}