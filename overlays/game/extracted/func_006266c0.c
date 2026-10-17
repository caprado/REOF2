void func_006266c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006266c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006266c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006266c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006266cc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006266d0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006266d4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006266d8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006266dc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006266e0: move $s1, $a2
    v0 = g_0024af78;  // Global at 0x0024af78 (gp-0x6178)       // 0x006266e4: lh $v0, -0x6178($gp)
    if (v0 == 0) goto label_0x6267d0;                           // 0x006266e8: beqz $v0, 0x6267d0
    s0 = 0;                                                     // 0x006266ec: move $s0, $zero
    s0 = g_0024af80;  // Global at 0x0024af80 (gp-0x6170)       // 0x006266f0: lw $s0, -0x6170($gp)
    v1 = v0 + -1;                                               // 0x006266f4: addiu $v1, $v0, -1
    v0 = (int64_t)v1 << 0x30;                                   // 0x006266f8: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006266fc: dsra32 $v0, $v0, 0x10
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00626700: lw $a0, 0x20($s0)
    g_0024af80 = a0;  // Global at 0x0024af80 (gp-0x6170)       // 0x00626704: sw $a0, -0x6170($gp)
    if (v0 != 0) goto label_0x626714;                           // 0x00626708: bnez $v0, 0x626714
    g_0024af78 = v1;  // Global at 0x0024af78 (gp-0x6178)       // 0x0062670c: sh $v1, -0x6178($gp)
    g_0024af7c = 0;  // Global at 0x0024af7c (gp-0x6174)        // 0x00626710: sw $zero, -0x6174($gp)
label_0x626714:
    a0 = s0;                                                    // 0x00626714: move $a0, $s0
    a1 = 0;                                                     // 0x00626718: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0062671c: jal 0x107c70
    a2 = 0x250;                                                 // 0x00626720: addiu $a2, $zero, 0x250
    v0 = s2 & 0xff;                                             // 0x00626724: andi $v0, $s2, 0xff
    v1 = (int64_t)s1 << 0x38;                                   // 0x00626728: dsll32 $v1, $s1, 0x18
    a2 = v0 << 1;                                               // 0x0062672c: sll $a2, $v0, 1
    a1 = 0x0024af84;  // gp-0x616c                              // 0x00626730: addiu $a1, $gp, -0x616c
    a2 = a1 + a2;                                               // 0x00626734: addu $a2, $a1, $a2
    a0 = v0 + 6;                                                // 0x00626738: addiu $a0, $v0, 6
    a1 = *(int16_t*)(a2);                                       // 0x0062673c: lh $a1, 0($a2)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00626740: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00626744: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 6) = a1;                                 // 0x00626748: sb $a1, 6($s0)
    *(uint8_t*)((s0) + 2) = a0;                                 // 0x0062674c: sb $a0, 2($s0)
    *(uint8_t*)((s0) + 7) = s2;                                 // 0x00626750: sb $s2, 7($s0)
    a0 = *(int16_t*)(a2);                                       // 0x00626754: lh $a0, 0($a2)
    a0 = a0 + 1;                                                // 0x00626758: addiu $a0, $a0, 1
    if (v1 == v0) goto label_0x6267c0;                          // 0x0062675c: beq $v1, $v0, 0x6267c0
    *(uint16_t*)(a2) = a0;                                      // 0x00626760: sh $a0, 0($a2)
    v0 = 2;                                                     // 0x00626764: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6267ac;                          // 0x00626768: beq $v1, $v0, 0x6267ac
    a0 = s3;                                                    // 0x0062676c: move $a0, $s3
    v0 = 1;                                                     // 0x00626770: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x62679c;                          // 0x00626774: beq $v1, $v0, 0x62679c
    a1 = s2;                                                    // 0x00626778: move $a1, $s2
    if (v1 == 0) goto label_0x62678c;                           // 0x0062677c: beqz $v1, 0x62678c
    a1 = s2;                                                    // 0x00626780: move $a1, $s2
    goto label_0x6267d4;                                        // 0x00626784: b 0x6267d4
    v0 = s0;                                                    // 0x00626788: move $v0, $s0
label_0x62678c:
    func_006267f0();  // 6267f0                                 // 0x0062678c: jal 0x6267f0
    a0 = s0;                                                    // 0x00626790: move $a0, $s0
    goto label_0x6267d0;                                        // 0x00626794: b 0x6267d0
    /* nop */                                                   // 0x00626798: nop 
label_0x62679c:
    func_00626860();  // 626860                                 // 0x0062679c: jal 0x626860
    a0 = s0;                                                    // 0x006267a0: move $a0, $s0
    goto label_0x6267d0;                                        // 0x006267a4: b 0x6267d0
    /* nop */                                                   // 0x006267a8: nop 
label_0x6267ac:
    a2 = s2;                                                    // 0x006267ac: move $a2, $s2
    func_00626920();  // 626920                                 // 0x006267b0: jal 0x626920
    a1 = s0;                                                    // 0x006267b4: move $a1, $s0
    goto label_0x6267d0;                                        // 0x006267b8: b 0x6267d0
    /* nop */                                                   // 0x006267bc: nop 
label_0x6267c0:
    a0 = s3;                                                    // 0x006267c0: move $a0, $s3
    a2 = s2;                                                    // 0x006267c4: move $a2, $s2
    func_006268d0();  // 6268d0                                 // 0x006267c8: jal 0x6268d0
    a1 = s0;                                                    // 0x006267cc: move $a1, $s0
label_0x6267d0:
    v0 = s0;                                                    // 0x006267d0: move $v0, $s0
label_0x6267d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006267d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006267d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006267dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006267e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006267e4: lq $s0, 0($sp)
    return;                                                     // 0x006267e8: jr $ra
    sp = sp + 0x50;                                             // 0x006267ec: addiu $sp, $sp, 0x50
}