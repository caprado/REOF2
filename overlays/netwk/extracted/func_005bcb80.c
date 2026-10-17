void func_005bcb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bcb80: addiu $sp, $sp, -0x20
    at = 0x6a << 16;                                            // 0x005bcb84: lui $at, 0x6a
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bcb88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bcb8c: sq $s0, 0($sp)
    v0 = g_006a76ac;  // Global at 0x006a76ac                   // 0x005bcb90: lbu $v0, 0x76ac($at)
    if (v0 != 0) goto label_0x5bcba4;                           // 0x005bcb94: bnez $v0, 0x5bcba4
    s0 = a0;                                                    // 0x005bcb98: move $s0, $a0
    func_005bca40();  // 5bca40                                 // 0x005bcb9c: jal 0x5bca40
    /* nop */                                                   // 0x005bcba0: nop 
label_0x5bcba4:
    at = 0x6a << 16;                                            // 0x005bcba4: lui $at, 0x6a
    v1 = g_006a7688;  // Global at 0x006a7688                   // 0x005bcba8: lw $v1, 0x7688($at)
    at = 0x6a << 16;                                            // 0x005bcbac: lui $at, 0x6a
    v0 = g_006a7680;  // Global at 0x006a7680                   // 0x005bcbb0: lw $v0, 0x7680($at)
    at = 0x6a << 16;                                            // 0x005bcbb4: lui $at, 0x6a
    g_006a7638 = v1;  // Global at 0x006a7638                   // 0x005bcbb8: sw $v1, 0x7638($at)
    at = 0x6a << 16;                                            // 0x005bcbbc: lui $at, 0x6a
    g_006a763c = v0;  // Global at 0x006a763c                   // 0x005bcbc0: sw $v0, 0x763c($at)
label_0x5bcbc4:
    at = 0x6a << 16;                                            // 0x005bcbc4: lui $at, 0x6a
    v0 = g_006a762c;  // Global at 0x006a762c                   // 0x005bcbc8: lw $v0, 0x762c($at)
    if (v0 != 0) goto label_0x5bcd30;                           // 0x005bcbcc: bnez $v0, 0x5bcd30
    /* nop */                                                   // 0x005bcbd0: nop 
    goto label_0x5bcca0;                                        // 0x005bcbd4: b 0x5bcca0
    /* nop */                                                   // 0x005bcbd8: nop 
label_0x5bcbdc:
    a0 = 0x6a << 16;                                            // 0x005bcbdc: lui $a0, 0x6a
    a1 = 4;                                                     // 0x005bcbe0: addiu $a1, $zero, 4
    func_005bc770();  // 5bc770                                 // 0x005bcbe4: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bcbe8: addiu $a0, $a0, 0x7600
    func_005bc770();  // 5bc770                                 // 0x005bcbec: jal 0x5bc770
    a1 = 4;                                                     // 0x005bcbf0: addiu $a1, $zero, 4
    at = 0x6a << 16;                                            // 0x005bcbf4: lui $at, 0x6a
    a1 = 4;                                                     // 0x005bcbf8: addiu $a1, $zero, 4
    v0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bcbfc: lw $v0, 0x7608($at)
    a3 = *(uint8_t*)(v0);                                       // 0x005bcc00: lbu $a3, 0($v0)
    at = 0x6a << 16;                                            // 0x005bcc04: lui $at, 0x6a
    a2 = *(uint8_t*)((v0) + 1);                                 // 0x005bcc08: lbu $a2, 1($v0)
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x005bcc0c: lbu $v1, 2($v0)
    a3 = a3 << 0x18;                                            // 0x005bcc10: sll $a3, $a3, 0x18
    a2 = a2 << 0x10;                                            // 0x005bcc14: sll $a2, $a2, 0x10
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x005bcc18: lbu $v0, 3($v0)
    a2 = a3 + a2;                                               // 0x005bcc1c: addu $a2, $a3, $a2
    v1 = v1 << 8;                                               // 0x005bcc20: sll $v1, $v1, 8
    v1 = v1 + a2;                                               // 0x005bcc24: addu $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x005bcc28: addu $v0, $v0, $v1
    func_005bc770();  // 5bc770                                 // 0x005bcc2c: jal 0x5bc770
    g_006a7694 = v0;  // Global at 0x006a7694                   // 0x005bcc30: sw $v0, 0x7694($at)
    at = 0x6a << 16;                                            // 0x005bcc34: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bcc38: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bcc3c: lw $a0, 0x7608($at)
    a1 = 0x005f9a90;  // a1 + -0x6570                           // 0x005bcc40: addiu $a1, $a1, -0x6570
    func_00107a20();  // 107a20                                 // 0x005bcc44: jal 0x107a20
    a2 = 4;                                                     // 0x005bcc48: addiu $a2, $zero, 4
    if (v0 == 0) goto label_0x5bcc90;                           // 0x005bcc4c: beqz $v0, 0x5bcc90
    /* nop */                                                   // 0x005bcc50: nop 
    at = 0x6a << 16;                                            // 0x005bcc54: lui $at, 0x6a
    a1 = 0x60 << 16;                                            // 0x005bcc58: lui $a1, 0x60
    a0 = g_006a7608;  // Global at 0x006a7608                   // 0x005bcc5c: lw $a0, 0x7608($at)
    a1 = 0x005f9a98;  // a1 + -0x6568                           // 0x005bcc60: addiu $a1, $a1, -0x6568
    func_00107a20();  // 107a20                                 // 0x005bcc64: jal 0x107a20
    a2 = 4;                                                     // 0x005bcc68: addiu $a2, $zero, 4
    if (v0 == 0) goto label_0x5bcd6c;                           // 0x005bcc6c: beqz $v0, 0x5bcd6c
    /* nop */                                                   // 0x005bcc70: nop 
    at = 0x6a << 16;                                            // 0x005bcc74: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bcc78: lui $a0, 0x6a
    a1 = g_006a7694;  // Global at 0x006a7694                   // 0x005bcc7c: lw $a1, 0x7694($at)
    func_005bc770();  // 5bc770                                 // 0x005bcc80: jal 0x5bc770
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bcc84: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bcc88: lui $at, 0x6a
    g_006a7694 = 0;  // Global at 0x006a7694                    // 0x005bcc8c: sw $zero, 0x7694($at)
label_0x5bcc90:
    at = 0x6a << 16;                                            // 0x005bcc90: lui $at, 0x6a
    v0 = g_006a760c;  // Global at 0x006a760c                   // 0x005bcc94: lb $v0, 0x760c($at)
    if (v0 != 0) goto label_0x5bcd6c;                           // 0x005bcc98: bnez $v0, 0x5bcd6c
    /* nop */                                                   // 0x005bcc9c: nop 
label_0x5bcca0:
    at = 0x6a << 16;                                            // 0x005bcca0: lui $at, 0x6a
    a0 = g_006a7694;  // Global at 0x006a7694                   // 0x005bcca4: lw $a0, 0x7694($at)
    v0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x005bcca8: sltu $v0, $zero, $a0
    v0 = v0 ^ 1;                                                // 0x005bccac: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x5bcbdc;                           // 0x005bccb0: bnez $v0, 0x5bcbdc
    at = 0x6a << 16;                                            // 0x005bccb4: lui $at, 0x6a
    v1 = g_006a7674;  // Global at 0x006a7674                   // 0x005bccb8: lw $v1, 0x7674($at)
    at = 0x6a << 16;                                            // 0x005bccbc: lui $at, 0x6a
    v0 = g_006a7670;  // Global at 0x006a7670                   // 0x005bccc0: lw $v0, 0x7670($at)
    at = 0x6a << 16;                                            // 0x005bccc4: lui $at, 0x6a
    g_006a762c = v1;  // Global at 0x006a762c                   // 0x005bccc8: sw $v1, 0x762c($at)
    at = 0x6a << 16;                                            // 0x005bcccc: lui $at, 0x6a
    g_006a7628 = v0;  // Global at 0x006a7628                   // 0x005bccd0: sw $v0, 0x7628($at)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x005bccd4: sltu $at, $a0, $v1
    if (at == 0) goto label_0x5bcce8;                           // 0x005bccd8: beqz $at, 0x5bcce8
    /* nop */                                                   // 0x005bccdc: nop 
    at = 0x6a << 16;                                            // 0x005bcce0: lui $at, 0x6a
    g_006a762c = a0;  // Global at 0x006a762c                   // 0x005bcce4: sw $a0, 0x762c($at)
label_0x5bcce8:
    at = 0x6a << 16;                                            // 0x005bcce8: lui $at, 0x6a
    a0 = 0x6a << 16;                                            // 0x005bccec: lui $a0, 0x6a
    a2 = g_006a762c;  // Global at 0x006a762c                   // 0x005bccf0: lw $a2, 0x762c($at)
    at = 0x6a << 16;                                            // 0x005bccf4: lui $at, 0x6a
    a1 = g_006a7670;  // Global at 0x006a7670                   // 0x005bccf8: lw $a1, 0x7670($at)
    func_005bc6f0();  // 5bc6f0                                 // 0x005bccfc: jal 0x5bc6f0
    a0 = 0x006a7600;  // a0 + 0x7600                            // 0x005bcd00: addiu $a0, $a0, 0x7600
    at = 0x6a << 16;                                            // 0x005bcd04: lui $at, 0x6a
    v0 = g_006a760c;  // Global at 0x006a760c                   // 0x005bcd08: lb $v0, 0x760c($at)
    if (v0 != 0) goto label_0x5bcd6c;                           // 0x005bcd0c: bnez $v0, 0x5bcd6c
    /* nop */                                                   // 0x005bcd10: nop 
    at = 0x6a << 16;                                            // 0x005bcd14: lui $at, 0x6a
    v1 = g_006a7694;  // Global at 0x006a7694                   // 0x005bcd18: lw $v1, 0x7694($at)
    at = 0x6a << 16;                                            // 0x005bcd1c: lui $at, 0x6a
    v0 = g_006a762c;  // Global at 0x006a762c                   // 0x005bcd20: lw $v0, 0x762c($at)
    v0 = v1 - v0;                                               // 0x005bcd24: subu $v0, $v1, $v0
    at = 0x6a << 16;                                            // 0x005bcd28: lui $at, 0x6a
    g_006a7694 = v0;  // Global at 0x006a7694                   // 0x005bcd2c: sw $v0, 0x7694($at)
label_0x5bcd30:
    a0 = 0x6a << 16;                                            // 0x005bcd30: lui $a0, 0x6a
    a1 = 1;                                                     // 0x005bcd34: addiu $a1, $zero, 1
    func_005bb2e0();  // 5bb2e0                                 // 0x005bcd38: jal 0x5bb2e0
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bcd3c: addiu $a0, $a0, 0x7628
    v1 = 1;                                                     // 0x005bcd40: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5bcd6c;                          // 0x005bcd44: beq $v0, $v1, 0x5bcd6c
    /* nop */                                                   // 0x005bcd48: nop 
    if (v0 >= 0) goto label_0x5bcd60;                           // 0x005bcd4c: bgez $v0, 0x5bcd60
    at = 0x6a << 16;                                            // 0x005bcd50: lui $at, 0x6a
    at = 0x6a << 16;                                            // 0x005bcd54: lui $at, 0x6a
    goto label_0x5bce70;                                        // 0x005bcd58: b 0x5bce70
    g_006a760c = v0;  // Global at 0x006a760c                   // 0x005bcd5c: sb $v0, 0x760c($at)
label_0x5bcd60:
    v0 = g_006a763c;  // Global at 0x006a763c                   // 0x005bcd60: lw $v0, 0x763c($at)
    if (v0 != 0) goto label_0x5bcbc4;                           // 0x005bcd64: bnez $v0, 0x5bcbc4
    /* nop */                                                   // 0x005bcd68: nop 
label_0x5bcd6c:
    at = 0x6a << 16;                                            // 0x005bcd6c: lui $at, 0x6a
    a2 = g_006a7619;  // Global at 0x006a7619                   // 0x005bcd70: lbu $a2, 0x7619($at)
    at = 0x6a << 16;                                            // 0x005bcd74: lui $at, 0x6a
    a1 = g_006a767c;  // Global at 0x006a767c                   // 0x005bcd78: lw $a1, 0x767c($at)
    at = 0x6a << 16;                                            // 0x005bcd7c: lui $at, 0x6a
    a0 = g_006a761d;  // Global at 0x006a761d                   // 0x005bcd80: lbu $a0, 0x761d($at)
    at = 0x6a << 16;                                            // 0x005bcd84: lui $at, 0x6a
    v1 = g_006a7618;  // Global at 0x006a7618                   // 0x005bcd88: lbu $v1, 0x7618($at)
    at = 0x6a << 16;                                            // 0x005bcd8c: lui $at, 0x6a
    v0 = g_006a761e;  // Global at 0x006a761e                   // 0x005bcd90: lbu $v0, 0x761e($at)
    at = 0x6a << 16;                                            // 0x005bcd94: lui $at, 0x6a
    t0 = g_006a7688;  // Global at 0x006a7688                   // 0x005bcd98: lw $t0, 0x7688($at)
    at = 0x6a << 16;                                            // 0x005bcd9c: lui $at, 0x6a
    g_006a76a0 = a2;  // Global at 0x006a76a0                   // 0x005bcda0: sb $a2, 0x76a0($at)
    at = 0x6a << 16;                                            // 0x005bcda4: lui $at, 0x6a
    g_006a7698 = a1;  // Global at 0x006a7698                   // 0x005bcda8: sw $a1, 0x7698($at)
    at = 0x6a << 16;                                            // 0x005bcdac: lui $at, 0x6a
    g_006a76a2 = a0;  // Global at 0x006a76a2                   // 0x005bcdb0: sb $a0, 0x76a2($at)
    at = 0x6a << 16;                                            // 0x005bcdb4: lui $at, 0x6a
    g_006a76a1 = v1;  // Global at 0x006a76a1                   // 0x005bcdb8: sb $v1, 0x76a1($at)
    at = 0x6a << 16;                                            // 0x005bcdbc: lui $at, 0x6a
    g_006a76a3 = v0;  // Global at 0x006a76a3                   // 0x005bcdc0: sb $v0, 0x76a3($at)
    at = 0x6a << 16;                                            // 0x005bcdc4: lui $at, 0x6a
    v1 = g_006a76a3;  // Global at 0x006a76a3                   // 0x005bcdc8: lbu $v1, 0x76a3($at)
    at = 0x6a << 16;                                            // 0x005bcdcc: lui $at, 0x6a
    v0 = g_006a7698;  // Global at 0x006a7698                   // 0x005bcdd0: lw $v0, 0x7698($at)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x005bcdd4: mult $v0, $v0, $v1
    at = 0x6a << 16;                                            // 0x005bcdd8: lui $at, 0x6a
    v0 = v0 + 7;                                                // 0x005bcddc: addiu $v0, $v0, 7
    v0 = (unsigned)v0 >> 3;                                     // 0x005bcde0: srl $v0, $v0, 3
    g_006a769c = v0;  // Global at 0x006a769c                   // 0x005bcde4: sw $v0, 0x769c($at)
    v0 = *(int8_t*)(t0);                                        // 0x005bcde8: lb $v0, 0($t0)
    if (v0 == 0) goto label_0x5bce18;                           // 0x005bcdec: beqz $v0, 0x5bce18
    /* nop */                                                   // 0x005bcdf0: nop 
    a3 = (int64_t)v0 << 0x38;                                   // 0x005bcdf4: dsll32 $a3, $v0, 0x18
    at = 0x6a << 16;                                            // 0x005bcdf8: lui $at, 0x6a
    v0 = g_006a768c;  // Global at 0x006a768c                   // 0x005bcdfc: lw $v0, 0x768c($at)
    a0 = 0x6a << 16;                                            // 0x005bce00: lui $a0, 0x6a
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005bce04: dsra32 $a3, $a3, 0x18
    a1 = t0 + 1;                                                // 0x005bce08: addiu $a1, $t0, 1
    a0 = 0x006a7698;  // a0 + 0x7698                            // 0x005bce0c: addiu $a0, $a0, 0x7698
    func_005bc7d0();  // 5bc7d0                                 // 0x005bce10: jal 0x5bc7d0
    a2 = v0 + 1;                                                // 0x005bce14: addiu $a2, $v0, 1
label_0x5bce18:
    at = 0x6a << 16;                                            // 0x005bce18: lui $at, 0x6a
    v0 = g_006a7620;  // Global at 0x006a7620                   // 0x005bce1c: lw $v0, 0x7620($at)
    at = 0x6a << 16;                                            // 0x005bce20: lui $at, 0x6a
    a0 = g_006a768c;  // Global at 0x006a768c                   // 0x005bce24: lw $a0, 0x768c($at)
    at = 0x6a << 16;                                            // 0x005bce28: lui $at, 0x6a
    a1 = g_006a7688;  // Global at 0x006a7688                   // 0x005bce2c: lw $a1, 0x7688($at)
    func_00107ab8();  // 107ab8                                 // 0x005bce30: jal 0x107ab8
    a2 = v0 + 1;                                                // 0x005bce34: addiu $a2, $v0, 1
    at = 0x6a << 16;                                            // 0x005bce38: lui $at, 0x6a
    a0 = s0;                                                    // 0x005bce3c: move $a0, $s0
    a1 = g_006a7688;  // Global at 0x006a7688                   // 0x005bce40: lw $a1, 0x7688($at)
    at = 0x6a << 16;                                            // 0x005bce44: lui $at, 0x6a
    a1 = a1 + 1;                                                // 0x005bce48: addiu $a1, $a1, 1
    v1 = g_006a76a3;  // Global at 0x006a76a3                   // 0x005bce4c: lbu $v1, 0x76a3($at)
    at = 0x6a << 16;                                            // 0x005bce50: lui $at, 0x6a
    v0 = g_006a7610;  // Global at 0x006a7610                   // 0x005bce54: lw $v0, 0x7610($at)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x005bce58: mult $v0, $v0, $v1
    v0 = v0 + 7;                                                // 0x005bce5c: addiu $v0, $v0, 7
    func_00107ab8();  // 107ab8                                 // 0x005bce60: jal 0x107ab8
    a2 = (unsigned)v0 >> 3;                                     // 0x005bce64: srl $a2, $v0, 3
    func_005bcb30();  // 5bcb30                                 // 0x005bce68: jal 0x5bcb30
    /* nop */                                                   // 0x005bce6c: nop 
label_0x5bce70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bce70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bce74: lq $s0, 0($sp)
    return;                                                     // 0x005bce78: jr $ra
    sp = sp + 0x20;                                             // 0x005bce7c: addiu $sp, $sp, 0x20
}