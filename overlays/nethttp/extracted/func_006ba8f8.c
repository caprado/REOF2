void func_006ba8f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ba8f8: addiu $sp, $sp, -0xb0
    v1 = 0x70 << 16;                                            // 0x006ba8fc: lui $v1, 0x70
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006ba900: sd $s6, 0x70($sp)
    v0 = 1;                                                     // 0x006ba904: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006ba908: sd $s5, 0x60($sp)
    s6 = a3;                                                    // 0x006ba90c: move $s6, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ba910: sd $s1, 0x20($sp)
    s5 = a2;                                                    // 0x006ba914: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ba918: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006ba91c: move $s1, $a1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006ba920: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006ba924: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006ba928: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ba92c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ba930: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ba934: sd $s2, 0x30($sp)
    g_00704224 = v0;  // Global at 0x00704224                   // 0x006ba938: sw $v0, 0x4224($v1)
    func_006ba518();  // 6ba518                                 // 0x006ba93c: jal 0x6ba518
    *(uint32_t*)(sp) = t0;                                      // 0x006ba940: sw $t0, 0($sp)
    s0 = v0;                                                    // 0x006ba944: move $s0, $v0
    if (s0 < 0) goto label_0x6bac20;                            // 0x006ba948: bltz $s0, 0x6bac20
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006ba94c: ld $ra, 0xa0($sp)
    func_006c9b50();  // 6c9b50                                 // 0x006ba950: jal 0x6c9b50
    /* nop */                                                   // 0x006ba954: nop 
    s4 = v0;                                                    // 0x006ba958: move $s4, $v0
    if (s4 != 0) goto label_0x6ba978;                           // 0x006ba95c: bnez $s4, 0x6ba978
    v0 = 0x70 << 16;                                            // 0x006ba960: lui $v0, 0x70
    a0 = 0x71 << 16;                                            // 0x006ba964: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006ba968: jal 0x116508
    a0 = 0x00709a60;  // a0 + -0x65a0                           // 0x006ba96c: addiu $a0, $a0, -0x65a0
    goto label_0x6bac1c;                                        // 0x006ba970: b 0x6bac1c
    v0 = -1;                                                    // 0x006ba974: addiu $v0, $zero, -1
label_0x6ba978:
    fp = 0x70 << 16;                                            // 0x006ba978: lui $fp, 0x70
    g_00704200 = 0;  // Global at 0x00704200                    // 0x006ba97c: sw $zero, 0x4200($v0)
    v1 = 0x70 << 16;                                            // 0x006ba980: lui $v1, 0x70
    v0 = 0x70 << 16;                                            // 0x006ba984: lui $v0, 0x70
    g_0070421c = 0;  // Global at 0x0070421c                    // 0x006ba988: sw $zero, 0x421c($fp)
    g_00704228 = 0;  // Global at 0x00704228                    // 0x006ba98c: sw $zero, 0x4228($v1)
    if (s5 == 0) goto label_0x6baa90;                           // 0x006ba990: beqz $s5, 0x6baa90
    g_0070422c = 0;  // Global at 0x0070422c                    // 0x006ba994: sw $zero, 0x422c($v0)
    if (s1 <= 0) goto label_0x6baa90;                           // 0x006ba998: blez $s1, 0x6baa90
    v1 = 0x71 << 16;                                            // 0x006ba99c: lui $v1, 0x71
    g_0070421c = s1;  // Global at 0x0070421c                   // 0x006ba9a0: sw $s1, 0x421c($fp)
    v0 = g_0070ece0;  // Global at 0x0070ece0                   // 0x006ba9a4: lw $v0, -0x1320($v1)
    /* call function at address in v0 */                        // 0x006ba9a8: jalr $v0
    a0 = s1 << 2;                                               // 0x006ba9ac: sll $a0, $s1, 2
    v1 = 0x70 << 16;                                            // 0x006ba9b0: lui $v1, 0x70
    if (v0 != 0) goto label_0x6ba9d4;                           // 0x006ba9b4: bnez $v0, 0x6ba9d4
    g_00704200 = v0;  // Global at 0x00704200                   // 0x006ba9b8: sw $v0, 0x4200($v1)
    a0 = 0x71 << 16;                                            // 0x006ba9bc: lui $a0, 0x71
    s0 = -1;                                                    // 0x006ba9c0: addiu $s0, $zero, -1
    func_00116508();  // 116508                                 // 0x006ba9c4: jal 0x116508
    a0 = 0x007099e0;  // a0 + -0x6620                           // 0x006ba9c8: addiu $a0, $a0, -0x6620
    goto label_0x6bac00;                                        // 0x006ba9cc: b 0x6bac00
    /* nop */                                                   // 0x006ba9d0: nop 
label_0x6ba9d4:
    a2 = g_0070421c;  // Global at 0x0070421c                   // 0x006ba9d4: lw $a2, 0x421c($fp)
    a0 = v0;                                                    // 0x006ba9d8: move $a0, $v0
    a1 = 0;                                                     // 0x006ba9dc: move $a1, $zero
    s3 = 0;                                                     // 0x006ba9e0: move $s3, $zero
    func_00107c70();  // 107c70                                 // 0x006ba9e4: jal 0x107c70
    a2 = a2 << 2;                                               // 0x006ba9e8: sll $a2, $a2, 2
    v1 = g_0070421c;  // Global at 0x0070421c                   // 0x006ba9ec: lw $v1, 0x421c($fp)
    if (v1 <= 0) goto label_0x6baa94;                           // 0x006ba9f0: blez $v1, 0x6baa94
    a0 = s4;                                                    // 0x006ba9f4: move $a0, $s4
label_0x6ba9f8:
    s2 = s3 << 3;                                               // 0x006ba9f8: sll $s2, $s3, 3
    v0 = s2 + s5;                                               // 0x006ba9fc: addu $v0, $s2, $s5
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006baa00: lw $v1, 4($v0)
    if (v1 == 0) goto label_0x6baa44;                           // 0x006baa04: beqz $v1, 0x6baa44
    s1 = 0;                                                     // 0x006baa08: move $s1, $zero
    s7 = 0x71 << 16;                                            // 0x006baa0c: lui $s7, 0x71
    s0 = s2 + s5;                                               // 0x006baa10: addu $s0, $s2, $s5
    /* nop */                                                   // 0x006baa14: nop 
label_0x6baa18:
    a0 = s4;                                                    // 0x006baa18: move $a0, $s4
    v0 = *(int32_t*)(s0);                                       // 0x006baa1c: lw $v0, 0($s0)
    a1 = s7 + -0x6588;                                          // 0x006baa20: addiu $a1, $s7, -0x6588
    v0 = v0 + s1;                                               // 0x006baa24: addu $v0, $v0, $s1
    a2 = *(int8_t*)(v0);                                        // 0x006baa28: lb $a2, 0($v0)
    func_006c0c40();  // 6c0c40                                 // 0x006baa2c: jal 0x6c0c40
    s1 = s1 + 1;                                                // 0x006baa30: addiu $s1, $s1, 1
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006baa34: lw $v1, 4($s0)
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006baa38: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6baa18;                           // 0x006baa3c: bnez $v1, 0x6baa18
    s0 = s2 + s5;                                               // 0x006baa40: addu $s0, $s2, $s5
label_0x6baa44:
    v0 = 0x70 << 16;                                            // 0x006baa44: lui $v0, 0x70
    v1 = 0x71 << 16;                                            // 0x006baa48: lui $v1, 0x71
    a0 = 0x007014c8;  // v0 + 0x14c8                            // 0x006baa4c: addiu $a0, $v0, 0x14c8
    a1 = 0x00709a10;  // v1 + -0x65f0                           // 0x006baa50: addiu $a1, $v1, -0x65f0
    a2 = s4;                                                    // 0x006baa54: move $a2, $s4
    a3 = 0;                                                     // 0x006baa58: move $a3, $zero
    func_006dabd8();  // 6dabd8                                 // 0x006baa5c: jal 0x6dabd8
    t0 = 0;                                                     // 0x006baa60: move $t0, $zero
    a1 = v0;                                                    // 0x006baa64: move $a1, $v0
    if (a1 == 0) goto label_0x6babe4;                           // 0x006baa68: beqz $a1, 0x6babe4
    v1 = 0x70 << 16;                                            // 0x006baa6c: lui $v1, 0x70
    a0 = *(int32_t*)((fp) + 0x421c);                            // 0x006baa70: lw $a0, 0x421c($fp)
    v0 = g_00704200;  // Global at 0x00704200                   // 0x006baa74: lw $v0, 0x4200($v1)
    v1 = s3 << 2;                                               // 0x006baa78: sll $v1, $s3, 2
    s3 = s3 + 1;                                                // 0x006baa7c: addiu $s3, $s3, 1
    v1 = v1 + v0;                                               // 0x006baa80: addu $v1, $v1, $v0
    a0 = (s3 < a0) ? 1 : 0;                                     // 0x006baa84: slt $a0, $s3, $a0
    if (a0 != 0) goto label_0x6ba9f8;                           // 0x006baa88: bnez $a0, 0x6ba9f8
    *(uint32_t*)(v1) = a1;                                      // 0x006baa8c: sw $a1, 0($v1)
label_0x6baa90:
    a0 = s4;                                                    // 0x006baa90: move $a0, $s4
label_0x6baa94:
    a1 = 1;                                                     // 0x006baa94: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006baa98: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006baa9c: jal 0x6c2e70
    a3 = 0;                                                     // 0x006baaa0: move $a3, $zero
    if (s6 == 0) goto label_0x6bab30;                           // 0x006baaa4: beqz $s6, 0x6bab30
    a0 = s4;                                                    // 0x006baaa8: move $a0, $s4
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006baaac: lw $v0, 4($s6)
    if (v0 == 0) goto label_0x6baae8;                           // 0x006baab0: beqz $v0, 0x6baae8
    s1 = 0;                                                     // 0x006baab4: move $s1, $zero
    s7 = 0x71 << 16;                                            // 0x006baab8: lui $s7, 0x71
    v0 = *(int32_t*)(s6);                                       // 0x006baabc: lw $v0, 0($s6)
label_0x6baac0:
    a0 = s4;                                                    // 0x006baac0: move $a0, $s4
    a1 = s7 + -0x6588;                                          // 0x006baac4: addiu $a1, $s7, -0x6588
    v0 = v0 + s1;                                               // 0x006baac8: addu $v0, $v0, $s1
    a2 = *(int8_t*)(v0);                                        // 0x006baacc: lb $a2, 0($v0)
    func_006c0c40();  // 6c0c40                                 // 0x006baad0: jal 0x6c0c40
    s1 = s1 + 1;                                                // 0x006baad4: addiu $s1, $s1, 1
    v1 = *(int32_t*)((s6) + 4);                                 // 0x006baad8: lw $v1, 4($s6)
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006baadc: sltu $v1, $s1, $v1
    if (v1 != 0) { v0 = *(int32_t*)(s6); goto label_0x6baac0; } // 0x006baae0: bnezl $v1, 0x6baac0
    /* (delay slot executed only when the branch above is taken) */  // 0x006baae4: lw $v0, 0($s6)
label_0x6baae8:
    v0 = 0x70 << 16;                                            // 0x006baae8: lui $v0, 0x70
    v1 = 0x71 << 16;                                            // 0x006baaec: lui $v1, 0x71
    a0 = 0x007014c8;  // v0 + 0x14c8                            // 0x006baaf0: addiu $a0, $v0, 0x14c8
    a1 = 0x00709a10;  // v1 + -0x65f0                           // 0x006baaf4: addiu $a1, $v1, -0x65f0
    a2 = s4;                                                    // 0x006baaf8: move $a2, $s4
    a3 = 0;                                                     // 0x006baafc: move $a3, $zero
    func_006dabd8();  // 6dabd8                                 // 0x006bab00: jal 0x6dabd8
    t0 = 0;                                                     // 0x006bab04: move $t0, $zero
    v1 = 0x70 << 16;                                            // 0x006bab08: lui $v1, 0x70
    if (v0 != 0) goto label_0x6bab2c;                           // 0x006bab0c: bnez $v0, 0x6bab2c
    g_00704228 = v0;  // Global at 0x00704228                   // 0x006bab10: sw $v0, 0x4228($v1)
    a0 = 0x71 << 16;                                            // 0x006bab14: lui $a0, 0x71
    s0 = -1;                                                    // 0x006bab18: addiu $s0, $zero, -1
    func_00116508();  // 116508                                 // 0x006bab1c: jal 0x116508
    a0 = 0x00709a80;  // a0 + -0x6580                           // 0x006bab20: addiu $a0, $a0, -0x6580
    goto label_0x6bac00;                                        // 0x006bab24: b 0x6bac00
    /* nop */                                                   // 0x006bab28: nop 
label_0x6bab2c:
    a0 = s4;                                                    // 0x006bab2c: move $a0, $s4
label_0x6bab30:
    a1 = 1;                                                     // 0x006bab30: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006bab34: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006bab38: jal 0x6c2e70
    a3 = 0;                                                     // 0x006bab3c: move $a3, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006bab40: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6bac00;                           // 0x006bab44: beqz $v0, 0x6bac00
    s0 = 0;                                                     // 0x006bab48: move $s0, $zero
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006bab4c: lw $v0, 4($v0)
    if (v0 == 0) goto label_0x6baba0;                           // 0x006bab50: beqz $v0, 0x6baba0
    s1 = 0;                                                     // 0x006bab54: move $s1, $zero
    s7 = 0x71 << 16;                                            // 0x006bab58: lui $s7, 0x71
    s2 = 0x6d << 16;                                            // 0x006bab5c: lui $s2, 0x6d
    s0 = 0x71 << 16;                                            // 0x006bab60: lui $s0, 0x71
    v1 = *(int32_t*)(sp);                                       // 0x006bab64: lw $v1, 0($sp)
label_0x6bab68:
    a0 = s4;                                                    // 0x006bab68: move $a0, $s4
    a1 = s7 + -0x6588;                                          // 0x006bab6c: addiu $a1, $s7, -0x6588
    v0 = *(int32_t*)(v1);                                       // 0x006bab70: lw $v0, 0($v1)
    v0 = v0 + s1;                                               // 0x006bab74: addu $v0, $v0, $s1
    a2 = *(int8_t*)(v0);                                        // 0x006bab78: lb $a2, 0($v0)
    func_006c0c40();  // 6c0c40                                 // 0x006bab7c: jal 0x6c0c40
    s1 = s1 + 1;                                                // 0x006bab80: addiu $s1, $s1, 1
    v0 = *(int32_t*)(sp);                                       // 0x006bab84: lw $v0, 0($sp)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006bab88: lw $v1, 4($v0)
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006bab8c: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6bab68;                           // 0x006bab90: bnez $v1, 0x6bab68
    v1 = *(int32_t*)(sp);                                       // 0x006bab94: lw $v1, 0($sp)
    goto label_0x6babac;                                        // 0x006bab98: b 0x6babac
    a0 = s2 + -0x1a20;                                          // 0x006bab9c: addiu $a0, $s2, -0x1a20
label_0x6baba0:
    s2 = 0x6d << 16;                                            // 0x006baba0: lui $s2, 0x6d
    s0 = 0x71 << 16;                                            // 0x006baba4: lui $s0, 0x71
    a0 = 0x006ce5e0;  // s2 + -0x1a20                           // 0x006baba8: addiu $a0, $s2, -0x1a20
label_0x6babac:
    a1 = s0 + -0x6560;                                          // 0x006babac: addiu $a1, $s0, -0x6560
    a2 = s4;                                                    // 0x006babb0: move $a2, $s4
    a3 = 0;                                                     // 0x006babb4: move $a3, $zero
    func_006dabd8();  // 6dabd8                                 // 0x006babb8: jal 0x6dabd8
    t0 = 0;                                                     // 0x006babbc: move $t0, $zero
    v1 = 0x70 << 16;                                            // 0x006babc0: lui $v1, 0x70
    if (v0 != 0) goto label_0x6babfc;                           // 0x006babc4: bnez $v0, 0x6babfc
    g_0070422c = v0;  // Global at 0x0070422c                   // 0x006babc8: sw $v0, 0x422c($v1)
    a0 = 0x71 << 16;                                            // 0x006babcc: lui $a0, 0x71
    s0 = -1;                                                    // 0x006babd0: addiu $s0, $zero, -1
    func_00116508();  // 116508                                 // 0x006babd4: jal 0x116508
    a0 = 0x00709ab0;  // a0 + -0x6550                           // 0x006babd8: addiu $a0, $a0, -0x6550
    goto label_0x6bac00;                                        // 0x006babdc: b 0x6bac00
    /* nop */                                                   // 0x006babe0: nop 
label_0x6babe4:
    a0 = 0x71 << 16;                                            // 0x006babe4: lui $a0, 0x71
    s0 = -1;                                                    // 0x006babe8: addiu $s0, $zero, -1
    func_00116508();  // 116508                                 // 0x006babec: jal 0x116508
    a0 = 0x00709a80;  // a0 + -0x6580                           // 0x006babf0: addiu $a0, $a0, -0x6580
    goto label_0x6bac00;                                        // 0x006babf4: b 0x6bac00
    /* nop */                                                   // 0x006babf8: nop 
label_0x6babfc:
    s0 = 0;                                                     // 0x006babfc: move $s0, $zero
label_0x6bac00:
    func_006c29d0();  // 6c29d0                                 // 0x006bac00: jal 0x6c29d0
    a0 = s4;                                                    // 0x006bac04: move $a0, $s4
    if (s0 >= 0) goto label_0x6bac1c;                           // 0x006bac08: bgez $s0, 0x6bac1c
    v0 = s0;                                                    // 0x006bac0c: move $v0, $s0
    func_006bb140();  // 6bb140                                 // 0x006bac10: jal 0x6bb140
    /* nop */                                                   // 0x006bac14: nop 
    v0 = s0;                                                    // 0x006bac18: move $v0, $s0
label_0x6bac1c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006bac1c: ld $ra, 0xa0($sp)
label_0x6bac20:
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006bac20: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bac24: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bac28: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bac2c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bac30: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bac34: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bac38: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bac3c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bac40: ld $s0, 0x10($sp)
    return;                                                     // 0x006bac44: jr $ra
    sp = sp + 0xb0;                                             // 0x006bac48: addiu $sp, $sp, 0xb0
}