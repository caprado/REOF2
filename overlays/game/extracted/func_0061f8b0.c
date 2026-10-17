void func_0061f8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0061f8b0: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0061f8b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061f8b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061f8bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061f8c0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061f8c4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061f8c8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061f8cc: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061f8d0: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061f8d4: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061f8d8: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061f8dc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061f8e0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061f8e4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61f948;                           // 0x0061f8e8: beqz $v0, 0x61f948
    /* nop */                                                   // 0x0061f8ec: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061f8f0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061f8f4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061f8f8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061f8fc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061f900: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061f904: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061f908: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061f90c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061f910: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061f914: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061f918: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061f91c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061f920: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061f924: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f928: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f92c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061f930: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061f934: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061f938: jal 0x55efb0
    a0 = s2;                                                    // 0x0061f93c: move $a0, $s2
    goto label_0x61ff24;                                        // 0x0061f940: b 0x61ff24
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061f944: ld $ra, 0x30($sp)
label_0x61f948:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061f948: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61f9f8;                           // 0x0061f94c: beqz $v1, 0x61f9f8
    /* nop */                                                   // 0x0061f950: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061f954: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061f958: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061f95c: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061f960: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061f964: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061f968: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061f96c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061f970: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061f974: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061f978: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061f97c: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061f980: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061f984: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61f998;                           // 0x0061f988: bnez $s1, 0x61f998
    /* nop */                                                   // 0x0061f98c: nop 
    v0 = 0xff;                                                  // 0x0061f990: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061f994: sb $v0, 0xa($s2)
label_0x61f998:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061f998: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61f9c0;                           // 0x0061f99c: bnez $v0, 0x61f9c0
    a0 = s1;                                                    // 0x0061f9a0: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061f9a4: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061f9a8: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61f9bc;                          // 0x0061f9ac: beq $v1, $v0, 0x61f9bc
    /* nop */                                                   // 0x0061f9b0: nop 
    v0 = 0xff;                                                  // 0x0061f9b4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061f9b8: sb $v0, 0xa($s2)
label_0x61f9bc:
    a0 = s1;                                                    // 0x0061f9bc: move $a0, $s1
label_0x61f9c0:
    func_00614dd0();  // 614dd0                                 // 0x0061f9c0: jal 0x614dd0
    /* nop */                                                   // 0x0061f9c4: nop 
    if (v0 == 0) goto label_0x61f9e0;                           // 0x0061f9c8: beqz $v0, 0x61f9e0
    /* nop */                                                   // 0x0061f9cc: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061f9d0: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061f9d4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61f9f8;                          // 0x0061f9d8: bne $a0, $v1, 0x61f9f8
    /* nop */                                                   // 0x0061f9dc: nop 
label_0x61f9e0:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061f9e0: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061f9e4: slti $at, $v1, 5
    if (at == 0) goto label_0x61f9f8;                           // 0x0061f9e8: beqz $at, 0x61f9f8
    /* nop */                                                   // 0x0061f9ec: nop 
    v1 = 0xff;                                                  // 0x0061f9f0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061f9f4: sb $v1, 0xa($s2)
label_0x61f9f8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061f9f8: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061f9fc: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61fa14;                          // 0x0061fa00: beq $a0, $v1, 0x61fa14
    /* nop */                                                   // 0x0061fa04: nop 
    a0 = s2;                                                    // 0x0061fa08: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061fa0c: jal 0x65d140
    a1 = 1;                                                     // 0x0061fa10: addiu $a1, $zero, 1
label_0x61fa14:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061fa14: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061fa18: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61feb8;                          // 0x0061fa1c: beq $a0, $v1, 0x61feb8
    /* nop */                                                   // 0x0061fa20: nop 
    v1 = 5;                                                     // 0x0061fa24: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61fe9c;                          // 0x0061fa28: beq $a0, $v1, 0x61fe9c
    /* nop */                                                   // 0x0061fa2c: nop 
    v1 = 4;                                                     // 0x0061fa30: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61fe48;                          // 0x0061fa34: beq $a0, $v1, 0x61fe48
    /* nop */                                                   // 0x0061fa38: nop 
    v1 = 3;                                                     // 0x0061fa3c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61fcf4;                          // 0x0061fa40: beq $a0, $v1, 0x61fcf4
    /* nop */                                                   // 0x0061fa44: nop 
    v1 = 2;                                                     // 0x0061fa48: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61fb6c;                          // 0x0061fa4c: beq $a0, $v1, 0x61fb6c
    /* nop */                                                   // 0x0061fa50: nop 
    a1 = 1;                                                     // 0x0061fa54: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61fb64;                          // 0x0061fa58: beq $a0, $a1, 0x61fb64
    /* nop */                                                   // 0x0061fa5c: nop 
    if (a0 == 0) goto label_0x61fa74;                           // 0x0061fa60: beqz $a0, 0x61fa74
    v1 = a0 + 1;                                                // 0x0061fa64: addiu $v1, $a0, 1
    goto label_0x61ff20;                                        // 0x0061fa68: b 0x61ff20
    /* nop */                                                   // 0x0061fa6c: nop 
    v1 = a0 + 1;                                                // 0x0061fa70: addiu $v1, $a0, 1
label_0x61fa74:
    v0 = 0xb0;                                                  // 0x0061fa74: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061fa78: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061fa7c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061fa80: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061fa84: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061fa88: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061fa8c: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061fa90: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061fa94: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061fa98: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061fa9c: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061faa0: lbu $a0, 0x148($s2)
    s0 = v0;                                                    // 0x0061faa4: move $s0, $v0
    if (s0 != 0) goto label_0x61fb08;                           // 0x0061faa8: bnez $s0, 0x61fb08
    /* nop */                                                   // 0x0061faac: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061fab0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061fab4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061fab8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061fabc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061fac0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061fac4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061fac8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061facc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061fad0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061fad4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061fad8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061fadc: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061fae0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061fae4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061fae8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061faec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061faf0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061faf4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061faf8: jal 0x55efb0
    a0 = s2;                                                    // 0x0061fafc: move $a0, $s2
    goto label_0x61ff20;                                        // 0x0061fb00: b 0x61ff20
    /* nop */                                                   // 0x0061fb04: nop 
label_0x61fb08:
    *(uint32_t*)((s2) + 0xb3c) = s0;                            // 0x0061fb08: sw $s0, 0xb3c($s2)
    v1 = 1;                                                     // 0x0061fb0c: addiu $v1, $zero, 1
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0061fb10: lbu $a3, 0xbb0($s0)
    v0 = 0x17;                                                  // 0x0061fb14: addiu $v0, $zero, 0x17
    a0 = s2;                                                    // 0x0061fb18: move $a0, $s2
    a1 = s0;                                                    // 0x0061fb1c: move $a1, $s0
    a2 = 0;                                                     // 0x0061fb20: move $a2, $zero
    *(uint8_t*)((s2) + 0xb35) = a3;                             // 0x0061fb24: sb $a3, 0xb35($s2)
    *(uint8_t*)((s0) + 0xb34) = v1;                             // 0x0061fb28: sb $v1, 0xb34($s0)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0061fb2c: sb $v1, 0xb36($s0)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0061fb30: lbu $v1, 3($s2)
    *(uint8_t*)((s0) + 0xb35) = v1;                             // 0x0061fb34: sb $v1, 0xb35($s0)
    *(uint32_t*)((s0) + 0xb3c) = s2;                            // 0x0061fb38: sw $s2, 0xb3c($s0)
    func_00632c30();  // 632c30                                 // 0x0061fb3c: jal 0x632c30
    *(uint8_t*)((s0) + 0xb38) = v0;                             // 0x0061fb40: sb $v0, 0xb38($s0)
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0061fb44: sltu $v1, $zero, $v0
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0061fb48: sb $v1, 0xb($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0061fb4c: lbu $v1, 0xb($s2)
    *(uint8_t*)((s0) + 0xb37) = v1;                             // 0x0061fb50: sb $v1, 0xb37($s0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061fb54: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061fb58: sw $zero, 0x4e8($s2)
    goto label_0x61ff20;                                        // 0x0061fb5c: b 0x61ff20
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061fb60: sw $zero, 0x4ec($s2)
label_0x61fb64:
    v0 = a0 + 1;                                                // 0x0061fb64: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061fb68: sb $v0, 0xa($s2)
label_0x61fb6c:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061fb6c: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061fb70: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061fb74: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061fb78: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061fb7c: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061fb80: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061fb84: sh $zero, 0x10($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0061fb88: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x61fbcc;                           // 0x0061fb8c: bnez $v0, 0x61fbcc
    /* nop */                                                   // 0x0061fb90: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061fb94: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061fb98: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061fb9c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061fba0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061fba4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061fba8: lui $v0, 0x72
    v0 = 0x0071ea00;  // v0 + -0x1600                           // 0x0061fbac: addiu $v0, $v0, -0x1600
    v1 = v1 << 1;                                               // 0x0061fbb0: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061fbb4: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061fbb8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061fbbc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061fbc0: addu $a1, $v0, $v1
    goto label_0x61fbf8;                                        // 0x0061fbc4: b 0x61fbf8
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0061fbc8: lbu $v1, 0xb($s2)
label_0x61fbcc:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061fbcc: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061fbd0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061fbd4: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061fbd8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061fbdc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061fbe0: lui $v0, 0x72
    v0 = 0x0071ea00;  // v0 + -0x1600                           // 0x0061fbe4: addiu $v0, $v0, -0x1600
    v1 = v1 << 4;                                               // 0x0061fbe8: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061fbec: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061fbf0: addu $a1, $v0, $v1
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0061fbf4: lbu $v1, 0xb($s2)
label_0x61fbf8:
    v0 = 0x72 << 16;                                            // 0x0061fbf8: lui $v0, 0x72
    v0 = 0x0071eb10;  // v0 + -0x14f0                           // 0x0061fbfc: addiu $v0, $v0, -0x14f0
    a0 = sp + 0x40;                                             // 0x0061fc00: addiu $a0, $sp, 0x40
    a1 = s1 + 0x50;                                             // 0x0061fc04: addiu $a1, $s1, 0x50
    a2 = v1 & 1;                                                // 0x0061fc08: andi $a2, $v1, 1
    v1 = a2 << 1;                                               // 0x0061fc0c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0061fc10: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0061fc14: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0061fc18: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0061fc1c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0061fc20: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0061fc24: lwc1 $f0, 8($v0)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0061fc28: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0061fc2c: swc1 $f1, 4($a0)
    func_001917f0();  // 1917f0                                 // 0x0061fc30: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061fc34: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s1) + 0x80);  // Load float             // 0x0061fc38: lwc1 $f3, 0x80($s1)
    v0 = 0x4100 << 16;                                          // 0x0061fc3c: lui $v0, 0x4100
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x0061fc40: lwc1 $f2, 0x40($sp)
    a3 = sp + 0x40;                                             // 0x0061fc44: addiu $a3, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0061fc48: lwc1 $f1, 0x44($sp)
    v1 = 8;                                                     // 0x0061fc4c: addiu $v1, $zero, 8
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0061fc50: lwc1 $f0, 0x48($sp)
    a0 = s2 + 0x38;                                             // 0x0061fc54: addiu $a0, $s2, 0x38
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061fc58: mtc1 $v0, $f13
    a1 = s2 + 0xc50;                                            // 0x0061fc5c: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061fc60: addiu $a2, $s2, 0xc44
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0061fc64: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x40) = FPU_F2;  // Store float            // 0x0061fc68: swc1 $f2, 0x40($sp)
    FPU_F2 = *(float*)((s1) + 0x84);  // Load float             // 0x0061fc6c: lwc1 $f2, 0x84($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0061fc70: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x44) = FPU_F1;  // Store float            // 0x0061fc74: swc1 $f1, 0x44($sp)
    FPU_F1 = *(float*)((s1) + 0x88);  // Load float             // 0x0061fc78: lwc1 $f1, 0x88($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061fc7c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0061fc80: swc1 $f0, 0x48($sp)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0061fc84: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061fc88: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061fc8c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x0061fc90: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x0061fc94: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x0061fc98: swc1 $f0, 0xc58($s2)
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x0061fc9c: lwc1 $f2, 0($a3)
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x0061fca0: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x0061fca4: lwc1 $f0, 8($a3)
    *(float*)((s2) + 0xc44) = FPU_F2;  // Store float           // 0x0061fca8: swc1 $f2, 0xc44($s2)
    *(float*)((s2) + 0xc48) = FPU_F1;  // Store float           // 0x0061fcac: swc1 $f1, 0xc48($s2)
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x0061fcb0: swc1 $f0, 0xc4c($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x0061fcb4: sh $v1, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061fcb8: lh $v0, 0x10($s2)
    v0 = v1 - v0;                                               // 0x0061fcbc: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061fcc0: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061fcc4: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061fcc8: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061fccc: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61fce4;                           // 0x0061fcd0: beqz $v0, 0x61fce4
    a0 = s2;                                                    // 0x0061fcd4: move $a0, $s2
    v0 = v0 + -1;                                               // 0x0061fcd8: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061fcdc: sh $v0, 0x10($s2)
    a0 = s2;                                                    // 0x0061fce0: move $a0, $s2
label_0x61fce4:
    func_0055efb0();  // 55efb0                                 // 0x0061fce4: jal 0x55efb0
    /* nop */                                                   // 0x0061fce8: nop 
    goto label_0x61ff20;                                        // 0x0061fcec: b 0x61ff20
    /* nop */                                                   // 0x0061fcf0: nop 
label_0x61fcf4:
    a3 = *(int16_t*)((s2) + 0x10);                              // 0x0061fcf4: lh $a3, 0x10($s2)
    v0 = 0x4100 << 16;                                          // 0x0061fcf8: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061fcfc: mtc1 $v0, $f13
    v1 = 8;                                                     // 0x0061fd00: addiu $v1, $zero, 8
    a0 = s2 + 0x38;                                             // 0x0061fd04: addiu $a0, $s2, 0x38
    a1 = s2 + 0xc50;                                            // 0x0061fd08: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061fd0c: addiu $a2, $s2, 0xc44
    v0 = v1 - a3;                                               // 0x0061fd10: subu $v0, $v1, $a3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061fd14: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061fd18: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061fd1c: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061fd20: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61fd34;                           // 0x0061fd24: beqz $v0, 0x61fd34
    /* nop */                                                   // 0x0061fd28: nop 
    v0 = v0 + -1;                                               // 0x0061fd2c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061fd30: sh $v0, 0x10($s2)
label_0x61fd34:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061fd34: lh $v0, 0xe($s2)
    if (v0 == 0) goto label_0x61fd5c;                           // 0x0061fd38: beqz $v0, 0x61fd5c
    /* nop */                                                   // 0x0061fd3c: nop 
    v0 = v0 + -1;                                               // 0x0061fd40: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0061fd44: sh $v0, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0061fd48: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xc5e);                             // 0x0061fd4c: lh $v0, 0xc5e($s2)
    v0 = v1 + v0;                                               // 0x0061fd50: addu $v0, $v1, $v0
    goto label_0x61fe08;                                        // 0x0061fd54: b 0x61fe08
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061fd58: sh $v0, 0x92($s2)
label_0x61fd5c:
    v0 = 0x3f80 << 16;                                          // 0x0061fd5c: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x0061fd60: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061fd64: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061fd68: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0061fd6c: jal 0x545580
    a1 = 0;                                                     // 0x0061fd70: move $a1, $zero
    if (v0 == 0) goto label_0x61fe08;                           // 0x0061fd74: beqz $v0, 0x61fe08
    /* nop */                                                   // 0x0061fd78: nop 
    at = 0x31 << 16;                                            // 0x0061fd7c: lui $at, 0x31
    v1 = 5;                                                     // 0x0061fd80: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061fd84: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0061fd88: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0061fd8c: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0061fd90: sh $v1, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0061fd94: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x61fddc;                           // 0x0061fd98: bnez $v0, 0x61fddc
    /* nop */                                                   // 0x0061fd9c: nop 
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x0061fda0: lh $a0, 0x92($s1)
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x0061fda4: lhu $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061fda8: lh $v0, 0xe($s2)
    a0 = a0 + 0x7fff;                                           // 0x0061fdac: addiu $a0, $a0, 0x7fff
    a0 = a0 + 1;                                                // 0x0061fdb0: addiu $a0, $a0, 1
    a0 = a0 & 0xffff;                                           // 0x0061fdb4: andi $a0, $a0, 0xffff
    v1 = a0 - v1;                                               // 0x0061fdb8: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061fdbc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061fdc0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0061fdc4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0061fdc8: nop 
    /* nop */                                                   // 0x0061fdcc: nop 
    v0 = lo;                                                    // 0x0061fdd0: mflo $v0
    goto label_0x61fe08;                                        // 0x0061fdd4: b 0x61fe08
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x0061fdd8: sh $v0, 0xc5e($s2)
label_0x61fddc:
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0061fddc: lhu $a0, 0x92($s1)
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x0061fde0: lhu $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061fde4: lh $v0, 0xe($s2)
    v1 = a0 - v1;                                               // 0x0061fde8: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061fdec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061fdf0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0061fdf4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0061fdf8: nop 
    /* nop */                                                   // 0x0061fdfc: nop 
    v0 = lo;                                                    // 0x0061fe00: mflo $v0
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x0061fe04: sh $v0, 0xc5e($s2)
label_0x61fe08:
    v0 = 0x3f80 << 16;                                          // 0x0061fe08: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061fe0c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061fe10: jal 0x55eb00
    a0 = s2;                                                    // 0x0061fe14: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061fe18: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061fe1c: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061fe20: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61ff20;                          // 0x0061fe24: bne $a0, $v1, 0x61ff20
    /* nop */                                                   // 0x0061fe28: nop 
    a0 = s2;                                                    // 0x0061fe2c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061fe30: jal 0x63bef0
    a1 = 0x28;                                                  // 0x0061fe34: addiu $a1, $zero, 0x28
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061fe38: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061fe3c: addiu $v1, $v1, 1
    goto label_0x61ff20;                                        // 0x0061fe40: b 0x61ff20
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061fe44: sb $v1, 0xa($s2)
label_0x61fe48:
    v0 = 0x3f80 << 16;                                          // 0x0061fe48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061fe4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061fe50: jal 0x55eb00
    a0 = s2;                                                    // 0x0061fe54: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061fe58: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061fe5c: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061fe60: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61fe78;                          // 0x0061fe64: bne $a0, $v1, 0x61fe78
    /* nop */                                                   // 0x0061fe68: nop 
    a0 = s2;                                                    // 0x0061fe6c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061fe70: jal 0x63bef0
    a1 = 0x29;                                                  // 0x0061fe74: addiu $a1, $zero, 0x29
label_0x61fe78:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061fe78: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061fe7c: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61ff20;                          // 0x0061fe80: bne $a0, $v1, 0x61ff20
    /* nop */                                                   // 0x0061fe84: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061fe88: sb $zero, 0xb36($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061fe8c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061fe90: addiu $v1, $v1, 1
    goto label_0x61ff20;                                        // 0x0061fe94: b 0x61ff20
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061fe98: sb $v1, 0xa($s2)
label_0x61fe9c:
    v0 = 4;                                                     // 0x0061fe9c: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061fea0: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061fea4: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061fea8: sb $v0, 0xb36($s1)
    v1 = 0xff;                                                  // 0x0061feac: addiu $v1, $zero, 0xff
    goto label_0x61ff20;                                        // 0x0061feb0: b 0x61ff20
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061feb4: sb $v1, 0xa($s2)
label_0x61feb8:
    at = 0x31 << 16;                                            // 0x0061feb8: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061febc: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061fec0: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061fec4: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061fec8: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061fecc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061fed0: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x0061fed4: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x0061fed8: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061fedc: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061fee0: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x0061fee4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061fee8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061feec: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061fef0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061fef4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061fef8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061fefc: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061ff00: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061ff04: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ff08: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ff0c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061ff10: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061ff14: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061ff18: jal 0x55efb0
    a0 = s2;                                                    // 0x0061ff1c: move $a0, $s2
label_0x61ff20:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061ff20: ld $ra, 0x30($sp)
label_0x61ff24:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061ff24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061ff28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061ff2c: lq $s0, 0($sp)
    return;                                                     // 0x0061ff30: jr $ra
    sp = sp + 0x50;                                             // 0x0061ff34: addiu $sp, $sp, 0x50
}