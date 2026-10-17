void func_0014a510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0014a510: addiu $sp, $sp, -0x60
    v0 = a1;                                                    // 0x0014a514: move $v0, $a1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x0014a518: sd $s5, 0x50($sp)
    s5 = a0;                                                    // 0x0014a51c: move $s5, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0014a520: sq $s0, 0($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0014a524: sq $s1, 0x10($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0014a528: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0014a52c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0014a530: sq $s4, 0x40($sp)
    t8 = (int64_t)s5 << 0x20;                                   // 0x0014a534: dsll32 $t8, $s5, 0
    v1 = 0xff << 16;                                            // 0x0014a538: lui $v1, 0xff
    a0 = 0x00ff00ff;  // v1 | 0xff                              // 0x0014a53c: ori $a0, $v1, 0xff
    v1 = (int64_t)a0 << 0x20;                                   // 0x0014a540: dsll32 $v1, $a0, 0
    t7 = (int64_t)v0 << 0x20;                                   // 0x0014a544: dsll32 $t7, $v0, 0
    v1 = a0 | v1;                                               // 0x0014a548: or $v1, $a0, $v1
    t8 = (uint64_t)t8 >> 0x20;                                  // 0x0014a54c: dsrl32 $t8, $t8, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014a550: dsrl32 $t7, $t7, 0
    t3 = t3 & 0;                                                // 0x0014a554: andi $t3, $t3, 0
    t3 = (uint128_t)t3 << 64 | (uint64_t)t3;  // pack two 64-bit  // 0x0014a558: pcpyld $t3, $t3, $t3
    /* MMI: pcpyh $t3, $t3 */                                   // 0x0014a55c: pcpyh $t3, $t3
    s0 = t8 + 0x100;                                            // 0x0014a560: daddiu $s0, $t8, 0x100
    t4 = (uint128_t)v1 << 64 | (uint64_t)v1;  // pack two 64-bit  // 0x0014a564: pcpyld $t4, $v1, $v1
    /* pref 0, 0($t8) */                                        // 0x0014a568: pref 0, 0($t8)
    /* pref 0, 0x100($t8) */                                    // 0x0014a56c: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014a570: pref 0, 0x140($t8)
    s4 = v0 + 0x80;                                             // 0x0014a574: addiu $s4, $v0, 0x80
    a3 = *(uint8_t*)(t8);                                       // 0x0014a578: lbu $a3, 0($t8)
    t9 = t8 + 0x20;                                             // 0x0014a57c: daddiu $t9, $t8, 0x20
    t0 = *(uint8_t*)((t8) + 0x11);                              // 0x0014a580: lbu $t0, 0x11($t8)
    s2 = *(uint8_t*)(s0);                                       // 0x0014a584: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014a588: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t8) + 1);                                 // 0x0014a58c: lbu $v1, 1($t8)
    s1 = *(uint8_t*)((t8) + 0x10);                              // 0x0014a590: lbu $s1, 0x10($t8)
    a3 = a3 << 3;                                               // 0x0014a594: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014a598: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014a59c: sll $t0, $t0, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014a5a0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014a5a4: addu $t0, $a2, $t0
    s2 = s2 << 3;                                               // 0x0014a5a8: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014a5ac: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014a5b0: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014a5b4: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014a5b8: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014a5bc: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a5c0: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a5c4: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a5c8: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014a5cc: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014a5d0: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014a5d4: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014a5d8: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a5dc: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014a5e0: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014a5e4: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a5e8: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a5ec: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a5f0: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014a5f4: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014a5f8: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014a5fc: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a600: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t8) + 0x12);                              // 0x0014a604: lbu $s1, 0x12($t8)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a608: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a60c: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t8) + 3);                                 // 0x0014a610: lbu $v1, 3($t8)
    a3 = *(uint8_t*)((t8) + 2);                                 // 0x0014a614: lbu $a3, 2($t8)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014a618: pminh $t5, $t0, $t4
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014a61c: paddsh $t6, $a0, $t1
    t0 = *(uint8_t*)((t8) + 0x13);                              // 0x0014a620: lbu $t0, 0x13($t8)
    v1 = v1 << 3;                                               // 0x0014a624: sll $v1, $v1, 3
    s3 = a2 + s3;                                               // 0x0014a628: addu $s3, $a2, $s3
    a3 = a3 << 3;                                               // 0x0014a62c: sll $a3, $a3, 3
    v1 = a2 + v1;                                               // 0x0014a630: addu $v1, $a2, $v1
    a3 = a2 + a3;                                               // 0x0014a634: addu $a3, $a2, $a3
    s1 = s1 << 3;                                               // 0x0014a638: sll $s1, $s1, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014a63c: ld $a0, 0($a3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014a640: psrah $t6, $t6, 6
    v1 = *(int64_t*)(v1);                                       // 0x0014a644: ld $v1, 0($v1)
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a648: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a64c: ld $t2, 0x1000($s3)
    t0 = t0 << 3;                                               // 0x0014a650: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014a654: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014a658: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014a65c: ld $a3, 0($t0)
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014a660: pmaxh $t6, $t6, $t3
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a664: paddsh $t1, $t1, $t2
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a668: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014a66c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a670: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a674: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014a678: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a67c: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a680: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a684: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014a688: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014a68c: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014a690: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014a694: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014a698: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014a69c: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014a6a0: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014a6a4: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014a6a8: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t8) + 4);                                 // 0x0014a6ac: lbu $a3, 4($t8)
    t0 = *(uint8_t*)((t8) + 0x15);                              // 0x0014a6b0: lbu $t0, 0x15($t8)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014a6b4: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014a6b8: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t8) + 5);                                 // 0x0014a6bc: lbu $v1, 5($t8)
    s1 = *(uint8_t*)((t8) + 0x14);                              // 0x0014a6c0: lbu $s1, 0x14($t8)
    a3 = a3 << 3;                                               // 0x0014a6c4: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014a6c8: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014a6cc: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014a6d0: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014a6d4: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014a6d8: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014a6dc: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014a6e0: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014a6e4: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014a6e8: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014a6ec: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a6f0: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a6f4: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a6f8: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014a6fc: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014a700: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014a704: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014a708: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a70c: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014a710: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014a714: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a718: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a71c: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a720: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014a724: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014a728: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014a72c: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a730: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t8) + 0x16);                              // 0x0014a734: lbu $s1, 0x16($t8)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a738: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a73c: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t8) + 7);                                 // 0x0014a740: lbu $v1, 7($t8)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014a744: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t8) + 6);                                 // 0x0014a748: lbu $a3, 6($t8)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014a74c: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a750: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t8) + 0x17);                              // 0x0014a754: lbu $t0, 0x17($t8)
    v1 = v1 << 3;                                               // 0x0014a758: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014a75c: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014a760: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014a764: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014a768: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a76c: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a770: ld $t2, 0x1000($s3)
    a0 = *(int64_t*)(a3);                                       // 0x0014a774: ld $a0, 0($a3)
    s1 = a2 + s1;                                               // 0x0014a778: addu $s1, $a2, $s1
    v1 = *(int64_t*)(v1);                                       // 0x0014a77c: ld $v1, 0($v1)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014a780: psrah $t6, $t6, 6
    t0 = t0 << 3;                                               // 0x0014a784: sll $t0, $t0, 3
    t0 = a2 + t0;                                               // 0x0014a788: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014a78c: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a790: paddsh $t1, $t1, $t2
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a794: pcpyld $v1, $v1, $a0
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a798: pcpyld $t1, $t1, $t1
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014a79c: pmaxh $t6, $t6, $t3
    t0 = *(int64_t*)(s1);                                       // 0x0014a7a0: ld $t0, 0($s1)
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a7a4: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014a7a8: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a7ac: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a7b0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a7b4: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014a7b8: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014a7bc: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014a7c0: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014a7c4: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014a7c8: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014a7cc: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014a7d0: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014a7d4: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014a7d8: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t8) + 8);                                 // 0x0014a7dc: lbu $a3, 8($t8)
    t0 = *(uint8_t*)((t8) + 0x19);                              // 0x0014a7e0: lbu $t0, 0x19($t8)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014a7e4: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014a7e8: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t8) + 9);                                 // 0x0014a7ec: lbu $v1, 9($t8)
    s1 = *(uint8_t*)((t8) + 0x18);                              // 0x0014a7f0: lbu $s1, 0x18($t8)
    a3 = a3 << 3;                                               // 0x0014a7f4: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014a7f8: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014a7fc: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014a800: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014a804: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014a808: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014a80c: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014a810: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014a814: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014a818: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014a81c: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a820: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a824: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a828: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014a82c: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014a830: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014a834: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014a838: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a83c: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014a840: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014a844: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a848: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a84c: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a850: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014a854: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014a858: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014a85c: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a860: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t8) + 0x1a);                              // 0x0014a864: lbu $s1, 0x1a($t8)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a868: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a86c: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t8) + 0xb);                               // 0x0014a870: lbu $v1, 0xb($t8)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014a874: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t8) + 0xa);                               // 0x0014a878: lbu $a3, 0xa($t8)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014a87c: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a880: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t8) + 0x1b);                              // 0x0014a884: lbu $t0, 0x1b($t8)
    v1 = v1 << 3;                                               // 0x0014a888: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014a88c: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014a890: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014a894: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014a898: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a89c: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a8a0: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014a8a4: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014a8a8: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014a8ac: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014a8b0: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014a8b4: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014a8b8: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014a8bc: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a8c0: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014a8c4: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a8c8: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014a8cc: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a8d0: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a8d4: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014a8d8: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a8dc: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a8e0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a8e4: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014a8e8: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014a8ec: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014a8f0: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014a8f4: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014a8f8: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014a8fc: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014a900: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014a904: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014a908: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t8) + 0xc);                               // 0x0014a90c: lbu $a3, 0xc($t8)
    t0 = *(uint8_t*)((t8) + 0x1d);                              // 0x0014a910: lbu $t0, 0x1d($t8)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014a914: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014a918: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t8) + 0xd);                               // 0x0014a91c: lbu $v1, 0xd($t8)
    s1 = *(uint8_t*)((t8) + 0x1c);                              // 0x0014a920: lbu $s1, 0x1c($t8)
    a3 = a3 << 3;                                               // 0x0014a924: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014a928: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014a92c: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014a930: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014a934: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014a938: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014a93c: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014a940: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014a944: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014a948: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014a94c: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a950: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a954: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a958: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014a95c: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014a960: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014a964: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014a968: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014a96c: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a970: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014a974: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014a978: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a97c: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014a980: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014a984: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014a988: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014a98c: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014a990: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t8) + 0x1e);                              // 0x0014a994: lbu $s1, 0x1e($t8)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014a998: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014a99c: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t8) + 0xf);                               // 0x0014a9a0: lbu $v1, 0xf($t8)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014a9a4: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t8) + 0xe);                               // 0x0014a9a8: lbu $a3, 0xe($t8)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014a9ac: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014a9b0: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t8) + 0x1f);                              // 0x0014a9b4: lbu $t0, 0x1f($t8)
    v1 = v1 << 3;                                               // 0x0014a9b8: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014a9bc: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014a9c0: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014a9c4: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014a9c8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014a9cc: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014a9d0: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014a9d4: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014a9d8: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014a9dc: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014a9e0: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014a9e4: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014a9e8: addu $t0, $a2, $t0
    s0 = s0 + 8;                                                // 0x0014a9ec: daddiu $s0, $s0, 8
    a3 = *(int64_t*)(t0);                                       // 0x0014a9f0: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014a9f4: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014a9f8: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014a9fc: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014aa00: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014aa04: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014aa08: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014aa0c: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014aa10: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014aa14: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014aa18: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014aa1c: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014aa20: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014aa24: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014aa28: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014aa2c: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014aa30: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014aa34: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014aa38: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014aa3c: sq $v1, 0x70($t7)
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014aa40: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014aa44: dsrl32 $t7, $t7, 0
    /* pref 0, 0x20($t9) */                                     // 0x0014aa48: pref 0, 0x20($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014aa4c: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014aa50: pref 0, 0x140($t8)
    s4 = v0 + 0x100;                                            // 0x0014aa54: addiu $s4, $v0, 0x100
    a3 = *(uint8_t*)(t9);                                       // 0x0014aa58: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014aa5c: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014aa60: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014aa64: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014aa68: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014aa6c: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014aa70: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014aa74: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014aa78: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014aa7c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014aa80: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014aa84: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014aa88: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014aa8c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014aa90: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014aa94: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014aa98: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014aa9c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014aaa0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014aaa4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014aaa8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014aaac: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014aab0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014aab4: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014aab8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014aabc: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014aac0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014aac4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014aac8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014aacc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014aad0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014aad4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014aad8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014aadc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014aae0: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014aae4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014aae8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014aaec: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014aaf0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014aaf4: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014aaf8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014aafc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014ab00: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014ab04: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014ab08: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014ab0c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014ab10: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014ab14: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ab18: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ab1c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014ab20: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014ab24: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014ab28: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014ab2c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014ab30: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014ab34: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014ab38: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ab3c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014ab40: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ab44: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014ab48: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ab4c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ab50: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014ab54: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ab58: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ab5c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ab60: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014ab64: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014ab68: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014ab6c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014ab70: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014ab74: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014ab78: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014ab7c: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014ab80: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014ab84: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014ab88: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014ab8c: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014ab90: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014ab94: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014ab98: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014ab9c: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014aba0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014aba4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014aba8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014abac: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014abb0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014abb4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014abb8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014abbc: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014abc0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014abc4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014abc8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014abcc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014abd0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014abd4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014abd8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014abdc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014abe0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014abe4: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014abe8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014abec: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014abf0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014abf4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014abf8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014abfc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014ac00: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014ac04: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014ac08: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ac0c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014ac10: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ac14: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ac18: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014ac1c: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014ac20: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014ac24: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014ac28: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ac2c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014ac30: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014ac34: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014ac38: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014ac3c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014ac40: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014ac44: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ac48: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ac4c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014ac50: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014ac54: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014ac58: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014ac5c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014ac60: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014ac64: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014ac68: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ac6c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014ac70: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ac74: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014ac78: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ac7c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ac80: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014ac84: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ac88: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ac8c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ac90: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014ac94: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014ac98: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014ac9c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014aca0: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014aca4: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014aca8: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014acac: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014acb0: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014acb4: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014acb8: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014acbc: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014acc0: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014acc4: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014acc8: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014accc: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014acd0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014acd4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014acd8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014acdc: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014ace0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014ace4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014ace8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014acec: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014acf0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014acf4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014acf8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014acfc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ad00: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ad04: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014ad08: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014ad0c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014ad10: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014ad14: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ad18: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014ad1c: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014ad20: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ad24: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ad28: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ad2c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014ad30: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014ad34: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014ad38: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ad3c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014ad40: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ad44: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ad48: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014ad4c: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014ad50: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014ad54: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014ad58: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ad5c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014ad60: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014ad64: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014ad68: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014ad6c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014ad70: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014ad74: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ad78: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ad7c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014ad80: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014ad84: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014ad88: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014ad8c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014ad90: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014ad94: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014ad98: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ad9c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014ada0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ada4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014ada8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014adac: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014adb0: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014adb4: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014adb8: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014adbc: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014adc0: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014adc4: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014adc8: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014adcc: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014add0: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014add4: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014add8: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014addc: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014ade0: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014ade4: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014ade8: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014adec: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014adf0: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014adf4: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014adf8: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014adfc: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014ae00: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014ae04: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014ae08: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014ae0c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014ae10: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014ae14: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014ae18: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014ae1c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014ae20: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014ae24: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014ae28: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ae2c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ae30: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ae34: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014ae38: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014ae3c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014ae40: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014ae44: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014ae48: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ae4c: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014ae50: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ae54: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ae58: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ae5c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014ae60: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014ae64: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014ae68: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ae6c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014ae70: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ae74: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ae78: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014ae7c: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014ae80: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014ae84: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014ae88: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ae8c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014ae90: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014ae94: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014ae98: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014ae9c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014aea0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014aea4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014aea8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014aeac: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014aeb0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014aeb4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014aeb8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014aebc: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014aec0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014aec4: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014aec8: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014aecc: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014aed0: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014aed4: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014aed8: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014aedc: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014aee0: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014aee4: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014aee8: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014aeec: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014aef0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014aef4: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014aef8: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014aefc: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014af00: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014af04: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014af08: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014af0c: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014af10: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014af14: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014af18: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014af1c: daddiu $s0, $s0, 8
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014af20: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014af24: dsrl32 $t7, $t7, 0
    /* pref 0, 0x40($t9) */                                     // 0x0014af28: pref 0, 0x40($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014af2c: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014af30: pref 0, 0x140($t8)
    s4 = v0 + 0x180;                                            // 0x0014af34: addiu $s4, $v0, 0x180
    a3 = *(uint8_t*)(t9);                                       // 0x0014af38: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014af3c: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014af40: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014af44: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014af48: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014af4c: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014af50: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014af54: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014af58: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014af5c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014af60: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014af64: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014af68: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014af6c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014af70: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014af74: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014af78: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014af7c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014af80: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014af84: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014af88: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014af8c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014af90: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014af94: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014af98: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014af9c: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014afa0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014afa4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014afa8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014afac: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014afb0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014afb4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014afb8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014afbc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014afc0: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014afc4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014afc8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014afcc: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014afd0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014afd4: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014afd8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014afdc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014afe0: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014afe4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014afe8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014afec: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014aff0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014aff4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014aff8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014affc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b000: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b004: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b008: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b00c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b010: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b014: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b018: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b01c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b020: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b024: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b028: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b02c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b030: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b034: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b038: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b03c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b040: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b044: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b048: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b04c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b050: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b054: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b058: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014b05c: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b060: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014b064: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014b068: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014b06c: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014b070: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014b074: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014b078: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014b07c: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014b080: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b084: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b088: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b08c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b090: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b094: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b098: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b09c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b0a0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b0a4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b0a8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b0ac: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b0b0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b0b4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b0b8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b0bc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b0c0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014b0c4: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b0c8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014b0cc: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b0d0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b0d4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b0d8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b0dc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b0e0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b0e4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b0e8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b0ec: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014b0f0: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b0f4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b0f8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014b0fc: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b100: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014b104: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b108: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b10c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014b110: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014b114: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b118: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b11c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b120: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b124: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b128: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b12c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b130: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b134: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b138: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b13c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b140: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b144: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b148: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b14c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b150: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b154: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b158: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b15c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b160: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b164: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b168: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b16c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b170: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b174: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b178: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b17c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b180: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b184: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b188: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014b18c: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b190: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014b194: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014b198: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014b19c: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014b1a0: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014b1a4: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014b1a8: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014b1ac: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014b1b0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b1b4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b1b8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b1bc: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b1c0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b1c4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b1c8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b1cc: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b1d0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b1d4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b1d8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b1dc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b1e0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b1e4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b1e8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b1ec: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b1f0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014b1f4: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b1f8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014b1fc: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b200: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b204: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b208: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b20c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b210: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b214: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b218: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b21c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014b220: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b224: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b228: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014b22c: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b230: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014b234: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b238: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b23c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014b240: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014b244: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b248: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b24c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b250: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b254: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b258: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b25c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b260: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b264: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b268: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b26c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b270: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b274: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b278: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b27c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b280: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b284: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b288: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b28c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b290: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b294: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b298: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b29c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b2a0: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b2a4: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b2a8: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b2ac: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b2b0: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b2b4: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b2b8: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014b2bc: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b2c0: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014b2c4: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014b2c8: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014b2cc: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014b2d0: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014b2d4: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014b2d8: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014b2dc: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014b2e0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b2e4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b2e8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b2ec: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b2f0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b2f4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b2f8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b2fc: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b300: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b304: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b308: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b30c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b310: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b314: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b318: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b31c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b320: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014b324: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014b328: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b32c: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014b330: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b334: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b338: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b33c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b340: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b344: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b348: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b34c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014b350: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b354: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b358: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014b35c: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b360: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014b364: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b368: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b36c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014b370: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014b374: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b378: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b37c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b380: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b384: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b388: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b38c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b390: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b394: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b398: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b39c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b3a0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b3a4: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014b3a8: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014b3ac: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b3b0: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b3b4: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b3b8: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b3bc: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b3c0: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b3c4: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b3c8: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b3cc: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b3d0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b3d4: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b3d8: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b3dc: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b3e0: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b3e4: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b3e8: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b3ec: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014b3f0: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b3f4: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014b3f8: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014b3fc: daddiu $s0, $s0, 8
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014b400: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014b404: dsrl32 $t7, $t7, 0
    /* pref 0, 0x60($t9) */                                     // 0x0014b408: pref 0, 0x60($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014b40c: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014b410: pref 0, 0x140($t8)
    s4 = v0 + 0x200;                                            // 0x0014b414: addiu $s4, $v0, 0x200
    a3 = *(uint8_t*)(t9);                                       // 0x0014b418: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014b41c: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014b420: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014b424: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014b428: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014b42c: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014b430: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b434: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b438: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b43c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b440: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b444: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b448: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b44c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b450: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b454: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b458: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b45c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b460: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b464: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b468: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b46c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b470: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014b474: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b478: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014b47c: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b480: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b484: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b488: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b48c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b490: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b494: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b498: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b49c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014b4a0: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b4a4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b4a8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014b4ac: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b4b0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014b4b4: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b4b8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b4bc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014b4c0: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014b4c4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b4c8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b4cc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b4d0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b4d4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b4d8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b4dc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b4e0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b4e4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b4e8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b4ec: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b4f0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b4f4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b4f8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b4fc: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b500: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b504: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b508: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b50c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b510: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b514: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b518: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b51c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b520: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b524: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b528: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b52c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b530: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b534: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b538: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014b53c: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b540: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014b544: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014b548: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014b54c: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014b550: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014b554: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014b558: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014b55c: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014b560: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b564: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b568: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b56c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b570: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b574: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b578: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b57c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b580: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b584: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b588: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b58c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b590: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b594: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b598: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b59c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b5a0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014b5a4: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b5a8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014b5ac: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b5b0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b5b4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b5b8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b5bc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b5c0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b5c4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b5c8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b5cc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014b5d0: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b5d4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b5d8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014b5dc: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b5e0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014b5e4: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b5e8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b5ec: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014b5f0: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014b5f4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b5f8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b5fc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b600: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b604: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b608: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b60c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b610: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b614: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b618: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b61c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b620: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b624: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b628: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b62c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b630: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b634: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b638: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b63c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b640: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b644: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b648: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b64c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b650: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b654: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b658: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b65c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b660: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b664: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b668: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014b66c: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b670: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014b674: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014b678: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014b67c: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014b680: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014b684: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014b688: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014b68c: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014b690: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b694: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b698: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b69c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b6a0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b6a4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b6a8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b6ac: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b6b0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b6b4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b6b8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b6bc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b6c0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b6c4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b6c8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b6cc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b6d0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014b6d4: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b6d8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014b6dc: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b6e0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b6e4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b6e8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b6ec: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b6f0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b6f4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b6f8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b6fc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014b700: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b704: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b708: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014b70c: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b710: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014b714: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b718: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b71c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014b720: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014b724: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b728: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b72c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b730: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b734: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b738: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b73c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b740: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b744: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b748: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b74c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b750: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b754: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b758: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b75c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b760: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b764: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b768: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b76c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b770: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b774: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b778: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b77c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b780: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b784: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b788: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b78c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b790: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b794: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b798: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014b79c: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b7a0: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014b7a4: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014b7a8: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014b7ac: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014b7b0: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014b7b4: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014b7b8: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014b7bc: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014b7c0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b7c4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b7c8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b7cc: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b7d0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b7d4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b7d8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b7dc: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b7e0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b7e4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b7e8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b7ec: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b7f0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b7f4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b7f8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b7fc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b800: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014b804: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014b808: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b80c: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014b810: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b814: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b818: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b81c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b820: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b824: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b828: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b82c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014b830: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b834: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b838: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014b83c: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b840: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014b844: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b848: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b84c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014b850: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014b854: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b858: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b85c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b860: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b864: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b868: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b86c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b870: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b874: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b878: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b87c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b880: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b884: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014b888: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014b88c: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b890: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b894: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b898: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b89c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b8a0: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b8a4: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b8a8: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b8ac: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b8b0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b8b4: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014b8b8: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014b8bc: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014b8c0: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014b8c4: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014b8c8: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014b8cc: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014b8d0: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014b8d4: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014b8d8: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014b8dc: daddiu $s0, $s0, 8
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014b8e0: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014b8e4: dsrl32 $t7, $t7, 0
    /* pref 0, 0x80($t9) */                                     // 0x0014b8e8: pref 0, 0x80($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014b8ec: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014b8f0: pref 0, 0x140($t8)
    s4 = v0 + 0x280;                                            // 0x0014b8f4: addiu $s4, $v0, 0x280
    a3 = *(uint8_t*)(t9);                                       // 0x0014b8f8: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014b8fc: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014b900: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014b904: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014b908: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014b90c: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014b910: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014b914: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014b918: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014b91c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014b920: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014b924: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014b928: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014b92c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014b930: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014b934: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014b938: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b93c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b940: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b944: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014b948: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014b94c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014b950: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014b954: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b958: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014b95c: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014b960: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b964: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b968: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b96c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014b970: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014b974: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014b978: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b97c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014b980: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b984: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014b988: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014b98c: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014b990: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014b994: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014b998: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014b99c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014b9a0: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014b9a4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014b9a8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014b9ac: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014b9b0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014b9b4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014b9b8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014b9bc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014b9c0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014b9c4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014b9c8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014b9cc: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014b9d0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014b9d4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014b9d8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014b9dc: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014b9e0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014b9e4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014b9e8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014b9ec: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014b9f0: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014b9f4: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014b9f8: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014b9fc: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ba00: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014ba04: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014ba08: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014ba0c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014ba10: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014ba14: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014ba18: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014ba1c: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014ba20: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014ba24: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014ba28: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014ba2c: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014ba30: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014ba34: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014ba38: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014ba3c: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014ba40: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014ba44: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014ba48: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014ba4c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014ba50: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014ba54: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014ba58: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014ba5c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014ba60: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014ba64: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014ba68: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ba6c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ba70: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ba74: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014ba78: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014ba7c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014ba80: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014ba84: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ba88: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014ba8c: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014ba90: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ba94: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ba98: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ba9c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014baa0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014baa4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014baa8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014baac: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014bab0: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bab4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bab8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014babc: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014bac0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014bac4: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014bac8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bacc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014bad0: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014bad4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014bad8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014badc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014bae0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014bae4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bae8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014baec: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014baf0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014baf4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014baf8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014bafc: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014bb00: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014bb04: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014bb08: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bb0c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014bb10: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bb14: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014bb18: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bb1c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bb20: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014bb24: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bb28: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bb2c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bb30: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014bb34: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014bb38: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014bb3c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014bb40: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014bb44: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014bb48: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014bb4c: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014bb50: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014bb54: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014bb58: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014bb5c: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014bb60: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014bb64: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014bb68: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014bb6c: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014bb70: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014bb74: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014bb78: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014bb7c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014bb80: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014bb84: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014bb88: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014bb8c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014bb90: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014bb94: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014bb98: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bb9c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bba0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bba4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014bba8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014bbac: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014bbb0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014bbb4: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bbb8: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014bbbc: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014bbc0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bbc4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bbc8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bbcc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014bbd0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014bbd4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014bbd8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bbdc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014bbe0: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bbe4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bbe8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014bbec: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014bbf0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014bbf4: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014bbf8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bbfc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014bc00: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014bc04: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014bc08: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014bc0c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014bc10: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014bc14: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bc18: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bc1c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014bc20: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014bc24: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014bc28: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014bc2c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014bc30: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014bc34: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014bc38: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bc3c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014bc40: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bc44: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014bc48: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bc4c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bc50: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014bc54: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bc58: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bc5c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bc60: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014bc64: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014bc68: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014bc6c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014bc70: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014bc74: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014bc78: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014bc7c: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014bc80: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014bc84: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014bc88: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014bc8c: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014bc90: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014bc94: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014bc98: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014bc9c: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014bca0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014bca4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014bca8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014bcac: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014bcb0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014bcb4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014bcb8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014bcbc: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014bcc0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014bcc4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014bcc8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bccc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bcd0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bcd4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014bcd8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014bcdc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014bce0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014bce4: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014bce8: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bcec: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014bcf0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bcf4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bcf8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bcfc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014bd00: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014bd04: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014bd08: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bd0c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014bd10: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bd14: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bd18: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014bd1c: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014bd20: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014bd24: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014bd28: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bd2c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014bd30: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014bd34: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014bd38: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014bd3c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014bd40: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014bd44: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bd48: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bd4c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014bd50: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014bd54: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014bd58: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014bd5c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014bd60: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014bd64: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014bd68: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014bd6c: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bd70: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014bd74: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bd78: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014bd7c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bd80: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bd84: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014bd88: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bd8c: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bd90: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bd94: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014bd98: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014bd9c: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014bda0: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014bda4: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014bda8: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014bdac: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014bdb0: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014bdb4: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014bdb8: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014bdbc: daddiu $s0, $s0, 8
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014bdc0: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014bdc4: dsrl32 $t7, $t7, 0
    /* pref 0, 0xa0($t9) */                                     // 0x0014bdc8: pref 0, 0xa0($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014bdcc: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014bdd0: pref 0, 0x140($t8)
    s4 = v0 + 0x300;                                            // 0x0014bdd4: addiu $s4, $v0, 0x300
    a3 = *(uint8_t*)(t9);                                       // 0x0014bdd8: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014bddc: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014bde0: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014bde4: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014bde8: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014bdec: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014bdf0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014bdf4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014bdf8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014bdfc: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014be00: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014be04: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014be08: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014be0c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014be10: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014be14: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014be18: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014be1c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014be20: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014be24: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014be28: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014be2c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014be30: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014be34: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014be38: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014be3c: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014be40: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014be44: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014be48: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014be4c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014be50: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014be54: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014be58: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014be5c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014be60: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014be64: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014be68: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014be6c: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014be70: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014be74: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014be78: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014be7c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014be80: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014be84: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014be88: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014be8c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014be90: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014be94: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014be98: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014be9c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014bea0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014bea4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014bea8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014beac: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014beb0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014beb4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014beb8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bebc: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014bec0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bec4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014bec8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014becc: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bed0: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014bed4: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bed8: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bedc: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bee0: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014bee4: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014bee8: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014beec: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014bef0: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014bef4: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014bef8: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014befc: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014bf00: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014bf04: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014bf08: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014bf0c: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014bf10: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014bf14: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014bf18: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014bf1c: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014bf20: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014bf24: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014bf28: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014bf2c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014bf30: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014bf34: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014bf38: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014bf3c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014bf40: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014bf44: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014bf48: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bf4c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bf50: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bf54: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014bf58: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014bf5c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014bf60: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014bf64: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bf68: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014bf6c: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014bf70: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bf74: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bf78: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014bf7c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014bf80: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014bf84: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014bf88: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014bf8c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014bf90: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014bf94: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014bf98: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014bf9c: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014bfa0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014bfa4: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014bfa8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014bfac: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014bfb0: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014bfb4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014bfb8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014bfbc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014bfc0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014bfc4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014bfc8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014bfcc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014bfd0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014bfd4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014bfd8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014bfdc: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014bfe0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014bfe4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014bfe8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014bfec: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014bff0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014bff4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014bff8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014bffc: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c000: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c004: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c008: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c00c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c010: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c014: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c018: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c01c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c020: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c024: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c028: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014c02c: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c030: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014c034: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014c038: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014c03c: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014c040: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014c044: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014c048: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014c04c: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014c050: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c054: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c058: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c05c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c060: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c064: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c068: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c06c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c070: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c074: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c078: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c07c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c080: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c084: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c088: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c08c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c090: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014c094: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c098: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014c09c: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c0a0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c0a4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c0a8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c0ac: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c0b0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c0b4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c0b8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c0bc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014c0c0: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c0c4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c0c8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014c0cc: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c0d0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014c0d4: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c0d8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c0dc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014c0e0: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014c0e4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c0e8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c0ec: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c0f0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c0f4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c0f8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c0fc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c100: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c104: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c108: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c10c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c110: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c114: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c118: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c11c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c120: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c124: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c128: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c12c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c130: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c134: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c138: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c13c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c140: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c144: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c148: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c14c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c150: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c154: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c158: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014c15c: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c160: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014c164: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014c168: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014c16c: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014c170: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014c174: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014c178: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014c17c: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014c180: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c184: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c188: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c18c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c190: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c194: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c198: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c19c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c1a0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c1a4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c1a8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c1ac: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c1b0: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c1b4: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c1b8: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c1bc: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c1c0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014c1c4: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014c1c8: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c1cc: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014c1d0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c1d4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c1d8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c1dc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c1e0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c1e4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c1e8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c1ec: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014c1f0: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c1f4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c1f8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014c1fc: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c200: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014c204: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c208: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c20c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014c210: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014c214: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c218: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c21c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c220: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c224: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c228: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c22c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c230: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c234: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c238: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c23c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c240: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c244: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014c248: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014c24c: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c250: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c254: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c258: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c25c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c260: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c264: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c268: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c26c: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c270: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c274: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c278: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c27c: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c280: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c284: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c288: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c28c: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014c290: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c294: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014c298: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014c29c: daddiu $s0, $s0, 8
    t7 = (int64_t)s4 << 0x20;                                   // 0x0014c2a0: dsll32 $t7, $s4, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014c2a4: dsrl32 $t7, $t7, 0
    /* pref 0, 0xc0($t9) */                                     // 0x0014c2a8: pref 0, 0xc0($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014c2ac: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014c2b0: pref 0, 0x140($t8)
    a1 = v0 + 0x380;                                            // 0x0014c2b4: addiu $a1, $v0, 0x380
    a3 = *(uint8_t*)(t9);                                       // 0x0014c2b8: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014c2bc: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014c2c0: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014c2c4: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014c2c8: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014c2cc: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014c2d0: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c2d4: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c2d8: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c2dc: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c2e0: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c2e4: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c2e8: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c2ec: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c2f0: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c2f4: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c2f8: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c2fc: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c300: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c304: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c308: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c30c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c310: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014c314: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c318: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014c31c: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c320: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c324: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c328: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c32c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c330: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c334: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c338: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c33c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014c340: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c344: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c348: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014c34c: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c350: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014c354: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c358: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c35c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014c360: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014c364: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c368: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c36c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c370: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c374: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c378: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c37c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c380: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c384: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c388: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c38c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c390: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c394: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c398: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c39c: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c3a0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c3a4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c3a8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c3ac: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c3b0: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c3b4: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c3b8: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c3bc: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c3c0: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c3c4: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c3c8: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c3cc: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c3d0: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c3d4: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c3d8: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014c3dc: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c3e0: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014c3e4: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014c3e8: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014c3ec: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014c3f0: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014c3f4: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014c3f8: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014c3fc: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014c400: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c404: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c408: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c40c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c410: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c414: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c418: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c41c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c420: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c424: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c428: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c42c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c430: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c434: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c438: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c43c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c440: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014c444: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c448: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014c44c: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c450: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c454: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c458: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c45c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c460: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c464: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c468: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c46c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014c470: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c474: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c478: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014c47c: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c480: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014c484: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c488: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c48c: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014c490: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014c494: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c498: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c49c: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c4a0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c4a4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c4a8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c4ac: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c4b0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c4b4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c4b8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c4bc: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c4c0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c4c4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c4c8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c4cc: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c4d0: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c4d4: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c4d8: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c4dc: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c4e0: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c4e4: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c4e8: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c4ec: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c4f0: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c4f4: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c4f8: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c4fc: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c500: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c504: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c508: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014c50c: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c510: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014c514: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014c518: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014c51c: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014c520: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014c524: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014c528: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014c52c: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014c530: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c534: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c538: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c53c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c540: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c544: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c548: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c54c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c550: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c554: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c558: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c55c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c560: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c564: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c568: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c56c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c570: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014c574: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c578: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014c57c: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c580: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c584: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c588: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c58c: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c590: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c594: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c598: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c59c: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014c5a0: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c5a4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c5a8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014c5ac: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c5b0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014c5b4: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c5b8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c5bc: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014c5c0: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014c5c4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c5c8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c5cc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c5d0: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c5d4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c5d8: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c5dc: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c5e0: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c5e4: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c5e8: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c5ec: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c5f0: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c5f4: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c5f8: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c5fc: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c600: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c604: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c608: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c60c: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c610: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c614: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c618: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c61c: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c620: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c624: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c628: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c62c: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c630: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c634: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c638: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014c63c: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c640: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014c644: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014c648: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014c64c: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014c650: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014c654: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014c658: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014c65c: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014c660: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c664: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c668: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c66c: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c670: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c674: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c678: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c67c: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c680: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c684: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c688: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c68c: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c690: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c694: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c698: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c69c: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c6a0: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014c6a4: lbu $s2, 7($s0)
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014c6a8: lbu $s3, 0x47($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c6ac: paddsh $t1, $t1, $t2
    t0 = *(int64_t*)(s1);                                       // 0x0014c6b0: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c6b4: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c6b8: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c6bc: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c6c0: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c6c4: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c6c8: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c6cc: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014c6d0: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c6d4: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c6d8: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014c6dc: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c6e0: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014c6e4: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c6e8: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c6ec: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014c6f0: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014c6f4: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c6f8: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c6fc: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c700: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c704: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c708: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c70c: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c710: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c714: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c718: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c71c: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c720: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c724: addu $t0, $a2, $t0
    t9 = t9 + 0x20;                                             // 0x0014c728: daddiu $t9, $t9, 0x20
    a3 = *(int64_t*)(t0);                                       // 0x0014c72c: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c730: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c734: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c738: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c73c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c740: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c744: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c748: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c74c: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c750: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c754: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c758: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c75c: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c760: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c764: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c768: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c76c: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014c770: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c774: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014c778: sq $v1, 0x70($t7)
    s0 = s0 + 8;                                                // 0x0014c77c: daddiu $s0, $s0, 8
    t7 = (int64_t)a1 << 0x20;                                   // 0x0014c780: dsll32 $t7, $a1, 0
    t7 = (uint64_t)t7 >> 0x20;                                  // 0x0014c784: dsrl32 $t7, $t7, 0
    /* pref 0, 0xe0($t9) */                                     // 0x0014c788: pref 0, 0xe0($t9)
    /* pref 0, 0x100($t8) */                                    // 0x0014c78c: pref 0, 0x100($t8)
    /* pref 0, 0x140($t8) */                                    // 0x0014c790: pref 0, 0x140($t8)
    a3 = *(uint8_t*)(t9);                                       // 0x0014c794: lbu $a3, 0($t9)
    t0 = *(uint8_t*)((t9) + 0x11);                              // 0x0014c798: lbu $t0, 0x11($t9)
    s2 = *(uint8_t*)(s0);                                       // 0x0014c79c: lbu $s2, 0($s0)
    s3 = *(uint8_t*)((s0) + 0x40);                              // 0x0014c7a0: lbu $s3, 0x40($s0)
    v1 = *(uint8_t*)((t9) + 1);                                 // 0x0014c7a4: lbu $v1, 1($t9)
    s1 = *(uint8_t*)((t9) + 0x10);                              // 0x0014c7a8: lbu $s1, 0x10($t9)
    a3 = a3 << 3;                                               // 0x0014c7ac: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c7b0: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c7b4: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c7b8: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c7bc: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c7c0: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c7c4: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c7c8: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c7cc: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c7d0: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c7d4: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c7d8: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c7dc: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c7e0: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c7e4: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c7e8: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c7ec: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 1);                                 // 0x0014c7f0: lbu $s2, 1($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c7f4: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x41);                              // 0x0014c7f8: lbu $s3, 0x41($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c7fc: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c800: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c804: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c808: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c80c: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c810: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c814: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c818: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x12);                              // 0x0014c81c: lbu $s1, 0x12($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c820: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c824: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 3);                                 // 0x0014c828: lbu $v1, 3($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c82c: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 2);                                 // 0x0014c830: lbu $a3, 2($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c834: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c838: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x13);                              // 0x0014c83c: lbu $t0, 0x13($t9)
    v1 = v1 << 3;                                               // 0x0014c840: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c844: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c848: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c84c: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c850: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c854: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c858: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c85c: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c860: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c864: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c868: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c86c: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c870: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c874: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c878: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c87c: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c880: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c884: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c888: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c88c: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c890: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c894: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c898: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c89c: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c8a0: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c8a4: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c8a8: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c8ac: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c8b0: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c8b4: pminh $a0, $a0, $t4
    *(vec128_t*)(t7) = v1;                                      // 0x0014c8b8: sq $v1, 0($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c8bc: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x40) = v1;                             // 0x0014c8c0: sq $v1, 0x40($t7)
    a3 = *(uint8_t*)((t9) + 4);                                 // 0x0014c8c4: lbu $a3, 4($t9)
    t0 = *(uint8_t*)((t9) + 0x15);                              // 0x0014c8c8: lbu $t0, 0x15($t9)
    s2 = *(uint8_t*)((s0) + 2);                                 // 0x0014c8cc: lbu $s2, 2($s0)
    s3 = *(uint8_t*)((s0) + 0x42);                              // 0x0014c8d0: lbu $s3, 0x42($s0)
    v1 = *(uint8_t*)((t9) + 5);                                 // 0x0014c8d4: lbu $v1, 5($t9)
    s1 = *(uint8_t*)((t9) + 0x14);                              // 0x0014c8d8: lbu $s1, 0x14($t9)
    a3 = a3 << 3;                                               // 0x0014c8dc: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014c8e0: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014c8e4: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014c8e8: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014c8ec: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014c8f0: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014c8f4: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014c8f8: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014c8fc: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014c900: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014c904: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c908: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c90c: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c910: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014c914: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014c918: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014c91c: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x0014c920: lbu $s2, 3($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c924: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x43);                              // 0x0014c928: lbu $s3, 0x43($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014c92c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c930: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c934: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c938: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014c93c: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014c940: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014c944: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c948: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x16);                              // 0x0014c94c: lbu $s1, 0x16($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c950: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c954: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 7);                                 // 0x0014c958: lbu $v1, 7($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014c95c: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 6);                                 // 0x0014c960: lbu $a3, 6($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014c964: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014c968: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x17);                              // 0x0014c96c: lbu $t0, 0x17($t9)
    v1 = v1 << 3;                                               // 0x0014c970: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014c974: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014c978: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014c97c: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014c980: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014c984: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014c988: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014c98c: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014c990: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014c994: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014c998: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014c99c: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014c9a0: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014c9a4: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014c9a8: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014c9ac: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014c9b0: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014c9b4: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014c9b8: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014c9bc: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014c9c0: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014c9c4: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014c9c8: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014c9cc: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014c9d0: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014c9d4: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014c9d8: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014c9dc: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014c9e0: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014c9e4: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x10) = v1;                             // 0x0014c9e8: sq $v1, 0x10($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014c9ec: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x50) = v1;                             // 0x0014c9f0: sq $v1, 0x50($t7)
    a3 = *(uint8_t*)((t9) + 8);                                 // 0x0014c9f4: lbu $a3, 8($t9)
    t0 = *(uint8_t*)((t9) + 0x19);                              // 0x0014c9f8: lbu $t0, 0x19($t9)
    s2 = *(uint8_t*)((s0) + 4);                                 // 0x0014c9fc: lbu $s2, 4($s0)
    s3 = *(uint8_t*)((s0) + 0x44);                              // 0x0014ca00: lbu $s3, 0x44($s0)
    v1 = *(uint8_t*)((t9) + 9);                                 // 0x0014ca04: lbu $v1, 9($t9)
    s1 = *(uint8_t*)((t9) + 0x18);                              // 0x0014ca08: lbu $s1, 0x18($t9)
    a3 = a3 << 3;                                               // 0x0014ca0c: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014ca10: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014ca14: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014ca18: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014ca1c: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014ca20: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014ca24: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014ca28: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014ca2c: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014ca30: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014ca34: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014ca38: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ca3c: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014ca40: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014ca44: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014ca48: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014ca4c: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 5);                                 // 0x0014ca50: lbu $s2, 5($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014ca54: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x45);                              // 0x0014ca58: lbu $s3, 0x45($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014ca5c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014ca60: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014ca64: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014ca68: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014ca6c: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014ca70: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014ca74: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014ca78: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1a);                              // 0x0014ca7c: lbu $s1, 0x1a($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014ca80: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014ca84: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xb);                               // 0x0014ca88: lbu $v1, 0xb($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014ca8c: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xa);                               // 0x0014ca90: lbu $a3, 0xa($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014ca94: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014ca98: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1b);                              // 0x0014ca9c: lbu $t0, 0x1b($t9)
    v1 = v1 << 3;                                               // 0x0014caa0: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014caa4: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014caa8: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014caac: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014cab0: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014cab4: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014cab8: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014cabc: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014cac0: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014cac4: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014cac8: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014cacc: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014cad0: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014cad4: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014cad8: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014cadc: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014cae0: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014cae4: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cae8: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014caec: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014caf0: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014caf4: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014caf8: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014cafc: pmaxh $t0, $a3, $t3
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014cb00: paddsh $a0, $a0, $t1
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014cb04: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014cb08: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014cb0c: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014cb10: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014cb14: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x20) = v1;                             // 0x0014cb18: sq $v1, 0x20($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014cb1c: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x60) = v1;                             // 0x0014cb20: sq $v1, 0x60($t7)
    a3 = *(uint8_t*)((t9) + 0xc);                               // 0x0014cb24: lbu $a3, 0xc($t9)
    t0 = *(uint8_t*)((t9) + 0x1d);                              // 0x0014cb28: lbu $t0, 0x1d($t9)
    s2 = *(uint8_t*)((s0) + 6);                                 // 0x0014cb2c: lbu $s2, 6($s0)
    s3 = *(uint8_t*)((s0) + 0x46);                              // 0x0014cb30: lbu $s3, 0x46($s0)
    v1 = *(uint8_t*)((t9) + 0xd);                               // 0x0014cb34: lbu $v1, 0xd($t9)
    s1 = *(uint8_t*)((t9) + 0x1c);                              // 0x0014cb38: lbu $s1, 0x1c($t9)
    a3 = a3 << 3;                                               // 0x0014cb3c: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x0014cb40: addu $a3, $a2, $a3
    t0 = t0 << 3;                                               // 0x0014cb44: sll $t0, $t0, 3
    s2 = s2 << 3;                                               // 0x0014cb48: sll $s2, $s2, 3
    a0 = *(int64_t*)(a3);                                       // 0x0014cb4c: ld $a0, 0($a3)
    t0 = a2 + t0;                                               // 0x0014cb50: addu $t0, $a2, $t0
    s3 = s3 << 3;                                               // 0x0014cb54: sll $s3, $s3, 3
    v1 = v1 << 3;                                               // 0x0014cb58: sll $v1, $v1, 3
    s2 = a2 + s2;                                               // 0x0014cb5c: addu $s2, $a2, $s2
    s3 = a2 + s3;                                               // 0x0014cb60: addu $s3, $a2, $s3
    v1 = a2 + v1;                                               // 0x0014cb64: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014cb68: sll $s1, $s1, 3
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014cb6c: ld $t1, 0x800($s2)
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014cb70: ld $t2, 0x1000($s3)
    s1 = a2 + s1;                                               // 0x0014cb74: addu $s1, $a2, $s1
    a3 = *(int64_t*)(t0);                                       // 0x0014cb78: ld $a3, 0($t0)
    v1 = *(int64_t*)(v1);                                       // 0x0014cb7c: ld $v1, 0($v1)
    s2 = *(uint8_t*)((s0) + 7);                                 // 0x0014cb80: lbu $s2, 7($s0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014cb84: paddsh $t1, $t1, $t2
    s3 = *(uint8_t*)((s0) + 0x47);                              // 0x0014cb88: lbu $s3, 0x47($s0)
    t0 = *(int64_t*)(s1);                                       // 0x0014cb8c: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cb90: pcpyld $t1, $t1, $t1
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014cb94: pcpyld $v1, $v1, $a0
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014cb98: paddsh $v1, $v1, $t1
    s2 = s2 << 3;                                               // 0x0014cb9c: sll $s2, $s2, 3
    s3 = s3 << 3;                                               // 0x0014cba0: sll $s3, $s3, 3
    s2 = a2 + s2;                                               // 0x0014cba4: addu $s2, $a2, $s2
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014cba8: pcpyld $a0, $a3, $t0
    s1 = *(uint8_t*)((t9) + 0x1e);                              // 0x0014cbac: lbu $s1, 0x1e($t9)
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014cbb0: psrah $a3, $v1, 6
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014cbb4: pmaxh $t0, $a3, $t3
    v1 = *(uint8_t*)((t9) + 0xf);                               // 0x0014cbb8: lbu $v1, 0xf($t9)
    /* MMI: paddsh $t6, $a0, $t1 */                             // 0x0014cbbc: paddsh $t6, $a0, $t1
    a3 = *(uint8_t*)((t9) + 0xe);                               // 0x0014cbc0: lbu $a3, 0xe($t9)
    /* MMI: pminh $t5, $t0, $t4 */                              // 0x0014cbc4: pminh $t5, $t0, $t4
    t1 = *(int64_t*)((s2) + 0x800);                             // 0x0014cbc8: ld $t1, 0x800($s2)
    t0 = *(uint8_t*)((t9) + 0x1f);                              // 0x0014cbcc: lbu $t0, 0x1f($t9)
    v1 = v1 << 3;                                               // 0x0014cbd0: sll $v1, $v1, 3
    a3 = a3 << 3;                                               // 0x0014cbd4: sll $a3, $a3, 3
    s3 = a2 + s3;                                               // 0x0014cbd8: addu $s3, $a2, $s3
    a3 = a2 + a3;                                               // 0x0014cbdc: addu $a3, $a2, $a3
    v1 = a2 + v1;                                               // 0x0014cbe0: addu $v1, $a2, $v1
    s1 = s1 << 3;                                               // 0x0014cbe4: sll $s1, $s1, 3
    t2 = *(int64_t*)((s3) + 0x1000);                            // 0x0014cbe8: ld $t2, 0x1000($s3)
    /* MMI: psrah $t6, $t6, 6 */                                // 0x0014cbec: psrah $t6, $t6, 6
    a0 = *(int64_t*)(a3);                                       // 0x0014cbf0: ld $a0, 0($a3)
    v1 = *(int64_t*)(v1);                                       // 0x0014cbf4: ld $v1, 0($v1)
    t0 = t0 << 3;                                               // 0x0014cbf8: sll $t0, $t0, 3
    s1 = a2 + s1;                                               // 0x0014cbfc: addu $s1, $a2, $s1
    t0 = a2 + t0;                                               // 0x0014cc00: addu $t0, $a2, $t0
    a3 = *(int64_t*)(t0);                                       // 0x0014cc04: ld $a3, 0($t0)
    /* MMI: paddsh $t1, $t1, $t2 */                             // 0x0014cc08: paddsh $t1, $t1, $t2
    /* MMI: pmaxh $t6, $t6, $t3 */                              // 0x0014cc0c: pmaxh $t6, $t6, $t3
    v1 = (uint128_t)v1 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0014cc10: pcpyld $v1, $v1, $a0
    t0 = *(int64_t*)(s1);                                       // 0x0014cc14: ld $t0, 0($s1)
    t1 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0014cc18: pcpyld $t1, $t1, $t1
    /* MMI: paddsh $v1, $v1, $t1 */                             // 0x0014cc1c: paddsh $v1, $v1, $t1
    /* MMI: pminh $t6, $t6, $t4 */                              // 0x0014cc20: pminh $t6, $t6, $t4
    a0 = (uint128_t)a3 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0014cc24: pcpyld $a0, $a3, $t0
    /* MMI: psrah $a3, $v1, 6 */                                // 0x0014cc28: psrah $a3, $v1, 6
    /* MMI: paddsh $a0, $a0, $t1 */                             // 0x0014cc2c: paddsh $a0, $a0, $t1
    /* MMI: pmaxh $t0, $a3, $t3 */                              // 0x0014cc30: pmaxh $t0, $a3, $t3
    /* MMI: psrah $a0, $a0, 6 */                                // 0x0014cc34: psrah $a0, $a0, 6
    /* MMI: pminh $v1, $t0, $t4 */                              // 0x0014cc38: pminh $v1, $t0, $t4
    /* MMI: pmaxh $a0, $a0, $t3 */                              // 0x0014cc3c: pmaxh $a0, $a0, $t3
    /* MMI: ppacb $v1, $v1, $t5 */                              // 0x0014cc40: ppacb $v1, $v1, $t5
    /* MMI: pminh $a0, $a0, $t4 */                              // 0x0014cc44: pminh $a0, $a0, $t4
    *(vec128_t*)((t7) + 0x30) = v1;                             // 0x0014cc48: sq $v1, 0x30($t7)
    /* MMI: ppacb $v1, $a0, $t6 */                              // 0x0014cc4c: ppacb $v1, $a0, $t6
    *(vec128_t*)((t7) + 0x70) = v1;                             // 0x0014cc50: sq $v1, 0x70($t7)
    s0 = *(vec128_t*)(sp);                                      // 0x0014cc54: lq $s0, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0014cc58: lq $s1, 0x10($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0014cc5c: lq $s2, 0x20($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0014cc60: lq $s3, 0x30($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0014cc64: lq $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x0014cc68: ld $s5, 0x50($sp)
    return;                                                     // 0x0014cc6c: jr $ra
    sp = sp + 0x60;                                             // 0x0014cc70: addiu $sp, $sp, 0x60
}