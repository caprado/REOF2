void func_006cab48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x006cab48: addiu $sp, $sp, -0x190
    *(uint64_t*)((sp) + 0x170) = fp;                            // 0x006cab4c: sd $fp, 0x170($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006cab50: sd $s5, 0x140($sp)
    fp = a1;                                                    // 0x006cab54: move $fp, $a1
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006cab58: sd $s0, 0xf0($sp)
    s5 = 0;                                                     // 0x006cab5c: move $s5, $zero
    *(uint64_t*)((sp) + 0x180) = ra;                            // 0x006cab60: sd $ra, 0x180($sp)
    s0 = a2;                                                    // 0x006cab64: move $s0, $a2
    *(uint64_t*)((sp) + 0x160) = s7;                            // 0x006cab68: sd $s7, 0x160($sp)
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006cab6c: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006cab70: sd $s4, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006cab74: sd $s3, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006cab78: sd $s2, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006cab7c: sd $s1, 0x100($sp)
    *(uint32_t*)((sp) + 0xd0) = a0;                             // 0x006cab80: sw $a0, 0xd0($sp)
    *(uint32_t*)((sp) + 0xd4) = a3;                             // 0x006cab84: sw $a3, 0xd4($sp)
    if (s0 != 0) goto label_0x6cab98;                           // 0x006cab88: bnez $s0, 0x6cab98
    *(uint32_t*)((sp) + 0xd8) = 0;                              // 0x006cab8c: sw $zero, 0xd8($sp)
    goto label_0x6cad7c;                                        // 0x006cab90: b 0x6cad7c
    v0 = 0;                                                     // 0x006cab94: move $v0, $zero
label_0x6cab98:
    v0 = 1;                                                     // 0x006cab98: addiu $v0, $zero, 1
    if (fp == v0) goto label_0x6cabbc;                          // 0x006cab9c: beq $fp, $v0, 0x6cabbc
    *(uint32_t*)((sp) + 0xc0) = fp;                             // 0x006caba0: sw $fp, 0xc0($sp)
    v0 = 2;                                                     // 0x006caba4: addiu $v0, $zero, 2
    if (fp == v0) goto label_0x6cabcc;                          // 0x006caba8: beq $fp, $v0, 0x6cabcc
    a0 = 0xb;                                                   // 0x006cabac: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006cabb0: addiu $a1, $zero, 0xd8
    goto label_0x6cabec;                                        // 0x006cabb4: b 0x6cabec
    a2 = 0xa5;                                                  // 0x006cabb8: addiu $a2, $zero, 0xa5
label_0x6cabbc:
    v0 = sp + 0x1c;                                             // 0x006cabbc: addiu $v0, $sp, 0x1c
    *(uint32_t*)((sp) + 0x30) = s0;                             // 0x006cabc0: sw $s0, 0x30($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006cabc4: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 0xc4) = sp;                             // 0x006cabc8: sw $sp, 0xc4($sp)
label_0x6cabcc:
    func_006ca3e0();  // 6ca3e0                                 // 0x006cabcc: jal 0x6ca3e0
    /* nop */                                                   // 0x006cabd0: nop 
    s5 = v0;                                                    // 0x006cabd4: move $s5, $v0
    if (s5 != 0) goto label_0x6cac44;                           // 0x006cabd8: bnez $s5, 0x6cac44
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006cabdc: lw $v0, 0xd0($sp)
    a0 = 0xb;                                                   // 0x006cabe0: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006cabe4: addiu $a1, $zero, 0xd8
    a2 = 0x807;                                                 // 0x006cabe8: addiu $a2, $zero, 0x807
label_0x6cabec:
    a3 = 0;                                                     // 0x006cabec: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cabf0: jal 0x6d3230
    t0 = 0;                                                     // 0x006cabf4: move $t0, $zero
    goto label_0x6cad68;                                        // 0x006cabf8: b 0x6cad68
    /* nop */                                                   // 0x006cabfc: nop 
label_0x6cac00:
    a0 = 0xb;                                                   // 0x006cac00: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006cac04: addiu $a1, $zero, 0xd8
    a2 = 0x21;                                                  // 0x006cac08: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006cac0c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cac10: jal 0x6d3230
    t0 = 0;                                                     // 0x006cac14: move $t0, $zero
    goto label_0x6cad68;                                        // 0x006cac18: b 0x6cad68
    /* nop */                                                   // 0x006cac1c: nop 
label_0x6cac20:
    v1 = *(int32_t*)(s0);                                       // 0x006cac20: lw $v1, 0($s0)
    v0 = 1;                                                     // 0x006cac24: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0xd8) = v0;                             // 0x006cac28: sw $v0, 0xd8($sp)
    v0 = *(int32_t*)((sp) + 0xd4);                              // 0x006cac2c: lw $v0, 0xd4($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x006cac30: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0xd4);                              // 0x006cac34: lw $v1, 0xd4($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006cac38: lw $v0, 4($s0)
    goto label_0x6cad68;                                        // 0x006cac3c: b 0x6cad68
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006cac40: sw $v0, 4($v1)
label_0x6cac44:
    a0 = s0;                                                    // 0x006cac44: move $a0, $s0
    s7 = 0;                                                     // 0x006cac48: move $s7, $zero
    func_006fb210();  // 6fb210                                 // 0x006cac4c: jal 0x6fb210
    s1 = *(int32_t*)((v0) + 0xc);                               // 0x006cac50: lw $s1, 0xc($v0)
    *(uint64_t*)((sp) + 0xe0) = v0;                             // 0x006cac54: sd $v0, 0xe0($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006cac58: lw $v0, 4($s1)
    if (v0 <= 0) goto label_0x6cad68;                           // 0x006cac5c: blez $v0, 0x6cad68
    s3 = 0;                                                     // 0x006cac60: move $s3, $zero
    /* nop */                                                   // 0x006cac64: nop 
label_0x6cac68:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006cac68: lw $v0, 8($s1)
    v0 = s3 + v0;                                               // 0x006cac6c: addu $v0, $s3, $v0
    func_0010ae00();  // 10ae00                                 // 0x006cac70: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x006cac74: lw $a0, 0($v0)
    a1 = v0 + 0x11;                                             // 0x006cac78: addiu $a1, $v0, 0x11
    func_006ca490();  // 6ca490                                 // 0x006cac7c: jal 0x6ca490
    a0 = s5;                                                    // 0x006cac80: move $a0, $s5
    if (v0 == 0) goto label_0x6cac00;                           // 0x006cac84: beqz $v0, 0x6cac00
    s0 = 0;                                                     // 0x006cac88: move $s0, $zero
    s6 = 0x71 << 16;                                            // 0x006cac8c: lui $s6, 0x71
    s2 = sp + 0x50;                                             // 0x006cac90: addiu $s2, $sp, 0x50
    goto label_0x6cacc8;                                        // 0x006cac94: b 0x6cacc8
    s4 = sp + 0xc0;                                             // 0x006cac98: addiu $s4, $sp, 0xc0
    /* nop */                                                   // 0x006cac9c: nop 
label_0x6caca0:
    if (fp != v1) { v0 = *(int32_t*)((s1) + 8); goto label_0x6caccc; }  // 0x006caca0: bnel $fp, $v1, 0x6caccc
    /* (delay slot executed only when the branch above is taken) */  // 0x006caca4: lw $v0, 8($s1)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006caca8: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((sp) + 0xd0);                              // 0x006cacac: lw $a0, 0xd0($sp)
    v0 = s3 + v0;                                               // 0x006cacb0: addu $v0, $s3, $v0
    a1 = *(int32_t*)((s5) + 4);                                 // 0x006cacb4: lw $a1, 4($s5)
    func_006cae80();  // 6cae80                                 // 0x006cacb8: jal 0x6cae80
    a2 = *(int32_t*)(v0);                                       // 0x006cacbc: lw $a2, 0($v0)
    if (v0 == 0) goto label_0x6cad0c;                           // 0x006cacc0: beqz $v0, 0x6cad0c
    a0 = 5;                                                     // 0x006cacc4: addiu $a0, $zero, 5
label_0x6cacc8:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006cacc8: lw $v0, 8($s1)
label_0x6caccc:
    t1 = s0;                                                    // 0x006caccc: move $t1, $s0
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006cacd0: lw $a0, 4($s5)
    a1 = s6 + -0x5370;                                          // 0x006cacd4: addiu $a1, $s6, -0x5370
    v0 = s3 + v0;                                               // 0x006cacd8: addu $v0, $s3, $v0
    a3 = *(int64_t*)((sp) + 0xe0);                              // 0x006cacdc: ld $a3, 0xe0($sp)
    a2 = *(int32_t*)(v0);                                       // 0x006cace0: lw $a2, 0($v0)
    t0 = 0x71 << 16;                                            // 0x006cace4: lui $t0, 0x71
    t0 = 0x0070ac88;  // t0 + -0x5378                           // 0x006cace8: addiu $t0, $t0, -0x5378
    func_0010a4d8();  // 10a4d8                                 // 0x006cacec: jal 0x10a4d8
    s0 = s0 + 1;                                                // 0x006cacf0: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006cacf4: lw $a0, 4($s5)
    func_00114ae0();  // 114ae0                                 // 0x006cacf8: jal 0x114ae0
    a1 = s2;                                                    // 0x006cacfc: move $a1, $s2
    if (v0 >= 0) goto label_0x6caca0;                           // 0x006cad00: bgez $v0, 0x6caca0
    v1 = 1;                                                     // 0x006cad04: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x006cad08: addiu $a0, $zero, 5
label_0x6cad0c:
    a1 = 0xb;                                                   // 0x006cad0c: addiu $a1, $zero, 0xb
    a2 = 0x71 << 16;                                            // 0x006cad10: lui $a2, 0x71
    a2 = 0x0070aca0;  // a2 + -0x5360                           // 0x006cad14: addiu $a2, $a2, -0x5360
    func_006dec68();  // 6dec68                                 // 0x006cad18: jal 0x6dec68
    a3 = 0x135;                                                 // 0x006cad1c: addiu $a3, $zero, 0x135
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006cad20: lw $v0, 0xd0($sp)
    a1 = s4;                                                    // 0x006cad24: move $a1, $s4
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006cad28: lw $v1, 0x10($v0)
    func_006d6228();  // 6d6228                                 // 0x006cad2c: jal 0x6d6228
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006cad30: lw $a0, 4($v1)
    s0 = v0;                                                    // 0x006cad34: move $s0, $v0
    a0 = 6;                                                     // 0x006cad38: addiu $a0, $zero, 6
    a1 = 0xb;                                                   // 0x006cad3c: addiu $a1, $zero, 0xb
    a2 = 0x71 << 16;                                            // 0x006cad40: lui $a2, 0x71
    a2 = 0x0070aca0;  // a2 + -0x5360                           // 0x006cad44: addiu $a2, $a2, -0x5360
    func_006dec68();  // 6dec68                                 // 0x006cad48: jal 0x6dec68
    a3 = 0x138;                                                 // 0x006cad4c: addiu $a3, $zero, 0x138
    if (s0 != 0) goto label_0x6cac20;                           // 0x006cad50: bnez $s0, 0x6cac20
    s7 = s7 + 1;                                                // 0x006cad54: addiu $s7, $s7, 1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006cad58: lw $v0, 4($s1)
    v0 = (s7 < v0) ? 1 : 0;                                     // 0x006cad5c: slt $v0, $s7, $v0
    if (v0 != 0) goto label_0x6cac68;                           // 0x006cad60: bnez $v0, 0x6cac68
    s3 = s3 + 4;                                                // 0x006cad64: addiu $s3, $s3, 4
label_0x6cad68:
    if (s5 == 0) goto label_0x6cad7c;                           // 0x006cad68: beqz $s5, 0x6cad7c
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x006cad6c: lw $v0, 0xd8($sp)
    func_006ca438();  // 6ca438                                 // 0x006cad70: jal 0x6ca438
    a0 = s5;                                                    // 0x006cad74: move $a0, $s5
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x006cad78: lw $v0, 0xd8($sp)
label_0x6cad7c:
    ra = *(int64_t*)((sp) + 0x180);                             // 0x006cad7c: ld $ra, 0x180($sp)
    fp = *(int64_t*)((sp) + 0x170);                             // 0x006cad80: ld $fp, 0x170($sp)
    s7 = *(int64_t*)((sp) + 0x160);                             // 0x006cad84: ld $s7, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006cad88: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006cad8c: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006cad90: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006cad94: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006cad98: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006cad9c: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006cada0: ld $s0, 0xf0($sp)
    return;                                                     // 0x006cada4: jr $ra
    sp = sp + 0x190;                                            // 0x006cada8: addiu $sp, $sp, 0x190
}