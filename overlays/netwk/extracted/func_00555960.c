void func_00555960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00555960: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555964: sd $ra, 0x10($sp)
    a2 = sp + 0x20;                                             // 0x00555968: addiu $a2, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x0055596c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00555970: move $s0, $a1
    a1 = 8;                                                     // 0x00555974: addiu $a1, $zero, 8
label_0x555978:
    v1 = *(int32_t*)(a0);                                       // 0x00555978: lw $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x0055597c: addiu $a1, $a1, -1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00555980: lw $v0, 4($a0)
    *(uint32_t*)(a2) = v1;                                      // 0x00555984: sw $v1, 0($a2)
    a0 = a0 + 8;                                                // 0x00555988: addiu $a0, $a0, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x0055598c: sw $v0, 4($a2)
    if (a1 > 0) goto label_0x555978;                            // 0x00555990: bgtz $a1, 0x555978
    a2 = a2 + 8;                                                // 0x00555994: addiu $a2, $a2, 8
    at = 0x64 << 16;                                            // 0x00555998: lui $at, 0x64
    v0 = g_00638af8;  // Global at 0x00638af8                   // 0x0055599c: lbu $v0, -0x7508($at)
    if (v0 != 0) goto label_0x555a98;                           // 0x005559a0: bnez $v0, 0x555a98
    v0 = -1;                                                    // 0x005559a4: addiu $v0, $zero, -1
    a1 = 0x64 << 16;                                            // 0x005559a8: lui $a1, 0x64
    a2 = sp + 0x20;                                             // 0x005559ac: addiu $a2, $sp, 0x20
    a1 = 0x00638cf4;  // a1 + -0x730c                           // 0x005559b0: addiu $a1, $a1, -0x730c
    a0 = 8;                                                     // 0x005559b4: addiu $a0, $zero, 8
label_0x5559b8:
    v1 = *(int32_t*)(a2);                                       // 0x005559b8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005559bc: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005559c0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005559c4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005559c8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005559cc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5559b8;                            // 0x005559d0: bgtz $a0, 0x5559b8
    a1 = a1 + 8;                                                // 0x005559d4: addiu $a1, $a1, 8
    at = 0x63 << 16;                                            // 0x005559d8: lui $at, 0x63
    a0 = 0x64 << 16;                                            // 0x005559dc: lui $a0, 0x64
    g_00637cd4 = 0;  // Global at 0x00637cd4                    // 0x005559e0: sb $zero, 0x7cd4($at)
    v0 = 1;                                                     // 0x005559e4: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005559e8: lui $at, 0x63
    a0 = 0x00638d34;  // a0 + -0x72cc                           // 0x005559ec: addiu $a0, $a0, -0x72cc
    g_00637cc0 = v0;  // Global at 0x00637cc0                   // 0x005559f0: sw $v0, 0x7cc0($at)
    a1 = 0;                                                     // 0x005559f4: move $a1, $zero
    at = 0x64 << 16;                                            // 0x005559f8: lui $at, 0x64
    a2 = 0x10c;                                                 // 0x005559fc: addiu $a2, $zero, 0x10c
    g_00638cf0 = 0;  // Global at 0x00638cf0                    // 0x00555a00: sb $zero, -0x7310($at)
    at = 0x64 << 16;                                            // 0x00555a04: lui $at, 0x64
    func_00107c70();  // 107c70                                 // 0x00555a08: jal 0x107c70
    g_00638cee = 0;  // Global at 0x00638cee                    // 0x00555a0c: sh $zero, -0x7312($at)
    a0 = 0x64 << 16;                                            // 0x00555a10: lui $a0, 0x64
    a1 = 0;                                                     // 0x00555a14: move $a1, $zero
    a0 = 0x0063912c;  // a0 + -0x6ed4                           // 0x00555a18: addiu $a0, $a0, -0x6ed4
    func_00107c70();  // 107c70                                 // 0x00555a1c: jal 0x107c70
    a2 = 0x430;                                                 // 0x00555a20: addiu $a2, $zero, 0x430
    at = 0x64 << 16;                                            // 0x00555a24: lui $at, 0x64
    a0 = 0x64 << 16;                                            // 0x00555a28: lui $a0, 0x64
    g_00638cb0 = 0;  // Global at 0x00638cb0                    // 0x00555a2c: sw $zero, -0x7350($at)
    v0 = 0x1000;                                                // 0x00555a30: addiu $v0, $zero, 0x1000
    at = 0x64 << 16;                                            // 0x00555a34: lui $at, 0x64
    a0 = 0x0063a66c;  // a0 + -0x5994                           // 0x00555a38: addiu $a0, $a0, -0x5994
    g_00638cb4 = v0;  // Global at 0x00638cb4                   // 0x00555a3c: sw $v0, -0x734c($at)
    a1 = 0;                                                     // 0x00555a40: move $a1, $zero
    v0 = 0x67 << 16;                                            // 0x00555a44: lui $v0, 0x67
    at = 0x64 << 16;                                            // 0x00555a48: lui $at, 0x64
    v0 = 0x0066c414;  // v0 + -0x3bec                           // 0x00555a4c: addiu $v0, $v0, -0x3bec
    a2 = 0x1004;                                                // 0x00555a50: addiu $a2, $zero, 0x1004
    func_00107c70();  // 107c70                                 // 0x00555a54: jal 0x107c70
    g_00638cb8 = v0;  // Global at 0x00638cb8                   // 0x00555a58: sw $v0, -0x7348($at)
    a0 = 0x67 << 16;                                            // 0x00555a5c: lui $a0, 0x67
    a1 = 0;                                                     // 0x00555a60: move $a1, $zero
    a0 = 0x0066c414;  // a0 + -0x3bec                           // 0x00555a64: addiu $a0, $a0, -0x3bec
    func_00107c70();  // 107c70                                 // 0x00555a68: jal 0x107c70
    a2 = 0x2000;                                                // 0x00555a6c: addiu $a2, $zero, 0x2000
    at = 0x64 << 16;                                            // 0x00555a70: lui $at, 0x64
    v0 = 1;                                                     // 0x00555a74: addiu $v0, $zero, 1
    g_00638adc = s0;  // Global at 0x00638adc                   // 0x00555a78: sw $s0, -0x7524($at)
    at = 0x64 << 16;                                            // 0x00555a7c: lui $at, 0x64
    g_00638af8 = v0;  // Global at 0x00638af8                   // 0x00555a80: sb $v0, -0x7508($at)
    at = 0x64 << 16;                                            // 0x00555a84: lui $at, 0x64
    v0 = 0;                                                     // 0x00555a88: move $v0, $zero
    g_00638af9 = 0;  // Global at 0x00638af9                    // 0x00555a8c: sb $zero, -0x7507($at)
    at = 0x64 << 16;                                            // 0x00555a90: lui $at, 0x64
    g_00638ad8 = 0;  // Global at 0x00638ad8                    // 0x00555a94: sw $zero, -0x7528($at)
label_0x555a98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555a98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555a9c: lq $s0, 0($sp)
    return;                                                     // 0x00555aa0: jr $ra
    sp = sp + 0x60;                                             // 0x00555aa4: addiu $sp, $sp, 0x60
}