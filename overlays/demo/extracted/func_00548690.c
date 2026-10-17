void func_00548690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00548690: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00548694: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00548698: sd $ra, 0($sp)
    v1 = g_003134a8;  // Global at 0x003134a8                   // 0x0054869c: lbu $v1, 0x34a8($at)
    at = 0x31 << 16;                                            // 0x005486a0: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x005486a4: dsll32 $v1, $v1, 0x10
    v0 = g_003134ac;  // Global at 0x003134ac                   // 0x005486a8: lh $v0, 0x34ac($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005486ac: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005486b0: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005486b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005486b8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5486cc;                           // 0x005486bc: bgez $v0, 0x5486cc
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x005486c0: slti $at, $v0, 0x100
    goto label_0x5486dc;                                        // 0x005486c4: b 0x5486dc
    v0 = 0;                                                     // 0x005486c8: move $v0, $zero
label_0x5486cc:
    if (at != 0) goto label_0x5486dc;                           // 0x005486cc: bnez $at, 0x5486dc
    /* nop */                                                   // 0x005486d0: nop 
    goto label_0x5486dc;                                        // 0x005486d4: b 0x5486dc
    v0 = 0xff;                                                  // 0x005486d8: addiu $v0, $zero, 0xff
label_0x5486dc:
    at = 0x31 << 16;                                            // 0x005486dc: lui $at, 0x31
    a0 = (int64_t)v0 << 0x30;                                   // 0x005486e0: dsll32 $a0, $v0, 0x10
    v1 = g_003134a9;  // Global at 0x003134a9                   // 0x005486e4: lbu $v1, 0x34a9($at)
    at = 0x31 << 16;                                            // 0x005486e8: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x005486ec: dsll32 $v1, $v1, 0x10
    v0 = g_003134ae;  // Global at 0x003134ae                   // 0x005486f0: lh $v0, 0x34ae($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005486f4: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005486f8: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005486fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00548700: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x548714;                           // 0x00548704: bgez $v0, 0x548714
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00548708: dsra32 $a0, $a0, 0x10
    goto label_0x548728;                                        // 0x0054870c: b 0x548728
    v0 = 0;                                                     // 0x00548710: move $v0, $zero
label_0x548714:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x00548714: slti $at, $v0, 0x100
    if (at != 0) goto label_0x548728;                           // 0x00548718: bnez $at, 0x548728
    /* nop */                                                   // 0x0054871c: nop 
    goto label_0x548728;                                        // 0x00548720: b 0x548728
    v0 = 0xff;                                                  // 0x00548724: addiu $v0, $zero, 0xff
label_0x548728:
    at = 0x31 << 16;                                            // 0x00548728: lui $at, 0x31
    a2 = (int64_t)v0 << 0x30;                                   // 0x0054872c: dsll32 $a2, $v0, 0x10
    v1 = g_003134aa;  // Global at 0x003134aa                   // 0x00548730: lbu $v1, 0x34aa($at)
    at = 0x31 << 16;                                            // 0x00548734: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x00548738: dsll32 $v1, $v1, 0x10
    v0 = g_003134b0;  // Global at 0x003134b0                   // 0x0054873c: lh $v0, 0x34b0($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00548740: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x00548744: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00548748: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0054874c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x548760;                           // 0x00548750: bgez $v0, 0x548760
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00548754: dsra32 $a2, $a2, 0x10
    goto label_0x548774;                                        // 0x00548758: b 0x548774
    v0 = 0;                                                     // 0x0054875c: move $v0, $zero
label_0x548760:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x00548760: slti $at, $v0, 0x100
    if (at != 0) goto label_0x548774;                           // 0x00548764: bnez $at, 0x548774
    /* nop */                                                   // 0x00548768: nop 
    goto label_0x548774;                                        // 0x0054876c: b 0x548774
    v0 = 0xff;                                                  // 0x00548770: addiu $v0, $zero, 0xff
label_0x548774:
    at = 0x31 << 16;                                            // 0x00548774: lui $at, 0x31
    a1 = (int64_t)v0 << 0x30;                                   // 0x00548778: dsll32 $a1, $v0, 0x10
    v1 = g_003134ab;  // Global at 0x003134ab                   // 0x0054877c: lbu $v1, 0x34ab($at)
    at = 0x31 << 16;                                            // 0x00548780: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x00548784: dsll32 $v1, $v1, 0x10
    v0 = g_003134b2;  // Global at 0x003134b2                   // 0x00548788: lh $v0, 0x34b2($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054878c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x00548790: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00548794: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00548798: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5487ac;                           // 0x0054879c: bgez $v0, 0x5487ac
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005487a0: dsra32 $a1, $a1, 0x10
    goto label_0x5487c0;                                        // 0x005487a4: b 0x5487c0
    v0 = 0;                                                     // 0x005487a8: move $v0, $zero
label_0x5487ac:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x005487ac: slti $at, $v0, 0x100
    if (at != 0) goto label_0x5487c0;                           // 0x005487b0: bnez $at, 0x5487c0
    /* nop */                                                   // 0x005487b4: nop 
    goto label_0x5487c0;                                        // 0x005487b8: b 0x5487c0
    v0 = 0xff;                                                  // 0x005487bc: addiu $v0, $zero, 0xff
label_0x5487c0:
    v1 = (int64_t)v0 << 0x30;                                   // 0x005487c0: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x005487c4: dsll32 $v0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005487c8: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005487cc: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;                                            // 0x005487d0: sll $v1, $v1, 0x18
    v0 = v0 << 0x10;                                            // 0x005487d4: sll $v0, $v0, 0x10
    a0 = v1 | v0;                                               // 0x005487d8: or $a0, $v1, $v0
    v0 = (int64_t)a2 << 0x30;                                   // 0x005487dc: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005487e0: dsra32 $v0, $v0, 0x10
    v1 = v0 << 8;                                               // 0x005487e4: sll $v1, $v0, 8
    v0 = (int64_t)a1 << 0x30;                                   // 0x005487e8: dsll32 $v0, $a1, 0x10
    v1 = v1 | a0;                                               // 0x005487ec: or $v1, $v1, $a0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005487f0: dsra32 $v0, $v0, 0x10
    a0 = 0xe;                                                   // 0x005487f4: addiu $a0, $zero, 0xe
    func_001aefd0();  // 1aefd0                                 // 0x005487f8: jal 0x1aefd0
    a1 = v0 | v1;                                               // 0x005487fc: or $a1, $v0, $v1
    a1 = 0x31 << 16;                                            // 0x00548800: lui $a1, 0x31
    a0 = 0x5a;                                                  // 0x00548804: addiu $a0, $zero, 0x5a
    func_001aefd0();  // 1aefd0                                 // 0x00548808: jal 0x1aefd0
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x0054880c: addiu $a1, $a1, 0x32e8
    a1 = 0x31 << 16;                                            // 0x00548810: lui $a1, 0x31
    a0 = 0x5b;                                                  // 0x00548814: addiu $a0, $zero, 0x5b
    func_001aefd0();  // 1aefd0                                 // 0x00548818: jal 0x1aefd0
    a1 = 0x00313350;  // a1 + 0x3350                            // 0x0054881c: addiu $a1, $a1, 0x3350
    a1 = 0x31 << 16;                                            // 0x00548820: lui $a1, 0x31
    a0 = 0x5c;                                                  // 0x00548824: addiu $a0, $zero, 0x5c
    func_001aefd0();  // 1aefd0                                 // 0x00548828: jal 0x1aefd0
    a1 = 0x003133b8;  // a1 + 0x33b8                            // 0x0054882c: addiu $a1, $a1, 0x33b8
    ra = *(int64_t*)(sp);                                       // 0x00548830: ld $ra, 0($sp)
    return;                                                     // 0x00548834: jr $ra
    sp = sp + 0x10;                                             // 0x00548838: addiu $sp, $sp, 0x10
}