void func_005c33e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x005c33e0: addiu $sp, $sp, -0x50
    v1 = 0;                                                     // 0x005c33e4: move $v1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005c33e8: sd $ra, 0($sp)
    v0 = sp + 0x10;                                             // 0x005c33ec: addiu $v0, $sp, 0x10
    t2 = 0x20;                                                  // 0x005c33f0: addiu $t2, $zero, 0x20
    t0 = 0x2e;                                                  // 0x005c33f4: addiu $t0, $zero, 0x2e
    t5 = 0xa;                                                   // 0x005c33f8: addiu $t5, $zero, 0xa
    t3 = 0x64;                                                  // 0x005c33fc: addiu $t3, $zero, 0x64
label_0x5c3400:
    t4 = *(uint8_t*)(a0);                                       // 0x005c3400: lbu $t4, 0($a0)
    lo = t4 / t5; hi = t4 % t5;                                 // 0x005c3404: div $zero, $t4, $t5
    a0 = a0 + 1;                                                // 0x005c3408: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005c340c: nop 
    t1 = lo;                                                    // 0x005c3410: mflo $t1
    lo1 = t4 / t3; hi1 = t4 % t3;                               // 0x005c3414: div1 $zero, $t4, $t3
    /* nop */                                                   // 0x005c3418: nop 
    /* nop */                                                   // 0x005c341c: nop 
    a3 = lo1;                                                   // 0x005c3420: mflo1 $a3
    lo = t1 / t5; hi = t1 % t5;                                 // 0x005c3424: div $zero, $t1, $t5
    a3 = a3 & 0xff;                                             // 0x005c3428: andi $a3, $a3, 0xff
    /* nop */                                                   // 0x005c342c: nop 
    t1 = hi;                                                    // 0x005c3430: mfhi $t1
    lo = t4 / t5; hi = t4 % t5;                                 // 0x005c3434: div $zero, $t4, $t5
    t4 = t1 & 0xff;                                             // 0x005c3438: andi $t4, $t1, 0xff
    /* nop */                                                   // 0x005c343c: nop 
    t1 = hi;                                                    // 0x005c3440: mfhi $t1
    if (a3 != 0) goto label_0x5c3474;                           // 0x005c3444: bnez $a3, 0x5c3474
    t6 = t1 & 0xff;                                             // 0x005c3448: andi $t6, $t1, 0xff
    a3 = t4 & 0xff;                                             // 0x005c344c: andi $a3, $t4, 0xff
    if (a3 != 0) goto label_0x5c3464;                           // 0x005c3450: bnez $a3, 0x5c3464
    *(uint8_t*)(v0) = t2;                                       // 0x005c3454: sb $t2, 0($v0)
    *(uint8_t*)((v0) + 1) = t2;                                 // 0x005c3458: sb $t2, 1($v0)
    goto label_0x5c348c;                                        // 0x005c345c: b 0x5c348c
    v0 = v0 + 2;                                                // 0x005c3460: addiu $v0, $v0, 2
label_0x5c3464:
    a3 = a3 + 0x30;                                             // 0x005c3464: addiu $a3, $a3, 0x30
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x005c3468: sb $a3, 1($v0)
    goto label_0x5c348c;                                        // 0x005c346c: b 0x5c348c
    v0 = v0 + 2;                                                // 0x005c3470: addiu $v0, $v0, 2
label_0x5c3474:
    t1 = a3 + 0x30;                                             // 0x005c3474: addiu $t1, $a3, 0x30
    a3 = t4 & 0xff;                                             // 0x005c3478: andi $a3, $t4, 0xff
    *(uint8_t*)(v0) = t1;                                       // 0x005c347c: sb $t1, 0($v0)
    a3 = a3 + 0x30;                                             // 0x005c3480: addiu $a3, $a3, 0x30
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x005c3484: sb $a3, 1($v0)
    v0 = v0 + 2;                                                // 0x005c3488: addiu $v0, $v0, 2
label_0x5c348c:
    a3 = t6 & 0xff;                                             // 0x005c348c: andi $a3, $t6, 0xff
    v1 = v1 + 1;                                                // 0x005c3490: addiu $v1, $v1, 1
    t1 = a3 + 0x30;                                             // 0x005c3494: addiu $t1, $a3, 0x30
    *(uint8_t*)(v0) = t1;                                       // 0x005c3498: sb $t1, 0($v0)
    a3 = (v1 < 4) ? 1 : 0;                                      // 0x005c349c: slti $a3, $v1, 4
    *(uint8_t*)((v0) + 1) = t0;                                 // 0x005c34a0: sb $t0, 1($v0)
    *(uint8_t*)((v0) + 2) = t2;                                 // 0x005c34a4: sb $t2, 2($v0)
    if (a3 != 0) goto label_0x5c3400;                           // 0x005c34a8: bnez $a3, 0x5c3400
    v0 = v0 + 3;                                                // 0x005c34ac: addiu $v0, $v0, 3
    a0 = a1;                                                    // 0x005c34b0: move $a0, $a1
    *(uint8_t*)((v0) + -2) = 0;                                 // 0x005c34b4: sb $zero, -2($v0)
    a1 = a2;                                                    // 0x005c34b8: move $a1, $a2
    func_005c43f0();  // 5c43f0                                 // 0x005c34bc: jal 0x5c43f0
    a2 = sp + 0x10;                                             // 0x005c34c0: addiu $a2, $sp, 0x10
    ra = *(int64_t*)(sp);                                       // 0x005c34c4: ld $ra, 0($sp)
    return;                                                     // 0x005c34c8: jr $ra
    sp = sp + 0x50;                                             // 0x005c34cc: addiu $sp, $sp, 0x50
}