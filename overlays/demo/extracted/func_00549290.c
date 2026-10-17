void func_00549290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00549290: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x00549294: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00549298: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054929c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005492a0: sq $s0, 0($sp)
    t2 = *(int32_t*)((a1) + 0x514);                             // 0x005492a4: lw $t2, 0x514($a1)
    s0 = a1;                                                    // 0x005492a8: move $s0, $a1
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005492ac: lw $a2, -0x607c($gp)
    a1 = *(uint8_t*)((a2) + 0xd2);                              // 0x005492b0: lbu $a1, 0xd2($a2)
    if (a1 == v1) goto label_0x5492e4;                          // 0x005492b4: beq $a1, $v1, 0x5492e4
    t1 = 0;                                                     // 0x005492b8: move $t1, $zero
    v1 = 1;                                                     // 0x005492bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5492e0;                          // 0x005492c0: beq $a1, $v1, 0x5492e0
    v1 = 3;                                                     // 0x005492c4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5492e0;                          // 0x005492c8: beq $a1, $v1, 0x5492e0
    /* nop */                                                   // 0x005492cc: nop 
    if (a1 == 0) goto label_0x5492e0;                           // 0x005492d0: beqz $a1, 0x5492e0
    /* nop */                                                   // 0x005492d4: nop 
    goto label_0x54940c;                                        // 0x005492d8: b 0x54940c
    /* nop */                                                   // 0x005492dc: nop 
label_0x5492e0:
    t1 = 0;                                                     // 0x005492e0: move $t1, $zero
label_0x5492e4:
    a1 = 0x64;                                                  // 0x005492e4: addiu $a1, $zero, 0x64
    v1 = -0x64;                                                 // 0x005492e8: addiu $v1, $zero, -0x64
    v0 = 0x7cf;                                                 // 0x005492ec: addiu $v0, $zero, 0x7cf
label_0x5492f0:
    a3 = *(int16_t*)((a2) + 0xe0);                              // 0x005492f0: lh $a3, 0xe0($a2)
    t0 = (int64_t)a0 << 0x30;                                   // 0x005492f4: dsll32 $t0, $a0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005492f8: dsra32 $t0, $t0, 0x10
    a3 = a3 + t0;                                               // 0x005492fc: addu $a3, $a3, $t0
    if (a0 == a1) goto label_0x549310;                          // 0x00549300: beq $a0, $a1, 0x549310
    *(uint16_t*)((a2) + 0xe0) = a3;                             // 0x00549304: sh $a3, 0xe0($a2)
    if (a0 != v1) goto label_0x549320;                          // 0x00549308: bne $a0, $v1, 0x549320
    /* nop */                                                   // 0x0054930c: nop 
label_0x549310:
    lo = a0 / a1; hi = a0 % a1;                                 // 0x00549310: div $zero, $a0, $a1
    /* nop */                                                   // 0x00549314: nop 
    /* nop */                                                   // 0x00549318: nop 
    a0 = lo;                                                    // 0x0054931c: mflo $a0
label_0x549320:
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549320: lw $a2, -0x607c($gp)
    a3 = a2 + 0xe0;                                             // 0x00549324: addiu $a3, $a2, 0xe0
    a2 = *(int16_t*)((a2) + 0xe0);                              // 0x00549328: lh $a2, 0xe0($a2)
    a2 = (a2 < 0x7cf) ? 1 : 0;                                  // 0x0054932c: slti $a2, $a2, 0x7cf
    if (a2 != 0) goto label_0x549344;                           // 0x00549330: bnez $a2, 0x549344
    a2 = t1 + 1;                                                // 0x00549334: addiu $a2, $t1, 1
    *(uint16_t*)(a3) = v0;                                      // 0x00549338: sh $v0, 0($a3)
    a0 = -1;                                                    // 0x0054933c: addiu $a0, $zero, -1
    t1 = a2 & 0xff;                                             // 0x00549340: andi $t1, $a2, 0xff
label_0x549344:
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549344: lw $a2, -0x607c($gp)
    a3 = a2 + 0xe0;                                             // 0x00549348: addiu $a3, $a2, 0xe0
    a2 = *(int16_t*)((a2) + 0xe0);                              // 0x0054934c: lh $a2, 0xe0($a2)
    if (a2 > 0) goto label_0x54936c;                            // 0x00549350: bgtz $a2, 0x54936c
    a2 = t1 & 0xff;                                             // 0x00549354: andi $a2, $t1, 0xff
    a2 = t1 + 1;                                                // 0x00549358: addiu $a2, $t1, 1
    *(uint16_t*)(a3) = 0;                                       // 0x0054935c: sh $zero, 0($a3)
    a0 = 1;                                                     // 0x00549360: addiu $a0, $zero, 1
    t1 = a2 & 0xff;                                             // 0x00549364: andi $t1, $a2, 0xff
    a2 = t1 & 0xff;                                             // 0x00549368: andi $a2, $t1, 0xff
label_0x54936c:
    at = (a2 < 2) ? 1 : 0;                                      // 0x0054936c: slti $at, $a2, 2
    if (at == 0) goto label_0x549414;                           // 0x00549370: beqz $at, 0x549414
    /* nop */                                                   // 0x00549374: nop 
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549378: lw $a2, -0x607c($gp)
    t4 = 0;                                                     // 0x0054937c: move $t4, $zero
    a3 = *(uint8_t*)((t2) + 1);                                 // 0x00549380: lbu $a3, 1($t2)
    t3 = 0;                                                     // 0x00549384: move $t3, $zero
    goto label_0x5493cc;                                        // 0x00549388: b 0x5493cc
    t0 = a2 + 0xe0;                                             // 0x0054938c: addiu $t0, $a2, 0xe0
label_0x549390:
    t5 = *(int16_t*)(t0);                                       // 0x00549390: lh $t5, 0($t0)
    t3 = t3 + 1;                                                // 0x00549394: addiu $t3, $t3, 1
    t3 = (int64_t)t3 << 0x30;                                   // 0x00549398: dsll32 $t3, $t3, 0x10
    t3 = (int64_t)t3 >> 0x30;                                   // 0x0054939c: dsra32 $t3, $t3, 0x10
    t5 = t5 << 1;                                               // 0x005493a0: sll $t5, $t5, 1
    t5 = t2 + t5;                                               // 0x005493a4: addu $t5, $t2, $t5
    t5 = *(uint16_t*)((t5) + 0xfa4);                            // 0x005493a8: lhu $t5, 0xfa4($t5)
    t5 = t5 & 0x7fff;                                           // 0x005493ac: andi $t5, $t5, 0x7fff
    t5 = t5 + t6;                                               // 0x005493b0: addu $t5, $t5, $t6
    t5 = t5 << 1;                                               // 0x005493b4: sll $t5, $t5, 1
    t5 = t2 + t5;                                               // 0x005493b8: addu $t5, $t2, $t5
    t5 = *(int16_t*)((t5) + 4);                                 // 0x005493bc: lh $t5, 4($t5)
    t4 = t4 | t5;                                               // 0x005493c0: or $t4, $t4, $t5
    t4 = (int64_t)t4 << 0x30;                                   // 0x005493c4: dsll32 $t4, $t4, 0x10
    t4 = (int64_t)t4 >> 0x30;                                   // 0x005493c8: dsra32 $t4, $t4, 0x10
label_0x5493cc:
    t6 = (int64_t)t3 << 0x30;                                   // 0x005493cc: dsll32 $t6, $t3, 0x10
    t6 = (int64_t)t6 >> 0x30;                                   // 0x005493d0: dsra32 $t6, $t6, 0x10
    t5 = (t6 < a3) ? 1 : 0;                                     // 0x005493d4: slt $t5, $t6, $a3
    if (t5 != 0) goto label_0x549390;                           // 0x005493d8: bnez $t5, 0x549390
    /* nop */                                                   // 0x005493dc: nop 
    a3 = ((unsigned)0 < (unsigned)t4) ? 1 : 0;                  // 0x005493e0: sltu $a3, $zero, $t4
    a3 = a3 ^ 1;                                                // 0x005493e4: xori $a3, $a3, 1
    if (a3 != 0) goto label_0x5492f0;                           // 0x005493e8: bnez $a3, 0x5492f0
    /* nop */                                                   // 0x005493ec: nop 
    a1 = *(int16_t*)(t0);                                       // 0x005493f0: lh $a1, 0($t0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005493f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005493f8: move $a0, $s0
    func_00547230();  // 547230                                 // 0x005493fc: jal 0x547230
    FPU_F13 = FPU_F12;                                          // 0x00549400: mov.s $f13, $f12
    func_00547b20();  // 547b20                                 // 0x00549404: jal 0x547b20
    a0 = s0;                                                    // 0x00549408: move $a0, $s0
label_0x54940c:
    goto label_0x54946c;                                        // 0x0054940c: b 0x54946c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00549410: ld $ra, 0x20($sp)
label_0x549414:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00549414: lw $v0, 0x34($s0)
    func_00192880();  // 192880                                 // 0x00549418: jal 0x192880
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x0054941c: lw $a0, 0x820($v0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00549420: sw $zero, 0x4e4($s0)
    s1 = 0;                                                     // 0x00549424: move $s1, $zero
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00549428: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054942c: sw $zero, 0x4ec($s0)
label_0x549430:
    v0 = (int64_t)s1 << 0x30;                                   // 0x00549430: dsll32 $v0, $s1, 0x10
    a1 = 0;                                                     // 0x00549434: move $a1, $zero
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00549438: dsra32 $v0, $v0, 0x10
    a2 = 0x20;                                                  // 0x0054943c: addiu $a2, $zero, 0x20
    v0 = v0 << 5;                                               // 0x00549440: sll $v0, $v0, 5
    v0 = s0 + v0;                                               // 0x00549444: addu $v0, $s0, $v0
    func_00107c70();  // 107c70                                 // 0x00549448: jal 0x107c70
    a0 = v0 + 0x1e4;                                            // 0x0054944c: addiu $a0, $v0, 0x1e4
    v1 = s1 + 1;                                                // 0x00549450: addiu $v1, $s1, 1
    s1 = (int64_t)v1 << 0x30;                                   // 0x00549454: dsll32 $s1, $v1, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00549458: dsra32 $s1, $s1, 0x10
    v1 = (s1 < 0xc) ? 1 : 0;                                    // 0x0054945c: slti $v1, $s1, 0xc
    if (v1 != 0) goto label_0x549430;                           // 0x00549460: bnez $v1, 0x549430
    /* nop */                                                   // 0x00549464: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00549468: ld $ra, 0x20($sp)
label_0x54946c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054946c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549470: lq $s0, 0($sp)
    return;                                                     // 0x00549474: jr $ra
    sp = sp + 0x30;                                             // 0x00549478: addiu $sp, $sp, 0x30
}