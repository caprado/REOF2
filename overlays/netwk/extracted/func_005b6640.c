void func_005b6640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6640: addiu $sp, $sp, -0x20
    at = 0x69 << 16;                                            // 0x005b6644: lui $at, 0x69
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6648: sd $ra, 0x10($sp)
    v0 = 4;                                                     // 0x005b664c: addiu $v0, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x005b6650: sq $s0, 0($sp)
    v1 = g_00696dd0;  // Global at 0x00696dd0                   // 0x005b6654: lb $v1, 0x6dd0($at)
    s0 = 0x69 << 16;                                            // 0x005b6658: lui $s0, 0x69
    if (v1 == v0) goto label_0x5b6800;                          // 0x005b665c: beq $v1, $v0, 0x5b6800
    s0 = 0x00696dd0;  // s0 + 0x6dd0                            // 0x005b6660: addiu $s0, $s0, 0x6dd0
    v0 = 3;                                                     // 0x005b6664: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5b67d8;                          // 0x005b6668: beq $v1, $v0, 0x5b67d8
    v0 = 2;                                                     // 0x005b666c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b6724;                          // 0x005b6670: beq $v1, $v0, 0x5b6724
    /* nop */                                                   // 0x005b6674: nop 
    v0 = 1;                                                     // 0x005b6678: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b66b8;                          // 0x005b667c: beq $v1, $v0, 0x5b66b8
    /* nop */                                                   // 0x005b6680: nop 
    if (v1 == 0) goto label_0x5b6694;                           // 0x005b6684: beqz $v1, 0x5b6694
    /* nop */                                                   // 0x005b6688: nop 
    goto label_0x5b6800;                                        // 0x005b668c: b 0x5b6800
    /* nop */                                                   // 0x005b6690: nop 
label_0x5b6694:
    v0 = g_00696dd0;  // Global at 0x00696dd0                   // 0x005b6694: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005b6698: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b669c: jal 0x549240
    g_00696dd0 = v0;  // Global at 0x00696dd0                   // 0x005b66a0: sb $v0, 0($s0)
    func_00546120();  // 546120                                 // 0x005b66a4: jal 0x546120
    /* nop */                                                   // 0x005b66a8: nop 
    at = 0x63 << 16;                                            // 0x005b66ac: lui $at, 0x63
    goto label_0x5b6818;                                        // 0x005b66b0: b 0x5b6818
    g_0062e237 = 0;  // Global at 0x0062e237                    // 0x005b66b4: sb $zero, -0x1dc9($at)
label_0x5b66b8:
    v0 = g_00696dd0;  // Global at 0x00696dd0                   // 0x005b66b8: lb $v0, 0($s0)
    a0 = 0;                                                     // 0x005b66bc: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005b66c0: addiu $v0, $v0, 1
    func_00114560();  // 114560                                 // 0x005b66c4: jal 0x114560
    g_00696dd0 = v0;  // Global at 0x00696dd0                   // 0x005b66c8: sb $v0, 0($s0)
    a0 = 0x67 << 16;                                            // 0x005b66cc: lui $a0, 0x67
    a1 = 0;                                                     // 0x005b66d0: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b66d4: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x005b66d8: jal 0x107c70
    a2 = 0x100;                                                 // 0x005b66dc: addiu $a2, $zero, 0x100
    at = 0x31 << 16;                                            // 0x005b66e0: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x005b66e4: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b66e8: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b66ec: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b66f0: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b66f4: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005b66f8: lui $a0, 0x67
    a1 = 0x60 << 16;                                            // 0x005b66fc: lui $a1, 0x60
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b6700: addiu $a0, $a0, 0x2790
    a1 = 0x005f92a0;  // a1 + -0x6d60                           // 0x005b6704: addiu $a1, $a1, -0x6d60
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b6708: sb $zero, -0x61f8($gp)
    func_0010ac68();  // 10ac68                                 // 0x005b670c: jal 0x10ac68
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005b6710: sb $zero, -0x5d5c($gp)
    func_00560e40();  // 560e40                                 // 0x005b6714: jal 0x560e40
    a0 = 0;                                                     // 0x005b6718: move $a0, $zero
    goto label_0x5b681c;                                        // 0x005b671c: b 0x5b681c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6720: ld $ra, 0x10($sp)
label_0x5b6724:
    func_005614e0();  // 5614e0                                 // 0x005b6724: jal 0x5614e0
    /* nop */                                                   // 0x005b6728: nop 
    v1 = -0x64;                                                 // 0x005b672c: addiu $v1, $zero, -0x64
    if (v0 == v1) goto label_0x5b67c4;                          // 0x005b6730: beq $v0, $v1, 0x5b67c4
    v1 = -1;                                                    // 0x005b6734: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b67a4;                          // 0x005b6738: beq $v0, $v1, 0x5b67a4
    /* nop */                                                   // 0x005b673c: nop 
    v1 = 2;                                                     // 0x005b6740: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5b6818;                          // 0x005b6744: beq $v0, $v1, 0x5b6818
    v1 = 1;                                                     // 0x005b6748: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b6764;                          // 0x005b674c: beq $v0, $v1, 0x5b6764
    /* nop */                                                   // 0x005b6750: nop 
    if (v0 == 0) goto label_0x5b6818;                           // 0x005b6754: beqz $v0, 0x5b6818
    /* nop */                                                   // 0x005b6758: nop 
    goto label_0x5b6818;                                        // 0x005b675c: b 0x5b6818
    /* nop */                                                   // 0x005b6760: nop 
label_0x5b6764:
    func_005660d0();  // 5660d0                                 // 0x005b6764: jal 0x5660d0
    /* nop */                                                   // 0x005b6768: nop 
    if (v0 == 0) goto label_0x5b678c;                           // 0x005b676c: beqz $v0, 0x5b678c
    /* nop */                                                   // 0x005b6770: nop 
    func_00543080();  // 543080                                 // 0x005b6774: jal 0x543080
    /* nop */                                                   // 0x005b6778: nop 
    v1 = 4;                                                     // 0x005b677c: addiu $v1, $zero, 4
    g_00696dd0 = v1;  // Global at 0x00696dd0                   // 0x005b6780: sb $v1, 0($s0)
    goto label_0x5b6818;                                        // 0x005b6784: b 0x5b6818
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b6788: sb $zero, -0x61f8($gp)
label_0x5b678c:
    a0 = g_00696dd0;  // Global at 0x00696dd0                   // 0x005b678c: lb $a0, 0($s0)
    v1 = 1;                                                     // 0x005b6790: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x005b6794: addiu $a0, $a0, 1
    g_00696dd0 = a0;  // Global at 0x00696dd0                   // 0x005b6798: sb $a0, 0($s0)
    goto label_0x5b6818;                                        // 0x005b679c: b 0x5b6818
    g_0024aef8 = v1;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b67a0: sb $v1, -0x61f8($gp)
label_0x5b67a4:
    func_00543080();  // 543080                                 // 0x005b67a4: jal 0x543080
    /* nop */                                                   // 0x005b67a8: nop 
    v0 = -0x7b;                                                 // 0x005b67ac: addiu $v0, $zero, -0x7b
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b67b0: sb $zero, -0x61f8($gp)
    func_005b4640();  // 5b4640                                 // 0x005b67b4: jal 0x5b4640
    g_0024b4a0 = v0;  // Global at 0x0024b4a0 (gp-0x5c50)       // 0x005b67b8: sb $v0, -0x5c50($gp)
    goto label_0x5b6818;                                        // 0x005b67bc: b 0x5b6818
    /* nop */                                                   // 0x005b67c0: nop 
label_0x5b67c4:
    func_00543080();  // 543080                                 // 0x005b67c4: jal 0x543080
    /* nop */                                                   // 0x005b67c8: nop 
    v1 = 1;                                                     // 0x005b67cc: addiu $v1, $zero, 1
    goto label_0x5b6818;                                        // 0x005b67d0: b 0x5b6818
    g_00696dd0 = v1;  // Global at 0x00696dd0                   // 0x005b67d4: sb $v1, 0($s0)
label_0x5b67d8:
    v0 = g_00696dd0;  // Global at 0x00696dd0                   // 0x005b67d8: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005b67dc: addiu $v0, $v0, 1
    func_00543080();  // 543080                                 // 0x005b67e0: jal 0x543080
    g_00696dd0 = v0;  // Global at 0x00696dd0                   // 0x005b67e4: sb $v0, 0($s0)
    func_001dbd30();  // 1dbd30                                 // 0x005b67e8: jal 0x1dbd30
    a0 = 0;                                                     // 0x005b67ec: move $a0, $zero
    func_005432b0();  // 5432b0                                 // 0x005b67f0: jal 0x5432b0
    /* nop */                                                   // 0x005b67f4: nop 
    goto label_0x5b6818;                                        // 0x005b67f8: b 0x5b6818
    /* nop */                                                   // 0x005b67fc: nop 
label_0x5b6800:
    func_005b4600();  // 5b4600                                 // 0x005b6800: jal 0x5b4600
    /* nop */                                                   // 0x005b6804: nop 
    if (v0 == 0) goto label_0x5b6818;                           // 0x005b6808: beqz $v0, 0x5b6818
    /* nop */                                                   // 0x005b680c: nop 
    func_005b47f0();  // 5b47f0                                 // 0x005b6810: jal 0x5b47f0
    /* nop */                                                   // 0x005b6814: nop 
label_0x5b6818:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6818: ld $ra, 0x10($sp)
label_0x5b681c:
    s0 = *(vec128_t*)(sp);                                      // 0x005b681c: lq $s0, 0($sp)
    return;                                                     // 0x005b6820: jr $ra
    sp = sp + 0x20;                                             // 0x005b6824: addiu $sp, $sp, 0x20
}