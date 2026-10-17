void func_0070f7b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0070f7b8: addiu $sp, $sp, -0xb0
    v0 = 1;                                                     // 0x0070f7bc: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0070f7c0: sd $s4, 0x80($sp)
    s4 = a0;                                                    // 0x0070f7c4: move $s4, $a0
    a0 = sp;                                                    // 0x0070f7c8: move $a0, $sp
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0070f7cc: sd $s1, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0070f7d0: sd $s2, 0x70($sp)
    s2 = a3;                                                    // 0x0070f7d4: move $s2, $a3
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0070f7d8: sd $s3, 0x78($sp)
    s3 = a1;                                                    // 0x0070f7dc: move $s3, $a1
    *(uint64_t*)((sp) + 0x88) = s5;                             // 0x0070f7e0: sd $s5, 0x88($sp)
    s5 = a2;                                                    // 0x0070f7e4: move $s5, $a2
    *(uint64_t*)((sp) + 0x98) = s7;                             // 0x0070f7e8: sd $s7, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x0070f7ec: sd $fp, 0xa0($sp)
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x0070f7f0: sw $v0, 0x50($sp)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x0070f7f4: sw $v0, 0x54($sp)
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0070f7f8: sd $s0, 0x60($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x0070f7fc: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0xa8) = ra;                             // 0x0070f800: sd $ra, 0xa8($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070f804: jal 0x70d8a0
    s1 = t0;                                                    // 0x0070f808: move $s1, $t0
    v0 = sp + 0x10;                                             // 0x0070f80c: addiu $v0, $sp, 0x10
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x0070f810: sw $zero, 0x5c($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070f814: jal 0x70d8a0
    a0 = v0;                                                    // 0x0070f818: move $a0, $v0
    v1 = sp + 0x20;                                             // 0x0070f81c: addiu $v1, $sp, 0x20
    func_0070d8a0();  // 70d8a0                                 // 0x0070f820: jal 0x70d8a0
    a0 = v1;                                                    // 0x0070f824: move $a0, $v1
    fp = sp + 0x30;                                             // 0x0070f828: addiu $fp, $sp, 0x30
    func_0070d8a0();  // 70d8a0                                 // 0x0070f82c: jal 0x70d8a0
    a0 = fp;                                                    // 0x0070f830: move $a0, $fp
    s7 = sp + 0x40;                                             // 0x0070f834: addiu $s7, $sp, 0x40
    func_0070d8a0();  // 70d8a0                                 // 0x0070f838: jal 0x70d8a0
    a0 = s7;                                                    // 0x0070f83c: move $a0, $s7
    goto label_0x70fc30;                                        // 0x0070f840: b 0x70fc30
    a0 = s4;                                                    // 0x0070f844: move $a0, $s4
label_0x70f848:
    a0 = s4;                                                    // 0x0070f848: move $a0, $s4
    func_0070bc48();  // 70bc48                                 // 0x0070f84c: jal 0x70bc48
    a1 = v0;                                                    // 0x0070f850: move $a1, $v0
    s0 = v0;                                                    // 0x0070f854: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f858: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f85c: lw $a0, 0x5c($sp)
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x0070f860: sw $zero, 0x5c($sp)
label_0x70f864:
    v1 = sp + 0x20;                                             // 0x0070f864: addiu $v1, $sp, 0x20
    a0 = 1;                                                     // 0x0070f868: addiu $a0, $zero, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070f86c: jal 0x70d9f8
    a1 = v1;                                                    // 0x0070f870: move $a1, $v1
    s0 = v0;                                                    // 0x0070f874: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f878: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f87c: lw $a0, 0x5c($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x0070f880: lw $v1, 0x28($sp)
    s3 = 1;                                                     // 0x0070f884: addiu $s3, $zero, 1
    s4 = 1;                                                     // 0x0070f888: addiu $s4, $zero, 1
    *(uint32_t*)((sp) + 0x24) = s3;                             // 0x0070f88c: sw $s3, 0x24($sp)
    *(uint64_t*)(v1) = s4;                                      // 0x0070f890: sd $s4, 0($v1)
    v0 = *(int32_t*)(s5);                                       // 0x0070f894: lw $v0, 0($s5)
    if (v0 > 0) { v1 = *(int32_t*)((s5) + 8); goto label_0x70f8bc; }  // 0x0070f898: bgtzl $v0, 0x70f8bc
    /* (delay slot executed only when the branch above is taken) */  // 0x0070f89c: lw $v1, 8($s5)
    a0 = 1;                                                     // 0x0070f8a0: addiu $a0, $zero, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070f8a4: jal 0x70d9f8
    a1 = s5;                                                    // 0x0070f8a8: move $a1, $s5
    s0 = v0;                                                    // 0x0070f8ac: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f8b0: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f8b4: lw $a0, 0x5c($sp)
    v1 = *(int32_t*)((s5) + 8);                                 // 0x0070f8b8: lw $v1, 8($s5)
label_0x70f8bc:
    *(uint32_t*)((s5) + 4) = s3;                                // 0x0070f8bc: sw $s3, 4($s5)
    *(uint64_t*)(v1) = 0;                                       // 0x0070f8c0: sd $zero, 0($v1)
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x0070f8c4: lw $a0, 0x58($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0070f8c8: lw $v0, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0070f8cc: lw $v1, 8($a0)
    v0 = v0 << 3;                                               // 0x0070f8d0: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f8d4: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070f8d8: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x70f950;                           // 0x0070f8dc: bnez $a0, 0x70f950
    v0 = sp + 0x10;                                             // 0x0070f8e0: addiu $v0, $sp, 0x10
    v0 = *(int32_t*)((s6) + 4);                                 // 0x0070f8e4: lw $v0, 4($s6)
    v1 = *(int32_t*)((s6) + 8);                                 // 0x0070f8e8: lw $v1, 8($s6)
    v0 = v0 << 3;                                               // 0x0070f8ec: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f8f0: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070f8f4: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x70fca8;                           // 0x0070f8f8: beqz $a0, 0x70fca8
    s0 = 0x10a;                                                 // 0x0070f8fc: addiu $s0, $zero, 0x10a
    a0 = s6;                                                    // 0x0070f900: move $a0, $s6
    func_0070bc48();  // 70bc48                                 // 0x0070f904: jal 0x70bc48
    a1 = s1;                                                    // 0x0070f908: move $a1, $s1
    s0 = v0;                                                    // 0x0070f90c: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f910: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f914: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)(s2);                                       // 0x0070f918: lw $v0, 0($s2)
    if (v0 > 0) { v0 = *(int32_t*)((s2) + 8); goto label_0x70f940; }  // 0x0070f91c: bgtzl $v0, 0x70f940
    /* (delay slot executed only when the branch above is taken) */  // 0x0070f920: lw $v0, 8($s2)
    a0 = 1;                                                     // 0x0070f924: addiu $a0, $zero, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070f928: jal 0x70d9f8
    a1 = s2;                                                    // 0x0070f92c: move $a1, $s2
    s0 = v0;                                                    // 0x0070f930: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f934: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f938: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0070f93c: lw $v0, 8($s2)
label_0x70f940:
    *(uint32_t*)((s2) + 4) = s3;                                // 0x0070f940: sw $s3, 4($s2)
    goto label_0x70fca8;                                        // 0x0070f944: b 0x70fca8
    *(uint64_t*)(v0) = s4;                                      // 0x0070f948: sd $s4, 0($v0)
    /* nop */                                                   // 0x0070f94c: nop 
label_0x70f950:
    a0 = sp;                                                    // 0x0070f950: move $a0, $sp
    a1 = v0;                                                    // 0x0070f954: move $a1, $v0
    a2 = s2;                                                    // 0x0070f958: move $a2, $s2
    func_0070e6d8();  // 70e6d8                                 // 0x0070f95c: jal 0x70e6d8
    a3 = s1;                                                    // 0x0070f960: move $a3, $s1
    s0 = v0;                                                    // 0x0070f964: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070f968: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070f96c: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070f970: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0070f974: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x0070f978: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f97c: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070f980: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x70f9a8;                           // 0x0070f984: bnez $a0, 0x70f9a8
    v1 = sp + 0x20;                                             // 0x0070f988: addiu $v1, $sp, 0x20
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0070f98c: lw $v0, 8($s2)
    a1 = s1;                                                    // 0x0070f990: move $a1, $s1
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x0070f994: lw $a0, 0x58($sp)
    *(uint32_t*)((s2) + 4) = s3;                                // 0x0070f998: sw $s3, 4($s2)
    goto label_0x70fc20;                                        // 0x0070f99c: b 0x70fc20
    *(uint64_t*)(v0) = s4;                                      // 0x0070f9a0: sd $s4, 0($v0)
    /* nop */                                                   // 0x0070f9a4: nop 
label_0x70f9a8:
    a0 = fp;                                                    // 0x0070f9a8: move $a0, $fp
    a1 = s7;                                                    // 0x0070f9ac: move $a1, $s7
    a2 = s2;                                                    // 0x0070f9b0: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x0070f9b4: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x0070f9b8: addiu $t0, $sp, 0x54
    t1 = v1;                                                    // 0x0070f9bc: move $t1, $v1
    func_0070fd58();  // 70fd58                                 // 0x0070f9c0: jal 0x70fd58
    t2 = s5;                                                    // 0x0070f9c4: move $t2, $s5
    a1 = s1;                                                    // 0x0070f9c8: move $a1, $s1
    s0 = v0;                                                    // 0x0070f9cc: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x0070f9d0: addiu $v0, $sp, 0x10
    a0 = v0;                                                    // 0x0070f9d4: move $a0, $v0
    a2 = s2;                                                    // 0x0070f9d8: move $a2, $s2
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070f9dc: bnez $s0, 0x70fca8
    a3 = sp;                                                    // 0x0070f9e0: move $a3, $sp
    func_0070e6d8();  // 70e6d8                                 // 0x0070f9e4: jal 0x70e6d8
    /* nop */                                                   // 0x0070f9e8: nop 
    t4 = 1;                                                     // 0x0070f9ec: addiu $t4, $zero, 1
    v1 = sp + 0x20;                                             // 0x0070f9f0: addiu $v1, $sp, 0x20
    s0 = v0;                                                    // 0x0070f9f4: move $s0, $v0
    a0 = fp;                                                    // 0x0070f9f8: move $a0, $fp
    t1 = v1;                                                    // 0x0070f9fc: move $t1, $v1
    a1 = s7;                                                    // 0x0070fa00: move $a1, $s7
    a2 = s2;                                                    // 0x0070fa04: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x0070fa08: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x0070fa0c: addiu $t0, $sp, 0x54
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070fa10: bnez $s0, 0x70fca8
    t2 = s5;                                                    // 0x0070fa14: move $t2, $s5
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0070fa18: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x0070fa1c: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x0070fa20: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070fa24: addu $v1, $v1, $v0
    t3 = *(int64_t*)((v1) + -8);                                // 0x0070fa28: ld $t3, -8($v1)
    if (t3 == 0) goto label_0x70fafc;                           // 0x0070fa2c: beqz $t3, 0x70fafc
    /* nop */                                                   // 0x0070fa30: nop 
    func_0070fd58();  // 70fd58                                 // 0x0070fa34: jal 0x70fd58
    /* nop */                                                   // 0x0070fa38: nop 
    a0 = s1;                                                    // 0x0070fa3c: move $a0, $s1
    s0 = v0;                                                    // 0x0070fa40: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x0070fa44: addiu $v0, $sp, 0x10
    a1 = sp;                                                    // 0x0070fa48: move $a1, $sp
    a2 = s2;                                                    // 0x0070fa4c: move $a2, $s2
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070fa50: bnez $s0, 0x70fca8
    a3 = v0;                                                    // 0x0070fa54: move $a3, $v0
    func_0070e6d8();  // 70e6d8                                 // 0x0070fa58: jal 0x70e6d8
    /* nop */                                                   // 0x0070fa5c: nop 
    t4 = 2;                                                     // 0x0070fa60: addiu $t4, $zero, 2
    v1 = sp + 0x20;                                             // 0x0070fa64: addiu $v1, $sp, 0x20
    s0 = v0;                                                    // 0x0070fa68: move $s0, $v0
    a0 = fp;                                                    // 0x0070fa6c: move $a0, $fp
    t1 = v1;                                                    // 0x0070fa70: move $t1, $v1
    a1 = s7;                                                    // 0x0070fa74: move $a1, $s7
    a2 = s2;                                                    // 0x0070fa78: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x0070fa7c: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x0070fa80: addiu $t0, $sp, 0x54
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070fa84: bnez $s0, 0x70fca8
    t2 = s5;                                                    // 0x0070fa88: move $t2, $s5
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x0070fa8c: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x0070fa90: lw $v1, 0x18($sp)
    v0 = v0 << 3;                                               // 0x0070fa94: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070fa98: addu $v1, $v1, $v0
    t3 = *(int64_t*)((v1) + -8);                                // 0x0070fa9c: ld $t3, -8($v1)
    if (t3 == 0) goto label_0x70fafc;                           // 0x0070faa0: beqz $t3, 0x70fafc
    /* nop */                                                   // 0x0070faa4: nop 
    func_0070fd58();  // 70fd58                                 // 0x0070faa8: jal 0x70fd58
    /* nop */                                                   // 0x0070faac: nop 
    a2 = s2;                                                    // 0x0070fab0: move $a2, $s2
    s0 = v0;                                                    // 0x0070fab4: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x0070fab8: addiu $v0, $sp, 0x10
    a0 = sp;                                                    // 0x0070fabc: move $a0, $sp
    a1 = v0;                                                    // 0x0070fac0: move $a1, $v0
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070fac4: bnez $s0, 0x70fca8
    a3 = s1;                                                    // 0x0070fac8: move $a3, $s1
    func_0070e6d8();  // 70e6d8                                 // 0x0070facc: jal 0x70e6d8
    /* nop */                                                   // 0x0070fad0: nop 
    s0 = v0;                                                    // 0x0070fad4: move $s0, $v0
    if (s0 != 0) goto label_0x70fca8;                           // 0x0070fad8: bnez $s0, 0x70fca8
    t4 = 0;                                                     // 0x0070fadc: move $t4, $zero
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070fae0: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0070fae4: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x0070fae8: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070faec: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070faf0: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x70f9a8;                           // 0x0070faf4: bnez $a0, 0x70f9a8
    v1 = sp + 0x20;                                             // 0x0070faf8: addiu $v1, $sp, 0x20
label_0x70fafc:
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fafc: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fb00: lw $a0, 0x5c($sp)
    if (t4 == 0) goto label_0x70fb20;                           // 0x0070fb04: beqz $t4, 0x70fb20
    v0 = 2;                                                     // 0x0070fb08: addiu $v0, $zero, 2
    if (t4 == v0) goto label_0x70fb38;                          // 0x0070fb0c: beq $t4, $v0, 0x70fb38
    a0 = s5;                                                    // 0x0070fb10: move $a0, $s5
    goto label_0x70fb4c;                                        // 0x0070fb14: b 0x70fb4c
    a1 = s6;                                                    // 0x0070fb18: move $a1, $s6
    /* nop */                                                   // 0x0070fb1c: nop 
label_0x70fb20:
    v1 = sp + 0x10;                                             // 0x0070fb20: addiu $v1, $sp, 0x10
    a1 = s1;                                                    // 0x0070fb24: move $a1, $s1
    func_0070bc48();  // 70bc48                                 // 0x0070fb28: jal 0x70bc48
    a0 = v1;                                                    // 0x0070fb2c: move $a0, $v1
    goto label_0x70fb48;                                        // 0x0070fb30: b 0x70fb48
    a0 = s5;                                                    // 0x0070fb34: move $a0, $s5
label_0x70fb38:
    a0 = sp;                                                    // 0x0070fb38: move $a0, $sp
    func_0070bc48();  // 70bc48                                 // 0x0070fb3c: jal 0x70bc48
    a1 = s1;                                                    // 0x0070fb40: move $a1, $s1
    a0 = s5;                                                    // 0x0070fb44: move $a0, $s5
label_0x70fb48:
    a1 = s6;                                                    // 0x0070fb48: move $a1, $s6
label_0x70fb4c:
    func_0070e5b8();  // 70e5b8                                 // 0x0070fb4c: jal 0x70e5b8
    a2 = fp;                                                    // 0x0070fb50: move $a2, $fp
    s0 = v0;                                                    // 0x0070fb54: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fb58: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fb5c: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x0070fb60: lw $v0, 0x54($sp)
    if (v0 <= 0) goto label_0x70fb90;                           // 0x0070fb64: blez $v0, 0x70fb90
    a1 = s1;                                                    // 0x0070fb68: move $a1, $s1
    a0 = fp;                                                    // 0x0070fb6c: move $a0, $fp
    func_0070bfc0();  // 70bfc0                                 // 0x0070fb70: jal 0x70bfc0
    a2 = s7;                                                    // 0x0070fb74: move $a2, $s7
    s0 = v0;                                                    // 0x0070fb78: move $s0, $v0
    if (s0 == 0) goto label_0x70fba8;                           // 0x0070fb7c: beqz $s0, 0x70fba8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fb80: lw $a0, 0x5c($sp)
    goto label_0x70fcac;                                        // 0x0070fb84: b 0x70fcac
    /* nop */                                                   // 0x0070fb88: nop 
    /* nop */                                                   // 0x0070fb8c: nop 
label_0x70fb90:
    a0 = fp;                                                    // 0x0070fb90: move $a0, $fp
    func_0070bd48();  // 70bd48                                 // 0x0070fb94: jal 0x70bd48
    a2 = s7;                                                    // 0x0070fb98: move $a2, $s7
    s0 = v0;                                                    // 0x0070fb9c: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fba0: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fba4: lw $a0, 0x5c($sp)
label_0x70fba8:
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x0070fba8: lw $a1, 0x58($sp)
    a0 = s7;                                                    // 0x0070fbac: move $a0, $s7
    a2 = s2;                                                    // 0x0070fbb0: move $a2, $s2
    func_0070e6d8();  // 70e6d8                                 // 0x0070fbb4: jal 0x70e6d8
    a3 = fp;                                                    // 0x0070fbb8: move $a3, $fp
    s0 = v0;                                                    // 0x0070fbbc: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fbc0: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fbc4: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x0070fbc8: lw $v0, 0x54($sp)
    if (v0 <= 0) goto label_0x70fc00;                           // 0x0070fbcc: blez $v0, 0x70fc00
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x0070fbd0: lw $a0, 0x58($sp)
    a0 = s6;                                                    // 0x0070fbd4: move $a0, $s6
    a1 = s2;                                                    // 0x0070fbd8: move $a1, $s2
    func_0070bfc0();  // 70bfc0                                 // 0x0070fbdc: jal 0x70bfc0
    a2 = s7;                                                    // 0x0070fbe0: move $a2, $s7
    s0 = v0;                                                    // 0x0070fbe4: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((sp) + 0x5c); goto label_0x70fcac; }  // 0x0070fbe8: bnezl $s0, 0x70fcac
    /* (delay slot executed only when the branch above is taken) */  // 0x0070fbec: lw $a0, 0x5c($sp)
    a0 = s7;                                                    // 0x0070fbf0: move $a0, $s7
    goto label_0x70fc20;                                        // 0x0070fbf4: b 0x70fc20
    a1 = s2;                                                    // 0x0070fbf8: move $a1, $s2
    /* nop */                                                   // 0x0070fbfc: nop 
label_0x70fc00:
    a1 = s5;                                                    // 0x0070fc00: move $a1, $s5
    func_0070bfc0();  // 70bfc0                                 // 0x0070fc04: jal 0x70bfc0
    a2 = s7;                                                    // 0x0070fc08: move $a2, $s7
    s0 = v0;                                                    // 0x0070fc0c: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fc10: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fc14: lw $a0, 0x5c($sp)
    a0 = s7;                                                    // 0x0070fc18: move $a0, $s7
    a1 = s5;                                                    // 0x0070fc1c: move $a1, $s5
label_0x70fc20:
    func_0070bc48();  // 70bc48                                 // 0x0070fc20: jal 0x70bc48
    /* nop */                                                   // 0x0070fc24: nop 
    goto label_0x70fca8;                                        // 0x0070fc28: b 0x70fca8
    s0 = v0;                                                    // 0x0070fc2c: move $s0, $v0
label_0x70fc30:
    func_0070bcb8();  // 70bcb8                                 // 0x0070fc30: jal 0x70bcb8
    a1 = s3;                                                    // 0x0070fc34: move $a1, $s3
    if (v0 < 0) goto label_0x70fc88;                            // 0x0070fc38: bltz $v0, 0x70fc88
    s6 = s4;                                                    // 0x0070fc3c: move $s6, $s4
    a1 = sp;                                                    // 0x0070fc40: move $a1, $sp
    a0 = s6;                                                    // 0x0070fc44: move $a0, $s6
    func_0070bc48();  // 70bc48                                 // 0x0070fc48: jal 0x70bc48
    *(uint32_t*)((sp) + 0x58) = s3;                             // 0x0070fc4c: sw $s3, 0x58($sp)
    s0 = v0;                                                    // 0x0070fc50: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fc54: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fc58: lw $a0, 0x5c($sp)
    v0 = sp + 0x10;                                             // 0x0070fc5c: addiu $v0, $sp, 0x10
    a0 = s3;                                                    // 0x0070fc60: move $a0, $s3
    func_0070bc48();  // 70bc48                                 // 0x0070fc64: jal 0x70bc48
    a1 = v0;                                                    // 0x0070fc68: move $a1, $v0
    s0 = v0;                                                    // 0x0070fc6c: move $s0, $v0
    if (s0 != 0) goto label_0x70fcac;                           // 0x0070fc70: bnez $s0, 0x70fcac
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fc74: lw $a0, 0x5c($sp)
    v1 = 1;                                                     // 0x0070fc78: addiu $v1, $zero, 1
    goto label_0x70f864;                                        // 0x0070fc7c: b 0x70f864
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x0070fc80: sw $v1, 0x5c($sp)
    /* nop */                                                   // 0x0070fc84: nop 
label_0x70fc88:
    s6 = s3;                                                    // 0x0070fc88: move $s6, $s3
    a1 = sp;                                                    // 0x0070fc8c: move $a1, $sp
    a0 = s6;                                                    // 0x0070fc90: move $a0, $s6
    func_0070bc48();  // 70bc48                                 // 0x0070fc94: jal 0x70bc48
    *(uint32_t*)((sp) + 0x58) = s4;                             // 0x0070fc98: sw $s4, 0x58($sp)
    s0 = v0;                                                    // 0x0070fc9c: move $s0, $v0
    if (s0 == 0) goto label_0x70f848;                           // 0x0070fca0: beqz $s0, 0x70f848
    v0 = sp + 0x10;                                             // 0x0070fca4: addiu $v0, $sp, 0x10
label_0x70fca8:
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0070fca8: lw $a0, 0x5c($sp)
label_0x70fcac:
    if (a0 != 0) goto label_0x70fcf4;                           // 0x0070fcac: bnez $a0, 0x70fcf4
    /* nop */                                                   // 0x0070fcb0: nop 
    if (s0 != 0) goto label_0x70fcf4;                           // 0x0070fcb4: bnez $s0, 0x70fcf4
    /* nop */                                                   // 0x0070fcb8: nop 
    a0 = s5;                                                    // 0x0070fcbc: move $a0, $s5
    func_0070bc48();  // 70bc48                                 // 0x0070fcc0: jal 0x70bc48
    a1 = fp;                                                    // 0x0070fcc4: move $a1, $fp
    s0 = v0;                                                    // 0x0070fcc8: move $s0, $v0
    if (s0 != 0) goto label_0x70fcf4;                           // 0x0070fccc: bnez $s0, 0x70fcf4
    a1 = s5;                                                    // 0x0070fcd0: move $a1, $s5
    func_0070bc48();  // 70bc48                                 // 0x0070fcd4: jal 0x70bc48
    a0 = s2;                                                    // 0x0070fcd8: move $a0, $s2
    s0 = v0;                                                    // 0x0070fcdc: move $s0, $v0
    if (s0 != 0) goto label_0x70fcf4;                           // 0x0070fce0: bnez $s0, 0x70fcf4
    a1 = s2;                                                    // 0x0070fce4: move $a1, $s2
    func_0070bc48();  // 70bc48                                 // 0x0070fce8: jal 0x70bc48
    a0 = fp;                                                    // 0x0070fcec: move $a0, $fp
    s0 = v0;                                                    // 0x0070fcf0: move $s0, $v0
label_0x70fcf4:
    func_0070d8b0();  // 70d8b0                                 // 0x0070fcf4: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070fcf8: move $a0, $sp
    v0 = sp + 0x10;                                             // 0x0070fcfc: addiu $v0, $sp, 0x10
    func_0070d8b0();  // 70d8b0                                 // 0x0070fd00: jal 0x70d8b0
    a0 = v0;                                                    // 0x0070fd04: move $a0, $v0
    v1 = sp + 0x20;                                             // 0x0070fd08: addiu $v1, $sp, 0x20
    func_0070d8b0();  // 70d8b0                                 // 0x0070fd0c: jal 0x70d8b0
    a0 = v1;                                                    // 0x0070fd10: move $a0, $v1
    func_0070d8b0();  // 70d8b0                                 // 0x0070fd14: jal 0x70d8b0
    a0 = fp;                                                    // 0x0070fd18: move $a0, $fp
    func_0070d8b0();  // 70d8b0                                 // 0x0070fd1c: jal 0x70d8b0
    a0 = s7;                                                    // 0x0070fd20: move $a0, $s7
    v0 = s0;                                                    // 0x0070fd24: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0070fd28: ld $s1, 0x68($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0070fd2c: ld $s0, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0070fd30: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0070fd34: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0070fd38: ld $s4, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x88);                              // 0x0070fd3c: ld $s5, 0x88($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x0070fd40: ld $s6, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x98);                              // 0x0070fd44: ld $s7, 0x98($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x0070fd48: ld $fp, 0xa0($sp)
    ra = *(int64_t*)((sp) + 0xa8);                              // 0x0070fd4c: ld $ra, 0xa8($sp)
    return;                                                     // 0x0070fd50: jr $ra
    sp = sp + 0xb0;                                             // 0x0070fd54: addiu $sp, $sp, 0xb0
}