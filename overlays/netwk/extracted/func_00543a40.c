void func_00543a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543a40: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00543a44: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543a48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543a4c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00543a50: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x00543a54: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x543b9c;                          // 0x00543a58: beq $a0, $v1, 0x543b9c
    v1 = 1;                                                     // 0x00543a5c: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x00543a60: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x543b8c;                          // 0x00543a64: beq $a0, $v1, 0x543b8c
    v1 = 1;                                                     // 0x00543a68: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x543b58;                          // 0x00543a6c: beq $a0, $v1, 0x543b58
    /* nop */                                                   // 0x00543a70: nop 
    if (a0 == 0) goto label_0x543a84;                           // 0x00543a74: beqz $a0, 0x543a84
    /* nop */                                                   // 0x00543a78: nop 
    goto label_0x543bac;                                        // 0x00543a7c: b 0x543bac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543a80: ld $ra, 0x10($sp)
label_0x543a84:
    func_005a2ca0();  // 5a2ca0                                 // 0x00543a84: jal 0x5a2ca0
    /* nop */                                                   // 0x00543a88: nop 
    a0 = 0;                                                     // 0x00543a8c: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x00543a90: jal 0x5460b0
    a1 = 0xa;                                                   // 0x00543a94: addiu $a1, $zero, 0xa
    func_00549240();  // 549240                                 // 0x00543a98: jal 0x549240
    /* nop */                                                   // 0x00543a9c: nop 
    a0 = s0 + 0x8f8;                                            // 0x00543aa0: addiu $a0, $s0, 0x8f8
    a1 = 0;                                                     // 0x00543aa4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00543aa8: jal 0x107c70
    a2 = 0x20;                                                  // 0x00543aac: addiu $a2, $zero, 0x20
    at = 0x63 << 16;                                            // 0x00543ab0: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x00543ab4: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x00543ab8: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x00543abc: sb $v0, 0x8ff($s0)
    v0 = *(int8_t*)((s0) + 0x8ff);                              // 0x00543ac0: lb $v0, 0x8ff($s0)
    if (v0 > 0) goto label_0x543ad0;                            // 0x00543ac4: bgtz $v0, 0x543ad0
    at = 0x63 << 16;                                            // 0x00543ac8: lui $at, 0x63
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x00543acc: sb $zero, 0x8ff($s0)
label_0x543ad0:
    a0 = 0x63 << 16;                                            // 0x00543ad0: lui $a0, 0x63
    g_0062d878 = 0;  // Global at 0x0062d878                    // 0x00543ad4: sb $zero, -0x2788($at)
    a0 = 0x0062cae0;  // a0 + -0x3520                           // 0x00543ad8: addiu $a0, $a0, -0x3520
    at = 0x63 << 16;                                            // 0x00543adc: lui $at, 0x63
    a1 = 0;                                                     // 0x00543ae0: move $a1, $zero
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x00543ae4: sb $zero, -0x2784($at)
    a2 = 0xd98;                                                 // 0x00543ae8: addiu $a2, $zero, 0xd98
    at = 0x63 << 16;                                            // 0x00543aec: lui $at, 0x63
    func_00107c70();  // 107c70                                 // 0x00543af0: jal 0x107c70
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x00543af4: sb $zero, -0x2780($at)
    a0 = 0x63 << 16;                                            // 0x00543af8: lui $a0, 0x63
    a1 = 0;                                                     // 0x00543afc: move $a1, $zero
    a0 = 0x0062b670;  // a0 + -0x4990                           // 0x00543b00: addiu $a0, $a0, -0x4990
    func_00107c70();  // 107c70                                 // 0x00543b04: jal 0x107c70
    a2 = 0x1464;                                                // 0x00543b08: addiu $a2, $zero, 0x1464
    a1 = 9;                                                     // 0x00543b0c: addiu $a1, $zero, 9
    v1 = 0x63 << 16;                                            // 0x00543b10: lui $v1, 0x63
    a0 = 0x15c;                                                 // 0x00543b14: addiu $a0, $zero, 0x15c
    v1 = 0x0062cae0;  // v1 + -0x3520                           // 0x00543b18: addiu $v1, $v1, -0x3520
label_0x543b1c:
    v0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00543b1c: mult $v0, $a1, $a0
    v0 = v1 + v0;                                               // 0x00543b20: addu $v0, $v1, $v0
    a1 = a1 + -1;                                               // 0x00543b24: addiu $a1, $a1, -1
    *(uint8_t*)((v0) + 0xe) = 0;                                // 0x00543b28: sb $zero, 0xe($v0)
    /* nop */                                                   // 0x00543b2c: nop 
    if (a1 >= 0) goto label_0x543b1c;                           // 0x00543b30: bgez $a1, 0x543b1c
    /* nop */                                                   // 0x00543b34: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x00543b38: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x00543b3c: addiu $v0, $v0, 1
    func_0034e2f0();  // 34e2f0                                 // 0x00543b40: jal 0x34e2f0
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00543b44: sb $v0, 0xf($s0)
    func_00549b30();  // 549b30                                 // 0x00543b48: jal 0x549b30
    a0 = 3;                                                     // 0x00543b4c: addiu $a0, $zero, 3
    goto label_0x543ba8;                                        // 0x00543b50: b 0x543ba8
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x00543b54: sb $zero, 0x98a($s0)
label_0x543b58:
    func_0054de20();  // 54de20                                 // 0x00543b58: jal 0x54de20
    /* nop */                                                   // 0x00543b5c: nop 
    v0 = 3;                                                     // 0x00543b60: addiu $v0, $zero, 3
    a2 = 0x54 << 16;                                            // 0x00543b64: lui $a2, 0x54
    a0 = 0;                                                     // 0x00543b68: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x00543b6c: sb $v0, 0x42b($s0)
    a1 = 0xf;                                                   // 0x00543b70: addiu $a1, $zero, 0xf
    func_00559210();  // 559210                                 // 0x00543b74: jal 0x559210
    a2 = 0x00544850;  // a2 + 0x4850                            // 0x00543b78: addiu $a2, $a2, 0x4850
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00543b7c: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00543b80: addiu $v1, $v1, 1
    goto label_0x543ba8;                                        // 0x00543b84: b 0x543ba8
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00543b88: sb $v1, 0xf($s0)
label_0x543b8c:
    func_0054de40();  // 54de40                                 // 0x00543b8c: jal 0x54de40
    /* nop */                                                   // 0x00543b90: nop 
    goto label_0x543ba8;                                        // 0x00543b94: b 0x543ba8
    /* nop */                                                   // 0x00543b98: nop 
label_0x543b9c:
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x00543b9c: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x00543ba0: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x00543ba4: sb $zero, 0x10($s0)
label_0x543ba8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543ba8: ld $ra, 0x10($sp)
label_0x543bac:
    s0 = *(vec128_t*)(sp);                                      // 0x00543bac: lq $s0, 0($sp)
    return;                                                     // 0x00543bb0: jr $ra
    sp = sp + 0x20;                                             // 0x00543bb4: addiu $sp, $sp, 0x20
}