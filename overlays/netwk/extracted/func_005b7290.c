void func_005b7290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x210;                                           // 0x005b7290: addiu $sp, $sp, -0x210
    *(uint64_t*)(sp) = ra;                                      // 0x005b7294: sd $ra, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7298: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005b729c: lbu $v1, 0x33($a0)
    if (v1 == 0) goto label_0x5b73e8;                           // 0x005b72a0: beqz $v1, 0x5b73e8
    /* nop */                                                   // 0x005b72a4: nop 
    v0 = *(int32_t*)((a0) + 0x14c);                             // 0x005b72a8: lw $v0, 0x14c($a0)
    v0 = v0 + -1;                                               // 0x005b72ac: addiu $v0, $v0, -1
    *(uint32_t*)((a0) + 0x14c) = v0;                            // 0x005b72b0: sw $v0, 0x14c($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b72b4: lw $v0, -0x5ddc($gp)
    a1 = *(int32_t*)((v0) + 0x14c);                             // 0x005b72b8: lw $a1, 0x14c($v0)
    if (a1 >= 0) goto label_0x5b7314;                           // 0x005b72bc: bgez $a1, 0x5b7314
    a0 = v0 + 0x14c;                                            // 0x005b72c0: addiu $a0, $v0, 0x14c
    v1 = *(int32_t*)((v0) + 0x158);                             // 0x005b72c4: lw $v1, 0x158($v0)
    a1 = 1;                                                     // 0x005b72c8: addiu $a1, $zero, 1
    v1 = v1 + -1;                                               // 0x005b72cc: addiu $v1, $v1, -1
    v0 = 3;                                                     // 0x005b72d0: addiu $v0, $zero, 3
    *(uint32_t*)(a0) = v1;                                      // 0x005b72d4: sw $v1, 0($a0)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b72d8: lw $a0, -0x5ddc($gp)
    v1 = *(int32_t*)((a0) + 0x158);                             // 0x005b72dc: lw $v1, 0x158($a0)
    v1 = v1 + -1;                                               // 0x005b72e0: addiu $v1, $v1, -1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b72e4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b72e8: nop 
    /* nop */                                                   // 0x005b72ec: nop 
    v0 = lo;                                                    // 0x005b72f0: mflo $v0
    *(uint32_t*)((a0) + 0x150) = v0;                            // 0x005b72f4: sw $v0, 0x150($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b72f8: lw $v0, -0x5ddc($gp)
    v1 = *(int32_t*)((v0) + 0x150);                             // 0x005b72fc: lw $v1, 0x150($v0)
    v0 = v1 << 1;                                               // 0x005b7300: sll $v0, $v1, 1
    func_005b6ed0();  // 5b6ed0                                 // 0x005b7304: jal 0x5b6ed0
    a0 = v0 + v1;                                               // 0x005b7308: addu $a0, $v0, $v1
    goto label_0x5b7368;                                        // 0x005b730c: b 0x5b7368
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7310: lw $v0, -0x5ddc($gp)
label_0x5b7314:
    v1 = *(int32_t*)((v0) + 0x150);                             // 0x005b7314: lw $v1, 0x150($v0)
    a0 = v0 + 0x150;                                            // 0x005b7318: addiu $a0, $v0, 0x150
    v0 = v1 << 1;                                               // 0x005b731c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005b7320: addu $v0, $v0, $v1
    at = (a1 < v0) ? 1 : 0;                                     // 0x005b7324: slt $at, $a1, $v0
    if (at == 0) goto label_0x5b7358;                           // 0x005b7328: beqz $at, 0x5b7358
    /* nop */                                                   // 0x005b732c: nop 
    v0 = v1 + -1;                                               // 0x005b7330: addiu $v0, $v1, -1
    a1 = 1;                                                     // 0x005b7334: addiu $a1, $zero, 1
    *(uint32_t*)(a0) = v0;                                      // 0x005b7338: sw $v0, 0($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b733c: lw $v0, -0x5ddc($gp)
    v1 = *(int32_t*)((v0) + 0x150);                             // 0x005b7340: lw $v1, 0x150($v0)
    v0 = v1 << 1;                                               // 0x005b7344: sll $v0, $v1, 1
    func_005b6ed0();  // 5b6ed0                                 // 0x005b7348: jal 0x5b6ed0
    a0 = v0 + v1;                                               // 0x005b734c: addu $a0, $v0, $v1
    goto label_0x5b7364;                                        // 0x005b7350: b 0x5b7364
    /* nop */                                                   // 0x005b7354: nop 
label_0x5b7358:
    a0 = sp + 0x110;                                            // 0x005b7358: addiu $a0, $sp, 0x110
    func_00594c70();  // 594c70                                 // 0x005b735c: jal 0x594c70
    a1 = sp + 0x10;                                             // 0x005b7360: addiu $a1, $sp, 0x10
label_0x5b7364:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7364: lw $v0, -0x5ddc($gp)
label_0x5b7368:
    a1 = 0;                                                     // 0x005b7368: move $a1, $zero
    a2 = 0x100;                                                 // 0x005b736c: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x005b7370: jal 0x107c70
    a0 = v0 + 0x460;                                            // 0x005b7374: addiu $a0, $v0, 0x460
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7378: lw $a0, -0x5ddc($gp)
    v0 = 0x69 << 16;                                            // 0x005b737c: lui $v0, 0x69
    v1 = 3;                                                     // 0x005b7380: addiu $v1, $zero, 3
    v0 = 0x00696e00;  // v0 + 0x6e00                            // 0x005b7384: addiu $v0, $v0, 0x6e00
    a1 = *(int32_t*)((a0) + 0x14c);                             // 0x005b7388: lw $a1, 0x14c($a0)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005b738c: div $zero, $a1, $v1
    a0 = a0 + 0x460;                                            // 0x005b7390: addiu $a0, $a0, 0x460
    /* nop */                                                   // 0x005b7394: nop 
    a1 = hi;                                                    // 0x005b7398: mfhi $a1
    v1 = a1 << 8;                                               // 0x005b739c: sll $v1, $a1, 8
    v1 = v1 + a1;                                               // 0x005b73a0: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x005b73a4: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x005b73a8: jal 0x10ac68
    a1 = v0 + 1;                                                // 0x005b73ac: addiu $a1, $v0, 1
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b73b0: lw $a2, -0x5ddc($gp)
    v1 = 0x69 << 16;                                            // 0x005b73b4: lui $v1, 0x69
    a0 = 3;                                                     // 0x005b73b8: addiu $a0, $zero, 3
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b73bc: addiu $v1, $v1, 0x6e00
    a1 = *(int32_t*)((a2) + 0x14c);                             // 0x005b73c0: lw $a1, 0x14c($a2)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005b73c4: div $zero, $a1, $a0
    /* nop */                                                   // 0x005b73c8: nop 
    /* nop */                                                   // 0x005b73cc: nop 
    a1 = hi;                                                    // 0x005b73d0: mfhi $a1
    a0 = a1 << 8;                                               // 0x005b73d4: sll $a0, $a1, 8
    a0 = a0 + a1;                                               // 0x005b73d8: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005b73dc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005b73e0: lbu $v1, 0($v1)
    *(uint32_t*)((a2) + 0x154) = v1;                            // 0x005b73e4: sw $v1, 0x154($a2)
label_0x5b73e8:
    ra = *(int64_t*)(sp);                                       // 0x005b73e8: ld $ra, 0($sp)
    return;                                                     // 0x005b73ec: jr $ra
    sp = sp + 0x210;                                            // 0x005b73f0: addiu $sp, $sp, 0x210
}