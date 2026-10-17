void func_005448b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005448b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005448b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005448b8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005448bc: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005448c0: sq $s0, 0($sp)
    func_001aefe0();  // 1aefe0                                 // 0x005448c4: jal 0x1aefe0
    a0 = 0;                                                     // 0x005448c8: move $a0, $zero
    func_005447e0();  // 5447e0                                 // 0x005448cc: jal 0x5447e0
    /* nop */                                                   // 0x005448d0: nop 
    g_0024b078 = s1;  // Global at 0x0024b078 (gp-0x6078)       // 0x005448d4: sw $s1, -0x6078($gp)
    a1 = 0;                                                     // 0x005448d8: move $a1, $zero
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x005448dc: lw $a0, -0x6078($gp)
    func_00107c70();  // 107c70                                 // 0x005448e0: jal 0x107c70
    a2 = 0xb10;                                                 // 0x005448e4: addiu $a2, $zero, 0xb10
    v0 = s1 + 0xb40;                                            // 0x005448e8: addiu $v0, $s1, 0xb40
    a1 = 0;                                                     // 0x005448ec: move $a1, $zero
    g_0024b074 = v0;  // Global at 0x0024b074 (gp-0x607c)       // 0x005448f0: sw $v0, -0x607c($gp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005448f4: lw $a0, -0x607c($gp)
    func_00107c70();  // 107c70                                 // 0x005448f8: jal 0x107c70
    a2 = 0x22e8;                                                // 0x005448fc: addiu $a2, $zero, 0x22e8
    v0 = 0x38 << 16;                                            // 0x00544900: lui $v0, 0x38
    a1 = 1;                                                     // 0x00544904: addiu $a1, $zero, 1
    func_0018dab0();  // 18dab0                                 // 0x00544908: jal 0x18dab0
    a0 = 0x0038283f;  // v0 | 0x283f                            // 0x0054490c: ori $a0, $v0, 0x283f
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544910: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x40) = v0;                             // 0x00544914: sw $v0, 0x40($v1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544918: lw $v0, -0x607c($gp)
    func_0018db00();  // 18db00                                 // 0x0054491c: jal 0x18db00
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00544920: lw $a0, 0x40($v0)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544924: lw $a2, -0x607c($gp)
    v1 = 0x23 << 16;                                            // 0x00544928: lui $v1, 0x23
    v0 = v0 + 0x3f;                                             // 0x0054492c: addiu $v0, $v0, 0x3f
    a0 = -0x40;                                                 // 0x00544930: addiu $a0, $zero, -0x40
    t0 = v0 & a0;                                               // 0x00544934: and $t0, $v0, $a0
    a1 = 0x00232300;  // v1 | 0x2300                            // 0x00544938: ori $a1, $v1, 0x2300
    v0 = s1 + 0x2e67;                                           // 0x0054493c: addiu $v0, $s1, 0x2e67
    a3 = 0;                                                     // 0x00544940: move $a3, $zero
    t1 = v0 & a0;                                               // 0x00544944: and $t1, $v0, $a0
    v0 = t1 + 0x4bf;                                            // 0x00544948: addiu $v0, $t1, 0x4bf
    v1 = t1 + 0x240;                                            // 0x0054494c: addiu $v1, $t1, 0x240
    *(uint32_t*)((a2) + 0x44) = t0;                             // 0x00544950: sw $t0, 0x44($a2)
    s0 = v0 & a0;                                               // 0x00544954: and $s0, $v0, $a0
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544958: lw $t0, -0x607c($gp)
    v0 = 1 << 16;                                               // 0x0054495c: lui $v0, 1
    a2 = 0x00010001;  // v0 | 1                                 // 0x00544960: ori $a2, $v0, 1
    a0 = 0x57 << 16;                                            // 0x00544964: lui $a0, 0x57
    v0 = *(int32_t*)((t0) + 0x44);                              // 0x00544968: lw $v0, 0x44($t0)
    v0 = v0 + a1;                                               // 0x0054496c: addu $v0, $v0, $a1
    *(uint32_t*)((t0) + 0x2114) = v0;                           // 0x00544970: sw $v0, 0x2114($t0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544974: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x222c) = t1;                           // 0x00544978: sw $t1, 0x222c($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054497c: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x2230) = v1;                           // 0x00544980: sw $v1, 0x2230($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544984: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x2244) = s0;                           // 0x00544988: sw $s0, 0x2244($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054498c: lw $v0, -0x607c($gp)
    a1 = *(int32_t*)((v0) + 0x2244);                            // 0x00544990: lw $a1, 0x2244($v0)
    func_001d3390();  // 1d3390                                 // 0x00544994: jal 0x1d3390
    a0 = 0x0056bc50;  // a0 + -0x43b0                           // 0x00544998: addiu $a0, $a0, -0x43b0
    if (v0 == 0) goto label_0x544acc;                           // 0x0054499c: beqz $v0, 0x544acc
    /* nop */                                                   // 0x005449a0: nop 
    a3 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005449a4: lw $a3, -0x607c($gp)
    a1 = -0x40;                                                 // 0x005449a8: addiu $a1, $zero, -0x40
    a0 = 0x10 << 16;                                            // 0x005449ac: lui $a0, 0x10
    v1 = *(int32_t*)((a3) + 0x2244);                            // 0x005449b0: lw $v1, 0x2244($a3)
    a2 = *(int32_t*)(v1);                                       // 0x005449b4: lw $a2, 0($v1)
    a2 = v1 + a2;                                               // 0x005449b8: addu $a2, $v1, $a2
    *(uint32_t*)((a3) + 0x2248) = a2;                           // 0x005449bc: sw $a2, 0x2248($a3)
    a3 = *(int32_t*)((v1) + 4);                                 // 0x005449c0: lw $a3, 4($v1)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005449c4: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x224c) = a3;                           // 0x005449c8: sw $a3, 0x224c($a2)
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005449cc: lw $t0, -0x607c($gp)
    a2 = *(int32_t*)((v1) + 8);                                 // 0x005449d0: lw $a2, 8($v1)
    a3 = *(int32_t*)((t0) + 0x2244);                            // 0x005449d4: lw $a3, 0x2244($t0)
    a2 = a3 + a2;                                               // 0x005449d8: addu $a2, $a3, $a2
    *(uint32_t*)((t0) + 0x2250) = a2;                           // 0x005449dc: sw $a2, 0x2250($t0)
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x005449e0: lw $a3, 0xc($v1)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005449e4: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x2254) = a3;                           // 0x005449e8: sw $a3, 0x2254($a2)
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005449ec: lw $t0, -0x607c($gp)
    a2 = *(int32_t*)((v1) + 0x10);                              // 0x005449f0: lw $a2, 0x10($v1)
    a3 = *(int32_t*)((t0) + 0x2244);                            // 0x005449f4: lw $a3, 0x2244($t0)
    a2 = a3 + a2;                                               // 0x005449f8: addu $a2, $a3, $a2
    *(uint32_t*)((t0) + 0x2258) = a2;                           // 0x005449fc: sw $a2, 0x2258($t0)
    a3 = *(int32_t*)((v1) + 0x14);                              // 0x00544a00: lw $a3, 0x14($v1)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a04: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x225c) = a3;                           // 0x00544a08: sw $a3, 0x225c($a2)
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a0c: lw $t0, -0x607c($gp)
    a2 = *(int32_t*)((v1) + 0x18);                              // 0x00544a10: lw $a2, 0x18($v1)
    a3 = *(int32_t*)((t0) + 0x2244);                            // 0x00544a14: lw $a3, 0x2244($t0)
    a2 = a3 + a2;                                               // 0x00544a18: addu $a2, $a3, $a2
    *(uint32_t*)((t0) + 0x2260) = a2;                           // 0x00544a1c: sw $a2, 0x2260($t0)
    a3 = *(int32_t*)((v1) + 0x1c);                              // 0x00544a20: lw $a3, 0x1c($v1)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a24: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x2264) = a3;                           // 0x00544a28: sw $a3, 0x2264($a2)
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a2c: lw $t0, -0x607c($gp)
    a2 = *(int32_t*)((v1) + 0x20);                              // 0x00544a30: lw $a2, 0x20($v1)
    a3 = *(int32_t*)((t0) + 0x2244);                            // 0x00544a34: lw $a3, 0x2244($t0)
    a2 = a3 + a2;                                               // 0x00544a38: addu $a2, $a3, $a2
    *(uint32_t*)((t0) + 0x2268) = a2;                           // 0x00544a3c: sw $a2, 0x2268($t0)
    a2 = *(int32_t*)((v1) + 0x24);                              // 0x00544a40: lw $a2, 0x24($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a44: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x226c) = a2;                           // 0x00544a48: sw $a2, 0x226c($v1)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a4c: lw $a2, -0x607c($gp)
    v1 = *(int32_t*)((a2) + 0x2244);                            // 0x00544a50: lw $v1, 0x2244($a2)
    v1 = v1 + v0;                                               // 0x00544a54: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x2274) = v1;                           // 0x00544a58: sw $v1, 0x2274($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a5c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x224c);                            // 0x00544a60: lw $v0, 0x224c($a2)
    v1 = v1 + v0;                                               // 0x00544a64: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x2278) = v1;                           // 0x00544a68: sw $v1, 0x2278($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a6c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2254);                            // 0x00544a70: lw $v0, 0x2254($a2)
    v1 = v1 + v0;                                               // 0x00544a74: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x2288) = v1;                           // 0x00544a78: sw $v1, 0x2288($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a7c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x224c);                            // 0x00544a80: lw $v0, 0x224c($a2)
    v1 = v1 + v0;                                               // 0x00544a84: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x228c) = v1;                           // 0x00544a88: sw $v1, 0x228c($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a8c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2254);                            // 0x00544a90: lw $v0, 0x2254($a2)
    v1 = v1 + v0;                                               // 0x00544a94: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x229c) = v1;                           // 0x00544a98: sw $v1, 0x229c($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544a9c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x224c);                            // 0x00544aa0: lw $v0, 0x224c($a2)
    v1 = v1 + v0;                                               // 0x00544aa4: addu $v1, $v1, $v0
    *(uint32_t*)((a2) + 0x22a0) = v1;                           // 0x00544aa8: sw $v1, 0x22a0($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544aac: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2254);                            // 0x00544ab0: lw $v0, 0x2254($a2)
    v1 = v1 + v0;                                               // 0x00544ab4: addu $v1, $v1, $v0
    v0 = v1 + 0x3f;                                             // 0x00544ab8: addiu $v0, $v1, 0x3f
    s0 = v0 & a1;                                               // 0x00544abc: and $s0, $v0, $a1
    *(uint32_t*)((a2) + 0x2270) = s0;                           // 0x00544ac0: sw $s0, 0x2270($a2)
    func_00544b40();  // 544b40                                 // 0x00544ac4: jal 0x544b40
    s0 = s0 + a0;                                               // 0x00544ac8: addu $s0, $s0, $a0
label_0x544acc:
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544acc: lw $a1, -0x607c($gp)
    v0 = s1 + 0xb40;                                            // 0x00544ad0: addiu $v0, $s1, 0xb40
    v1 = s0 - v0;                                               // 0x00544ad4: subu $v1, $s0, $v0
    a0 = 0x400;                                                 // 0x00544ad8: addiu $a0, $zero, 0x400
    v0 = *(int32_t*)((a1) + 0x2270);                            // 0x00544adc: lw $v0, 0x2270($a1)
    *(uint32_t*)((a1) + 0x22d8) = v0;                           // 0x00544ae0: sw $v0, 0x22d8($a1)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544ae4: lw $a1, -0x607c($gp)
    v0 = *(int32_t*)((a1) + 0x22d8);                            // 0x00544ae8: lw $v0, 0x22d8($a1)
    v0 = v0 + 0x7fff;                                           // 0x00544aec: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x00544af0: addiu $v0, $v0, 1
    *(uint32_t*)((a1) + 0x22dc) = v0;                           // 0x00544af4: sw $v0, 0x22dc($a1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544af8: lw $v0, -0x607c($gp)
    func_001b25c0();  // 1b25c0                                 // 0x00544afc: jal 0x1b25c0
    *(uint32_t*)((v0) + 0x22bc) = v1;                           // 0x00544b00: sw $v1, 0x22bc($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544b04: lw $v0, -0x607c($gp)
    a0 = 0;                                                     // 0x00544b08: move $a0, $zero
    func_00547c50();  // 547c50                                 // 0x00544b0c: jal 0x547c50
    *(uint32_t*)((v0) + 0xe8) = 0;                              // 0x00544b10: sw $zero, 0xe8($v0)
    func_001b45a0();  // 1b45a0                                 // 0x00544b14: jal 0x1b45a0
    a0 = 7;                                                     // 0x00544b18: addiu $a0, $zero, 7
    func_001b44c0();  // 1b44c0                                 // 0x00544b1c: jal 0x1b44c0
    /* nop */                                                   // 0x00544b20: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00544b24: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00544b28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00544b2c: lq $s0, 0($sp)
    return;                                                     // 0x00544b30: jr $ra
    sp = sp + 0x30;                                             // 0x00544b34: addiu $sp, $sp, 0x30
}