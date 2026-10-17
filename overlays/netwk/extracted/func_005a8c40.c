void func_005a8c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a8c40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a8c44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a8c48: sq $s0, 0($sp)
    func_005a9840();  // 5a9840                                 // 0x005a8c4c: jal 0x5a9840
    s0 = a0;                                                    // 0x005a8c50: move $s0, $a0
    if (v0 == 0) goto label_0x5a8c68;                           // 0x005a8c54: beqz $v0, 0x5a8c68
    v1 = 4;                                                     // 0x005a8c58: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a8c5c: sb $v1, 0xf($s0)
    goto label_0x5a8f6c;                                        // 0x005a8c60: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8c64: sb $zero, 0x10($s0)
label_0x5a8c68:
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8c68: lb $v1, 0x10($s0)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x005a8c6c: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x5a8f6c;                           // 0x005a8c70: beqz $at, 0x5a8f6c
    a0 = 0x60 << 16;                                            // 0x005a8c74: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005a8c78: sll $v1, $v1, 2
    a0 = 0x005f8ec0;  // a0 + -0x7140                           // 0x005a8c7c: addiu $a0, $a0, -0x7140
    v1 = v1 + a0;                                               // 0x005a8c80: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a8c84: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a8c88: jr $v1
    /* nop */                                                   // 0x005a8c8c: nop 
label_0x5a8c90:
    func_00544be0();  // 544be0                                 // 0x005a8c90: jal 0x544be0
    a0 = 2;                                                     // 0x005a8c94: addiu $a0, $zero, 2
    a0 = v0 + -1;                                               // 0x005a8c98: addiu $a0, $v0, -1
    v1 = 0x15c;                                                 // 0x005a8c9c: addiu $v1, $zero, 0x15c
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005a8ca0: mult $a0, $a0, $v1
    v1 = 0x63 << 16;                                            // 0x005a8ca4: lui $v1, 0x63
    v1 = 0x00628daf;  // v1 + -0x7251                           // 0x005a8ca8: addiu $v1, $v1, -0x7251
    v1 = v1 + a0;                                               // 0x005a8cac: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005a8cb0: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x5a8cc4;                           // 0x005a8cb4: bnez $v1, 0x5a8cc4
    v1 = 9;                                                     // 0x005a8cb8: addiu $v1, $zero, 9
    goto label_0x5a8f6c;                                        // 0x005a8cbc: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8cc0: sb $v1, 0x10($s0)
label_0x5a8cc4:
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8cc4: lb $v1, 0x10($s0)
    v0 = 0x10;                                                  // 0x005a8cc8: addiu $v0, $zero, 0x10
    a0 = 5;                                                     // 0x005a8ccc: addiu $a0, $zero, 5
    v1 = v1 + 1;                                                // 0x005a8cd0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8cd4: sb $v1, 0x10($s0)
    func_0054c290();  // 54c290                                 // 0x005a8cd8: jal 0x54c290
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a8cdc: sh $v0, 0x16($s0)
    goto label_0x5a8f70;                                        // 0x005a8ce0: b 0x5a8f70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a8ce4: ld $ra, 0x10($sp)
label_0x5a8ce8:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8ce8: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8cec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8cf0: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8cf4: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8f6c;                           // 0x005a8cf8: bgez $v1, 0x5a8f6c
    /* nop */                                                   // 0x005a8cfc: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a8d00: lb $v0, 0x10($s0)
    a0 = 0x60 << 16;                                            // 0x005a8d04: lui $a0, 0x60
    a0 = 0x005ff6e2;  // a0 + -0x91e                            // 0x005a8d08: addiu $a0, $a0, -0x91e
    a1 = 0;                                                     // 0x005a8d0c: move $a1, $zero
    a2 = 0x10;                                                  // 0x005a8d10: addiu $a2, $zero, 0x10
    v0 = v0 + 1;                                                // 0x005a8d14: addiu $v0, $v0, 1
    func_00107c70();  // 107c70                                 // 0x005a8d18: jal 0x107c70
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a8d1c: sb $v0, 0x10($s0)
    v0 = 0x4298 << 16;                                          // 0x005a8d20: lui $v0, 0x4298
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a8d24: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x005a8d28: jal 0x555000
    a0 = 0x118;                                                 // 0x005a8d2c: addiu $a0, $zero, 0x118
    a3 = 0x60 << 16;                                            // 0x005a8d30: lui $a3, 0x60
    a0 = 1;                                                     // 0x005a8d34: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x005a8d38: move $a1, $zero
    a2 = 8;                                                     // 0x005a8d3c: addiu $a2, $zero, 8
    func_00552b10();  // 552b10                                 // 0x005a8d40: jal 0x552b10
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x005a8d44: addiu $a3, $a3, -0x91e
    goto label_0x5a8f6c;                                        // 0x005a8d48: b 0x5a8f6c
    /* nop */                                                   // 0x005a8d4c: nop 
label_0x5a8d50:
    at = 0x63 << 16;                                            // 0x005a8d50: lui $at, 0x63
    a0 = 0x60 << 16;                                            // 0x005a8d54: lui $a0, 0x60
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a8d58: lw $v1, -0x2768($at)
    a0 = 0x005ff6e2;  // a0 + -0x91e                            // 0x005a8d5c: addiu $a0, $a0, -0x91e
    at = 0x63 << 16;                                            // 0x005a8d60: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005a8d64: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005a8d68: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005a8d6c: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005a8d70: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005a8d74: or $a2, $v1, $v0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a8d78: dsll32 $a0, $v0, 0x18
    v1 = -1;                                                    // 0x005a8d7c: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a8d80: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5a8da4;                          // 0x005a8d84: beq $a0, $v1, 0x5a8da4
    v1 = 1;                                                     // 0x005a8d88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a8da4;                          // 0x005a8d8c: beq $a0, $v1, 0x5a8da4
    /* nop */                                                   // 0x005a8d90: nop 
    if (a0 == 0) goto label_0x5a8f6c;                           // 0x005a8d94: beqz $a0, 0x5a8f6c
    /* nop */                                                   // 0x005a8d98: nop 
    goto label_0x5a8f6c;                                        // 0x005a8d9c: b 0x5a8f6c
    /* nop */                                                   // 0x005a8da0: nop 
label_0x5a8da4:
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8da4: lb $v1, 0x10($s0)
    v0 = 6;                                                     // 0x005a8da8: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005a8dac: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005a8db0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8db4: sb $v1, 0x10($s0)
    func_00550570();  // 550570                                 // 0x005a8db8: jal 0x550570
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a8dbc: sh $v0, 0x16($s0)
    func_00554fa0();  // 554fa0                                 // 0x005a8dc0: jal 0x554fa0
    /* nop */                                                   // 0x005a8dc4: nop 
    goto label_0x5a8f6c;                                        // 0x005a8dc8: b 0x5a8f6c
    /* nop */                                                   // 0x005a8dcc: nop 
label_0x5a8dd0:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8dd0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8dd4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8dd8: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8ddc: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8f6c;                           // 0x005a8de0: bgez $v1, 0x5a8f6c
    /* nop */                                                   // 0x005a8de4: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8de8: lb $v1, 0x10($s0)
    v0 = 0x10;                                                  // 0x005a8dec: addiu $v0, $zero, 0x10
    a0 = 8;                                                     // 0x005a8df0: addiu $a0, $zero, 8
    v1 = v1 + 1;                                                // 0x005a8df4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8df8: sb $v1, 0x10($s0)
    func_0054c290();  // 54c290                                 // 0x005a8dfc: jal 0x54c290
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a8e00: sh $v0, 0x16($s0)
    goto label_0x5a8f6c;                                        // 0x005a8e04: b 0x5a8f6c
    /* nop */                                                   // 0x005a8e08: nop 
label_0x5a8e0c:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8e0c: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8e10: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8e14: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8e18: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8f6c;                           // 0x005a8e1c: bgez $v1, 0x5a8f6c
    /* nop */                                                   // 0x005a8e20: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a8e24: lb $v0, 0x10($s0)
    a0 = 0x19;                                                  // 0x005a8e28: addiu $a0, $zero, 0x19
    a1 = 0;                                                     // 0x005a8e2c: move $a1, $zero
    a2 = s0 + 0x43c;                                            // 0x005a8e30: addiu $a2, $s0, 0x43c
    a3 = 0;                                                     // 0x005a8e34: move $a3, $zero
    v0 = v0 + 1;                                                // 0x005a8e38: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a8e3c: sb $v0, 0x10($s0)
    func_0054f460();  // 54f460                                 // 0x005a8e40: jal 0x54f460
    *(uint8_t*)((s0) + 0x43c) = 0;                              // 0x005a8e44: sb $zero, 0x43c($s0)
    goto label_0x5a8f6c;                                        // 0x005a8e48: b 0x5a8f6c
    /* nop */                                                   // 0x005a8e4c: nop 
label_0x5a8e50:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8e50: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8e54: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8e58: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8e5c: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8f6c;                           // 0x005a8e60: bgez $v1, 0x5a8f6c
    /* nop */                                                   // 0x005a8e64: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8e68: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a8e6c: addiu $v1, $v1, 1
    goto label_0x5a8f6c;                                        // 0x005a8e70: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8e74: sb $v1, 0x10($s0)
label_0x5a8e78:
    a0 = s0 + 0x43c;                                            // 0x005a8e78: addiu $a0, $s0, 0x43c
    a1 = 1;                                                     // 0x005a8e7c: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005a8e80: jal 0x5477b0
    a2 = 3;                                                     // 0x005a8e84: addiu $a2, $zero, 3
    if (v0 != 0) goto label_0x5a8f6c;                           // 0x005a8e88: bnez $v0, 0x5a8f6c
    a0 = 0x20;                                                  // 0x005a8e8c: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005a8e90: jal 0x548290
    /* nop */                                                   // 0x005a8e94: nop 
    if (v0 == 0) goto label_0x5a8ec0;                           // 0x005a8e98: beqz $v0, 0x5a8ec0
    a0 = 0x10;                                                  // 0x005a8e9c: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a8ea0: lb $v0, 0x10($s0)
    a0 = 1;                                                     // 0x005a8ea4: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005a8ea8: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005a8eac: jal 0x1b8010
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a8eb0: sb $v0, 0x10($s0)
    v1 = 8;                                                     // 0x005a8eb4: addiu $v1, $zero, 8
    goto label_0x5a8f6c;                                        // 0x005a8eb8: b 0x5a8f6c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8ebc: sh $v1, 0x16($s0)
label_0x5a8ec0:
    func_00548290();  // 548290                                 // 0x005a8ec0: jal 0x548290
    /* nop */                                                   // 0x005a8ec4: nop 
    if (v0 == 0) goto label_0x5a8f6c;                           // 0x005a8ec8: beqz $v0, 0x5a8f6c
    /* nop */                                                   // 0x005a8ecc: nop 
    v1 = *(int8_t*)((s0) + 0x43c);                              // 0x005a8ed0: lb $v1, 0x43c($s0)
    if (v1 != 0) goto label_0x5a8f6c;                           // 0x005a8ed4: bnez $v1, 0x5a8f6c
    a0 = 2;                                                     // 0x005a8ed8: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a8edc: jal 0x1b8010
    /* nop */                                                   // 0x005a8ee0: nop 
    v1 = 1;                                                     // 0x005a8ee4: addiu $v1, $zero, 1
    goto label_0x5a8f6c;                                        // 0x005a8ee8: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x43c) = v1;                             // 0x005a8eec: sb $v1, 0x43c($s0)
label_0x5a8ef0:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8ef0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a8ef4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a8ef8: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a8efc: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a8f6c;                           // 0x005a8f00: bgez $v1, 0x5a8f6c
    /* nop */                                                   // 0x005a8f04: nop 
    v0 = 1;                                                     // 0x005a8f08: addiu $v0, $zero, 1
    a0 = 0x4c;                                                  // 0x005a8f0c: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x005a8f10: jal 0x550570
    *(uint8_t*)((s0) + 0x443) = v0;                             // 0x005a8f14: sb $v0, 0x443($s0)
    a0 = *(int8_t*)((s0) + 0x43c);                              // 0x005a8f18: lb $a0, 0x43c($s0)
    v1 = 1;                                                     // 0x005a8f1c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a8f40;                          // 0x005a8f20: beq $a0, $v1, 0x5a8f40
    /* nop */                                                   // 0x005a8f24: nop 
    if (a0 == 0) goto label_0x5a8f38;                           // 0x005a8f28: beqz $a0, 0x5a8f38
    v1 = 9;                                                     // 0x005a8f2c: addiu $v1, $zero, 9
    goto label_0x5a8f6c;                                        // 0x005a8f30: b 0x5a8f6c
    /* nop */                                                   // 0x005a8f34: nop 
label_0x5a8f38:
    goto label_0x5a8f6c;                                        // 0x005a8f38: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8f3c: sb $v1, 0x10($s0)
label_0x5a8f40:
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a8f40: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a8f44: addiu $v1, $v1, 1
    goto label_0x5a8f6c;                                        // 0x005a8f48: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a8f4c: sb $v1, 0x10($s0)
label_0x5a8f50:
    v1 = 1;                                                     // 0x005a8f50: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a8f54: sb $v1, 0xf($s0)
    goto label_0x5a8f6c;                                        // 0x005a8f58: b 0x5a8f6c
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8f5c: sb $zero, 0x10($s0)
label_0x5a8f60:
    v1 = 3;                                                     // 0x005a8f60: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a8f64: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8f68: sb $zero, 0x10($s0)
label_0x5a8f6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a8f6c: ld $ra, 0x10($sp)
label_0x5a8f70:
    s0 = *(vec128_t*)(sp);                                      // 0x005a8f70: lq $s0, 0($sp)
    return;                                                     // 0x005a8f74: jr $ra
    sp = sp + 0x20;                                             // 0x005a8f78: addiu $sp, $sp, 0x20
}