void func_005863d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005863d0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x005863d4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005863d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005863dc: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005863e0: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x005863e4: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005863e8: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x586404;                           // 0x005863ec: beqz $v0, 0x586404
    s0 = a0;                                                    // 0x005863f0: move $s0, $a0
    func_0058ac50();  // 58ac50                                 // 0x005863f4: jal 0x58ac50
    /* nop */                                                   // 0x005863f8: nop 
    goto label_0x586468;                                        // 0x005863fc: b 0x586468
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586400: ld $ra, 0x10($sp)
label_0x586404:
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x00586404: lhu $v0, 0x188($v1)
    a1 = sp + 0x2c;                                             // 0x00586408: addiu $a1, $sp, 0x2c
    v0 = v0 << 2;                                               // 0x0058640c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00586410: addu $v0, $v1, $v0
    v0 = v0 + 0x1540;                                           // 0x00586414: addiu $v0, $v0, 0x1540
    func_00585e20();  // 585e20                                 // 0x00586418: jal 0x585e20
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0058641c: sw $v0, 0x2c($sp)
    func_00586050();  // 586050                                 // 0x00586420: jal 0x586050
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x00586424: lw $a0, 0x2c($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586428: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058642c: lui $at, 1
    at = v0 + at;                                               // 0x00586430: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x00586434: lhu $v0, -0x2744($at)
    if (v0 == 0) goto label_0x586448;                           // 0x00586438: beqz $v0, 0x586448
    a0 = sp + 0x2c;                                             // 0x0058643c: addiu $a0, $sp, 0x2c
    func_005860e0();  // 5860e0                                 // 0x00586440: jal 0x5860e0
    /* nop */                                                   // 0x00586444: nop 
label_0x586448:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586448: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x0058644c: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x00586450: jal 0x5837c0
    a0 = v0 + at;                                               // 0x00586454: addu $a0, $v0, $at
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586458: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0058645c: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x00586460: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586464: ld $ra, 0x10($sp)
label_0x586468:
    s0 = *(vec128_t*)(sp);                                      // 0x00586468: lq $s0, 0($sp)
    return;                                                     // 0x0058646c: jr $ra
    sp = sp + 0x30;                                             // 0x00586470: addiu $sp, $sp, 0x30
}