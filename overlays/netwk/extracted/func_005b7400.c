void func_005b7400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x210;                                           // 0x005b7400: addiu $sp, $sp, -0x210
    *(uint64_t*)(sp) = ra;                                      // 0x005b7404: sd $ra, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7408: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005b740c: lbu $v1, 0x33($a0)
    if (v1 == 0) goto label_0x5b752c;                           // 0x005b7410: beqz $v1, 0x5b752c
    /* nop */                                                   // 0x005b7414: nop 
    v0 = *(int32_t*)((a0) + 0x14c);                             // 0x005b7418: lw $v0, 0x14c($a0)
    v0 = v0 + 1;                                                // 0x005b741c: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x14c) = v0;                            // 0x005b7420: sw $v0, 0x14c($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7424: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x158);                             // 0x005b7428: lw $v0, 0x158($v1)
    a1 = *(int32_t*)((v1) + 0x14c);                             // 0x005b742c: lw $a1, 0x14c($v1)
    v0 = v0 + -1;                                               // 0x005b7430: addiu $v0, $v0, -1
    at = (v0 < a1) ? 1 : 0;                                     // 0x005b7434: slt $at, $v0, $a1
    if (at == 0) goto label_0x5b7460;                           // 0x005b7438: beqz $at, 0x5b7460
    a0 = v1 + 0x14c;                                            // 0x005b743c: addiu $a0, $v1, 0x14c
    *(uint32_t*)(a0) = 0;                                       // 0x005b7440: sw $zero, 0($a0)
    a1 = 0;                                                     // 0x005b7444: move $a1, $zero
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7448: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005b744c: move $a0, $zero
    func_005b6ed0();  // 5b6ed0                                 // 0x005b7450: jal 0x5b6ed0
    *(uint32_t*)((v0) + 0x150) = 0;                             // 0x005b7454: sw $zero, 0x150($v0)
    goto label_0x5b74ac;                                        // 0x005b7458: b 0x5b74ac
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b745c: lw $v0, -0x5ddc($gp)
label_0x5b7460:
    a0 = v1 + 0x150;                                            // 0x005b7460: addiu $a0, $v1, 0x150
    v1 = *(int32_t*)((v1) + 0x150);                             // 0x005b7464: lw $v1, 0x150($v1)
    v0 = v1 << 1;                                               // 0x005b7468: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005b746c: addu $v0, $v0, $v1
    v0 = v0 + 3;                                                // 0x005b7470: addiu $v0, $v0, 3
    at = (a1 < v0) ? 1 : 0;                                     // 0x005b7474: slt $at, $a1, $v0
    if (at != 0) goto label_0x5b749c;                           // 0x005b7478: bnez $at, 0x5b749c
    v0 = v1 + 1;                                                // 0x005b747c: addiu $v0, $v1, 1
    *(uint32_t*)(a0) = v0;                                      // 0x005b7480: sw $v0, 0($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7484: lw $v0, -0x5ddc($gp)
    a0 = *(int32_t*)((v0) + 0x14c);                             // 0x005b7488: lw $a0, 0x14c($v0)
    func_005b6ed0();  // 5b6ed0                                 // 0x005b748c: jal 0x5b6ed0
    a1 = 0;                                                     // 0x005b7490: move $a1, $zero
    goto label_0x5b74a8;                                        // 0x005b7494: b 0x5b74a8
    /* nop */                                                   // 0x005b7498: nop 
label_0x5b749c:
    a0 = sp + 0x110;                                            // 0x005b749c: addiu $a0, $sp, 0x110
    func_00594ca0();  // 594ca0                                 // 0x005b74a0: jal 0x594ca0
    a1 = sp + 0x10;                                             // 0x005b74a4: addiu $a1, $sp, 0x10
label_0x5b74a8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b74a8: lw $v0, -0x5ddc($gp)
label_0x5b74ac:
    a1 = 0;                                                     // 0x005b74ac: move $a1, $zero
    a2 = 0x100;                                                 // 0x005b74b0: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x005b74b4: jal 0x107c70
    a0 = v0 + 0x460;                                            // 0x005b74b8: addiu $a0, $v0, 0x460
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b74bc: lw $a0, -0x5ddc($gp)
    v0 = 0x69 << 16;                                            // 0x005b74c0: lui $v0, 0x69
    v1 = 3;                                                     // 0x005b74c4: addiu $v1, $zero, 3
    v0 = 0x00696e00;  // v0 + 0x6e00                            // 0x005b74c8: addiu $v0, $v0, 0x6e00
    a1 = *(int32_t*)((a0) + 0x14c);                             // 0x005b74cc: lw $a1, 0x14c($a0)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005b74d0: div $zero, $a1, $v1
    a0 = a0 + 0x460;                                            // 0x005b74d4: addiu $a0, $a0, 0x460
    /* nop */                                                   // 0x005b74d8: nop 
    a1 = hi;                                                    // 0x005b74dc: mfhi $a1
    v1 = a1 << 8;                                               // 0x005b74e0: sll $v1, $a1, 8
    v1 = v1 + a1;                                               // 0x005b74e4: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x005b74e8: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x005b74ec: jal 0x10ac68
    a1 = v0 + 1;                                                // 0x005b74f0: addiu $a1, $v0, 1
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b74f4: lw $a2, -0x5ddc($gp)
    v1 = 0x69 << 16;                                            // 0x005b74f8: lui $v1, 0x69
    a0 = 3;                                                     // 0x005b74fc: addiu $a0, $zero, 3
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b7500: addiu $v1, $v1, 0x6e00
    a1 = *(int32_t*)((a2) + 0x14c);                             // 0x005b7504: lw $a1, 0x14c($a2)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005b7508: div $zero, $a1, $a0
    /* nop */                                                   // 0x005b750c: nop 
    /* nop */                                                   // 0x005b7510: nop 
    a1 = hi;                                                    // 0x005b7514: mfhi $a1
    a0 = a1 << 8;                                               // 0x005b7518: sll $a0, $a1, 8
    a0 = a0 + a1;                                               // 0x005b751c: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005b7520: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005b7524: lbu $v1, 0($v1)
    *(uint32_t*)((a2) + 0x154) = v1;                            // 0x005b7528: sw $v1, 0x154($a2)
label_0x5b752c:
    ra = *(int64_t*)(sp);                                       // 0x005b752c: ld $ra, 0($sp)
    return;                                                     // 0x005b7530: jr $ra
    sp = sp + 0x210;                                            // 0x005b7534: addiu $sp, $sp, 0x210
}