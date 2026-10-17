void func_005a1930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1930: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1934: sd $ra, 0x10($sp)
    func_005a1710();  // 5a1710                                 // 0x005a1938: jal 0x5a1710
    *(vec128_t*)(sp) = s0;                                      // 0x005a193c: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x005a1940: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a195c;                          // 0x005a1944: bne $v0, $v1, 0x5a195c
    a0 = 0;                                                     // 0x005a1948: move $a0, $zero
    func_005a1600();  // 5a1600                                 // 0x005a194c: jal 0x5a1600
    /* nop */                                                   // 0x005a1950: nop 
    goto label_0x5a1aa0;                                        // 0x005a1954: b 0x5a1aa0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1958: ld $ra, 0x10($sp)
label_0x5a195c:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a195c: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005a1960: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5a1a28;                           // 0x005a1964: bnez $v1, 0x5a1a28
    /* nop */                                                   // 0x005a1968: nop 
    v1 = *(uint8_t*)((a0) + 0x160);                             // 0x005a196c: lbu $v1, 0x160($a0)
    if (v1 == 0) goto label_0x5a19c8;                           // 0x005a1970: beqz $v1, 0x5a19c8
    /* nop */                                                   // 0x005a1974: nop 
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x005a1978: lhu $v1, 0x30($a0)
    if (v1 == 0) goto label_0x5a1a9c;                           // 0x005a197c: beqz $v1, 0x5a1a9c
    /* nop */                                                   // 0x005a1980: nop 
    func_005a0ac0();  // 5a0ac0                                 // 0x005a1984: jal 0x5a0ac0
    /* nop */                                                   // 0x005a1988: nop 
    if (v0 != 0) goto label_0x5a19a8;                           // 0x005a198c: bnez $v0, 0x5a19a8
    /* nop */                                                   // 0x005a1990: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1994: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a1998: lhu $v0, 0x30($v1)
    v0 = v0 + -2;                                               // 0x005a199c: addiu $v0, $v0, -2
    goto label_0x5a19b0;                                        // 0x005a19a0: b 0x5a19b0
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x005a19a4: sh $v0, 0x30($v1)
label_0x5a19a8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a19a8: lw $v0, -0x5ddc($gp)
    *(uint16_t*)((v0) + 0x30) = 0;                              // 0x005a19ac: sh $zero, 0x30($v0)
label_0x5a19b0:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a19b0: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005a19b4: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a19b8: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a19bc: sb $zero, 0x2c($v0)
    goto label_0x5a1a9c;                                        // 0x005a19c0: b 0x5a1a9c
    /* nop */                                                   // 0x005a19c4: nop 
label_0x5a19c8:
    v1 = *(uint16_t*)((a0) + 0x2e);                             // 0x005a19c8: lhu $v1, 0x2e($a0)
    if (v1 == 0) goto label_0x5a1a9c;                           // 0x005a19cc: beqz $v1, 0x5a1a9c
    /* nop */                                                   // 0x005a19d0: nop 
    func_005a0ac0();  // 5a0ac0                                 // 0x005a19d4: jal 0x5a0ac0
    /* nop */                                                   // 0x005a19d8: nop 
    if (v0 != 0) goto label_0x5a1a08;                           // 0x005a19dc: bnez $v0, 0x5a1a08
    /* nop */                                                   // 0x005a19e0: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a19e4: lw $v0, -0x5ddc($gp)
    a1 = *(uint16_t*)((v0) + 0x2e);                             // 0x005a19e8: lhu $a1, 0x2e($v0)
    s0 = v0 + 0x2e;                                             // 0x005a19ec: addiu $s0, $v0, 0x2e
    func_005b7a80();  // 5b7a80                                 // 0x005a19f0: jal 0x5b7a80
    a0 = v0 + 0x4c;                                             // 0x005a19f4: addiu $a0, $v0, 0x4c
    v1 = *(uint16_t*)(s0);                                      // 0x005a19f8: lhu $v1, 0($s0)
    v0 = v1 - v0;                                               // 0x005a19fc: subu $v0, $v1, $v0
    goto label_0x5a1a10;                                        // 0x005a1a00: b 0x5a1a10
    *(uint16_t*)(s0) = v0;                                      // 0x005a1a04: sh $v0, 0($s0)
label_0x5a1a08:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1a08: lw $v0, -0x5ddc($gp)
    *(uint16_t*)((v0) + 0x2e) = 0;                              // 0x005a1a0c: sh $zero, 0x2e($v0)
label_0x5a1a10:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1a10: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005a1a14: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a1a18: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a1a1c: sb $zero, 0x2c($v0)
    goto label_0x5a1a9c;                                        // 0x005a1a20: b 0x5a1a9c
    /* nop */                                                   // 0x005a1a24: nop 
label_0x5a1a28:
    v0 = *(int8_t*)((a0) + 0x34);                               // 0x005a1a28: lb $v0, 0x34($a0)
    if (v0 != 0) goto label_0x5a1a5c;                           // 0x005a1a2c: bnez $v0, 0x5a1a5c
    /* nop */                                                   // 0x005a1a30: nop 
    func_005a0ab0();  // 5a0ab0                                 // 0x005a1a34: jal 0x5a0ab0
    /* nop */                                                   // 0x005a1a38: nop 
    if (v0 != 0) goto label_0x5a1a5c;                           // 0x005a1a3c: bnez $v0, 0x5a1a5c
    /* nop */                                                   // 0x005a1a40: nop 
    func_005b7540();  // 5b7540                                 // 0x005a1a44: jal 0x5b7540
    /* nop */                                                   // 0x005a1a48: nop 
    func_001b8010();  // 1b8010                                 // 0x005a1a4c: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1a50: move $a0, $zero
    goto label_0x5a1a9c;                                        // 0x005a1a54: b 0x5a1a9c
    /* nop */                                                   // 0x005a1a58: nop 
label_0x5a1a5c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1a5c: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005a1a60: addiu $a0, $v0, 0x460
    func_00594da0();  // 594da0                                 // 0x005a1a64: jal 0x594da0
    a1 = v0 + 0x560;                                            // 0x005a1a68: addiu $a1, $v0, 0x560
    if (v0 <= 0) goto label_0x5a1a9c;                           // 0x005a1a6c: blez $v0, 0x5a1a9c
    /* nop */                                                   // 0x005a1a70: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1a74: lw $v1, -0x5ddc($gp)
    func_005b6880();  // 5b6880                                 // 0x005a1a78: jal 0x5b6880
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1a7c: sw $v0, 0x158($v1)
    func_005b6990();  // 5b6990                                 // 0x005a1a80: jal 0x5b6990
    /* nop */                                                   // 0x005a1a84: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1a88: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a1a8c: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1a90: sw $v0, 0x158($v1)
    func_001b8010();  // 1b8010                                 // 0x005a1a94: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1a98: move $a0, $zero
label_0x5a1a9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1a9c: ld $ra, 0x10($sp)
label_0x5a1aa0:
    s0 = *(vec128_t*)(sp);                                      // 0x005a1aa0: lq $s0, 0($sp)
    return;                                                     // 0x005a1aa4: jr $ra
    sp = sp + 0x20;                                             // 0x005a1aa8: addiu $sp, $sp, 0x20
}