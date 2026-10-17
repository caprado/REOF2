void func_006c4d78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6c4d88;                           // 0x006c4d78: beqz $a1, 0x6c4d88
    v0 = 0x6c << 16;                                            // 0x006c4d7c: lui $v0, 0x6c
    goto label_0x6c4d90;                                        // 0x006c4d80: b 0x6c4d90
    *(uint32_t*)(a0) = a1;                                      // 0x006c4d84: sw $a1, 0($a0)
label_0x6c4d88:
    v0 = 0x006bded8;  // v0 + -0x2128                           // 0x006c4d88: addiu $v0, $v0, -0x2128
    *(uint32_t*)(a0) = v0;                                      // 0x006c4d8c: sw $v0, 0($a0)
label_0x6c4d90:
    if (a2 == 0) goto label_0x6c4da0;                           // 0x006c4d90: beqz $a2, 0x6c4da0
    v0 = 0x6c << 16;                                            // 0x006c4d94: lui $v0, 0x6c
    goto label_0x6c4da8;                                        // 0x006c4d98: b 0x6c4da8
    *(uint32_t*)((a0) + 4) = a2;                                // 0x006c4d9c: sw $a2, 4($a0)
label_0x6c4da0:
    v0 = 0x006be4a0;  // v0 + -0x1b60                           // 0x006c4da0: addiu $v0, $v0, -0x1b60
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006c4da4: sw $v0, 4($a0)
label_0x6c4da8:
    if (a3 == 0) goto label_0x6c4db8;                           // 0x006c4da8: beqz $a3, 0x6c4db8
    v0 = 0x6c << 16;                                            // 0x006c4dac: lui $v0, 0x6c
    goto label_0x6c4dc0;                                        // 0x006c4db0: b 0x6c4dc0
    *(uint32_t*)((a0) + 8) = a3;                                // 0x006c4db4: sw $a3, 8($a0)
label_0x6c4db8:
    v0 = 0x006be538;  // v0 + -0x1ac8                           // 0x006c4db8: addiu $v0, $v0, -0x1ac8
    *(uint32_t*)((a0) + 8) = v0;                                // 0x006c4dbc: sw $v0, 8($a0)
label_0x6c4dc0:
    if (t0 == 0) goto label_0x6c4dd0;                           // 0x006c4dc0: beqz $t0, 0x6c4dd0
    v0 = 0x6c << 16;                                            // 0x006c4dc4: lui $v0, 0x6c
    goto label_0x6c4dd8;                                        // 0x006c4dc8: b 0x6c4dd8
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x006c4dcc: sw $t0, 0xc($a0)
label_0x6c4dd0:
    v0 = 0x006bf2e0;  // v0 + -0xd20                            // 0x006c4dd0: addiu $v0, $v0, -0xd20
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006c4dd4: sw $v0, 0xc($a0)
label_0x6c4dd8:
    if (t1 == 0) goto label_0x6c4de8;                           // 0x006c4dd8: beqz $t1, 0x6c4de8
    v0 = 0x6c << 16;                                            // 0x006c4ddc: lui $v0, 0x6c
    goto label_0x6c4df0;                                        // 0x006c4de0: b 0x6c4df0
    *(uint32_t*)((a0) + 0x10) = t1;                             // 0x006c4de4: sw $t1, 0x10($a0)
label_0x6c4de8:
    v0 = 0x006bff40;  // v0 + -0xc0                             // 0x006c4de8: addiu $v0, $v0, -0xc0
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006c4dec: sw $v0, 0x10($a0)
label_0x6c4df0:
    if (t2 == 0) goto label_0x6c4e00;                           // 0x006c4df0: beqz $t2, 0x6c4e00
    v0 = 0x6c << 16;                                            // 0x006c4df4: lui $v0, 0x6c
    goto label_0x6c4e08;                                        // 0x006c4df8: b 0x6c4e08
    *(uint32_t*)((a0) + 0x14) = t2;                             // 0x006c4dfc: sw $t2, 0x14($a0)
label_0x6c4e00:
    v0 = 0x006c0a78;  // v0 + 0xa78                             // 0x006c4e00: addiu $v0, $v0, 0xa78
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006c4e04: sw $v0, 0x14($a0)
label_0x6c4e08:
    if (t3 == 0) goto label_0x6c4e18;                           // 0x006c4e08: beqz $t3, 0x6c4e18
    v0 = 0x6c << 16;                                            // 0x006c4e0c: lui $v0, 0x6c
    return;                                                     // 0x006c4e10: jr $ra
    *(uint32_t*)((a0) + 0x18) = t3;                             // 0x006c4e14: sw $t3, 0x18($a0)
label_0x6c4e18:
    v0 = 0x006bf258;  // v0 + -0xda8                            // 0x006c4e18: addiu $v0, $v0, -0xda8
    return;                                                     // 0x006c4e1c: jr $ra
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006c4e20: sw $v0, 0x18($a0)
}