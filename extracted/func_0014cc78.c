void func_0014cc78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0014cc78: addiu $sp, $sp, -0x50
    v0 = a2;                                                    // 0x0014cc7c: move $v0, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0014cc80: sd $s4, 0x40($sp)
    s4 = a1;                                                    // 0x0014cc84: move $s4, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0014cc88: sq $s0, 0($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0014cc8c: sq $s1, 0x10($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0014cc90: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0014cc94: sq $s3, 0x30($sp)
    v1 = 0xff << 16;                                            // 0x0014cc98: lui $v1, 0xff
    t0 = 0x00ff00ff;  // v1 | 0xff                              // 0x0014cc9c: ori $t0, $v1, 0xff
    v1 = (int64_t)t0 << 0x20;                                   // 0x0014cca0: dsll32 $v1, $t0, 0
    v1 = t0 | v1;                                               // 0x0014cca4: or $v1, $t0, $v1
    t9 = (uint128_t)v1 << 64 | (uint64_t)v1;  // pack two 64-bit  // 0x0014cca8: pcpyld $t9, $v1, $v1
    s0 = s0 ^ s0;  // 128-bit                                   // 0x0014ccac: pxor $s0, $s0, $s0
    /* pref 0, 0x100($a0) */                                    // 0x0014ccb0: pref 0, 0x100($a0)
    /* pref 0, 0x140($a0) */                                    // 0x0014ccb4: pref 0, 0x140($a0)
    v1 = s4 << 1;                                               // 0x0014ccb8: sll $v1, $s4, 1
    t5 = v0 + s4;                                               // 0x0014ccbc: addu $t5, $v0, $s4
    t6 = a0 + 0x100;                                            // 0x0014ccc0: addiu $t6, $a0, 0x100
    /* pref 0, 0($a0) */                                        // 0x0014ccc4: pref 0, 0($a0)
    t6 = t6 + 8;                                                // 0x0014ccc8: addiu $t6, $t6, 8
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014cccc: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014ccd0: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014ccd4: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014ccd8: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)((a0) + 0x100);                             // 0x0014ccdc: lbu $t0, 0x100($a0)
    a1 = *(uint8_t*)((a0) + 0x140);                             // 0x0014cce0: lbu $a1, 0x140($a0)
    t4 = t4 << 3;                                               // 0x0014cce4: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014cce8: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ccec: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ccf0: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014ccf4: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014ccf8: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014ccfc: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014cd00: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014cd04: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014cd08: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014cd0c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014cd10: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014cd14: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014cd18: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014cd1c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014cd20: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014cd24: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014cd28: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014cd2c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cd30: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014cd34: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((a0) + 0x101);                             // 0x0014cd38: lbu $t0, 0x101($a0)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014cd3c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((a0) + 0x141);                             // 0x0014cd40: lbu $a1, 0x141($a0)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014cd44: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014cd48: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014cd4c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014cd50: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014cd54: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014cd58: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014cd5c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014cd60: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014cd64: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014cd68: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014cd6c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014cd70: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014cd74: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014cd78: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014cd7c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014cd80: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014cd84: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014cd88: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014cd8c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014cd90: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014cd94: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014cd98: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014cd9c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014cda0: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014cda4: ld $t1, 0($t1)
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014cda8: psrah $t7, $t7, 6
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014cdac: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014cdb0: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014cdb4: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014cdb8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cdbc: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014cdc0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014cdc4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014cdc8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014cdcc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014cdd0: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014cdd4: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014cdd8: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014cddc: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014cde0: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014cde4: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014cde8: pminh $t7, $t7, $t9
    *(vec128_t*)(v0) = a1;                                      // 0x0014cdec: sq $a1, 0($v0)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014cdf0: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014cdf4: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014cdf8: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014cdfc: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014ce00: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014ce04: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014ce08: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((a0) + 0x102);                             // 0x0014ce0c: lbu $t0, 0x102($a0)
    a1 = *(uint8_t*)((a0) + 0x142);                             // 0x0014ce10: lbu $a1, 0x142($a0)
    t4 = t4 << 3;                                               // 0x0014ce14: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014ce18: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ce1c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ce20: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014ce24: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014ce28: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014ce2c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ce30: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014ce34: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014ce38: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014ce3c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014ce40: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014ce44: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ce48: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ce4c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014ce50: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ce54: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ce58: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ce5c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ce60: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014ce64: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((a0) + 0x103);                             // 0x0014ce68: lbu $t0, 0x103($a0)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ce6c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((a0) + 0x143);                             // 0x0014ce70: lbu $a1, 0x143($a0)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ce74: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ce78: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ce7c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ce80: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014ce84: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014ce88: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014ce8c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014ce90: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014ce94: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014ce98: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014ce9c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014cea0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014cea4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014cea8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ceac: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014ceb0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014ceb4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ceb8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014cebc: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014cec0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014cec4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014cec8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014cecc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ced0: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ced4: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ced8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014cedc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014cee0: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014cee4: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014cee8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ceec: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014cef0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014cef4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014cef8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014cefc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014cf00: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014cf04: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014cf08: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014cf0c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014cf10: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014cf14: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014cf18: pminh $t7, $t7, $t9
    *(vec128_t*)((v0) + 0x10) = a1;                             // 0x0014cf1c: sq $a1, 0x10($v0)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014cf20: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014cf24: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014cf28: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014cf2c: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014cf30: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014cf34: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014cf38: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((a0) + 0x104);                             // 0x0014cf3c: lbu $t0, 0x104($a0)
    a1 = *(uint8_t*)((a0) + 0x144);                             // 0x0014cf40: lbu $a1, 0x144($a0)
    t4 = t4 << 3;                                               // 0x0014cf44: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014cf48: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014cf4c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014cf50: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014cf54: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014cf58: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014cf5c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014cf60: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014cf64: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014cf68: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014cf6c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014cf70: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014cf74: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014cf78: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014cf7c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014cf80: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014cf84: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014cf88: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014cf8c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cf90: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014cf94: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((a0) + 0x105);                             // 0x0014cf98: lbu $t0, 0x105($a0)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014cf9c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((a0) + 0x145);                             // 0x0014cfa0: lbu $a1, 0x145($a0)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014cfa4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014cfa8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014cfac: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014cfb0: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014cfb4: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014cfb8: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014cfbc: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014cfc0: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014cfc4: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014cfc8: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014cfcc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014cfd0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014cfd4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014cfd8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014cfdc: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014cfe0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014cfe4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014cfe8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014cfec: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014cff0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014cff4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014cff8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014cffc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d000: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d004: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d008: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d00c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d010: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d014: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d018: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d01c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d020: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d024: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d028: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d02c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d030: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d034: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d038: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d03c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d040: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d044: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d048: pminh $t7, $t7, $t9
    *(vec128_t*)((v0) + 0x20) = a1;                             // 0x0014d04c: sq $a1, 0x20($v0)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d050: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d054: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014d058: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014d05c: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014d060: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014d064: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014d068: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((a0) + 0x106);                             // 0x0014d06c: lbu $t0, 0x106($a0)
    a1 = *(uint8_t*)((a0) + 0x146);                             // 0x0014d070: lbu $a1, 0x146($a0)
    t4 = t4 << 3;                                               // 0x0014d074: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d078: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d07c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d080: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d084: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d088: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d08c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d090: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d094: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d098: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d09c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d0a0: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d0a4: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d0a8: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d0ac: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d0b0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d0b4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d0b8: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d0bc: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d0c0: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014d0c4: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((a0) + 0x107);                             // 0x0014d0c8: lbu $t0, 0x107($a0)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d0cc: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((a0) + 0x147);                             // 0x0014d0d0: lbu $a1, 0x147($a0)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d0d4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d0d8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d0dc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d0e0: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014d0e4: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014d0e8: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d0ec: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014d0f0: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014d0f4: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d0f8: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d0fc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d100: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d104: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d108: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d10c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d110: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d114: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d118: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d11c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d120: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d124: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d128: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d12c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d130: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d134: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d138: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d13c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d140: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d144: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d148: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d14c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d150: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d154: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d158: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d15c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d160: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d164: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d168: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d16c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d170: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d174: ppacb $a1, $a1, $t8
    *(vec128_t*)((v0) + 0x30) = a1;                             // 0x0014d178: sq $a1, 0x30($v0)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d17c: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d180: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d184: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014d188: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014d18c: addiu $a0, $a0, 0x20
    a2 = a2 + v1;                                               // 0x0014d190: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014d194: addu $t5, $t5, $v1
    /* pref 0, 0x20($a0) */                                     // 0x0014d198: pref 0, 0x20($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014d19c: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014d1a0: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014d1a4: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014d1a8: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014d1ac: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014d1b0: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014d1b4: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d1b8: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d1bc: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d1c0: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d1c4: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d1c8: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d1cc: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d1d0: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d1d4: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d1d8: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d1dc: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d1e0: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d1e4: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d1e8: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d1ec: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d1f0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d1f4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d1f8: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d1fc: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d200: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014d204: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014d208: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d20c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014d210: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d214: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d218: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d21c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d220: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014d224: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014d228: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d22c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014d230: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014d234: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d238: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d23c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d240: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d244: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d248: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d24c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d250: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d254: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d258: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d25c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d260: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d264: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d268: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d26c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d270: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d274: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d278: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d27c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d280: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d284: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d288: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d28c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d290: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d294: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d298: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d29c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d2a0: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d2a4: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d2a8: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d2ac: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d2b0: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d2b4: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d2b8: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014d2bc: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d2c0: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d2c4: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014d2c8: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014d2cc: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014d2d0: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014d2d4: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014d2d8: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014d2dc: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014d2e0: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014d2e4: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d2e8: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d2ec: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d2f0: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d2f4: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d2f8: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d2fc: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d300: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d304: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d308: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d30c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d310: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d314: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d318: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d31c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d320: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d324: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d328: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d32c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d330: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014d334: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014d338: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d33c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014d340: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d344: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d348: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d34c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d350: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014d354: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014d358: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d35c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014d360: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014d364: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d368: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d36c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d370: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d374: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d378: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d37c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d380: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d384: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d388: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d38c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d390: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d394: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d398: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d39c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d3a0: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d3a4: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d3a8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d3ac: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d3b0: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d3b4: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d3b8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d3bc: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d3c0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d3c4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d3c8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d3cc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d3d0: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d3d4: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d3d8: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d3dc: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d3e0: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d3e4: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d3e8: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014d3ec: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d3f0: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d3f4: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014d3f8: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014d3fc: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014d400: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014d404: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014d408: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014d40c: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014d410: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014d414: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d418: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d41c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d420: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d424: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d428: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d42c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d430: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d434: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d438: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d43c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d440: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d444: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d448: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d44c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d450: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d454: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d458: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d45c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d460: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014d464: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014d468: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d46c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014d470: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d474: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d478: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d47c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d480: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014d484: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014d488: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d48c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014d490: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014d494: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d498: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d49c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d4a0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d4a4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d4a8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d4ac: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d4b0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d4b4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d4b8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d4bc: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d4c0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d4c4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d4c8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d4cc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d4d0: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d4d4: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d4d8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d4dc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d4e0: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d4e4: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d4e8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d4ec: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d4f0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d4f4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d4f8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d4fc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d500: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d504: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d508: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d50c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d510: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d514: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d518: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014d51c: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d520: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d524: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014d528: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014d52c: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014d530: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014d534: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014d538: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014d53c: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014d540: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014d544: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d548: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d54c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d550: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d554: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d558: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d55c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d560: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d564: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d568: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d56c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d570: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d574: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d578: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d57c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d580: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d584: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d588: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d58c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d590: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014d594: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014d598: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014d59c: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d5a0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d5a4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d5a8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d5ac: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d5b0: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014d5b4: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014d5b8: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d5bc: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014d5c0: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014d5c4: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d5c8: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d5cc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d5d0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d5d4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d5d8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d5dc: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d5e0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d5e4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d5e8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d5ec: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d5f0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d5f4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d5f8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d5fc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d600: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d604: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d608: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d60c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d610: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d614: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d618: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d61c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d620: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d624: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d628: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d62c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d630: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d634: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d638: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d63c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d640: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d644: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014d648: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d64c: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d650: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d654: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014d658: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014d65c: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014d660: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014d664: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014d668: addu $t5, $t5, $v1
    /* pref 0, 0x40($a0) */                                     // 0x0014d66c: pref 0, 0x40($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014d670: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014d674: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014d678: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014d67c: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014d680: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014d684: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014d688: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d68c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d690: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d694: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d698: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d69c: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d6a0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d6a4: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d6a8: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d6ac: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d6b0: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d6b4: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d6b8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d6bc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d6c0: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d6c4: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d6c8: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d6cc: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d6d0: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d6d4: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014d6d8: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014d6dc: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d6e0: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014d6e4: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d6e8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d6ec: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d6f0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d6f4: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014d6f8: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014d6fc: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d700: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014d704: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014d708: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d70c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d710: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d714: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d718: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d71c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d720: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d724: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d728: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d72c: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d730: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d734: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d738: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d73c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d740: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d744: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d748: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d74c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d750: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d754: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d758: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d75c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d760: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d764: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d768: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d76c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d770: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d774: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d778: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d77c: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d780: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d784: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d788: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d78c: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014d790: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d794: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d798: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014d79c: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014d7a0: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014d7a4: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014d7a8: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014d7ac: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014d7b0: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014d7b4: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014d7b8: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d7bc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d7c0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d7c4: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d7c8: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d7cc: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d7d0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d7d4: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d7d8: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d7dc: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d7e0: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d7e4: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d7e8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d7ec: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d7f0: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d7f4: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d7f8: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d7fc: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d800: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d804: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014d808: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014d80c: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d810: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014d814: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d818: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d81c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d820: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d824: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014d828: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014d82c: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d830: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014d834: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014d838: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d83c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d840: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d844: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d848: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d84c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d850: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d854: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d858: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d85c: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d860: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d864: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d868: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d86c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d870: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d874: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d878: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d87c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d880: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d884: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d888: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d88c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d890: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d894: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d898: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d89c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d8a0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d8a4: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d8a8: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d8ac: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d8b0: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d8b4: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d8b8: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d8bc: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014d8c0: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d8c4: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d8c8: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014d8cc: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014d8d0: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014d8d4: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014d8d8: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014d8dc: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014d8e0: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014d8e4: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014d8e8: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014d8ec: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d8f0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d8f4: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014d8f8: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014d8fc: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014d900: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d904: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014d908: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014d90c: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014d910: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014d914: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014d918: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d91c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d920: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014d924: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d928: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d92c: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d930: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d934: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014d938: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014d93c: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d940: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014d944: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d948: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d94c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d950: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d954: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014d958: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014d95c: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014d960: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014d964: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014d968: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014d96c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014d970: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014d974: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014d978: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014d97c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014d980: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014d984: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014d988: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014d98c: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014d990: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014d994: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014d998: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014d99c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014d9a0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014d9a4: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014d9a8: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014d9ac: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014d9b0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014d9b4: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014d9b8: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014d9bc: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014d9c0: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014d9c4: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014d9c8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014d9cc: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014d9d0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014d9d4: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014d9d8: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014d9dc: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014d9e0: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014d9e4: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014d9e8: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014d9ec: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014d9f0: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014d9f4: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014d9f8: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014d9fc: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014da00: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014da04: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014da08: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014da0c: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014da10: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014da14: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014da18: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014da1c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014da20: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014da24: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014da28: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014da2c: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014da30: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014da34: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014da38: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014da3c: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014da40: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014da44: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014da48: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014da4c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014da50: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014da54: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014da58: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014da5c: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014da60: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014da64: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014da68: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014da6c: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014da70: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014da74: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014da78: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014da7c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014da80: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014da84: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014da88: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014da8c: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014da90: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014da94: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014da98: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014da9c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014daa0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014daa4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014daa8: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014daac: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014dab0: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014dab4: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014dab8: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014dabc: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014dac0: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014dac4: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014dac8: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014dacc: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014dad0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014dad4: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014dad8: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014dadc: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014dae0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dae4: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014dae8: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014daec: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014daf0: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014daf4: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014daf8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dafc: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014db00: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014db04: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014db08: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014db0c: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014db10: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014db14: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014db18: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014db1c: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014db20: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014db24: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014db28: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014db2c: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014db30: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014db34: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014db38: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014db3c: addu $t5, $t5, $v1
    /* pref 0, 0x60($a0) */                                     // 0x0014db40: pref 0, 0x60($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014db44: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014db48: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014db4c: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014db50: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014db54: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014db58: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014db5c: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014db60: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014db64: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014db68: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014db6c: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014db70: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014db74: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014db78: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014db7c: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014db80: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014db84: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014db88: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014db8c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014db90: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014db94: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014db98: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014db9c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dba0: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014dba4: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014dba8: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014dbac: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014dbb0: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014dbb4: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014dbb8: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014dbbc: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dbc0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dbc4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dbc8: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014dbcc: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014dbd0: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014dbd4: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014dbd8: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014dbdc: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014dbe0: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014dbe4: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014dbe8: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014dbec: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014dbf0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014dbf4: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014dbf8: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014dbfc: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014dc00: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014dc04: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014dc08: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014dc0c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014dc10: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014dc14: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014dc18: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014dc1c: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014dc20: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014dc24: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dc28: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014dc2c: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014dc30: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014dc34: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014dc38: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014dc3c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dc40: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dc44: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dc48: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014dc4c: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014dc50: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014dc54: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014dc58: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014dc5c: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014dc60: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014dc64: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014dc68: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014dc6c: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014dc70: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014dc74: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014dc78: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014dc7c: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014dc80: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014dc84: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014dc88: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014dc8c: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014dc90: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014dc94: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014dc98: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014dc9c: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014dca0: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014dca4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014dca8: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014dcac: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014dcb0: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014dcb4: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014dcb8: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014dcbc: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014dcc0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014dcc4: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014dcc8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014dccc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dcd0: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014dcd4: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014dcd8: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014dcdc: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014dce0: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014dce4: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014dce8: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014dcec: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dcf0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dcf4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dcf8: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014dcfc: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014dd00: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014dd04: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014dd08: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014dd0c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014dd10: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014dd14: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014dd18: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014dd1c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014dd20: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014dd24: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014dd28: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014dd2c: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014dd30: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014dd34: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014dd38: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014dd3c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014dd40: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014dd44: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014dd48: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014dd4c: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014dd50: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014dd54: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dd58: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014dd5c: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014dd60: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014dd64: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014dd68: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014dd6c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dd70: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dd74: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dd78: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014dd7c: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014dd80: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014dd84: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014dd88: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014dd8c: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014dd90: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014dd94: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014dd98: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014dd9c: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014dda0: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014dda4: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014dda8: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014ddac: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014ddb0: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014ddb4: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014ddb8: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014ddbc: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014ddc0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ddc4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ddc8: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014ddcc: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014ddd0: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014ddd4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ddd8: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014dddc: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014dde0: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014dde4: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014dde8: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014ddec: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ddf0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ddf4: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014ddf8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ddfc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014de00: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014de04: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014de08: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014de0c: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014de10: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014de14: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014de18: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014de1c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014de20: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014de24: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014de28: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014de2c: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014de30: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014de34: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014de38: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014de3c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014de40: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014de44: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014de48: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014de4c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014de50: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014de54: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014de58: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014de5c: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014de60: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014de64: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014de68: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014de6c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014de70: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014de74: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014de78: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014de7c: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014de80: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014de84: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014de88: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014de8c: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014de90: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014de94: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014de98: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014de9c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dea0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dea4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dea8: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014deac: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014deb0: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014deb4: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014deb8: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014debc: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014dec0: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014dec4: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014dec8: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014decc: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014ded0: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014ded4: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014ded8: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014dedc: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014dee0: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014dee4: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014dee8: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014deec: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014def0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014def4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014def8: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014defc: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014df00: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014df04: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014df08: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014df0c: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014df10: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014df14: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014df18: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014df1c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014df20: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014df24: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014df28: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014df2c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014df30: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014df34: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014df38: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014df3c: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014df40: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014df44: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014df48: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014df4c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014df50: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014df54: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014df58: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014df5c: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014df60: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014df64: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014df68: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014df6c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014df70: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014df74: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014df78: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014df7c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014df80: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014df84: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014df88: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014df8c: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014df90: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014df94: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014df98: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014df9c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014dfa0: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014dfa4: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014dfa8: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014dfac: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014dfb0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014dfb4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014dfb8: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014dfbc: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014dfc0: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014dfc4: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014dfc8: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014dfcc: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014dfd0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014dfd4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014dfd8: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014dfdc: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014dfe0: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014dfe4: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014dfe8: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014dfec: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014dff0: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014dff4: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014dff8: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014dffc: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014e000: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014e004: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014e008: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014e00c: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014e010: addu $t5, $t5, $v1
    /* pref 0, 0x80($a0) */                                     // 0x0014e014: pref 0, 0x80($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014e018: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014e01c: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014e020: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014e024: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014e028: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014e02c: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014e030: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e034: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e038: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e03c: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e040: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e044: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e048: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e04c: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e050: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e054: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e058: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e05c: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e060: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e064: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e068: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e06c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e070: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e074: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e078: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e07c: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014e080: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014e084: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e088: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014e08c: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e090: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e094: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e098: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e09c: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014e0a0: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014e0a4: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e0a8: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014e0ac: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014e0b0: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e0b4: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e0b8: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e0bc: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e0c0: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e0c4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e0c8: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e0cc: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e0d0: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e0d4: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e0d8: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e0dc: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e0e0: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e0e4: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e0e8: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e0ec: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e0f0: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e0f4: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e0f8: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e0fc: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e100: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e104: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e108: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e10c: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e110: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e114: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e118: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e11c: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e120: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e124: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e128: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e12c: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e130: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e134: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014e138: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e13c: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e140: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014e144: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014e148: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014e14c: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014e150: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014e154: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014e158: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014e15c: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014e160: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e164: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e168: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e16c: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e170: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e174: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e178: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e17c: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e180: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e184: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e188: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e18c: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e190: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e194: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e198: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e19c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e1a0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e1a4: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e1a8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e1ac: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014e1b0: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014e1b4: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e1b8: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014e1bc: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e1c0: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e1c4: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e1c8: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e1cc: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014e1d0: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014e1d4: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e1d8: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014e1dc: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014e1e0: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e1e4: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e1e8: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e1ec: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e1f0: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e1f4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e1f8: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e1fc: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e200: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e204: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e208: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e20c: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e210: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e214: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e218: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e21c: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e220: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e224: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e228: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e22c: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e230: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e234: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e238: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e23c: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e240: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e244: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e248: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e24c: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e250: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e254: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e258: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e25c: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e260: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e264: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014e268: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e26c: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e270: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014e274: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014e278: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014e27c: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014e280: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014e284: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014e288: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014e28c: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014e290: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e294: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e298: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e29c: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e2a0: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e2a4: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e2a8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e2ac: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e2b0: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e2b4: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e2b8: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e2bc: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e2c0: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e2c4: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e2c8: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e2cc: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e2d0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e2d4: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e2d8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e2dc: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014e2e0: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014e2e4: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e2e8: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014e2ec: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e2f0: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e2f4: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e2f8: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e2fc: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014e300: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014e304: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e308: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014e30c: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014e310: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e314: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e318: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e31c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e320: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e324: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e328: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e32c: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e330: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e334: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e338: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e33c: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e340: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e344: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e348: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e34c: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e350: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e354: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e358: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e35c: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e360: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e364: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e368: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e36c: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e370: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e374: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e378: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e37c: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e380: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e384: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e388: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e38c: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e390: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e394: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014e398: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e39c: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e3a0: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014e3a4: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014e3a8: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014e3ac: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014e3b0: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014e3b4: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014e3b8: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014e3bc: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014e3c0: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e3c4: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e3c8: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e3cc: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e3d0: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e3d4: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e3d8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e3dc: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e3e0: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e3e4: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e3e8: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e3ec: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e3f0: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e3f4: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e3f8: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e3fc: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e400: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e404: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e408: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e40c: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014e410: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014e414: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014e418: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e41c: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e420: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e424: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e428: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e42c: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014e430: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014e434: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e438: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014e43c: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014e440: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e444: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e448: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e44c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e450: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e454: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e458: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e45c: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e460: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e464: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e468: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e46c: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e470: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e474: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e478: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e47c: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e480: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e484: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e488: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e48c: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e490: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e494: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e498: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e49c: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e4a0: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e4a4: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e4a8: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e4ac: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e4b0: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e4b4: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e4b8: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e4bc: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e4c0: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014e4c4: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e4c8: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e4cc: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e4d0: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014e4d4: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014e4d8: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014e4dc: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014e4e0: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014e4e4: addu $t5, $t5, $v1
    /* pref 0, 0xa0($a0) */                                     // 0x0014e4e8: pref 0, 0xa0($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014e4ec: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014e4f0: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014e4f4: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014e4f8: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014e4fc: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014e500: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014e504: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e508: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e50c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e510: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e514: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e518: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e51c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e520: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e524: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e528: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e52c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e530: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e534: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e538: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e53c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e540: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e544: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e548: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e54c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e550: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014e554: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014e558: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e55c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014e560: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e564: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e568: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e56c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e570: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014e574: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014e578: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e57c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014e580: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014e584: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e588: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e58c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e590: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e594: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e598: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e59c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e5a0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e5a4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e5a8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e5ac: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e5b0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e5b4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e5b8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e5bc: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e5c0: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e5c4: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e5c8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e5cc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e5d0: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e5d4: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e5d8: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e5dc: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e5e0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e5e4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e5e8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e5ec: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e5f0: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e5f4: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e5f8: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e5fc: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e600: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e604: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e608: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014e60c: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e610: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e614: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014e618: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014e61c: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014e620: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014e624: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014e628: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014e62c: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014e630: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014e634: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e638: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e63c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e640: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e644: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e648: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e64c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e650: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e654: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e658: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e65c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e660: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e664: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e668: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e66c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e670: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e674: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e678: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e67c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e680: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014e684: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014e688: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e68c: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014e690: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e694: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e698: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e69c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e6a0: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014e6a4: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014e6a8: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e6ac: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014e6b0: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014e6b4: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e6b8: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e6bc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e6c0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e6c4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e6c8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e6cc: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e6d0: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e6d4: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e6d8: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e6dc: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e6e0: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e6e4: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e6e8: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e6ec: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e6f0: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e6f4: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e6f8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e6fc: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e700: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e704: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e708: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e70c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e710: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e714: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e718: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e71c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e720: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e724: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e728: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e72c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e730: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e734: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e738: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014e73c: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e740: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e744: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014e748: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014e74c: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014e750: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014e754: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014e758: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014e75c: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014e760: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014e764: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e768: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e76c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e770: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e774: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e778: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e77c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e780: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e784: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e788: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e78c: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e790: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e794: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e798: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e79c: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e7a0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e7a4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e7a8: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e7ac: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e7b0: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014e7b4: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014e7b8: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e7bc: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014e7c0: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e7c4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e7c8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e7cc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e7d0: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014e7d4: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014e7d8: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e7dc: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014e7e0: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014e7e4: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e7e8: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e7ec: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e7f0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e7f4: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e7f8: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e7fc: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e800: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e804: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e808: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e80c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e810: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e814: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e818: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e81c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e820: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e824: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e828: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e82c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e830: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e834: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e838: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e83c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e840: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e844: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e848: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e84c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e850: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e854: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e858: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e85c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e860: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e864: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e868: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014e86c: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e870: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e874: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014e878: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014e87c: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014e880: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014e884: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014e888: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014e88c: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014e890: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014e894: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e898: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e89c: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e8a0: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e8a4: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e8a8: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e8ac: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e8b0: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e8b4: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e8b8: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014e8bc: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014e8c0: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014e8c4: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e8c8: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e8cc: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014e8d0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e8d4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e8d8: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e8dc: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e8e0: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014e8e4: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014e8e8: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014e8ec: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e8f0: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e8f4: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e8f8: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e8fc: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e900: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014e904: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014e908: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014e90c: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014e910: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014e914: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014e918: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014e91c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e920: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e924: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014e928: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e92c: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014e930: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014e934: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014e938: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014e93c: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014e940: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014e944: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014e948: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014e94c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014e950: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014e954: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014e958: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014e95c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014e960: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014e964: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014e968: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014e96c: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014e970: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014e974: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014e978: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014e97c: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014e980: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014e984: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014e988: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014e98c: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014e990: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014e994: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014e998: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014e99c: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014e9a0: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014e9a4: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014e9a8: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014e9ac: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014e9b0: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014e9b4: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014e9b8: addu $t5, $t5, $v1
    /* pref 0, 0xc0($a0) */                                     // 0x0014e9bc: pref 0, 0xc0($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014e9c0: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014e9c4: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014e9c8: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014e9cc: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014e9d0: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014e9d4: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014e9d8: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014e9dc: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014e9e0: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014e9e4: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014e9e8: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014e9ec: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014e9f0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014e9f4: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014e9f8: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014e9fc: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014ea00: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014ea04: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014ea08: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ea0c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ea10: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014ea14: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ea18: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ea1c: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ea20: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ea24: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014ea28: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014ea2c: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ea30: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014ea34: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ea38: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ea3c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ea40: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ea44: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014ea48: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014ea4c: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014ea50: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014ea54: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014ea58: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014ea5c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014ea60: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ea64: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ea68: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014ea6c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ea70: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014ea74: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014ea78: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ea7c: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014ea80: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014ea84: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014ea88: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014ea8c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ea90: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ea94: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ea98: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ea9c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014eaa0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014eaa4: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014eaa8: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014eaac: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014eab0: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014eab4: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014eab8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014eabc: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014eac0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014eac4: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014eac8: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014eacc: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014ead0: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014ead4: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014ead8: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014eadc: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014eae0: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014eae4: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014eae8: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014eaec: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014eaf0: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014eaf4: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014eaf8: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014eafc: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014eb00: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014eb04: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014eb08: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014eb0c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014eb10: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014eb14: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014eb18: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014eb1c: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014eb20: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014eb24: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014eb28: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014eb2c: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014eb30: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014eb34: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014eb38: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014eb3c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014eb40: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014eb44: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014eb48: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014eb4c: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014eb50: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014eb54: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014eb58: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014eb5c: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014eb60: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014eb64: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014eb68: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014eb6c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014eb70: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014eb74: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014eb78: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014eb7c: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014eb80: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014eb84: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014eb88: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014eb8c: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014eb90: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014eb94: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014eb98: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014eb9c: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014eba0: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014eba4: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014eba8: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ebac: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014ebb0: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014ebb4: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014ebb8: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014ebbc: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ebc0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ebc4: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ebc8: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ebcc: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ebd0: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ebd4: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014ebd8: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ebdc: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ebe0: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ebe4: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ebe8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ebec: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ebf0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ebf4: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014ebf8: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014ebfc: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014ec00: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014ec04: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014ec08: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014ec0c: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014ec10: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014ec14: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014ec18: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014ec1c: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014ec20: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014ec24: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014ec28: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014ec2c: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014ec30: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014ec34: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014ec38: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014ec3c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ec40: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ec44: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014ec48: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014ec4c: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014ec50: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ec54: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014ec58: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014ec5c: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014ec60: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014ec64: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014ec68: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ec6c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ec70: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014ec74: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ec78: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ec7c: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ec80: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ec84: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014ec88: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014ec8c: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ec90: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014ec94: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ec98: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ec9c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014eca0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014eca4: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014eca8: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014ecac: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014ecb0: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014ecb4: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014ecb8: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014ecbc: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014ecc0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ecc4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ecc8: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014eccc: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ecd0: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014ecd4: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014ecd8: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ecdc: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014ece0: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014ece4: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014ece8: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014ecec: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ecf0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ecf4: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ecf8: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ecfc: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ed00: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ed04: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014ed08: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ed0c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ed10: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ed14: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ed18: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ed1c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ed20: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ed24: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014ed28: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014ed2c: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014ed30: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014ed34: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014ed38: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014ed3c: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014ed40: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014ed44: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014ed48: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014ed4c: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014ed50: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014ed54: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014ed58: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014ed5c: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014ed60: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014ed64: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014ed68: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014ed6c: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ed70: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ed74: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014ed78: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014ed7c: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014ed80: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ed84: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014ed88: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014ed8c: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014ed90: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014ed94: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014ed98: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ed9c: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014eda0: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014eda4: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014eda8: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014edac: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014edb0: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014edb4: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014edb8: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014edbc: lbu $t0, 7($t6)
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014edc0: lbu $a1, 0x47($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014edc4: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014edc8: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014edcc: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014edd0: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014edd4: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014edd8: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014eddc: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014ede0: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014ede4: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014ede8: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014edec: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014edf0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014edf4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014edf8: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014edfc: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ee00: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014ee04: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014ee08: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ee0c: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014ee10: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014ee14: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014ee18: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014ee1c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ee20: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ee24: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ee28: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ee2c: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ee30: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ee34: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014ee38: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ee3c: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ee40: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ee44: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ee48: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ee4c: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ee50: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ee54: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014ee58: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014ee5c: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014ee60: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014ee64: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014ee68: ppacb $a1, $a1, $t8
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014ee6c: sq $a1, 0x30($a2)
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014ee70: pminh $t7, $t7, $t9
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014ee74: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014ee78: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014ee7c: sq $a1, 0x30($t5)
    a0 = a0 + 0x20;                                             // 0x0014ee80: addiu $a0, $a0, 0x20
    t6 = t6 + 8;                                                // 0x0014ee84: addiu $t6, $t6, 8
    a2 = a2 + v1;                                               // 0x0014ee88: addu $a2, $a2, $v1
    t5 = t5 + v1;                                               // 0x0014ee8c: addu $t5, $t5, $v1
    /* pref 0, 0xe0($a0) */                                     // 0x0014ee90: pref 0, 0xe0($a0)
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x0014ee94: lbu $t4, 1($a0)
    t3 = *(uint8_t*)(a0);                                       // 0x0014ee98: lbu $t3, 0($a0)
    t2 = *(uint8_t*)((a0) + 0x11);                              // 0x0014ee9c: lbu $t2, 0x11($a0)
    t1 = *(uint8_t*)((a0) + 0x10);                              // 0x0014eea0: lbu $t1, 0x10($a0)
    t0 = *(uint8_t*)(t6);                                       // 0x0014eea4: lbu $t0, 0($t6)
    a1 = *(uint8_t*)((t6) + 0x40);                              // 0x0014eea8: lbu $a1, 0x40($t6)
    t4 = t4 << 3;                                               // 0x0014eeac: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014eeb0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014eeb4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014eeb8: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014eebc: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014eec0: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014eec4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014eec8: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014eecc: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014eed0: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014eed4: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014eed8: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014eedc: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014eee0: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014eee4: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014eee8: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014eeec: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014eef0: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014eef4: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014eef8: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x12);                              // 0x0014eefc: lbu $t1, 0x12($a0)
    t0 = *(uint8_t*)((t6) + 1);                                 // 0x0014ef00: lbu $t0, 1($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ef04: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x41);                              // 0x0014ef08: lbu $a1, 0x41($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ef0c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ef10: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ef14: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ef18: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 3);                                 // 0x0014ef1c: lbu $t4, 3($a0)
    t3 = *(uint8_t*)((a0) + 2);                                 // 0x0014ef20: lbu $t3, 2($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014ef24: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x13);                              // 0x0014ef28: lbu $t2, 0x13($a0)
    t4 = t4 << 3;                                               // 0x0014ef2c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014ef30: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014ef34: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014ef38: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014ef3c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014ef40: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014ef44: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014ef48: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014ef4c: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014ef50: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014ef54: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014ef58: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014ef5c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014ef60: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014ef64: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014ef68: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014ef6c: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014ef70: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014ef74: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014ef78: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014ef7c: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014ef80: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ef84: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014ef88: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014ef8c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014ef90: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014ef94: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014ef98: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014ef9c: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014efa0: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014efa4: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014efa8: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014efac: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014efb0: pminh $t7, $t7, $t9
    *(vec128_t*)(a2) = a1;                                      // 0x0014efb4: sq $a1, 0($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014efb8: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014efbc: ppacb $a1, $t0, $t7
    *(vec128_t*)(t5) = a1;                                      // 0x0014efc0: sq $a1, 0($t5)
    t4 = *(uint8_t*)((a0) + 5);                                 // 0x0014efc4: lbu $t4, 5($a0)
    t3 = *(uint8_t*)((a0) + 4);                                 // 0x0014efc8: lbu $t3, 4($a0)
    t2 = *(uint8_t*)((a0) + 0x15);                              // 0x0014efcc: lbu $t2, 0x15($a0)
    t1 = *(uint8_t*)((a0) + 0x14);                              // 0x0014efd0: lbu $t1, 0x14($a0)
    t0 = *(uint8_t*)((t6) + 2);                                 // 0x0014efd4: lbu $t0, 2($t6)
    a1 = *(uint8_t*)((t6) + 0x42);                              // 0x0014efd8: lbu $a1, 0x42($t6)
    t4 = t4 << 3;                                               // 0x0014efdc: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014efe0: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014efe4: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014efe8: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014efec: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014eff0: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014eff4: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014eff8: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014effc: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014f000: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014f004: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014f008: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014f00c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f010: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f014: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014f018: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f01c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f020: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f024: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f028: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x16);                              // 0x0014f02c: lbu $t1, 0x16($a0)
    t0 = *(uint8_t*)((t6) + 3);                                 // 0x0014f030: lbu $t0, 3($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f034: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x43);                              // 0x0014f038: lbu $a1, 0x43($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f03c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f040: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f044: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f048: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 7);                                 // 0x0014f04c: lbu $t4, 7($a0)
    t3 = *(uint8_t*)((a0) + 6);                                 // 0x0014f050: lbu $t3, 6($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014f054: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x17);                              // 0x0014f058: lbu $t2, 0x17($a0)
    t4 = t4 << 3;                                               // 0x0014f05c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014f060: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014f064: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014f068: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014f06c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014f070: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014f074: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014f078: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014f07c: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014f080: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014f084: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014f088: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014f08c: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014f090: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f094: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f098: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014f09c: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014f0a0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f0a4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f0a8: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014f0ac: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f0b0: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f0b4: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f0b8: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f0bc: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f0c0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f0c4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f0c8: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014f0cc: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014f0d0: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014f0d4: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014f0d8: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014f0dc: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014f0e0: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x10) = a1;                             // 0x0014f0e4: sq $a1, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014f0e8: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014f0ec: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x10) = a1;                             // 0x0014f0f0: sq $a1, 0x10($t5)
    t4 = *(uint8_t*)((a0) + 9);                                 // 0x0014f0f4: lbu $t4, 9($a0)
    t3 = *(uint8_t*)((a0) + 8);                                 // 0x0014f0f8: lbu $t3, 8($a0)
    t2 = *(uint8_t*)((a0) + 0x19);                              // 0x0014f0fc: lbu $t2, 0x19($a0)
    t1 = *(uint8_t*)((a0) + 0x18);                              // 0x0014f100: lbu $t1, 0x18($a0)
    t0 = *(uint8_t*)((t6) + 4);                                 // 0x0014f104: lbu $t0, 4($t6)
    a1 = *(uint8_t*)((t6) + 0x44);                              // 0x0014f108: lbu $a1, 0x44($t6)
    t4 = t4 << 3;                                               // 0x0014f10c: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014f110: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014f114: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014f118: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014f11c: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014f120: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014f124: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014f128: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014f12c: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014f130: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014f134: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014f138: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014f13c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f140: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f144: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014f148: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f14c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f150: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f154: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f158: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1a);                              // 0x0014f15c: lbu $t1, 0x1a($a0)
    t0 = *(uint8_t*)((t6) + 5);                                 // 0x0014f160: lbu $t0, 5($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f164: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x45);                              // 0x0014f168: lbu $a1, 0x45($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f16c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f170: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f174: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f178: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xb);                               // 0x0014f17c: lbu $t4, 0xb($a0)
    t3 = *(uint8_t*)((a0) + 0xa);                               // 0x0014f180: lbu $t3, 0xa($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014f184: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1b);                              // 0x0014f188: lbu $t2, 0x1b($a0)
    t4 = t4 << 3;                                               // 0x0014f18c: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014f190: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014f194: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014f198: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014f19c: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014f1a0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014f1a4: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014f1a8: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014f1ac: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014f1b0: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014f1b4: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014f1b8: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014f1bc: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014f1c0: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f1c4: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f1c8: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014f1cc: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014f1d0: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f1d4: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f1d8: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014f1dc: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f1e0: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f1e4: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f1e8: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f1ec: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f1f0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f1f4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f1f8: pmaxh $t2, $t3, $s0
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014f1fc: paddsh $t0, $s2, $s1
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014f200: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014f204: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014f208: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014f20c: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014f210: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x20) = a1;                             // 0x0014f214: sq $a1, 0x20($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014f218: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014f21c: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x20) = a1;                             // 0x0014f220: sq $a1, 0x20($t5)
    t4 = *(uint8_t*)((a0) + 0xd);                               // 0x0014f224: lbu $t4, 0xd($a0)
    t3 = *(uint8_t*)((a0) + 0xc);                               // 0x0014f228: lbu $t3, 0xc($a0)
    t2 = *(uint8_t*)((a0) + 0x1d);                              // 0x0014f22c: lbu $t2, 0x1d($a0)
    t1 = *(uint8_t*)((a0) + 0x1c);                              // 0x0014f230: lbu $t1, 0x1c($a0)
    t0 = *(uint8_t*)((t6) + 6);                                 // 0x0014f234: lbu $t0, 6($t6)
    a1 = *(uint8_t*)((t6) + 0x46);                              // 0x0014f238: lbu $a1, 0x46($t6)
    t4 = t4 << 3;                                               // 0x0014f23c: sll $t4, $t4, 3
    t3 = t3 << 3;                                               // 0x0014f240: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014f244: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014f248: addu $t3, $a3, $t3
    t2 = t2 << 3;                                               // 0x0014f24c: sll $t2, $t2, 3
    t2 = a3 + t2;                                               // 0x0014f250: addu $t2, $a3, $t2
    t1 = t1 << 3;                                               // 0x0014f254: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014f258: sll $t0, $t0, 3
    t1 = a3 + t1;                                               // 0x0014f25c: addu $t1, $a3, $t1
    a1 = a1 << 3;                                               // 0x0014f260: sll $a1, $a1, 3
    s3 = *(int64_t*)(t4);                                       // 0x0014f264: ld $s3, 0($t4)
    t0 = a3 + t0;                                               // 0x0014f268: addu $t0, $a3, $t0
    s2 = *(int64_t*)(t3);                                       // 0x0014f26c: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f270: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f274: addu $a1, $a3, $a1
    t1 = *(int64_t*)(t1);                                       // 0x0014f278: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f27c: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f280: ld $t3, 0x1000($a1)
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f284: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f288: pcpyld $s2, $s1, $t1
    t1 = *(uint8_t*)((a0) + 0x1e);                              // 0x0014f28c: lbu $t1, 0x1e($a0)
    t0 = *(uint8_t*)((t6) + 7);                                 // 0x0014f290: lbu $t0, 7($t6)
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f294: paddsh $t4, $t4, $t3
    a1 = *(uint8_t*)((t6) + 0x47);                              // 0x0014f298: lbu $a1, 0x47($t6)
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f29c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f2a0: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f2a4: psrah $t3, $t4, 6
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f2a8: pmaxh $t2, $t3, $s0
    t4 = *(uint8_t*)((a0) + 0xf);                               // 0x0014f2ac: lbu $t4, 0xf($a0)
    t3 = *(uint8_t*)((a0) + 0xe);                               // 0x0014f2b0: lbu $t3, 0xe($a0)
    /* MMI: pminh $t8, $t2, $t9 */                              // 0x0014f2b4: pminh $t8, $t2, $t9
    t2 = *(uint8_t*)((a0) + 0x1f);                              // 0x0014f2b8: lbu $t2, 0x1f($a0)
    t4 = t4 << 3;                                               // 0x0014f2bc: sll $t4, $t4, 3
    /* MMI: paddsh $t7, $s2, $s1 */                             // 0x0014f2c0: paddsh $t7, $s2, $s1
    t3 = t3 << 3;                                               // 0x0014f2c4: sll $t3, $t3, 3
    t4 = a3 + t4;                                               // 0x0014f2c8: addu $t4, $a3, $t4
    t3 = a3 + t3;                                               // 0x0014f2cc: addu $t3, $a3, $t3
    t1 = t1 << 3;                                               // 0x0014f2d0: sll $t1, $t1, 3
    t0 = t0 << 3;                                               // 0x0014f2d4: sll $t0, $t0, 3
    a1 = a1 << 3;                                               // 0x0014f2d8: sll $a1, $a1, 3
    t1 = a3 + t1;                                               // 0x0014f2dc: addu $t1, $a3, $t1
    s3 = *(int64_t*)(t4);                                       // 0x0014f2e0: ld $s3, 0($t4)
    t2 = t2 << 3;                                               // 0x0014f2e4: sll $t2, $t2, 3
    t0 = a3 + t0;                                               // 0x0014f2e8: addu $t0, $a3, $t0
    t2 = a3 + t2;                                               // 0x0014f2ec: addu $t2, $a3, $t2
    s2 = *(int64_t*)(t3);                                       // 0x0014f2f0: ld $s2, 0($t3)
    s1 = *(int64_t*)(t2);                                       // 0x0014f2f4: ld $s1, 0($t2)
    a1 = a3 + a1;                                               // 0x0014f2f8: addu $a1, $a3, $a1
    /* MMI: psrah $t7, $t7, 6 */                                // 0x0014f2fc: psrah $t7, $t7, 6
    t1 = *(int64_t*)(t1);                                       // 0x0014f300: ld $t1, 0($t1)
    t4 = *(int64_t*)((t0) + 0x800);                             // 0x0014f304: ld $t4, 0x800($t0)
    t3 = *(int64_t*)((a1) + 0x1000);                            // 0x0014f308: ld $t3, 0x1000($a1)
    /* MMI: pmaxh $t7, $t7, $s0 */                              // 0x0014f30c: pmaxh $t7, $t7, $s0
    t2 = (uint128_t)s3 << 64 | (uint64_t)s2;  // pack two 64-bit  // 0x0014f310: pcpyld $t2, $s3, $s2
    s2 = (uint128_t)s1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014f314: pcpyld $s2, $s1, $t1
    /* MMI: paddsh $t4, $t4, $t3 */                             // 0x0014f318: paddsh $t4, $t4, $t3
    s1 = (uint128_t)t4 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0014f31c: pcpyld $s1, $t4, $t4
    /* MMI: paddsh $t4, $t2, $s1 */                             // 0x0014f320: paddsh $t4, $t2, $s1
    /* MMI: psrah $t3, $t4, 6 */                                // 0x0014f324: psrah $t3, $t4, 6
    /* MMI: paddsh $t0, $s2, $s1 */                             // 0x0014f328: paddsh $t0, $s2, $s1
    /* MMI: pmaxh $t2, $t3, $s0 */                              // 0x0014f32c: pmaxh $t2, $t3, $s0
    /* MMI: psrah $t0, $t0, 6 */                                // 0x0014f330: psrah $t0, $t0, 6
    /* MMI: pminh $a1, $t2, $t9 */                              // 0x0014f334: pminh $a1, $t2, $t9
    /* MMI: pmaxh $t0, $t0, $s0 */                              // 0x0014f338: pmaxh $t0, $t0, $s0
    /* MMI: ppacb $a1, $a1, $t8 */                              // 0x0014f33c: ppacb $a1, $a1, $t8
    /* MMI: pminh $t7, $t7, $t9 */                              // 0x0014f340: pminh $t7, $t7, $t9
    *(vec128_t*)((a2) + 0x30) = a1;                             // 0x0014f344: sq $a1, 0x30($a2)
    /* MMI: pminh $t0, $t0, $t9 */                              // 0x0014f348: pminh $t0, $t0, $t9
    /* MMI: ppacb $a1, $t0, $t7 */                              // 0x0014f34c: ppacb $a1, $t0, $t7
    *(vec128_t*)((t5) + 0x30) = a1;                             // 0x0014f350: sq $a1, 0x30($t5)
    s0 = *(vec128_t*)(sp);                                      // 0x0014f354: lq $s0, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0014f358: lq $s1, 0x10($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0014f35c: lq $s2, 0x20($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0014f360: lq $s3, 0x30($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0014f364: ld $s4, 0x40($sp)
    return;                                                     // 0x0014f368: jr $ra
    sp = sp + 0x50;                                             // 0x0014f36c: addiu $sp, $sp, 0x50
}