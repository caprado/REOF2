void func_00613330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00613330: lw $t2, -0x6144($gp)
    t1 = 0;                                                     // 0x00613334: move $t1, $zero
    a2 = 0x76 << 16;                                            // 0x00613338: lui $a2, 0x76
    a1 = 0xff;                                                  // 0x0061333c: addiu $a1, $zero, 0xff
    a2 = 0x00766730;  // a2 + 0x6730                            // 0x00613340: addiu $a2, $a2, 0x6730
    a0 = (int64_t)t1 << 0x38;                                   // 0x00613344: dsll32 $a0, $t1, 0x18
label_0x613348:
    t0 = 0;                                                     // 0x00613348: move $t0, $zero
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061334c: dsra32 $a0, $a0, 0x18
    v1 = a0 << 2;                                               // 0x00613350: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00613354: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00613358: sll $v1, $v1, 1
    a3 = a2 + v1;                                               // 0x0061335c: addu $a3, $a2, $v1
label_0x613360:
    a0 = (int64_t)t0 << 0x38;                                   // 0x00613360: dsll32 $a0, $t0, 0x18
    v1 = t0 + 1;                                                // 0x00613364: addiu $v1, $t0, 1
    t0 = (int64_t)v1 << 0x38;                                   // 0x00613368: dsll32 $t0, $v1, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061336c: dsra32 $a0, $a0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x00613370: dsra32 $t0, $t0, 0x18
    a0 = a3 + a0;                                               // 0x00613374: addu $a0, $a3, $a0
    v1 = (t0 < 0xa) ? 1 : 0;                                    // 0x00613378: slti $v1, $t0, 0xa
    if (v1 != 0) goto label_0x613360;                           // 0x0061337c: bnez $v1, 0x613360
    *(uint8_t*)(a0) = a1;                                       // 0x00613380: sb $a1, 0($a0)
    v1 = t1 + 1;                                                // 0x00613384: addiu $v1, $t1, 1
    t1 = (int64_t)v1 << 0x38;                                   // 0x00613388: dsll32 $t1, $v1, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0061338c: dsra32 $t1, $t1, 0x18
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x00613390: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x613348;                           // 0x00613394: bnez $v1, 0x613348
    a0 = (int64_t)t1 << 0x38;                                   // 0x00613398: dsll32 $a0, $t1, 0x18
    a1 = 0x76 << 16;                                            // 0x0061339c: lui $a1, 0x76
    a3 = 0;                                                     // 0x006133a0: move $a3, $zero
    goto label_0x6133dc;                                        // 0x006133a4: b 0x6133dc
    a1 = 0x00766730;  // a1 + 0x6730                            // 0x006133a8: addiu $a1, $a1, 0x6730
label_0x6133ac:
    v1 = *(int8_t*)(t2);                                        // 0x006133ac: lb $v1, 0($t2)
    if (v1 == 0) goto label_0x6133d8;                           // 0x006133b0: beqz $v1, 0x6133d8
    /* nop */                                                   // 0x006133b4: nop 
    a2 = *(uint8_t*)((t2) + 6);                                 // 0x006133b8: lbu $a2, 6($t2)
    v1 = a3 & 0xff;                                             // 0x006133bc: andi $v1, $a3, 0xff
    a0 = a1 + v1;                                               // 0x006133c0: addu $a0, $a1, $v1
    v1 = a3 + 1;                                                // 0x006133c4: addiu $v1, $a3, 1
    a3 = v1 & 0xff;                                             // 0x006133c8: andi $a3, $v1, 0xff
    at = (a3 < 0xa) ? 1 : 0;                                    // 0x006133cc: slti $at, $a3, 0xa
    if (at == 0) goto label_0x6133e4;                           // 0x006133d0: beqz $at, 0x6133e4
    *(uint8_t*)(a0) = a2;                                       // 0x006133d4: sb $a2, 0($a0)
label_0x6133d8:
    t2 = *(int32_t*)((t2) + 0x1c);                              // 0x006133d8: lw $t2, 0x1c($t2)
label_0x6133dc:
    if (t2 != 0) goto label_0x6133ac;                           // 0x006133dc: bnez $t2, 0x6133ac
    /* nop */                                                   // 0x006133e0: nop 
label_0x6133e4:
    return;                                                     // 0x006133e4: jr $ra
}