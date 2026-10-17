void func_005cf480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x005cf480: addiu $sp, $sp, -0x1a0
    at = 0x63 << 16;                                            // 0x005cf484: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005cf488: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005cf48c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005cf490: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005cf494: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5cf658;                          // 0x005cf498: beq $a0, $v1, 0x5cf658
    at = 0x63 << 16;                                            // 0x005cf49c: lui $at, 0x63
    v1 = 0x1d;                                                  // 0x005cf4a0: addiu $v1, $zero, 0x1d
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005cf4a4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5cf658;                          // 0x005cf4a8: bne $a0, $v1, 0x5cf658
    /* nop */                                                   // 0x005cf4ac: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005cf4b0: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005cf4b4: lui $at, 0x63
    if (v0 != 0) goto label_0x5cf56c;                           // 0x005cf4b8: bnez $v0, 0x5cf56c
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005cf4bc: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005cf4c0: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005cf4c4: lui $v0, 0x63
    a0 = g_0062f1e0;  // Global at 0x0062f1e0                   // 0x005cf4c8: lw $a0, -0xe20($at)
    v0 = 0x0062ede5;  // v0 + -0x121b                           // 0x005cf4cc: addiu $v0, $v0, -0x121b
    v1 = a0 << 3;                                               // 0x005cf4d0: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x005cf4d4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005cf4d8: sll $v1, $v1, 2
    a1 = v1 + a0;                                               // 0x005cf4dc: addu $a1, $v1, $a0
    v0 = v0 + a1;                                               // 0x005cf4e0: addu $v0, $v0, $a1
    v0 = *(int8_t*)(v0);                                        // 0x005cf4e4: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5cf51c;                           // 0x005cf4e8: beqz $v0, 0x5cf51c
    at = 0x5e << 16;                                            // 0x005cf4ec: lui $at, 0x5e
    v0 = 0x63 << 16;                                            // 0x005cf4f0: lui $v0, 0x63
    a0 = sp + 0x120;                                            // 0x005cf4f4: addiu $a0, $sp, 0x120
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005cf4f8: addiu $v0, $v0, -0x2210
    v0 = v0 + a1;                                               // 0x005cf4fc: addu $v0, $v0, $a1
    a1 = 0x60 << 16;                                            // 0x005cf500: lui $a1, 0x60
    a2 = v0 + 0xfed;                                            // 0x005cf504: addiu $a2, $v0, 0xfed
    a1 = 0x005fd1e0;  // a1 + -0x2e20                           // 0x005cf508: addiu $a1, $a1, -0x2e20
    func_0010a4d8();  // 10a4d8                                 // 0x005cf50c: jal 0x10a4d8
    a3 = v0 + 0xff5;                                            // 0x005cf510: addiu $a3, $v0, 0xff5
    goto label_0x5cf544;                                        // 0x005cf514: b 0x5cf544
    /* nop */                                                   // 0x005cf518: nop 
label_0x5cf51c:
    v1 = 0x63 << 16;                                            // 0x005cf51c: lui $v1, 0x63
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x005cf520: lw $v0, -0x3238($at)
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005cf524: addiu $v1, $v1, -0x2210
    v1 = v1 + a1;                                               // 0x005cf528: addu $v1, $v1, $a1
    a0 = sp + 0x120;                                            // 0x005cf52c: addiu $a0, $sp, 0x120
    a1 = 0x60 << 16;                                            // 0x005cf530: lui $a1, 0x60
    a2 = v1 + 0xfed;                                            // 0x005cf534: addiu $a2, $v1, 0xfed
    a3 = *(int32_t*)(v0);                                       // 0x005cf538: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005cf53c: jal 0x10a4d8
    a1 = 0x005fd1f8;  // a1 + -0x2e08                           // 0x005cf540: addiu $a1, $a1, -0x2e08
label_0x5cf544:
    at = 0x5e << 16;                                            // 0x005cf544: lui $at, 0x5e
    v1 = 2;                                                     // 0x005cf548: addiu $v1, $zero, 2
    v0 = g_005dcedc;  // Global at 0x005dcedc                   // 0x005cf54c: lw $v0, -0x3124($at)
    at = 0x63 << 16;                                            // 0x005cf550: lui $at, 0x63
    g_0062ee34 = v1;  // Global at 0x0062ee34                   // 0x005cf554: sb $v1, -0x11cc($at)
    a1 = *(int32_t*)(v0);                                       // 0x005cf558: lw $a1, 0($v0)
    func_0010a860();  // 10a860                                 // 0x005cf55c: jal 0x10a860
    a0 = sp + 0x120;                                            // 0x005cf560: addiu $a0, $sp, 0x120
    goto label_0x5cf638;                                        // 0x005cf564: b 0x5cf638
    /* nop */                                                   // 0x005cf568: nop 
label_0x5cf56c:
    at = 0x63 << 16;                                            // 0x005cf56c: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005cf570: lui $v0, 0x63
    a0 = g_0062f1e0;  // Global at 0x0062f1e0                   // 0x005cf574: lw $a0, -0xe20($at)
    v0 = 0x0062ede5;  // v0 + -0x121b                           // 0x005cf578: addiu $v0, $v0, -0x121b
    v1 = a0 << 3;                                               // 0x005cf57c: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x005cf580: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005cf584: sll $v1, $v1, 2
    a0 = v1 + a0;                                               // 0x005cf588: addu $a0, $v1, $a0
    v0 = v0 + a0;                                               // 0x005cf58c: addu $v0, $v0, $a0
    v0 = *(int8_t*)(v0);                                        // 0x005cf590: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5cf5d4;                           // 0x005cf594: beqz $v0, 0x5cf5d4
    at = 0x5e << 16;                                            // 0x005cf598: lui $at, 0x5e
    at = 0x5e << 16;                                            // 0x005cf59c: lui $at, 0x5e
    v1 = 0x63 << 16;                                            // 0x005cf5a0: lui $v1, 0x63
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x005cf5a4: lw $v0, -0x3238($at)
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005cf5a8: addiu $v1, $v1, -0x2210
    v1 = v1 + a0;                                               // 0x005cf5ac: addu $v1, $v1, $a0
    a1 = 0x60 << 16;                                            // 0x005cf5b0: lui $a1, 0x60
    a0 = sp + 0x120;                                            // 0x005cf5b4: addiu $a0, $sp, 0x120
    a1 = 0x005fd1e0;  // a1 + -0x2e20                           // 0x005cf5b8: addiu $a1, $a1, -0x2e20
    a2 = v1 + 0xfed;                                            // 0x005cf5bc: addiu $a2, $v1, 0xfed
    t0 = *(int32_t*)(v0);                                       // 0x005cf5c0: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005cf5c4: jal 0x10a4d8
    a3 = v1 + 0xff5;                                            // 0x005cf5c8: addiu $a3, $v1, 0xff5
    goto label_0x5cf600;                                        // 0x005cf5cc: b 0x5cf600
    v0 = 1;                                                     // 0x005cf5d0: addiu $v0, $zero, 1
label_0x5cf5d4:
    v1 = 0x63 << 16;                                            // 0x005cf5d4: lui $v1, 0x63
    v0 = g_005dcdc8;  // Global at 0x005dcdc8                   // 0x005cf5d8: lw $v0, -0x3238($at)
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005cf5dc: addiu $v1, $v1, -0x2210
    v1 = v1 + a0;                                               // 0x005cf5e0: addu $v1, $v1, $a0
    a1 = 0x60 << 16;                                            // 0x005cf5e4: lui $a1, 0x60
    a0 = sp + 0x120;                                            // 0x005cf5e8: addiu $a0, $sp, 0x120
    a2 = v1 + 0xfed;                                            // 0x005cf5ec: addiu $a2, $v1, 0xfed
    a3 = *(int32_t*)(v0);                                       // 0x005cf5f0: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005cf5f4: jal 0x10a4d8
    a1 = 0x005fd1f8;  // a1 + -0x2e08                           // 0x005cf5f8: addiu $a1, $a1, -0x2e08
    v0 = 1;                                                     // 0x005cf5fc: addiu $v0, $zero, 1
label_0x5cf600:
    at = 0x63 << 16;                                            // 0x005cf600: lui $at, 0x63
    a0 = sp + 0xa0;                                             // 0x005cf604: addiu $a0, $sp, 0xa0
    func_005581a0();  // 5581a0                                 // 0x005cf608: jal 0x5581a0
    g_0062ee34 = v0;  // Global at 0x0062ee34                   // 0x005cf60c: sb $v0, -0x11cc($at)
    a0 = sp + 0x20;                                             // 0x005cf610: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x005cf614: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cf618: jal 0x107c70
    a2 = 0x40;                                                  // 0x005cf61c: addiu $a2, $zero, 0x40
    a0 = sp + 0xa0;                                             // 0x005cf620: addiu $a0, $sp, 0xa0
    func_005cf670();  // 5cf670                                 // 0x005cf624: jal 0x5cf670
    a1 = sp + 0x20;                                             // 0x005cf628: addiu $a1, $sp, 0x20
    a0 = sp + 0x120;                                            // 0x005cf62c: addiu $a0, $sp, 0x120
    func_0010a860();  // 10a860                                 // 0x005cf630: jal 0x10a860
    a1 = sp + 0x20;                                             // 0x005cf634: addiu $a1, $sp, 0x20
label_0x5cf638:
    a1 = 0x60 << 16;                                            // 0x005cf638: lui $a1, 0x60
    a0 = sp + 0x120;                                            // 0x005cf63c: addiu $a0, $sp, 0x120
    func_0010a860();  // 10a860                                 // 0x005cf640: jal 0x10a860
    a1 = 0x005fd208;  // a1 + -0x2df8                           // 0x005cf644: addiu $a1, $a1, -0x2df8
    a0 = 0x63 << 16;                                            // 0x005cf648: lui $a0, 0x63
    a1 = sp + 0x120;                                            // 0x005cf64c: addiu $a1, $sp, 0x120
    func_0010a860();  // 10a860                                 // 0x005cf650: jal 0x10a860
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005cf654: addiu $a0, $a0, -0x1c2c
label_0x5cf658:
    ra = *(int64_t*)(sp);                                       // 0x005cf658: ld $ra, 0($sp)
    return;                                                     // 0x005cf65c: jr $ra
    sp = sp + 0x1a0;                                            // 0x005cf660: addiu $sp, $sp, 0x1a0
}