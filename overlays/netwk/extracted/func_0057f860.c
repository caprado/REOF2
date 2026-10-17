void func_0057f860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057f860: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057f864: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057f868: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057f86c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0057f870: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0057f874: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0057f878: move $s1, $a1
    if (s2 != 0) goto label_0x57f88c;                           // 0x0057f87c: bnez $s2, 0x57f88c
    s0 = a2;                                                    // 0x0057f880: move $s0, $a2
    goto label_0x57fc60;                                        // 0x0057f884: b 0x57fc60
    v0 = 2;                                                     // 0x0057f888: addiu $v0, $zero, 2
label_0x57f88c:
    v1 = g_0024b380;  // Global at 0x0024b380 (gp-0x5d70)       // 0x0057f88c: lbu $v1, -0x5d70($gp)
    v0 = 4;                                                     // 0x0057f890: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x57fa6c;                          // 0x0057f894: beq $v1, $v0, 0x57fa6c
    v0 = 3;                                                     // 0x0057f898: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57fa10;                          // 0x0057f89c: beq $v1, $v0, 0x57fa10
    /* nop */                                                   // 0x0057f8a0: nop 
    v0 = 2;                                                     // 0x0057f8a4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x57f9d0;                          // 0x0057f8a8: beq $v1, $v0, 0x57f9d0
    a0 = s1;                                                    // 0x0057f8ac: move $a0, $s1
    v0 = 1;                                                     // 0x0057f8b0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x57f94c;                          // 0x0057f8b4: beq $v1, $v0, 0x57f94c
    a0 = s1;                                                    // 0x0057f8b8: move $a0, $s1
    if (v1 == 0) goto label_0x57f8cc;                           // 0x0057f8bc: beqz $v1, 0x57f8cc
    /* nop */                                                   // 0x0057f8c0: nop 
    goto label_0x57fc60;                                        // 0x0057f8c4: b 0x57fc60
    v0 = 2;                                                     // 0x0057f8c8: addiu $v0, $zero, 2
label_0x57f8cc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057f8cc: lw $v0, -0x5d98($gp)
    at = 1 << 16;                                               // 0x0057f8d0: lui $at, 1
    at = 0x0001a000;  // at | 0xa000                            // 0x0057f8d4: ori $at, $at, 0xa000
    a1 = 0;                                                     // 0x0057f8d8: move $a1, $zero
    v0 = v0 + at;                                               // 0x0057f8dc: addu $v0, $v0, $at
    g_0024b37c = v0;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f8e0: sw $v0, -0x5d74($gp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f8e4: lw $a0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x0057f8e8: jal 0x107c70
    a2 = 0 | 0xfbc4;                                            // 0x0057f8ec: ori $a2, $zero, 0xfbc4
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f8f0: lw $v0, -0x5d74($gp)
    v1 = 0x248;                                                 // 0x0057f8f4: addiu $v1, $zero, 0x248
    at = 1 << 16;                                               // 0x0057f8f8: lui $at, 1
    a0 = -0xa;                                                  // 0x0057f8fc: addiu $a0, $zero, -0xa
    *(uint16_t*)((v0) + 0x182) = v1;                            // 0x0057f900: sh $v1, 0x182($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f904: lw $v0, -0x5d74($gp)
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x0057f908: sh $v1, 0x10($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f90c: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0057f910: addu $at, $v0, $at
    func_0057f250();  // 57f250                                 // 0x0057f914: jal 0x57f250
    *(uint32_t*)((at) + -0x269c) = s2;                          // 0x0057f918: sw $s2, -0x269c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f91c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f920: lui $at, 1
    a0 = 0x2e7;                                                 // 0x0057f924: addiu $a0, $zero, 0x2e7
    v0 = 1;                                                     // 0x0057f928: addiu $v0, $zero, 1
    at = v1 + at;                                               // 0x0057f92c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x1695) = s0;                           // 0x0057f930: sb $s0, -0x1695($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f934: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f938: lui $at, 1
    at = v1 + at;                                               // 0x0057f93c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x1682) = a0;                          // 0x0057f940: sh $a0, -0x1682($at)
    g_0024b380 = v0;  // Global at 0x0024b380 (gp-0x5d70)       // 0x0057f944: sb $v0, -0x5d70($gp)
    a0 = s1;                                                    // 0x0057f948: move $a0, $s1
label_0x57f94c:
    func_0057f4c0();  // 57f4c0                                 // 0x0057f94c: jal 0x57f4c0
    /* nop */                                                   // 0x0057f950: nop 
    if (v0 <= 0) goto label_0x57f964;                           // 0x0057f954: blez $v0, 0x57f964
    /* nop */                                                   // 0x0057f958: nop 
    goto label_0x57fc60;                                        // 0x0057f95c: b 0x57fc60
    v0 = 0;                                                     // 0x0057f960: move $v0, $zero
label_0x57f964:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f964: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x182;                                            // 0x0057f968: addiu $v1, $v0, 0x182
    v0 = *(uint16_t*)((v0) + 0x182);                            // 0x0057f96c: lhu $v0, 0x182($v0)
    at = (v0 < 0x248) ? 1 : 0;                                  // 0x0057f970: slti $at, $v0, 0x248
    if (at == 0) goto label_0x57f980;                           // 0x0057f974: beqz $at, 0x57f980
    v0 = 0x248;                                                 // 0x0057f978: addiu $v0, $zero, 0x248
    *(uint16_t*)(v1) = v0;                                      // 0x0057f97c: sh $v0, 0($v1)
label_0x57f980:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f980: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x0057f984: move $a1, $zero
    a2 = 0xfa0;                                                 // 0x0057f988: addiu $a2, $zero, 0xfa0
    func_00107c70();  // 107c70                                 // 0x0057f98c: jal 0x107c70
    a0 = v0 + 0x1540;                                           // 0x0057f990: addiu $a0, $v0, 0x1540
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f994: lw $v1, -0x5d74($gp)
    a1 = 0x17c;                                                 // 0x0057f998: addiu $a1, $zero, 0x17c
    v0 = 2;                                                     // 0x0057f99c: addiu $v0, $zero, 2
    at = 1 << 16;                                               // 0x0057f9a0: lui $at, 1
    a0 = 1;                                                     // 0x0057f9a4: addiu $a0, $zero, 1
    *(uint16_t*)((v1) + 0x184) = a1;                            // 0x0057f9a8: sh $a1, 0x184($v1)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f9ac: lw $a1, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 0x182);                            // 0x0057f9b0: lhu $v1, 0x182($a1)
    *(uint16_t*)((a1) + 0x10) = v1;                             // 0x0057f9b4: sh $v1, 0x10($a1)
    g_0024b380 = v0;  // Global at 0x0024b380 (gp-0x5d70)       // 0x0057f9b8: sb $v0, -0x5d70($gp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f9bc: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0057f9c0: addu $at, $v0, $at
    func_0057f250();  // 57f250                                 // 0x0057f9c4: jal 0x57f250
    *(uint32_t*)((at) + -0x269c) = s2;                          // 0x0057f9c8: sw $s2, -0x269c($at)
    a0 = s1;                                                    // 0x0057f9cc: move $a0, $s1
label_0x57f9d0:
    func_0057f4c0();  // 57f4c0                                 // 0x0057f9d0: jal 0x57f4c0
    /* nop */                                                   // 0x0057f9d4: nop 
    if (v0 <= 0) goto label_0x57f9e8;                           // 0x0057f9d8: blez $v0, 0x57f9e8
    /* nop */                                                   // 0x0057f9dc: nop 
    goto label_0x57fc60;                                        // 0x0057f9e0: b 0x57fc60
    v0 = 0;                                                     // 0x0057f9e4: move $v0, $zero
label_0x57f9e8:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f9e8: lw $v0, -0x5d74($gp)
    v1 = 3;                                                     // 0x0057f9ec: addiu $v1, $zero, 3
    at = 1 << 16;                                               // 0x0057f9f0: lui $at, 1
    g_0024b380 = v1;  // Global at 0x0024b380 (gp-0x5d70)       // 0x0057f9f4: sb $v1, -0x5d70($gp)
    a0 = 0;                                                     // 0x0057f9f8: move $a0, $zero
    at = v0 + at;                                               // 0x0057f9fc: addu $at, $v0, $at
    func_0057f250();  // 57f250                                 // 0x0057fa00: jal 0x57f250
    *(uint32_t*)((at) + -0x269c) = s2;                          // 0x0057fa04: sw $s2, -0x269c($at)
    goto label_0x57fc60;                                        // 0x0057fa08: b 0x57fc60
    v0 = 1;                                                     // 0x0057fa0c: addiu $v0, $zero, 1
label_0x57fa10:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fa10: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fa14: lui $at, 1
    at = v0 + at;                                               // 0x0057fa18: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x0057fa1c: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x57fa68;                           // 0x0057fa20: bnez $v0, 0x57fa68
    v0 = 4;                                                     // 0x0057fa24: addiu $v0, $zero, 4
    func_00570540();  // 570540                                 // 0x0057fa28: jal 0x570540
    /* nop */                                                   // 0x0057fa2c: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fa30: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fa34: lui $at, 1
    at = v0 + at;                                               // 0x0057fa38: addu $at, $v0, $at
    a0 = *(uint16_t*)((at) + -0x1682);                          // 0x0057fa3c: lhu $a0, -0x1682($at)
    at = 0 | 0xe980;                                            // 0x0057fa40: ori $at, $zero, 0xe980
    a1 = v0 + at;                                               // 0x0057fa44: addu $a1, $v0, $at
    at = 1 << 16;                                               // 0x0057fa48: lui $at, 1
    at = v0 + at;                                               // 0x0057fa4c: addu $at, $v0, $at
    a2 = *(uint8_t*)((at) + -0x43f);                            // 0x0057fa50: lbu $a2, -0x43f($at)
    at = 1 << 16;                                               // 0x0057fa54: lui $at, 1
    at = v0 + at;                                               // 0x0057fa58: addu $at, $v0, $at
    func_00571e80();  // 571e80                                 // 0x0057fa5c: jal 0x571e80
    a3 = *(uint8_t*)((at) + -0x43e);                            // 0x0057fa60: lbu $a3, -0x43e($at)
    v0 = 4;                                                     // 0x0057fa64: addiu $v0, $zero, 4
label_0x57fa68:
    g_0024b380 = v0;  // Global at 0x0024b380 (gp-0x5d70)       // 0x0057fa68: sb $v0, -0x5d70($gp)
label_0x57fa6c:
    FPU_F0 = *(float*)((gp) + -0x68b0);  // Load float          // 0x0057fa6c: lwc1 $f0, -0x68b0($gp)
    v1 = g_0024a844;  // Global at 0x0024a844 (gp-0x68ac)       // 0x0057fa70: lh $v1, -0x68ac($gp)
    v0 = g_0024a846;  // Global at 0x0024a846 (gp-0x68aa)       // 0x0057fa74: lbu $v0, -0x68aa($gp)
    a1 = sp + 0x48;                                             // 0x0057fa78: addiu $a1, $sp, 0x48
    a0 = s1;                                                    // 0x0057fa7c: move $a0, $s1
    s0 = 0;                                                     // 0x0057fa80: move $s0, $zero
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0057fa84: swc1 $f0, 0($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x0057fa88: sh $v1, 4($a1)
    func_0057f4c0();  // 57f4c0                                 // 0x0057fa8c: jal 0x57f4c0
    *(uint8_t*)((a1) + 6) = v0;                                 // 0x0057fa90: sb $v0, 6($a1)
    if (v0 <= 0) goto label_0x57faa4;                           // 0x0057fa94: blez $v0, 0x57faa4
    /* nop */                                                   // 0x0057fa98: nop 
    goto label_0x57fc60;                                        // 0x0057fa9c: b 0x57fc60
    v0 = 1;                                                     // 0x0057faa0: addiu $v0, $zero, 1
label_0x57faa4:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057faa4: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x0057faa8: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x57fb0c;                           // 0x0057faac: bnez $v0, 0x57fb0c
    /* nop */                                                   // 0x0057fab0: nop 
    v0 = *(uint8_t*)((v1) + 0x190);                             // 0x0057fab4: lbu $v0, 0x190($v1)
    if (v0 == 0) goto label_0x57fb0c;                           // 0x0057fab8: beqz $v0, 0x57fb0c
    at = 1 << 16;                                               // 0x0057fabc: lui $at, 1
    at = v1 + at;                                               // 0x0057fac0: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x0057fac4: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x57fb0c;                           // 0x0057fac8: bnez $v0, 0x57fb0c
    a0 = sp + 0x48;                                             // 0x0057facc: addiu $a0, $sp, 0x48
    func_0010ae00();  // 10ae00                                 // 0x0057fad0: jal 0x10ae00
    /* nop */                                                   // 0x0057fad4: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fad8: lw $v1, -0x5d74($gp)
    v0 = v0 << 3;                                               // 0x0057fadc: sll $v0, $v0, 3
    v0 = v0 + 8;                                                // 0x0057fae0: addiu $v0, $v0, 8
    a0 = 0x10;                                                  // 0x0057fae4: addiu $a0, $zero, 0x10
    v0 = v0 & 0xffff;                                           // 0x0057fae8: andi $v0, $v0, 0xffff
    t0 = sp + 0x48;                                             // 0x0057faec: addiu $t0, $sp, 0x48
    v0 = v0 + 0x10;                                             // 0x0057faf0: addiu $v0, $v0, 0x10
    a2 = v0 & 0xffff;                                           // 0x0057faf4: andi $a2, $v0, 0xffff
    a1 = *(uint16_t*)((v1) + 0x184);                            // 0x0057faf8: lhu $a1, 0x184($v1)
    v0 = a1 + 0x14;                                             // 0x0057fafc: addiu $v0, $a1, 0x14
    func_00570af0();  // 570af0                                 // 0x0057fb00: jal 0x570af0
    a3 = v0 & 0xffff;                                           // 0x0057fb04: andi $a3, $v0, 0xffff
    s0 = 0x28;                                                  // 0x0057fb08: daddiu $s0, $zero, 0x28
label_0x57fb0c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fb0c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057fb10: lui $at, 1
    at = a0 + at;                                               // 0x0057fb14: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x0057fb18: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x57fb3c;                           // 0x0057fb1c: bnez $v0, 0x57fb3c
    /* nop */                                                   // 0x0057fb20: nop 
    v1 = *(uint16_t*)((a0) + 0x184);                            // 0x0057fb24: lhu $v1, 0x184($a0)
    v0 = s0 & 0xffff;                                           // 0x0057fb28: andi $v0, $s0, 0xffff
    a0 = *(uint16_t*)((a0) + 0x10);                             // 0x0057fb2c: lhu $a0, 0x10($a0)
    v0 = v1 + v0;                                               // 0x0057fb30: addu $v0, $v1, $v0
    func_00571f20();  // 571f20                                 // 0x0057fb34: jal 0x571f20
    a1 = v0 & 0xffff;                                           // 0x0057fb38: andi $a1, $v0, 0xffff
label_0x57fb3c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fb3c: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x0057fb40: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x57fc5c;                           // 0x0057fb44: bnez $v0, 0x57fc5c
    /* nop */                                                   // 0x0057fb48: nop 
    v1 = *(uint8_t*)((v1) + 0x18e);                             // 0x0057fb4c: lbu $v1, 0x18e($v1)
    v0 = 0x2b;                                                  // 0x0057fb50: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x57fc54;                          // 0x0057fb54: beq $v1, $v0, 0x57fc54
    a0 = 9;                                                     // 0x0057fb58: addiu $a0, $zero, 9
    v0 = 0x2a;                                                  // 0x0057fb5c: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x57fc44;                          // 0x0057fb60: beq $v1, $v0, 0x57fc44
    a0 = 8;                                                     // 0x0057fb64: addiu $a0, $zero, 8
    v0 = 0x29;                                                  // 0x0057fb68: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x57fc34;                          // 0x0057fb6c: beq $v1, $v0, 0x57fc34
    a0 = 7;                                                     // 0x0057fb70: addiu $a0, $zero, 7
    a0 = 1;                                                     // 0x0057fb74: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x57fc24;                          // 0x0057fb78: beq $v1, $a0, 0x57fc24
    v0 = 7;                                                     // 0x0057fb7c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x57fc14;                          // 0x0057fb80: beq $v1, $v0, 0x57fc14
    /* nop */                                                   // 0x0057fb84: nop 
    v0 = 6;                                                     // 0x0057fb88: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x57fc04;                          // 0x0057fb8c: beq $v1, $v0, 0x57fc04
    v0 = 4;                                                     // 0x0057fb90: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x57fbf4;                          // 0x0057fb94: beq $v1, $v0, 0x57fbf4
    /* nop */                                                   // 0x0057fb98: nop 
    v0 = 3;                                                     // 0x0057fb9c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57fbe4;                          // 0x0057fba0: beq $v1, $v0, 0x57fbe4
    v0 = 0x13;                                                  // 0x0057fba4: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x57fbd4;                          // 0x0057fba8: beq $v1, $v0, 0x57fbd4
    /* nop */                                                   // 0x0057fbac: nop 
    v0 = 0x12;                                                  // 0x0057fbb0: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x57fbc4;                          // 0x0057fbb4: beq $v1, $v0, 0x57fbc4
    a0 = 0;                                                     // 0x0057fbb8: move $a0, $zero
    goto label_0x57fc5c;                                        // 0x0057fbbc: b 0x57fc5c
    /* nop */                                                   // 0x0057fbc0: nop 
label_0x57fbc4:
    func_00571fb0();  // 571fb0                                 // 0x0057fbc4: jal 0x571fb0
    /* nop */                                                   // 0x0057fbc8: nop 
    goto label_0x57fc5c;                                        // 0x0057fbcc: b 0x57fc5c
    /* nop */                                                   // 0x0057fbd0: nop 
label_0x57fbd4:
    func_00571fb0();  // 571fb0                                 // 0x0057fbd4: jal 0x571fb0
    /* nop */                                                   // 0x0057fbd8: nop 
    goto label_0x57fc5c;                                        // 0x0057fbdc: b 0x57fc5c
    /* nop */                                                   // 0x0057fbe0: nop 
label_0x57fbe4:
    func_00571fb0();  // 571fb0                                 // 0x0057fbe4: jal 0x571fb0
    a0 = 2;                                                     // 0x0057fbe8: addiu $a0, $zero, 2
    goto label_0x57fc5c;                                        // 0x0057fbec: b 0x57fc5c
    /* nop */                                                   // 0x0057fbf0: nop 
label_0x57fbf4:
    func_00571fb0();  // 571fb0                                 // 0x0057fbf4: jal 0x571fb0
    a0 = 3;                                                     // 0x0057fbf8: addiu $a0, $zero, 3
    goto label_0x57fc5c;                                        // 0x0057fbfc: b 0x57fc5c
    /* nop */                                                   // 0x0057fc00: nop 
label_0x57fc04:
    func_00571fb0();  // 571fb0                                 // 0x0057fc04: jal 0x571fb0
    a0 = 4;                                                     // 0x0057fc08: addiu $a0, $zero, 4
    goto label_0x57fc5c;                                        // 0x0057fc0c: b 0x57fc5c
    /* nop */                                                   // 0x0057fc10: nop 
label_0x57fc14:
    func_00571fb0();  // 571fb0                                 // 0x0057fc14: jal 0x571fb0
    a0 = 5;                                                     // 0x0057fc18: addiu $a0, $zero, 5
    goto label_0x57fc5c;                                        // 0x0057fc1c: b 0x57fc5c
    /* nop */                                                   // 0x0057fc20: nop 
label_0x57fc24:
    func_00571fb0();  // 571fb0                                 // 0x0057fc24: jal 0x571fb0
    a0 = 6;                                                     // 0x0057fc28: addiu $a0, $zero, 6
    goto label_0x57fc5c;                                        // 0x0057fc2c: b 0x57fc5c
    /* nop */                                                   // 0x0057fc30: nop 
label_0x57fc34:
    func_00571fb0();  // 571fb0                                 // 0x0057fc34: jal 0x571fb0
    /* nop */                                                   // 0x0057fc38: nop 
    goto label_0x57fc5c;                                        // 0x0057fc3c: b 0x57fc5c
    /* nop */                                                   // 0x0057fc40: nop 
label_0x57fc44:
    func_00571fb0();  // 571fb0                                 // 0x0057fc44: jal 0x571fb0
    /* nop */                                                   // 0x0057fc48: nop 
    goto label_0x57fc5c;                                        // 0x0057fc4c: b 0x57fc5c
    /* nop */                                                   // 0x0057fc50: nop 
label_0x57fc54:
    func_00571fb0();  // 571fb0                                 // 0x0057fc54: jal 0x571fb0
    /* nop */                                                   // 0x0057fc58: nop 
label_0x57fc5c:
    v0 = 2;                                                     // 0x0057fc5c: addiu $v0, $zero, 2
label_0x57fc60:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057fc60: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057fc64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057fc68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057fc6c: lq $s0, 0($sp)
    return;                                                     // 0x0057fc70: jr $ra
    sp = sp + 0x50;                                             // 0x0057fc74: addiu $sp, $sp, 0x50
}