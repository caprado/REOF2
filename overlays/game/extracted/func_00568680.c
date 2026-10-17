void func_00568680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568680: addiu $sp, $sp, -0x20
    v0 = 0xa;                                                   // 0x00568684: addiu $v0, $zero, 0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056868c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568690: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5687ac;                          // 0x00568694: beq $v1, $v0, 0x5687ac
    s0 = a0;                                                    // 0x00568698: move $s0, $a0
    v0 = 6;                                                     // 0x0056869c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5687ac;                          // 0x005686a0: beq $v1, $v0, 0x5687ac
    v0 = 4;                                                     // 0x005686a4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x568734;                          // 0x005686a8: beq $v1, $v0, 0x568734
    /* nop */                                                   // 0x005686ac: nop 
    v0 = 3;                                                     // 0x005686b0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568724;                          // 0x005686b4: beq $v1, $v0, 0x568724
    a0 = s0;                                                    // 0x005686b8: move $a0, $s0
    v0 = 2;                                                     // 0x005686bc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568724;                          // 0x005686c0: beq $v1, $v0, 0x568724
    /* nop */                                                   // 0x005686c4: nop 
    if (v1 == 0) goto label_0x5686d8;                           // 0x005686c8: beqz $v1, 0x5686d8
    /* nop */                                                   // 0x005686cc: nop 
    goto label_0x568814;                                        // 0x005686d0: b 0x568814
    v0 = 0;                                                     // 0x005686d4: move $v0, $zero
label_0x5686d8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005686d8: lbu $a0, 0xbb0($s0)
    v1 = 0x73 << 16;                                            // 0x005686dc: lui $v1, 0x73
    v1 = 0x00728ff0;  // v1 + -0x7010                           // 0x005686e0: addiu $v1, $v1, -0x7010
    v0 = 1;                                                     // 0x005686e4: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x005686e8: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005686ec: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005686f0: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005686f4: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568710;                          // 0x005686f8: bne $v1, $v0, 0x568710
    /* nop */                                                   // 0x005686fc: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568700: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568704: ori $v0, $v0, 0x200
    goto label_0x568810;                                        // 0x00568708: b 0x568810
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0056870c: sw $v0, 0xbbc($s0)
label_0x568710:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568710: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568714: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568718: and $v0, $v1, $v0
    goto label_0x568810;                                        // 0x0056871c: b 0x568810
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568720: sw $v0, 0xbbc($s0)
label_0x568724:
    func_00636960();  // 636960                                 // 0x00568724: jal 0x636960
    /* nop */                                                   // 0x00568728: nop 
    goto label_0x568810;                                        // 0x0056872c: b 0x568810
    /* nop */                                                   // 0x00568730: nop 
label_0x568734:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568734: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568738: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568810;                           // 0x0056873c: bnez $v0, 0x568810
    /* nop */                                                   // 0x00568740: nop 
    func_00636960();  // 636960                                 // 0x00568744: jal 0x636960
    /* nop */                                                   // 0x00568748: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0056874c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568750: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568810;                            // 0x00568754: bgtz $v0, 0x568810
    /* nop */                                                   // 0x00568758: nop 
    v0 = *(int8_t*)((s0) + 0xce5);                              // 0x0056875c: lb $v0, 0xce5($s0)
    v0 = v0 & 0x80;                                             // 0x00568760: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x568784;                           // 0x00568764: beqz $v0, 0x568784
    v0 = 0xa;                                                   // 0x00568768: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x0056876c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568770: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568774: jal 0x65d140
    a1 = 1;                                                     // 0x00568778: addiu $a1, $zero, 1
    goto label_0x568814;                                        // 0x0056877c: b 0x568814
    v0 = 1;                                                     // 0x00568780: addiu $v0, $zero, 1
label_0x568784:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568784: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568788: slti $at, $v0, 2
    if (at != 0) goto label_0x568810;                           // 0x0056878c: bnez $at, 0x568810
    v0 = 5;                                                     // 0x00568790: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568794: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568798: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056879c: jal 0x65d140
    a1 = 1;                                                     // 0x005687a0: addiu $a1, $zero, 1
    goto label_0x568814;                                        // 0x005687a4: b 0x568814
    v0 = 1;                                                     // 0x005687a8: addiu $v0, $zero, 1
label_0x5687ac:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x005687ac: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x005687b0: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x568810;                           // 0x005687b4: beqz $v0, 0x568810
    v0 = v1 & 0x40;                                             // 0x005687b8: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x568810;                           // 0x005687bc: beqz $v0, 0x568810
    at = 0x31 << 16;                                            // 0x005687c0: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x005687c4: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005687c8: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x005687cc: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x005687d0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005687d4: move $a0, $s0
    if (a2 == 0) a1 = v1;                                       // 0x005687d8: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x005687dc: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x005687e0: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x005687e4: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x005687e8: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005687ec: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005687f0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005687f4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005687f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005687fc: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00568800: jal 0x6407b0
    a0 = s0;                                                    // 0x00568804: move $a0, $s0
    goto label_0x568814;                                        // 0x00568808: b 0x568814
    v0 = 1;                                                     // 0x0056880c: addiu $v0, $zero, 1
label_0x568810:
    v0 = 0;                                                     // 0x00568810: move $v0, $zero
label_0x568814:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568814: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00568818: lq $s0, 0($sp)
    return;                                                     // 0x0056881c: jr $ra
    sp = sp + 0x20;                                             // 0x00568820: addiu $sp, $sp, 0x20
}