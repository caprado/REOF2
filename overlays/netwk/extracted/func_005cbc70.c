void func_005cbc70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cbc70: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x005cbc74: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cbc78: sd $ra, 0x10($sp)
    t0 = 2;                                                     // 0x005cbc7c: addiu $t0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005cbc80: sq $s0, 0($sp)
    v1 = g_006ae400;  // Global at 0x006ae400                   // 0x005cbc84: lbu $v1, -0x1c00($at)
    s0 = 0x6b << 16;                                            // 0x005cbc88: lui $s0, 0x6b
    if (v1 == t0) goto label_0x5cbd0c;                          // 0x005cbc8c: beq $v1, $t0, 0x5cbd0c
    s0 = 0x006ae400;  // s0 + -0x1c00                           // 0x005cbc90: addiu $s0, $s0, -0x1c00
    a0 = 1;                                                     // 0x005cbc94: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5cbcc4;                          // 0x005cbc98: beq $v1, $a0, 0x5cbcc4
    /* nop */                                                   // 0x005cbc9c: nop 
    if (v1 == 0) goto label_0x5cbcb0;                           // 0x005cbca0: beqz $v1, 0x5cbcb0
    at = 0x63 << 16;                                            // 0x005cbca4: lui $at, 0x63
    goto label_0x5cbdec;                                        // 0x005cbca8: b 0x5cbdec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cbcac: ld $ra, 0x10($sp)
label_0x5cbcb0:
    v1 = g_0062e23f;  // Global at 0x0062e23f                   // 0x005cbcb0: lb $v1, -0x1dc1($at)
    if (v1 == 0) goto label_0x5cbde8;                           // 0x005cbcb4: beqz $v1, 0x5cbde8
    /* nop */                                                   // 0x005cbcb8: nop 
    goto label_0x5cbde8;                                        // 0x005cbcbc: b 0x5cbde8
    g_006ae400 = a0;  // Global at 0x006ae400                   // 0x005cbcc0: sb $a0, 0($s0)
label_0x5cbcc4:
    func_0054de20();  // 54de20                                 // 0x005cbcc4: jal 0x54de20
    /* nop */                                                   // 0x005cbcc8: nop 
    v0 = 2;                                                     // 0x005cbccc: addiu $v0, $zero, 2
    a0 = 0x6b << 16;                                            // 0x005cbcd0: lui $a0, 0x6b
    g_006ae400 = v0;  // Global at 0x006ae400                   // 0x005cbcd4: sb $v0, 0($s0)
    v1 = 0x708;                                                 // 0x005cbcd8: addiu $v1, $zero, 0x708
    v0 = 0x24;                                                  // 0x005cbcdc: addiu $v0, $zero, 0x24
    g_006ae404 = v1;  // Global at 0x006ae404                   // 0x005cbce0: sw $v1, 4($s0)
    at = 0x63 << 16;                                            // 0x005cbce4: lui $at, 0x63
    a1 = 0x5d << 16;                                            // 0x005cbce8: lui $a1, 0x5d
    g_0062e21b = v0;  // Global at 0x0062e21b                   // 0x005cbcec: sb $v0, -0x1de5($at)
    a0 = 0x006ae410;  // a0 + -0x1bf0                           // 0x005cbcf0: addiu $a0, $a0, -0x1bf0
    at = 0x63 << 16;                                            // 0x005cbcf4: lui $at, 0x63
    a1 = 0x005cbe00;  // a1 + -0x4200                           // 0x005cbcf8: addiu $a1, $a1, -0x4200
    func_0055f620();  // 55f620                                 // 0x005cbcfc: jal 0x55f620
    g_0062ee34 = 0;  // Global at 0x0062ee34                    // 0x005cbd00: sb $zero, -0x11cc($at)
    goto label_0x5cbde8;                                        // 0x005cbd04: b 0x5cbde8
    /* nop */                                                   // 0x005cbd08: nop 
label_0x5cbd0c:
    at = 0x63 << 16;                                            // 0x005cbd0c: lui $at, 0x63
    a3 = 1;                                                     // 0x005cbd10: addiu $a3, $zero, 1
    v1 = g_0062ee34;  // Global at 0x0062ee34                   // 0x005cbd14: lbu $v1, -0x11cc($at)
    if (v1 != a3) goto label_0x5cbd6c;                          // 0x005cbd18: bne $v1, $a3, 0x5cbd6c
    at = 0x6b << 16;                                            // 0x005cbd1c: lui $at, 0x6b
    a0 = 0x6b << 16;                                            // 0x005cbd20: lui $a0, 0x6b
    g_006ae41a = t0;  // Global at 0x006ae41a                   // 0x005cbd24: sh $t0, -0x1be6($at)
    v1 = 0x6b << 16;                                            // 0x005cbd28: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x005cbd2c: lui $at, 0x6b
    a0 = 0x006ae42a;  // a0 + -0x1bd6                           // 0x005cbd30: addiu $a0, $a0, -0x1bd6
    a3 = g_006ae418;  // Global at 0x006ae418                   // 0x005cbd34: lhu $a3, -0x1be8($at)
    a1 = 0x1518;                                                // 0x005cbd38: addiu $a1, $zero, 0x1518
    v1 = 0x006ae429;  // v1 + -0x1bd7                           // 0x005cbd3c: addiu $v1, $v1, -0x1bd7
    a2 = a3 << 1;                                               // 0x005cbd40: sll $a2, $a3, 1
    at = 0x63 << 16;                                            // 0x005cbd44: lui $at, 0x63
    a2 = a2 + a3;                                               // 0x005cbd48: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005cbd4c: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x005cbd50: addu $a0, $a0, $a2
    v1 = v1 + a2;                                               // 0x005cbd54: addu $v1, $v1, $a2
    *(uint16_t*)(a0) = a1;                                      // 0x005cbd58: sh $a1, 0($a0)
    *(uint8_t*)(v1) = t0;                                       // 0x005cbd5c: sb $t0, 0($v1)
    g_006ae400 = 0;  // Global at 0x006ae400                    // 0x005cbd60: sb $zero, 0($s0)
    goto label_0x5cbde8;                                        // 0x005cbd64: b 0x5cbde8
    g_0062e23f = 0;  // Global at 0x0062e23f                    // 0x005cbd68: sb $zero, -0x1dc1($at)
label_0x5cbd6c:
    if (v1 != t0) goto label_0x5cbde8;                          // 0x005cbd6c: bne $v1, $t0, 0x5cbde8
    at = 0x63 << 16;                                            // 0x005cbd70: lui $at, 0x63
    v1 = 0x6b << 16;                                            // 0x005cbd74: lui $v1, 0x6b
    a1 = g_0062ee3f;  // Global at 0x0062ee3f                   // 0x005cbd78: lbu $a1, -0x11c1($at)
    v1 = 0x006ae42a;  // v1 + -0x1bd6                           // 0x005cbd7c: addiu $v1, $v1, -0x1bd6
    a0 = 0x1518;                                                // 0x005cbd80: addiu $a0, $zero, 0x1518
    at = 0x6b << 16;                                            // 0x005cbd84: lui $at, 0x6b
    a2 = g_006ae418;  // Global at 0x006ae418                   // 0x005cbd88: lhu $a2, -0x1be8($at)
    at = 0x6b << 16;                                            // 0x005cbd8c: lui $at, 0x6b
    g_006ae41a = a1;  // Global at 0x006ae41a                   // 0x005cbd90: sh $a1, -0x1be6($at)
    a1 = a2 << 1;                                               // 0x005cbd94: sll $a1, $a2, 1
    at = 0x6b << 16;                                            // 0x005cbd98: lui $at, 0x6b
    a1 = a1 + a2;                                               // 0x005cbd9c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005cbda0: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005cbda4: addu $v1, $v1, $a1
    *(uint16_t*)(v1) = a0;                                      // 0x005cbda8: sh $a0, 0($v1)
    v1 = g_006ae41a;  // Global at 0x006ae41a                   // 0x005cbdac: lhu $v1, -0x1be6($at)
    if (v1 != 0) goto label_0x5cbdcc;                           // 0x005cbdb0: bnez $v1, 0x5cbdcc
    v1 = 0x6b << 16;                                            // 0x005cbdb4: lui $v1, 0x6b
    v1 = 0x6b << 16;                                            // 0x005cbdb8: lui $v1, 0x6b
    v1 = 0x006ae429;  // v1 + -0x1bd7                           // 0x005cbdbc: addiu $v1, $v1, -0x1bd7
    v1 = v1 + a1;                                               // 0x005cbdc0: addu $v1, $v1, $a1
    goto label_0x5cbddc;                                        // 0x005cbdc4: b 0x5cbddc
    *(uint8_t*)(v1) = a3;                                       // 0x005cbdc8: sb $a3, 0($v1)
label_0x5cbdcc:
    a0 = 3;                                                     // 0x005cbdcc: addiu $a0, $zero, 3
    v1 = 0x006ae429;  // v1 + -0x1bd7                           // 0x005cbdd0: addiu $v1, $v1, -0x1bd7
    v1 = v1 + a1;                                               // 0x005cbdd4: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = a0;                                       // 0x005cbdd8: sb $a0, 0($v1)
label_0x5cbddc:
    g_006ae400 = 0;  // Global at 0x006ae400                    // 0x005cbddc: sb $zero, 0($s0)
    at = 0x63 << 16;                                            // 0x005cbde0: lui $at, 0x63
    g_0062e23f = 0;  // Global at 0x0062e23f                    // 0x005cbde4: sb $zero, -0x1dc1($at)
label_0x5cbde8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cbde8: ld $ra, 0x10($sp)
label_0x5cbdec:
    s0 = *(vec128_t*)(sp);                                      // 0x005cbdec: lq $s0, 0($sp)
    return;                                                     // 0x005cbdf0: jr $ra
    sp = sp + 0x20;                                             // 0x005cbdf4: addiu $sp, $sp, 0x20
}