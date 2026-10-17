void func_005c32d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c32d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c32d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c32d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c32dc: sq $s0, 0($sp)
    s1 = g_0024af24;  // Global at 0x0024af24 (gp-0x61cc)       // 0x005c32e0: lw $s1, -0x61cc($gp)
    if (s1 == 0) goto label_0x5c3428;                           // 0x005c32e4: beqz $s1, 0x5c3428
    /* nop */                                                   // 0x005c32e8: nop 
    goto label_0x5c3414;                                        // 0x005c32ec: b 0x5c3414
    s0 = 0;                                                     // 0x005c32f0: move $s0, $zero
label_0x5c32f4:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c32f4: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c32f8: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c32fc: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c3300: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c331c;                           // 0x005c3304: beqz $v1, 0x5c331c
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005c3308: lhu $a2, 2($s1)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c330c: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3310: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c3314: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3318: andi $a1, $v1, 0xffff
label_0x5c331c:
    a0 = a2 & 0xffff;                                           // 0x005c331c: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3320: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c340c;                          // 0x005c3324: bne $a0, $v1, 0x5c340c
    /* nop */                                                   // 0x005c3328: nop 
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005c332c: lw $a0, 4($s1)
    if (a0 != 0) goto label_0x5c3344;                           // 0x005c3330: bnez $a0, 0x5c3344
    a3 = 1;                                                     // 0x005c3334: addiu $a3, $zero, 1
    v1 = 0 | 0xffff;                                            // 0x005c3338: ori $v1, $zero, 0xffff
    goto label_0x5c340c;                                        // 0x005c333c: b 0x5c340c
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3340: sh $v1, 2($s1)
label_0x5c3344:
    if (a0 != a3) goto label_0x5c33fc;                          // 0x005c3344: bne $a0, $a3, 0x5c33fc
    v1 = 2;                                                     // 0x005c3348: addiu $v1, $zero, 2
    t3 = 0;                                                     // 0x005c334c: move $t3, $zero
    a2 = 0x47 << 16;                                            // 0x005c3350: lui $a2, 0x47
    a2 = 0x004747e0;  // a2 + 0x47e0                            // 0x005c3354: addiu $a2, $a2, 0x47e0
    v1 = t3 << 1;                                               // 0x005c3358: sll $v1, $t3, 1
label_0x5c335c:
    t2 = 0;                                                     // 0x005c335c: move $t2, $zero
    a0 = s1 + v1;                                               // 0x005c3360: addu $a0, $s1, $v1
    t1 = *(uint16_t*)((a0) + 8);                                // 0x005c3364: lhu $t1, 8($a0)
    v1 = t3 << 4;                                               // 0x005c3368: sll $v1, $t3, 4
    t0 = a2 + v1;                                               // 0x005c336c: addu $t0, $a2, $v1
label_0x5c3370:
    v1 = a3 << t2;                                              // 0x005c3370: sllv $v1, $a3, $t2
    a0 = t0 + t2;                                               // 0x005c3374: addu $a0, $t0, $t2
    v1 = t1 & v1;                                               // 0x005c3378: and $v1, $t1, $v1
    t2 = t2 + 1;                                                // 0x005c337c: addiu $t2, $t2, 1
    a1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005c3380: sltu $a1, $zero, $v1
    v1 = (t2 < 0x10) ? 1 : 0;                                   // 0x005c3384: slti $v1, $t2, 0x10
    if (v1 != 0) goto label_0x5c3370;                           // 0x005c3388: bnez $v1, 0x5c3370
    *(uint8_t*)((a0) + 0x8a0) = a1;                             // 0x005c338c: sb $a1, 0x8a0($a0)
    t3 = t3 + 1;                                                // 0x005c3390: addiu $t3, $t3, 1
    v1 = (t3 < 8) ? 1 : 0;                                      // 0x005c3394: slti $v1, $t3, 8
    if (v1 != 0) goto label_0x5c335c;                           // 0x005c3398: bnez $v1, 0x5c335c
    v1 = t3 << 1;                                               // 0x005c339c: sll $v1, $t3, 1
    a0 = *(uint16_t*)((s1) + 0x18);                             // 0x005c33a0: lhu $a0, 0x18($s1)
    at = 0x3b << 16;                                            // 0x005c33a4: lui $at, 0x3b
    v1 = 0 | 0xffff;                                            // 0x005c33a8: ori $v1, $zero, 0xffff
    g_003b31ec = a0;  // Global at 0x003b31ec                   // 0x005c33ac: sw $a0, 0x31ec($at)
    a1 = *(uint16_t*)((s1) + 0x1a);                             // 0x005c33b0: lhu $a1, 0x1a($s1)
    at = 0x3b << 16;                                            // 0x005c33b4: lui $at, 0x3b
    a0 = g_003b31ec;  // Global at 0x003b31ec                   // 0x005c33b8: lw $a0, 0x31ec($at)
    a1 = a1 << 0x10;                                            // 0x005c33bc: sll $a1, $a1, 0x10
    a0 = a0 | a1;                                               // 0x005c33c0: or $a0, $a0, $a1
    at = 0x3b << 16;                                            // 0x005c33c4: lui $at, 0x3b
    g_003b31ec = a0;  // Global at 0x003b31ec                   // 0x005c33c8: sw $a0, 0x31ec($at)
    a0 = *(uint16_t*)((s1) + 0x1c);                             // 0x005c33cc: lhu $a0, 0x1c($s1)
    at = 0x3b << 16;                                            // 0x005c33d0: lui $at, 0x3b
    g_003b31f0 = a0;  // Global at 0x003b31f0                   // 0x005c33d4: sw $a0, 0x31f0($at)
    a1 = *(uint16_t*)((s1) + 0x1e);                             // 0x005c33d8: lhu $a1, 0x1e($s1)
    at = 0x3b << 16;                                            // 0x005c33dc: lui $at, 0x3b
    a0 = g_003b31f0;  // Global at 0x003b31f0                   // 0x005c33e0: lw $a0, 0x31f0($at)
    a1 = a1 << 0x10;                                            // 0x005c33e4: sll $a1, $a1, 0x10
    a0 = a0 | a1;                                               // 0x005c33e8: or $a0, $a0, $a1
    at = 0x3b << 16;                                            // 0x005c33ec: lui $at, 0x3b
    g_003b31f0 = a0;  // Global at 0x003b31f0                   // 0x005c33f0: sw $a0, 0x31f0($at)
    goto label_0x5c340c;                                        // 0x005c33f4: b 0x5c340c
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c33f8: sh $v1, 2($s1)
label_0x5c33fc:
    if (a0 != v1) goto label_0x5c340c;                          // 0x005c33fc: bne $a0, $v1, 0x5c340c
    /* nop */                                                   // 0x005c3400: nop 
    func_001bb330();  // 1bb330                                 // 0x005c3404: jal 0x1bb330
    a0 = s1;                                                    // 0x005c3408: move $a0, $s1
label_0x5c340c:
    s0 = s0 + 1;                                                // 0x005c340c: addiu $s0, $s0, 1
    s1 = s1 + 0x28;                                             // 0x005c3410: addiu $s1, $s1, 0x28
label_0x5c3414:
    at = 0x36 << 16;                                            // 0x005c3414: lui $at, 0x36
    v1 = g_003617fa;  // Global at 0x003617fa                   // 0x005c3418: lh $v1, 0x17fa($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c341c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c32f4;                           // 0x005c3420: bnez $v1, 0x5c32f4
    /* nop */                                                   // 0x005c3424: nop 
label_0x5c3428:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3428: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c342c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3430: lq $s0, 0($sp)
    return;                                                     // 0x005c3434: jr $ra
    sp = sp + 0x30;                                             // 0x005c3438: addiu $sp, $sp, 0x30
}