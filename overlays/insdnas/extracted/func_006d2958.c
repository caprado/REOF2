void func_006d2958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d2958: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d295c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006d2960: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d2964: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2968: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d296c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2970: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006d2974: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006d2978: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006d297c: swc1 $f20, 0x38($sp)
    v1 = 0x6d << 16;                                            // 0x006d2980: lui $v1, 0x6d
    v1 = 0x006d29cc;  // v1 + 0x29cc                            // 0x006d2984: addiu $v1, $v1, 0x29cc
    v0 = g_006d29cc;  // Global at 0x006d29cc                   // 0x006d2988: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d29ac;                           // 0x006d298c: bnez $v0, 0x6d29ac
    /* nop */                                                   // 0x006d2990: nop 
    a0 = 0x6d << 16;                                            // 0x006d2994: lui $a0, 0x6d
    a0 = 0x006d29e0;  // a0 + 0x29e0                            // 0x006d2998: addiu $a0, $a0, 0x29e0
    a3 = g_006d29d4;  // Global at 0x006d29d4                   // 0x006d299c: lw $a3, 8($v1)
    a1 = g_006d29d8;  // Global at 0x006d29d8                   // 0x006d29a0: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d29a4: jal 0x6cfda8
    a2 = g_006d29d0;  // Global at 0x006d29d0                   // 0x006d29a8: lw $a2, 4($v1)
label_0x6d29ac:
    goto label_0x6d29e0;                                        // 0x006d29ac: b 0x6d29e0
    /* nop */                                                   // 0x006d29b0: nop 
    t6 = t5 + t3;                                               // 0x006d29b4: add $t6, $t5, $t3
    t1 = *(int32_t*)((s1) + 0x9a5);                             // 0x006d29b8: lw $t1, 0x9a5($s1)
    t1 = *(int32_t*)((s4) + 0x2205);                            // 0x006d29bc: lw $t1, 0x2205($s4)
    *(uint8_t*)((a1) + 0x1ad9) = v0;                            // 0x006d29c0: sb $v0, 0x1ad9($a1)
    *(uint64_t*)((fp) + -0x668e) = sp;                          // 0x006d29c4: sd $sp, -0x668e($fp)
    a1 = a0 + t2;                                               // 0x006d29c8: add $a1, $a0, $t2
    /* nop */                                                   // 0x006d29cc: nop 
    /* .word 0x43928de9 (not an instruction) */                 // 0x006d29d0: .word 0x43928de9
    s3 = ((unsigned)0 < (unsigned)0x464a) ? 1 : 0;              // 0x006d29d4: sltiu $s3, $zero, 0x464a
    /* .word 0x43928ced (not an instruction) */                 // 0x006d29d8: .word 0x43928ced
    /* nop */                                                   // 0x006d29dc: nop 
label_0x6d29e0:
    v0 = 0x6e << 16;                                            // 0x006d29e0: lui $v0, 0x6e
    s0 = g_006da770;  // Global at 0x006da770                   // 0x006d29e4: lw $s0, -0x5890($v0)
    /* .word 0xd0c6db43 (not an instruction) */                 // 0x006d29e8: .word 0xd0c6db43
    a2 = s6 | 0xdb83;                                           // 0x006d29ec: ori $a2, $s6, 0xdb83
    if (a0 != s5) { /* .word 0xc0c6db87 (not an instruction) */ goto label_0x6ca500; }  // 0x006d29f0: bnel $a0, $s5, 0x6ca500
    /* (delay slot executed only when the branch above is taken) */  // 0x006d29f4: .word 0xc0c6db87
    /* .word 0x40c6db87 (not an instruction) */                 // 0x006d29f8: .word 0x40c6db87
    a2 = *(int8_t*)((a2) + -0x2479);                            // 0x006d29fc: lb $a2, -0x2479($a2)
    /* .word 0xf686d8c3 (not an instruction) */                 // 0x006d2a00: .word 0xf686d8c3
    *(uint8_t*)((a2) + -0x2479) = a2;                           // 0x006d2a04: sb $a2, -0x2479($a2)
    /* sdl $a2, -0x24bd($k0) */                                 // 0x006d2a08: sdl $a2, -0x24bd($k0)
    if (a0 != v0) { /* .word 0x7026da43 (not an instruction) */ goto label_0x6ca4ec; }  // 0x006d2a0c: bnel $a0, $v0, 0x6ca4ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2a10: .word 0x7026da43
    func_006d3000();  // 6d3000                                 // 0x006d2a14: jal 0x6d3000
    /* .word 0xd242285b (not an instruction) */                 // 0x006d2a18: .word 0xd242285b
    /* .word 0xf4e6da4b (not an instruction) */                 // 0x006d2a1c: .word 0xf4e6da4b
    *(float*)((t7) + -0x24cb) = FPU_F6;  // Store float         // 0x006d2a20: swc1 $f6, -0x24cb($t7)
    /* .word 0xc086db85 (not an instruction) */                 // 0x006d2a24: .word 0xc086db85
    if (a0 != s5) { COP0_REG27 = a2;  // Write system control register goto label_0x6ca538; }  // 0x006d2a28: bnel $a0, $s5, 0x6ca538
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2a2c: mtc0 $a2, $27
    a2 = *(int8_t*)((a0) + -0x247b);                            // 0x006d2a30: lb $a2, -0x247b($a0)
    a2 = *(uint16_t*)((s4) + -0x253d);                          // 0x006d2a34: lhu $a2, -0x253d($s4)
    *(uint8_t*)((a0) + -0x247b) = a2;                           // 0x006d2a38: sb $a2, -0x247b($a0)
    /* .word 0xf486dbc3 (not an instruction) */                 // 0x006d2a3c: .word 0xf486dbc3
    /* MMI: psrah $k1, $a2, 0xc */                              // 0x006d2a40: psrah $k1, $a2, 0xc
    if (a0 != v1) { /* .word 0xd424dfdb (not an instruction) */ goto label_0x6ca554; }  // 0x006d2a44: bnel $a0, $v1, 0x6ca554
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2a48: .word 0xd424dfdb
    /* .word 0xd422df87 (not an instruction) */                 // 0x006d2a4c: .word 0xd422df87
    *(float*)((s7) + -0x2435) = FPU_F6;  // Store float         // 0x006d2a50: swc1 $f6, -0x2435($s7)
    /* .word 0xd026db57 (not an instruction) */                 // 0x006d2a54: .word 0xd026db57
    /* .word 0xf1c6da57 (not an instruction) */                 // 0x006d2a58: .word 0xf1c6da57
    /* sdr $t9, 0x244b($s4) */                                  // 0x006d2a5c: sdr $t9, 0x244b($s4)
    /* .word 0xe0e6dbd3 (not an instruction) */                 // 0x006d2a60: .word 0xe0e6dbd3
    if (sp == t7) goto label_0x6d3b74;                          // 0x006d2a64: beq $sp, $t7, 0x6d3b74
    if (s5 == t9) goto label_0x6dbb88;                          // 0x006d2a68: beq $s5, $t9, 0x6dbb88
    *(uint64_t*)((a1) + -0x24ad) = s0;                          // 0x006d2a6c: sd $s0, -0x24ad($a1)
    if (a0 != s4) { /* .word 0xf3aeab43 (not an instruction) */ goto label_0x6ca550; }  // 0x006d2a70: bnel $a0, $s4, 0x6ca550
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2a74: .word 0xf3aeab43
    *(uint64_t*)((a1) + -0x24ad) = s3;                          // 0x006d2a78: sd $s3, -0x24ad($a1)
    if (a0 != s6) { /* .word 0xf3af3b43 (not an instruction) */ goto label_0x6ca58c; }  // 0x006d2a7c: bnel $a0, $s6, 0x6ca58c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2a80: .word 0xf3af3b43
    *(uint64_t*)((a1) + -0x24ad) = s2;                          // 0x006d2a84: sd $s2, -0x24ad($a1)
    /* .word 0xf3b6db41 (not an instruction) */                 // 0x006d2a88: .word 0xf3b6db41
    /* .word 0xf486dbc3 (not an instruction) */                 // 0x006d2a8c: .word 0xf486dbc3
    func_006d36a0();  // 6d36a0                                 // 0x006d2a90: jal 0x6d36a0
    /* .word 0xf486dbc3 (not an instruction) */                 // 0x006d2a94: .word 0xf486dbc3
    *(uint64_t*)((a2) + -0x24ad) = a2;                          // 0x006d2a98: sd $a2, -0x24ad($a2)
    *(uint64_t*)((a0) + -0x20ed) = a2;                          // 0x006d2a9c: sd $a2, -0x20ed($a0)
    /* .word 0xd482df89 (not an instruction) */                 // 0x006d2aa0: .word 0xd482df89
    /* .word 0xd086db01 (not an instruction) */                 // 0x006d2aa4: .word 0xd086db01
    /* .word 0xf486dbc3 (not an instruction) */                 // 0x006d2aa8: .word 0xf486dbc3
    /* .word 0xf486dbc3 (not an instruction) */                 // 0x006d2aac: .word 0xf486dbc3
    a2 = *(uint32_t*)((v0) + -0x24ff);                          // 0x006d2ab0: lwu $a2, -0x24ff($v0)
    /* cache 6, -0x24ff($at) */                                 // 0x006d2ab4: cache 6, -0x24ff($at)
    s2 = 0xdd03 << 16;                                          // 0x006d2ab8: lui $s2, 0xdd03
    *(vec128_t*)((a0) + -0x28fd) = a2;                          // 0x006d2abc: sq $a2, -0x28fd($a0)
    *(uint64_t*)((a2) + -0x24bd) = a3;                          // 0x006d2ac0: sd $a3, -0x24bd($a2)
    if (a0 > 0) { /* .word 0x71e6da03 (not an instruction) */ goto label_0x6c9854; }  // 0x006d2ac4: bgtzl $a0, 0x6c9854
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2ac8: .word 0x71e6da03
    a2 = *(int64_t*)0xffffdb01;                                 // 0x006d2acc: ld $a2, -0x24ff($zero)
    *(vec128_t*)((a0) + -0x28fd) = a2;                          // 0x006d2ad0: sq $a2, -0x28fd($a0)
    *(uint64_t*)((a2) + -0x24bd) = a3;                          // 0x006d2ad4: sd $a3, -0x24bd($a2)
    if (a1 != a0) { /* .word 0x7699264f (not an instruction) */ goto label_0x6caa00; }  // 0x006d2ad8: bnel $a1, $a0, 0x6caa00
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2adc: .word 0x7699264f
    /* .word 0xe0c6dbd3 (not an instruction) */                 // 0x006d2ae0: .word 0xe0c6dbd3
    goto label_0x6d2b14;                                        // 0x006d2ae4: b 0x6d2b14
    /* nop */                                                   // 0x006d2ae8: nop 
    a1 = *(int64_t*)((a3) + 0x3747);                            // 0x006d2aec: ld $a1, 0x3747($a3)
    s6 = s0 + a1;                                               // 0x006d2af0: add $s6, $s0, $a1
    sp = *(int64_t*)((a2) + -0x1b69);                           // 0x006d2af4: ld $sp, -0x1b69($a2)
    t3 = *(int16_t*)((t6) + 0x3dfb);                            // 0x006d2af8: lh $t3, 0x3dfb($t6)
    v1 = s4 + 0xd0;                                             // 0x006d2afc: addiu $v1, $s4, 0xd0
    *(uint8_t*)((fp) + -0x5687) = s4;                           // 0x006d2b00: sb $s4, -0x5687($fp)
    /* .word 0x43929ed8 (not an instruction) */                 // 0x006d2b04: .word 0x43929ed8
    s3 = ((unsigned)0 < (unsigned)0x464b) ? 1 : 0;              // 0x006d2b08: sltiu $s3, $zero, 0x464b
    /* .word 0x43929fdc (not an instruction) */                 // 0x006d2b0c: .word 0x43929fdc
    /* nop */                                                   // 0x006d2b10: nop 
label_0x6d2b14:
    v0 = 0x6d << 16;                                            // 0x006d2b14: lui $v0, 0x6d
    v0 = 0x006d2b04;  // v0 + 0x2b04                            // 0x006d2b18: addiu $v0, $v0, 0x2b04
    a0 = 0x6d << 16;                                            // 0x006d2b1c: lui $a0, 0x6d
    a0 = 0x006d2ae4;  // a0 + 0x2ae4                            // 0x006d2b20: addiu $a0, $a0, 0x2ae4
    a3 = g_006d2b08;  // Global at 0x006d2b08                   // 0x006d2b24: lw $a3, 4($v0)
    a1 = g_006d2b0c;  // Global at 0x006d2b0c                   // 0x006d2b28: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d2b2c: jal 0x6cfda8
    a2 = g_006d2b04;  // Global at 0x006d2b04                   // 0x006d2b30: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x006d2b34: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d2b38: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d2b3c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2b40: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006d2b44: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d2b48: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006d2b4c: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006d2b50: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006d2b54: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006d2b58: jr $ra
    sp = sp + 0x50;                                             // 0x006d2b5c: addiu $sp, $sp, 0x50
}