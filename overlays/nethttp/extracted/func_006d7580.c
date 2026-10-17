void func_006d7580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006d7580: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d7584: sd $s6, 0x70($sp)
    s6 = 0x70 << 16;                                            // 0x006d7588: lui $s6, 0x70
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006d758c: sd $fp, 0x90($sp)
    v0 = g_00705fd0;  // Global at 0x00705fd0                   // 0x006d7590: lw $v0, 0x5fd0($s6)
    fp = a0;                                                    // 0x006d7594: move $fp, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006d7598: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006d759c: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d75a0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d75a4: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d75a8: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d75ac: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d75b0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d75b4: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006d75b8: sw $a1, 0($sp)
    if (v0 != 0) goto label_0x6d75fc;                           // 0x006d75bc: bnez $v0, 0x6d75fc
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006d75c0: sw $a2, 4($sp)
    a0 = 0;                                                     // 0x006d75c4: move $a0, $zero
    func_006f7f90();  // 6f7f90                                 // 0x006d75c8: jal 0x6f7f90
    s7 = 0x70 << 16;                                            // 0x006d75cc: lui $s7, 0x70
    g_00705fcc = v0;  // Global at 0x00705fcc                   // 0x006d75d0: sw $v0, 0x5fcc($s7)
    func_006f7f90();  // 6f7f90                                 // 0x006d75d4: jal 0x6f7f90
    a0 = 0;                                                     // 0x006d75d8: move $a0, $zero
    v1 = 0x70 << 16;                                            // 0x006d75dc: lui $v1, 0x70
    a0 = 0;                                                     // 0x006d75e0: move $a0, $zero
    func_006f7f90();  // 6f7f90                                 // 0x006d75e4: jal 0x6f7f90
    g_00705fc8 = v0;  // Global at 0x00705fc8                   // 0x006d75e8: sw $v0, 0x5fc8($v1)
    if (v0 == 0) goto label_0x6d7618;                           // 0x006d75ec: beqz $v0, 0x6d7618
    g_00705fd0 = v0;  // Global at 0x00705fd0                   // 0x006d75f0: sw $v0, 0x5fd0($s6)
    goto label_0x6d7604;                                        // 0x006d75f4: b 0x6d7604
    v0 = g_00705fcc;  // Global at 0x00705fcc                   // 0x006d75f8: lw $v0, 0x5fcc($s7)
label_0x6d75fc:
    s7 = 0x70 << 16;                                            // 0x006d75fc: lui $s7, 0x70
    v0 = g_00705fcc;  // Global at 0x00705fcc                   // 0x006d7600: lw $v0, 0x5fcc($s7)
label_0x6d7604:
    if (v0 == 0) goto label_0x6d7618;                           // 0x006d7604: beqz $v0, 0x6d7618
    s5 = 0x70 << 16;                                            // 0x006d7608: lui $s5, 0x70
    v0 = g_00705fc8;  // Global at 0x00705fc8                   // 0x006d760c: lw $v0, 0x5fc8($s5)
    if (v0 != 0) goto label_0x6d7620;                           // 0x006d7610: bnez $v0, 0x6d7620
    s4 = 0x70 << 16;                                            // 0x006d7614: lui $s4, 0x70
label_0x6d7618:
    goto label_0x6d76d8;                                        // 0x006d7618: b 0x6d76d8
    v0 = 0;                                                     // 0x006d761c: move $v0, $zero
label_0x6d7620:
    v0 = g_00705fd0;  // Global at 0x00705fd0                   // 0x006d7620: lw $v0, 0x5fd0($s6)
    s1 = g_00705fc4;  // Global at 0x00705fc4                   // 0x006d7624: lw $s1, 0x5fc4($s4)
    s0 = *(int32_t*)(v0);                                       // 0x006d7628: lw $s0, 0($v0)
    v1 = s1 + 1;                                                // 0x006d762c: addiu $v1, $s1, 1
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006d7630: slt $v0, $s0, $v1
    if (v0 == 0) goto label_0x6d767c;                           // 0x006d7634: beqz $v0, 0x6d767c
    g_00705fc4 = v1;  // Global at 0x00705fc4                   // 0x006d7638: sw $v1, 0x5fc4($s4)
    s3 = 0x11 << 16;                                            // 0x006d763c: lui $s3, 0x11
    s2 = 0x6d << 16;                                            // 0x006d7640: lui $s2, 0x6d
    a0 = g_00705fcc;  // Global at 0x00705fcc                   // 0x006d7644: lw $a0, 0x5fcc($s7)
label_0x6d7648:
    a1 = s3 + -0x54e0;                                          // 0x006d7648: addiu $a1, $s3, -0x54e0
    func_006f83b8();  // 6f83b8                                 // 0x006d764c: jal 0x6f83b8
    s0 = s0 + 1;                                                // 0x006d7650: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s5) + 0x5fc8);                            // 0x006d7654: lw $a0, 0x5fc8($s5)
    func_006f83b8();  // 6f83b8                                 // 0x006d7658: jal 0x6f83b8
    a1 = s2 + 0x66c8;                                           // 0x006d765c: addiu $a1, $s2, 0x66c8
    a0 = *(int32_t*)((s6) + 0x5fd0);                            // 0x006d7660: lw $a0, 0x5fd0($s6)
    func_006f83b8();  // 6f83b8                                 // 0x006d7664: jal 0x6f83b8
    a1 = 0;                                                     // 0x006d7668: move $a1, $zero
    v1 = *(int32_t*)((s4) + 0x5fc4);                            // 0x006d766c: lw $v1, 0x5fc4($s4)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006d7670: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x6d7648;                           // 0x006d7674: bnez $v1, 0x6d7648
    a0 = *(int32_t*)((s7) + 0x5fcc);                            // 0x006d7678: lw $a0, 0x5fcc($s7)
label_0x6d767c:
    if (fp == 0) goto label_0x6d7694;                           // 0x006d767c: beqz $fp, 0x6d7694
    v0 = *(int32_t*)((s7) + 0x5fcc);                            // 0x006d7680: lw $v0, 0x5fcc($s7)
    v1 = s1 << 2;                                               // 0x006d7684: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d7688: lw $a0, 4($v0)
    v1 = v1 + a0;                                               // 0x006d768c: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = fp;                                      // 0x006d7690: sw $fp, 0($v1)
label_0x6d7694:
    v0 = *(int32_t*)(sp);                                       // 0x006d7694: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6d76b4;                           // 0x006d7698: beqz $v0, 0x6d76b4
    v0 = *(int32_t*)((s5) + 0x5fc8);                            // 0x006d769c: lw $v0, 0x5fc8($s5)
    v1 = s1 << 2;                                               // 0x006d76a0: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d76a4: lw $a0, 4($v0)
    v0 = *(int32_t*)(sp);                                       // 0x006d76a8: lw $v0, 0($sp)
    v1 = v1 + a0;                                               // 0x006d76ac: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006d76b0: sw $v0, 0($v1)
label_0x6d76b4:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006d76b4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6d76d4;                           // 0x006d76b8: beqz $v0, 0x6d76d4
    v0 = *(int32_t*)((s6) + 0x5fd0);                            // 0x006d76bc: lw $v0, 0x5fd0($s6)
    v1 = s1 << 2;                                               // 0x006d76c0: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d76c4: lw $a0, 4($v0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006d76c8: lw $v0, 4($sp)
    v1 = v1 + a0;                                               // 0x006d76cc: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006d76d0: sw $v0, 0($v1)
label_0x6d76d4:
    v0 = s1;                                                    // 0x006d76d4: move $v0, $s1
label_0x6d76d8:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d76d8: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006d76dc: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006d76e0: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d76e4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d76e8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d76ec: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d76f0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d76f4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d76f8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d76fc: ld $s0, 0x10($sp)
    return;                                                     // 0x006d7700: jr $ra
    sp = sp + 0xb0;                                             // 0x006d7704: addiu $sp, $sp, 0xb0
}