void func_006d7000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7000: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d7004: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006d7008: move $s1, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d700c: sd $s3, 0x28($sp)
    s3 = -1;                                                    // 0x006d7010: addiu $s3, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7014: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d7018: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d701c: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006d7020: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006d7024: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006d7028: swc1 $f20, 0x38($sp)
    v1 = 0x6d << 16;                                            // 0x006d702c: lui $v1, 0x6d
    v1 = 0x006d7078;  // v1 + 0x7078                            // 0x006d7030: addiu $v1, $v1, 0x7078
    v0 = g_006d7078;  // Global at 0x006d7078                   // 0x006d7034: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d7058;                           // 0x006d7038: bnez $v0, 0x6d7058
    /* nop */                                                   // 0x006d703c: nop 
    a0 = 0x6d << 16;                                            // 0x006d7040: lui $a0, 0x6d
    a0 = 0x006d708c;  // a0 + 0x708c                            // 0x006d7044: addiu $a0, $a0, 0x708c
    a3 = g_006d7080;  // Global at 0x006d7080                   // 0x006d7048: lw $a3, 8($v1)
    a1 = g_006d7084;  // Global at 0x006d7084                   // 0x006d704c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d7050: jal 0x6cfda8
    a2 = g_006d707c;  // Global at 0x006d707c                   // 0x006d7054: lw $a2, 4($v1)
label_0x6d7058:
    goto label_0x6d708c;                                        // 0x006d7058: b 0x6d708c
    /* nop */                                                   // 0x006d705c: nop 
    s5 = *(int16_t*)((t7) + 0x79a3);                            // 0x006d7060: lh $s5, 0x79a3($t7)
    t2 = s1 + 0x3c00;                                           // 0x006d7064: addiu $t2, $s1, 0x3c00
    *(uint64_t*)((a0) + 0x462) = a0;                            // 0x006d7068: sd $a0, 0x462($a0)
    t6 = *(int64_t*)((k0) + 0xee7);                             // 0x006d706c: ld $t6, 0xee7($k0)
    s0 = v0 + 0x1010;                                           // 0x006d7070: addiu $s0, $v0, 0x1010
    s7 = s2 + 0x3070;                                           // 0x006d7074: addiu $s7, $s2, 0x3070
    /* nop */                                                   // 0x006d7078: nop 
    if (at <= 0) { t4 = ((unsigned)t0 < (unsigned)0x6130) ? 1 : 0; goto label_0x6f15f8; }  // 0x006d707c: blezl $at, 0x6f15f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7080: sltiu $t4, $t0, 0x6130
    if (at <= 0) { goto label_0x6f1700; }                       // 0x006d7084: blezl $at, 0x6f1700
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7088: nop 
label_0x6d708c:
    a0 = 0x6e << 16;                                            // 0x006d708c: lui $a0, 0x6e
    v0 = 0x6e << 16;                                            // 0x006d7090: lui $v0, 0x6e
    a0 = 0x006e00e0;  // a0 + 0xe0                              // 0x006d7094: addiu $a0, $a0, 0xe0
    s0 = 0x006e00d8;  // v0 + 0xd8                              // 0x006d7098: addiu $s0, $v0, 0xd8
    a3 = 0xfa20 << 16;                                          // 0x006d709c: lui $a3, 0xfa20
    a1 = 0x7a24 << 16;                                          // 0x006d70a0: lui $a1, 0x7a24
    func_006d4960();  // 6d4960                                 // 0x006d70a4: jal 0x6d4960
    *(uint8_t*)((s5) + 0x6a9c) = a1;                            // 0x006d70a8: sb $a1, 0x6a9c($s5)
    a0 = 0x6ebc << 16;                                          // 0x006d70ac: lui $a0, 0x6ebc
    a1 = 0xfa24 << 16;                                          // 0x006d70b0: lui $a1, 0xfa24
    a1 = 0x7a24 << 16;                                          // 0x006d70b4: lui $a1, 0x7a24
    a3 = 0xfa20 << 16;                                          // 0x006d70b8: lui $a3, 0xfa20
    a3 = 0x7a2c << 16;                                          // 0x006d70bc: lui $a3, 0x7a2c
    func_006d4de8();  // 6d4de8                                 // 0x006d70c0: jal 0x6d4de8
    /* cache 5, 0x5e9c($s5) */                                  // 0x006d70c4: cache 5, 0x5e9c($s5)
    a0 = *(uint16_t*)((s5) + 0x6e8c);                           // 0x006d70c8: lhu $a0, 0x6e8c($s5)
    a1 = s6 | 0x66ae;                                           // 0x006d70cc: ori $a1, $s6, 0x66ae
    VPU_VF29 = *(vec128_t*)((t4) + 0x727d);  // Load 128-bit vector  // 0x006d70d0: lqc2 $vf29, 0x727d($t4)
    *(vec128_t*)((t2) + -0xd81) = VPU_VF25;  // Store 128-bit vector  // 0x006d70d4: sqc2 $vf25, -0xd81($t2)
    a3 = s3 ^ 0x6f9e;                                           // 0x006d70d8: xori $a3, $s3, 0x6f9e
    a3 = 0xfa22 << 16;                                          // 0x006d70dc: lui $a3, 0xfa22
    VPU_VF9 = *(vec128_t*)((a1) + 0x6e9d);  // Load 128-bit vector  // 0x006d70e0: lqc2 $vf9, 0x6e9d($a1)
    a3 = s0 ^ 0x6f9e;                                           // 0x006d70e4: xori $a3, $s0, 0x6f9e
    a1 = 0x7a2e << 16;                                          // 0x006d70e8: lui $a1, 0x7a2e
    VPU_VF25 = *(vec128_t*)((s4) + 0x6e9d);  // Load 128-bit vector  // 0x006d70ec: lqc2 $vf25, 0x6e9d($s4)
    a3 = s1 ^ 0x6f9e;                                           // 0x006d70f0: xori $a3, $s1, 0x6f9e
    VPU_VF5 = *(vec128_t*)((s5) + 0x2e9e);  // Load 128-bit vector  // 0x006d70f4: lqc2 $vf5, 0x2e9e($s5)
    func_006d36a0();  // 6d36a0                                 // 0x006d70f8: jal 0x6d36a0
    a1 = 0x6e8c << 16;                                          // 0x006d70fc: lui $a1, 0x6e8c
    a3 = s5 | 0x6f9c;                                           // 0x006d7100: ori $a3, $s5, 0x6f9c
    a3 = 0x6f14 << 16;                                          // 0x006d7104: lui $a3, 0x6f14
    a0 = 0x2a04 << 16;                                          // 0x006d7108: lui $a0, 0x2a04
    /* cache 5, 0x2a94($s5) */                                  // 0x006d710c: cache 5, 0x2a94($s5)
    a1 = 0x6e8c << 16;                                          // 0x006d7110: lui $a1, 0x6e8c
    a1 = 0x6e8c << 16;                                          // 0x006d7114: lui $a1, 0x6e8c
    a1 = s5 + 0x2394;                                           // 0x006d7118: addiu $a1, $s5, 0x2394
    a1 = (s5 < 0x2794) ? 1 : 0;                                 // 0x006d711c: slti $a1, $s5, 0x2794
    a1 = 0x7756 << 16;                                          // 0x006d7120: lui $a1, 0x7756
    a1 = 0x7f14 << 16;                                          // 0x006d7124: lui $a1, 0x7f14
    a1 = s4 | 0x6f9c;                                           // 0x006d7128: ori $a1, $s4, 0x6f9c
    a1 = 0x7b98 << 16;                                          // 0x006d712c: lui $a1, 0x7b98
    a1 = *(uint8_t*)((s5) + 0x6eb4);                            // 0x006d7130: lbu $a1, 0x6eb4($s5)
    a1 = ((unsigned)s5 < (unsigned)0x2b94) ? 1 : 0;             // 0x006d7134: sltiu $a1, $s5, 0x2b94
    a1 = 0x7f14 << 16;                                          // 0x006d7138: lui $a1, 0x7f14
    a1 = s4 | 0x6f9c;                                           // 0x006d713c: ori $a1, $s4, 0x6f9c
    a0 = s7 ^ 0x3a0c;                                           // 0x006d7140: xori $a0, $s7, 0x3a0c
    *(vec128_t*)((t2) + -0x1c1) = t8;                           // 0x006d7144: sq $t8, -0x1c1($t2)
    /* sdr $a3, 0x6c8c($s5) */                                  // 0x006d7148: sdr $a3, 0x6c8c($s5)
    goto label_0x6d717c;                                        // 0x006d714c: b 0x6d717c
    /* nop */                                                   // 0x006d7150: nop 
    *(uint8_t*)((s2) + -0x6af) = t9;                            // 0x006d7154: sb $t9, -0x6af($s2)
    t3 = *(int16_t*)((s3) + -0x5fb5);                           // 0x006d7158: lh $t3, -0x5fb5($s3)
    *(uint64_t*)((fp) + -0x11c6) = t6;                          // 0x006d715c: sd $t6, -0x11c6($fp)
    t1 = *(int32_t*)((t5) + 0x3bcd);                            // 0x006d7160: lw $t1, 0x3bcd($t5)
    *(uint8_t*)((v1) + 0x3011) = s7;                            // 0x006d7164: sb $s7, 0x3011($v1)
    *(uint64_t*)((v1) + -0x77e) = t8;                           // 0x006d7168: sd $t8, -0x77e($v1)
    if (at <= 0) { t4 = ((unsigned)t0 < (unsigned)0x6131) ? 1 : 0; goto label_0x6ed70c; }  // 0x006d716c: blezl $at, 0x6ed70c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7170: sltiu $t4, $t0, 0x6131
    if (at <= 0) { goto label_0x6ed814; }                       // 0x006d7174: blezl $at, 0x6ed814
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7178: nop 
label_0x6d717c:
    v0 = 0x6d << 16;                                            // 0x006d717c: lui $v0, 0x6d
    v0 = 0x006d716c;  // v0 + 0x716c                            // 0x006d7180: addiu $v0, $v0, 0x716c
    a0 = 0x6d << 16;                                            // 0x006d7184: lui $a0, 0x6d
    a0 = 0x006d714c;  // a0 + 0x714c                            // 0x006d7188: addiu $a0, $a0, 0x714c
    a3 = g_006d7170;  // Global at 0x006d7170                   // 0x006d718c: lw $a3, 4($v0)
    a1 = g_006d7174;  // Global at 0x006d7174                   // 0x006d7190: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d7194: jal 0x6cfda8
    a2 = g_006d716c;  // Global at 0x006d716c                   // 0x006d7198: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x006d719c: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d71a0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d71a4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d71a8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006d71ac: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d71b0: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006d71b4: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006d71b8: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006d71bc: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006d71c0: jr $ra
    sp = sp + 0x50;                                             // 0x006d71c4: addiu $sp, $sp, 0x50
}