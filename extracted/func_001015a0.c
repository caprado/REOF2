void func_001015a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001015a0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x001015a4: sd $s6, 0x70($sp)
    s6 = 0x1f << 16;                                            // 0x001015a8: lui $s6, 0x1f
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001015ac: sd $s2, 0x30($sp)
    v0 = g_001edf10;  // Global at 0x001edf10                   // 0x001015b0: lw $v0, -0x20f0($s6)
    s2 = a0;                                                    // 0x001015b4: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x001015b8: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x001015bc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x001015c0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x001015c4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x001015c8: sd $s1, 0x20($sp)
    if (v0 <= 0) goto label_0x1015e0;                           // 0x001015cc: blez $v0, 0x1015e0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001015d0: sd $s0, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x001015d4: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x001015d8: jal 0x116508
    a0 = 0x0021feb8;  // a0 + -0x148                            // 0x001015dc: addiu $a0, $a0, -0x148
label_0x1015e0:
    func_001005b0();  // 1005b0                                 // 0x001015e0: jal 0x1005b0
    s4 = 0x1f << 16;                                            // 0x001015e4: lui $s4, 0x1f
    a0 = g_001edf30;  // Global at 0x001edf30                   // 0x001015e8: lw $a0, -0x20d0($s4)
    func_00114330();  // 114330                                 // 0x001015ec: jal 0x114330
    /* nop */                                                   // 0x001015f0: nop 
    v1 = g_001edf30;  // Global at 0x001edf30                   // 0x001015f4: lw $v1, -0x20d0($s4)
    if (v1 != v0) goto label_0x101728;                          // 0x001015f8: bne $v1, $v0, 0x101728
    a0 = s2 ^ 8;                                                // 0x001015fc: xori $a0, $s2, 8
    a0 = 0;                                                     // 0x00101600: move $a0, $zero
    func_00116d40();  // 116d40                                 // 0x00101604: jal 0x116d40
    s3 = 0x1f << 16;                                            // 0x00101608: lui $s3, 0x1f
    v0 = g_001edf48;  // Global at 0x001edf48                   // 0x0010160c: lw $v0, -0x20b8($s3)
    if (v0 >= 0) goto label_0x1016c4;                           // 0x00101610: bgez $v0, 0x1016c4
    s1 = 0;                                                     // 0x00101614: move $s1, $zero
    goto label_0x101650;                                        // 0x00101618: b 0x101650
    s5 = 0x25 << 16;                                            // 0x0010161c: lui $s5, 0x25
label_0x101620:
    if (v0 == 0) goto label_0x101738;                           // 0x00101620: beqz $v0, 0x101738
    v0 = s1 + 1;                                                // 0x00101624: addiu $v0, $s1, 1
    v1 = 0x10 << 16;                                            // 0x00101628: lui $v1, 0x10
    a0 = -1;                                                    // 0x0010162c: addiu $a0, $zero, -1
label_0x101630:
    v1 = v1 + -1;                                               // 0x00101630: addiu $v1, $v1, -1
    /* nop */                                                   // 0x00101634: nop 
    /* nop */                                                   // 0x00101638: nop 
    /* nop */                                                   // 0x0010163c: nop 
    /* nop */                                                   // 0x00101640: nop 
    if (v1 != a0) goto label_0x101630;                          // 0x00101644: bne $v1, $a0, 0x101630
    /* nop */                                                   // 0x00101648: nop 
    s1 = v0;                                                    // 0x0010164c: move $s1, $v0
label_0x101650:
    s0 = s5 + -0x46b0;                                          // 0x00101650: addiu $s0, $s5, -0x46b0
label_0x101654:
    a1 = 0x8000 << 16;                                          // 0x00101654: lui $a1, 0x8000
    a0 = s0;                                                    // 0x00101658: move $a0, $s0
    a1 = 0x8000059c;  // a1 | 0x59c                             // 0x0010165c: ori $a1, $a1, 0x59c
    func_001174d8();  // 1174d8                                 // 0x00101660: jal 0x1174d8
    a2 = 0;                                                     // 0x00101664: move $a2, $zero
    if (v0 >= 0) { v0 = *(int32_t*)((s0) + 0x24); goto label_0x1016b4; }  // 0x00101668: bgezl $v0, 0x1016b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0010166c: lw $v0, 0x24($s0)
    v0 = *(int32_t*)((s6) + -0x20f0);                           // 0x00101670: lw $v0, -0x20f0($s6)
    if (v0 <= 0) goto label_0x10168c;                           // 0x00101674: blez $v0, 0x10168c
    v1 = 0x10 << 16;                                            // 0x00101678: lui $v1, 0x10
    a0 = 0x22 << 16;                                            // 0x0010167c: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x00101680: jal 0x116508
    a0 = 0x0021fe80;  // a0 + -0x180                            // 0x00101684: addiu $a0, $a0, -0x180
    v1 = 0x10 << 16;                                            // 0x00101688: lui $v1, 0x10
label_0x10168c:
    v0 = -1;                                                    // 0x0010168c: addiu $v0, $zero, -1
label_0x101690:
    v1 = v1 + -1;                                               // 0x00101690: addiu $v1, $v1, -1
    /* nop */                                                   // 0x00101694: nop 
    /* nop */                                                   // 0x00101698: nop 
    /* nop */                                                   // 0x0010169c: nop 
    /* nop */                                                   // 0x001016a0: nop 
    if (v1 != v0) goto label_0x101690;                          // 0x001016a4: bne $v1, $v0, 0x101690
    /* nop */                                                   // 0x001016a8: nop 
    goto label_0x101654;                                        // 0x001016ac: b 0x101654
    s0 = s5 + -0x46b0;                                          // 0x001016b0: addiu $s0, $s5, -0x46b0
label_0x1016b4:
    if (v0 == 0) goto label_0x101620;                           // 0x001016b4: beqz $v0, 0x101620
    v0 = (s1 < 0x11) ? 1 : 0;                                   // 0x001016b8: slti $v0, $s1, 0x11
    goto label_0x1016c8;                                        // 0x001016bc: b 0x1016c8
    *(uint32_t*)((s3) + -0x20b8) = 0;                           // 0x001016c0: sw $zero, -0x20b8($s3)
label_0x1016c4:
    s5 = 0x25 << 16;                                            // 0x001016c4: lui $s5, 0x25
label_0x1016c8:
    v0 = 0x25 << 16;                                            // 0x001016c8: lui $v0, 0x25
    a1 = 4;                                                     // 0x001016cc: addiu $a1, $zero, 4
    s0 = 0x0024b990;  // v0 + -0x4670                           // 0x001016d0: addiu $s0, $v0, -0x4670
    g_0024b990 = s2;  // Global at 0x0024b990                   // 0x001016d4: sw $s2, -0x4670($v0)
    func_00116c90();  // 116c90                                 // 0x001016d8: jal 0x116c90
    a0 = s0;                                                    // 0x001016dc: move $a0, $s0
    v0 = 0x1f << 16;                                            // 0x001016e0: lui $v0, 0x1f
    a0 = s5 + -0x46b0;                                          // 0x001016e4: addiu $a0, $s5, -0x46b0
    s1 = 0x001ef980;  // v0 + -0x680                            // 0x001016e8: addiu $s1, $v0, -0x680
    a3 = s0;                                                    // 0x001016ec: move $a3, $s0
    *(uint32_t*)(sp) = 0;                                       // 0x001016f0: sw $zero, 0($sp)
    a1 = 0;                                                     // 0x001016f4: move $a1, $zero
    a2 = 0;                                                     // 0x001016f8: move $a2, $zero
    t0 = 4;                                                     // 0x001016fc: addiu $t0, $zero, 4
    t1 = s1;                                                    // 0x00101700: move $t1, $s1
    t2 = 4;                                                     // 0x00101704: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x00101708: jal 0x1176a8
    t3 = 0;                                                     // 0x0010170c: move $t3, $zero
    if (v0 >= 0) { v0 = *(int32_t*)((s6) + -0x20f0); goto label_0x101754; }  // 0x00101710: bgezl $v0, 0x101754
    /* (delay slot executed only when the branch above is taken) */  // 0x00101714: lw $v0, -0x20f0($s6)
    a0 = *(int32_t*)((s4) + -0x20d0);                           // 0x00101718: lw $a0, -0x20d0($s4)
    func_00114300();  // 114300                                 // 0x0010171c: jal 0x114300
    /* nop */                                                   // 0x00101720: nop 
    a0 = s2 ^ 8;                                                // 0x00101724: xori $a0, $s2, 8
label_0x101728:
    v1 = -1;                                                    // 0x00101728: addiu $v1, $zero, -1
    v0 = 6;                                                     // 0x0010172c: addiu $v0, $zero, 6
    goto label_0x10177c;                                        // 0x00101730: b 0x10177c
    if (a0 == 0) v0 = v1;                                       // 0x00101734: movz $v0, $v1, $a0
label_0x101738:
    a0 = *(int32_t*)((s4) + -0x20d0);                           // 0x00101738: lw $a0, -0x20d0($s4)
    func_00114300();  // 114300                                 // 0x0010173c: jal 0x114300
    /* nop */                                                   // 0x00101740: nop 
    func_001013a8();  // 1013a8                                 // 0x00101744: jal 0x1013a8
    a0 = s2;                                                    // 0x00101748: move $a0, $s2
    goto label_0x101780;                                        // 0x0010174c: b 0x101780
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00101750: ld $ra, 0x80($sp)
label_0x101754:
    if (v0 <= 0) goto label_0x101764;                           // 0x00101754: blez $v0, 0x101764
    a0 = 0x22 << 16;                                            // 0x00101758: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x0010175c: jal 0x116508
    a0 = 0x0021fea0;  // a0 + -0x160                            // 0x00101760: addiu $a0, $a0, -0x160
label_0x101764:
    v0 = 0x2000 << 16;                                          // 0x00101764: lui $v0, 0x2000
    a0 = *(int32_t*)((s4) + -0x20d0);                           // 0x00101768: lw $a0, -0x20d0($s4)
    v0 = s1 | v0;                                               // 0x0010176c: or $v0, $s1, $v0
    func_00114300();  // 114300                                 // 0x00101770: jal 0x114300
    s0 = *(int32_t*)(v0);                                       // 0x00101774: lw $s0, 0($v0)
    v0 = s0;                                                    // 0x00101778: move $v0, $s0
label_0x10177c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0010177c: ld $ra, 0x80($sp)
label_0x101780:
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x00101780: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x00101784: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00101788: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x0010178c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00101790: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00101794: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00101798: ld $s0, 0x10($sp)
    return;                                                     // 0x0010179c: jr $ra
    sp = sp + 0x90;                                             // 0x001017a0: addiu $sp, $sp, 0x90
}