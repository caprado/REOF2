void func_005a9c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a9c50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9c54: sd $ra, 0x10($sp)
    func_00549240();  // 549240                                 // 0x005a9c58: jal 0x549240
    *(vec128_t*)(sp) = s0;                                      // 0x005a9c5c: sq $s0, 0($sp)
    v0 = -1;                                                    // 0x005a9c60: addiu $v0, $zero, -1
    at = 0x63 << 16;                                            // 0x005a9c64: lui $at, 0x63
    func_00549280();  // 549280                                 // 0x005a9c68: jal 0x549280
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x005a9c6c: sb $v0, -0x1dd3($at)
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9c70: beqz $v0, 0x5a9dd8
    a0 = 1;                                                     // 0x005a9c74: addiu $a0, $zero, 1
    v1 = 0x42;                                                  // 0x005a9c78: addiu $v1, $zero, 0x42
    *(uint8_t*)(v0) = a0;                                       // 0x005a9c7c: sb $a0, 0($v0)
    s0 = 0;                                                     // 0x005a9c80: move $s0, $zero
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005a9c84: sb $a0, 1($v0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005a9c88: sh $v1, 0x22($v0)
    goto label_0x5a9da8;                                        // 0x005a9c8c: b 0x5a9da8
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005a9c90: sw $a0, 0x30($v0)
label_0x5a9c94:
    func_00549280();  // 549280                                 // 0x005a9c94: jal 0x549280
    /* nop */                                                   // 0x005a9c98: nop 
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9c9c: beqz $v0, 0x5a9dd8
    v1 = 1;                                                     // 0x005a9ca0: addiu $v1, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005a9ca4: lui $a0, 0x5b
    *(uint8_t*)(v0) = v1;                                       // 0x005a9ca8: sb $v1, 0($v0)
    a1 = 0x49;                                                  // 0x005a9cac: addiu $a1, $zero, 0x49
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a9cb0: sb $zero, 1($v0)
    a0 = 0x005a9df0;  // a0 + -0x6210                           // 0x005a9cb4: addiu $a0, $a0, -0x6210
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005a9cb8: sh $a1, 0x22($v0)
    v1 = 2;                                                     // 0x005a9cbc: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005a9cc0: sw $a0, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a9cc4: sb $s0, 3($v0)
    func_00549280();  // 549280                                 // 0x005a9cc8: jal 0x549280
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005a9ccc: sb $v1, 2($v0)
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9cd0: beqz $v0, 0x5a9dd8
    v1 = 1;                                                     // 0x005a9cd4: addiu $v1, $zero, 1
    a0 = 0x47;                                                  // 0x005a9cd8: addiu $a0, $zero, 0x47
    *(uint8_t*)(v0) = v1;                                       // 0x005a9cdc: sb $v1, 0($v0)
    v1 = 0x5b << 16;                                            // 0x005a9ce0: lui $v1, 0x5b
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a9ce4: sb $zero, 1($v0)
    v1 = 0x005a9df0;  // v1 + -0x6210                           // 0x005a9ce8: addiu $v1, $v1, -0x6210
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a9cec: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a9cf0: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005a9cf4: jal 0x549280
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a9cf8: sb $s0, 3($v0)
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9cfc: beqz $v0, 0x5a9dd8
    a2 = 1;                                                     // 0x005a9d00: addiu $a2, $zero, 1
    a0 = 0x5b << 16;                                            // 0x005a9d04: lui $a0, 0x5b
    *(uint8_t*)(v0) = a2;                                       // 0x005a9d08: sb $a2, 0($v0)
    v1 = 0xff80 << 16;                                          // 0x005a9d0c: lui $v1, 0xff80
    a1 = 0x48;                                                  // 0x005a9d10: addiu $a1, $zero, 0x48
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a9d14: sb $zero, 1($v0)
    a0 = 0x005a9df0;  // a0 + -0x6210                           // 0x005a9d18: addiu $a0, $a0, -0x6210
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005a9d1c: sh $a1, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005a9d20: sw $a0, 0xc($v0)
    v1 = 0xff804000;  // v1 | 0x4000                            // 0x005a9d24: ori $v1, $v1, 0x4000
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a9d28: sb $s0, 3($v0)
    *(uint8_t*)((v0) + 2) = a2;                                 // 0x005a9d2c: sb $a2, 2($v0)
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x005a9d30: sw $v1, 0x2c($v0)
    *(uint16_t*)((v0) + 0x3a) = a2;                             // 0x005a9d34: sh $a2, 0x3a($v0)
    v1 = *(uint16_t*)((v0) + 0x24);                             // 0x005a9d38: lhu $v1, 0x24($v0)
    v1 = v1 | 0x400;                                            // 0x005a9d3c: ori $v1, $v1, 0x400
    func_00549280();  // 549280                                 // 0x005a9d40: jal 0x549280
    *(uint16_t*)((v0) + 0x24) = v1;                             // 0x005a9d44: sh $v1, 0x24($v0)
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9d48: beqz $v0, 0x5a9dd8
    a1 = 1;                                                     // 0x005a9d4c: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005a9d50: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005a9d54: sb $a1, 0($v0)
    a0 = 0x63;                                                  // 0x005a9d58: addiu $a0, $zero, 0x63
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005a9d5c: sb $a1, 1($v0)
    v1 = 0x005aa3c0;  // v1 + -0x5c40                           // 0x005a9d60: addiu $v1, $v1, -0x5c40
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a9d64: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a9d68: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a9d6c: sb $s0, 3($v0)
    func_00549280();  // 549280                                 // 0x005a9d70: jal 0x549280
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005a9d74: sw $a1, 0x30($v0)
    if (v0 == 0) goto label_0x5a9dd8;                           // 0x005a9d78: beqz $v0, 0x5a9dd8
    a1 = 1;                                                     // 0x005a9d7c: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005a9d80: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005a9d84: sb $a1, 0($v0)
    a0 = 0x64;                                                  // 0x005a9d88: addiu $a0, $zero, 0x64
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005a9d8c: sb $a1, 1($v0)
    v1 = 0x005aa2a0;  // v1 + -0x5d60                           // 0x005a9d90: addiu $v1, $v1, -0x5d60
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a9d94: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a9d98: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005a9d9c: sb $s0, 3($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005a9da0: sw $a1, 0x30($v0)
    s0 = s0 + 1;                                                // 0x005a9da4: addiu $s0, $s0, 1
label_0x5a9da8:
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x005a9da8: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x5a9c94;                           // 0x005a9dac: bnez $v0, 0x5a9c94
    a2 = 0x63 << 16;                                            // 0x005a9db0: lui $a2, 0x63
    a0 = 8;                                                     // 0x005a9db4: addiu $a0, $zero, 8
    a1 = 0;                                                     // 0x005a9db8: move $a1, $zero
    a2 = 0x0062d882;  // a2 + -0x277e                           // 0x005a9dbc: addiu $a2, $a2, -0x277e
    func_0054f460();  // 54f460                                 // 0x005a9dc0: jal 0x54f460
    a3 = 0;                                                     // 0x005a9dc4: move $a3, $zero
    func_005518e0();  // 5518e0                                 // 0x005a9dc8: jal 0x5518e0
    a0 = 6;                                                     // 0x005a9dcc: addiu $a0, $zero, 6
    func_00551b40();  // 551b40                                 // 0x005a9dd0: jal 0x551b40
    /* nop */                                                   // 0x005a9dd4: nop 
label_0x5a9dd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9dd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9ddc: lq $s0, 0($sp)
    return;                                                     // 0x005a9de0: jr $ra
    sp = sp + 0x20;                                             // 0x005a9de4: addiu $sp, $sp, 0x20
}