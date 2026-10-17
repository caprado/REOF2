void func_006a3400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    t3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a3400: lbu $t3, -0x5f20($gp)
    v1 = 2;                                                     // 0x006a3404: addiu $v1, $zero, 2
    t5 = 0;                                                     // 0x006a3408: move $t5, $zero
    t4 = (int64_t)t3 << 0x30;                                   // 0x006a340c: dsll32 $t4, $t3, 0x10
    t4 = (int64_t)t4 >> 0x30;                                   // 0x006a3410: dsra32 $t4, $t4, 0x10
    t1 = 0x76 << 16;                                            // 0x006a3414: lui $t1, 0x76
    t0 = 0x74 << 16;                                            // 0x006a3418: lui $t0, 0x74
    t1 = 0x007667a0;  // t1 + 0x67a0                            // 0x006a341c: addiu $t1, $t1, 0x67a0
    t0 = 0x0073ca40;  // t0 + -0x35c0                           // 0x006a3420: addiu $t0, $t0, -0x35c0
    a3 = 0x666;                                                 // 0x006a3424: addiu $a3, $zero, 0x666
    a2 = 0x18a;                                                 // 0x006a3428: addiu $a2, $zero, 0x18a
label_0x6a342c:
    a1 = (int64_t)t5 << 0x30;                                   // 0x006a342c: dsll32 $a1, $t5, 0x10
    a0 = t5 + 1;                                                // 0x006a3430: addiu $a0, $t5, 1
    t5 = (int64_t)a0 << 0x30;                                   // 0x006a3434: dsll32 $t5, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a3438: dsra32 $a1, $a1, 0x10
    a0 = a1 << 3;                                               // 0x006a343c: sll $a0, $a1, 3
    t5 = (int64_t)t5 >> 0x30;                                   // 0x006a3440: dsra32 $t5, $t5, 0x10
    a0 = a0 - a1;                                               // 0x006a3444: subu $a0, $a0, $a1
    t2 = a0 << 2;                                               // 0x006a3448: sll $t2, $a0, 2
    a1 = t0 + a1;                                               // 0x006a344c: addu $a1, $t0, $a1
    t2 = t1 + t2;                                               // 0x006a3450: addu $t2, $t1, $t2
    a0 = (t5 < 0x10) ? 1 : 0;                                   // 0x006a3454: slti $a0, $t5, 0x10
    *(uint8_t*)(t2) = 0;                                        // 0x006a3458: sb $zero, 0($t2)
    a1 = *(uint8_t*)(a1);                                       // 0x006a345c: lbu $a1, 0($a1)
    *(uint8_t*)((t2) + 0x1a) = a1;                              // 0x006a3460: sb $a1, 0x1a($t2)
    *(uint16_t*)((t2) + 2) = 0;                                 // 0x006a3464: sh $zero, 2($t2)
    *(uint16_t*)((t2) + 4) = 0;                                 // 0x006a3468: sh $zero, 4($t2)
    *(uint16_t*)((t2) + 6) = a3;                                // 0x006a346c: sh $a3, 6($t2)
    *(uint16_t*)((t2) + 0xe) = a2;                              // 0x006a3470: sh $a2, 0xe($t2)
    a1 = *(int16_t*)((t2) + 0xe);                               // 0x006a3474: lh $a1, 0xe($t2)
    a1 = lo = (uint64_t)a1 * t4; hi = high32;                   // 0x006a3478: mult $a1, $a1, $t4
    *(uint16_t*)((t2) + 0xe) = a1;                              // 0x006a347c: sh $a1, 0xe($t2)
    *(uint16_t*)((t2) + 0x16) = 0;                              // 0x006a3480: sh $zero, 0x16($t2)
    a1 = *(int16_t*)((t2) + 0x16);                              // 0x006a3484: lh $a1, 0x16($t2)
    a1 = lo1 = (uint64_t)a1 * t4; hi1 = high32;                 // 0x006a3488: mult1 $a1, $a1, $t4
    if (a0 != 0) goto label_0x6a342c;                           // 0x006a348c: bnez $a0, 0x6a342c
    *(uint16_t*)((t2) + 0x16) = a1;                             // 0x006a3490: sh $a1, 0x16($t2)
    t1 = t3 & 0xff;                                             // 0x006a3494: andi $t1, $t3, 0xff
    a3 = 0;                                                     // 0x006a3498: move $a3, $zero
    a1 = 0x76 << 16;                                            // 0x006a349c: lui $a1, 0x76
    a1 = 0x007667a0;  // a1 + 0x67a0                            // 0x006a34a0: addiu $a1, $a1, 0x67a0
label_0x6a34a4:
    a0 = (int64_t)v1 << 0x38;                                   // 0x006a34a4: dsll32 $a0, $v1, 0x18
    a2 = (int64_t)a3 << 0x30;                                   // 0x006a34a8: dsll32 $a2, $a3, 0x10
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a34ac: dsra32 $a0, $a0, 0x18
    v1 = v1 + 0xc;                                              // 0x006a34b0: addiu $v1, $v1, 0xc
    lo = a0 / t1; hi = a0 % t1;                                 // 0x006a34b4: div $zero, $a0, $t1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006a34b8: dsra32 $a2, $a2, 0x10
    v1 = (int64_t)v1 << 0x38;                                   // 0x006a34bc: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a34c0: dsra32 $v1, $v1, 0x18
    a0 = a2 << 3;                                               // 0x006a34c4: sll $a0, $a2, 3
    a0 = a0 - a2;                                               // 0x006a34c8: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006a34cc: sll $a0, $a0, 2
    a2 = a1 + a0;                                               // 0x006a34d0: addu $a2, $a1, $a0
    t0 = lo;                                                    // 0x006a34d4: mflo $t0
    a0 = a3 + 2;                                                // 0x006a34d8: addiu $a0, $a3, 2
    a3 = (int64_t)a0 << 0x30;                                   // 0x006a34dc: dsll32 $a3, $a0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006a34e0: dsra32 $a3, $a3, 0x10
    *(uint8_t*)((a2) + 1) = t0;                                 // 0x006a34e4: sb $t0, 1($a2)
    a0 = (a3 < 0x10) ? 1 : 0;                                   // 0x006a34e8: slti $a0, $a3, 0x10
    if (a0 != 0) goto label_0x6a34a4;                           // 0x006a34ec: bnez $a0, 0x6a34a4
    *(uint8_t*)((a2) + 0x1d) = t0;                              // 0x006a34f0: sb $t0, 0x1d($a2)
    return;                                                     // 0x006a34f4: jr $ra
}