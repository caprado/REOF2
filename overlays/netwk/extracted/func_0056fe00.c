void func_0056fe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056fe00: addiu $sp, $sp, -0x30
    at = 4 << 16;                                               // 0x0056fe04: lui $at, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056fe08: sd $ra, 0x20($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056fe0c: ori $at, $at, 0xf694
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056fe10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056fe14: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056fe18: lw $v0, -0x5d98($gp)
    s0 = a0;                                                    // 0x0056fe1c: move $s0, $a0
    s1 = v0 + at;                                               // 0x0056fe20: addu $s1, $v0, $at
label_0x56fe24:
    s1 = *(int32_t*)(s1);                                       // 0x0056fe24: lw $s1, 0($s1)
label_0x56fe28:
    if (s1 == 0) goto label_0x5703d8;                           // 0x0056fe28: beqz $s1, 0x5703d8
    v0 = 0;                                                     // 0x0056fe2c: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0x104);                             // 0x0056fe30: lw $v0, 0x104($s1)
    if (v0 == 0) goto label_0x5703d4;                           // 0x0056fe34: beqz $v0, 0x5703d4
    /* nop */                                                   // 0x0056fe38: nop 
    a1 = *(int32_t*)(s0);                                       // 0x0056fe3c: lw $a1, 0($s0)
    a0 = s1 + 4;                                                // 0x0056fe40: addiu $a0, $s1, 4
    func_0010b0e8();  // 10b0e8                                 // 0x0056fe44: jal 0x10b0e8
    a2 = 0x100;                                                 // 0x0056fe48: addiu $a2, $zero, 0x100
    if (v0 != 0) goto label_0x56fe24;                           // 0x0056fe4c: bnez $v0, 0x56fe24
    /* nop */                                                   // 0x0056fe50: nop 
    v1 = *(int32_t*)((s1) + 0x104);                             // 0x0056fe54: lw $v1, 0x104($s1)
    v0 = 6;                                                     // 0x0056fe58: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x570008;                          // 0x0056fe5c: beq $v1, $v0, 0x570008
    a1 = 5;                                                     // 0x0056fe60: addiu $a1, $zero, 5
    if (v1 == a1) goto label_0x56fe74;                          // 0x0056fe64: beq $v1, $a1, 0x56fe74
    /* nop */                                                   // 0x0056fe68: nop 
    goto label_0x56fe28;                                        // 0x0056fe6c: b 0x56fe28
    s1 = *(int32_t*)(s1);                                       // 0x0056fe70: lw $s1, 0($s1)
label_0x56fe74:
    v1 = *(int8_t*)((s1) + 0x10d);                              // 0x0056fe74: lb $v1, 0x10d($s1)
    v0 = 2;                                                     // 0x0056fe78: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56ff28;                          // 0x0056fe7c: beq $v1, $v0, 0x56ff28
    v0 = 1;                                                     // 0x0056fe80: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x56fe94;                          // 0x0056fe84: beq $v1, $v0, 0x56fe94
    /* nop */                                                   // 0x0056fe88: nop 
    goto label_0x56fff4;                                        // 0x0056fe8c: b 0x56fff4
    a0 = s1;                                                    // 0x0056fe90: move $a0, $s1
label_0x56fe94:
    s0 = *(int32_t*)((s1) + 0x114);                             // 0x0056fe94: lw $s0, 0x114($s1)
    v0 = 3;                                                     // 0x0056fe98: addiu $v0, $zero, 3
    v1 = *(int32_t*)((s0) + 0x104);                             // 0x0056fe9c: lw $v1, 0x104($s0)
    if (v1 != v0) goto label_0x56fecc;                          // 0x0056fea0: bne $v1, $v0, 0x56fecc
    /* nop */                                                   // 0x0056fea4: nop 
    v0 = *(int32_t*)((s1) + 0x120);                             // 0x0056fea8: lw $v0, 0x120($s1)
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x0056feac: sw $v0, 0x110($s0)
    v1 = *(uint8_t*)((s1) + 0x108);                             // 0x0056feb0: lbu $v1, 0x108($s1)
    v0 = *(uint8_t*)((s1) + 0x109);                             // 0x0056feb4: lbu $v0, 0x109($s1)
    *(uint8_t*)((s0) + 0x108) = v1;                             // 0x0056feb8: sb $v1, 0x108($s0)
    *(uint8_t*)((s0) + 0x109) = v0;                             // 0x0056febc: sb $v0, 0x109($s0)
    func_00701a30();  // 701a30                                 // 0x0056fec0: jal 0x701a30
    a0 = *(int32_t*)((s1) + 0x118);                             // 0x0056fec4: lw $a0, 0x118($s1)
    *(uint32_t*)((s1) + 0x118) = 0;                             // 0x0056fec8: sw $zero, 0x118($s1)
label_0x56fecc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056fecc: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056fed0: lui $at, 4
    at = 0x0004f588;  // at | 0xf588                            // 0x0056fed4: ori $at, $at, 0xf588
    a1 = s1;                                                    // 0x0056fed8: move $a1, $s1
    a2 = s0 + 4;                                                // 0x0056fedc: addiu $a2, $s0, 4
    func_0056e5e0();  // 56e5e0                                 // 0x0056fee0: jal 0x56e5e0
    a0 = v0 + at;                                               // 0x0056fee4: addu $a0, $v0, $at
    v0 = 5;                                                     // 0x0056fee8: addiu $v0, $zero, 5
    at = 0x67 << 16;                                            // 0x0056feec: lui $at, 0x67
    *(uint32_t*)((s0) + 0x104) = v0;                            // 0x0056fef0: sw $v0, 0x104($s0)
    v0 = *(int32_t*)((s0) + 0x10c);                             // 0x0056fef4: lw $v0, 0x10c($s0)
    g_00671a34 = v0;  // Global at 0x00671a34                   // 0x0056fef8: sw $v0, 0x1a34($at)
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x0056fefc: lb $v0, 0x124($s1)
    at = 0x67 << 16;                                            // 0x0056ff00: lui $at, 0x67
    g_00671a38 = v0;  // Global at 0x00671a38                   // 0x0056ff04: sb $v0, 0x1a38($at)
    v0 = *(int8_t*)((s1) + 0x125);                              // 0x0056ff08: lb $v0, 0x125($s1)
    at = 0x67 << 16;                                            // 0x0056ff0c: lui $at, 0x67
    g_00671a39 = v0;  // Global at 0x00671a39                   // 0x0056ff10: sb $v0, 0x1a39($at)
    at = 0x67 << 16;                                            // 0x0056ff14: lui $at, 0x67
    g_00671a3a = 0;  // Global at 0x00671a3a                    // 0x0056ff18: sh $zero, 0x1a3a($at)
    at = 0x67 << 16;                                            // 0x0056ff1c: lui $at, 0x67
    goto label_0x56fff0;                                        // 0x0056ff20: b 0x56fff0
    g_00671a3c = 0;  // Global at 0x00671a3c                    // 0x0056ff24: sh $zero, 0x1a3c($at)
label_0x56ff28:
    s0 = *(int32_t*)((s1) + 0x114);                             // 0x0056ff28: lw $s0, 0x114($s1)
    v0 = 3;                                                     // 0x0056ff2c: addiu $v0, $zero, 3
    v1 = *(int32_t*)((s0) + 0x104);                             // 0x0056ff30: lw $v1, 0x104($s0)
    if (v1 != v0) goto label_0x56ffa0;                          // 0x0056ff34: bne $v1, $v0, 0x56ffa0
    /* nop */                                                   // 0x0056ff38: nop 
    v0 = *(int32_t*)((s1) + 0x11c);                             // 0x0056ff3c: lw $v0, 0x11c($s1)
    a0 = s0;                                                    // 0x0056ff40: move $a0, $s0
    *(uint32_t*)((s0) + 0x10c) = v0;                            // 0x0056ff44: sw $v0, 0x10c($s0)
    v0 = *(int32_t*)((s1) + 0x120);                             // 0x0056ff48: lw $v0, 0x120($s1)
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x0056ff4c: sw $v0, 0x110($s0)
    v1 = *(uint8_t*)((s1) + 0x108);                             // 0x0056ff50: lbu $v1, 0x108($s1)
    v0 = *(uint8_t*)((s1) + 0x109);                             // 0x0056ff54: lbu $v0, 0x109($s1)
    *(uint8_t*)((s0) + 0x108) = v1;                             // 0x0056ff58: sb $v1, 0x108($s0)
    func_0056f6a0();  // 56f6a0                                 // 0x0056ff5c: jal 0x56f6a0
    *(uint8_t*)((s0) + 0x109) = v0;                             // 0x0056ff60: sb $v0, 0x109($s0)
    *(uint8_t*)((s1) + 0x124) = v0;                             // 0x0056ff64: sb $v0, 0x124($s1)
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x0056ff68: lb $v0, 0x124($s1)
    if (v0 == 0) goto label_0x56ff84;                           // 0x0056ff6c: beqz $v0, 0x56ff84
    v1 = 6;                                                     // 0x0056ff70: addiu $v1, $zero, 6
    v0 = 0;                                                     // 0x0056ff74: move $v0, $zero
    *(uint32_t*)((s1) + 0x104) = v1;                            // 0x0056ff78: sw $v1, 0x104($s1)
    goto label_0x5703d8;                                        // 0x0056ff7c: b 0x5703d8
    *(uint8_t*)((s1) + 0x125) = 0;                              // 0x0056ff80: sb $zero, 0x125($s1)
label_0x56ff84:
    func_00701a30();  // 701a30                                 // 0x0056ff84: jal 0x701a30
    a0 = *(int32_t*)((s1) + 0x118);                             // 0x0056ff88: lw $a0, 0x118($s1)
    *(uint32_t*)((s1) + 0x118) = 0;                             // 0x0056ff8c: sw $zero, 0x118($s1)
    v0 = 2;                                                     // 0x0056ff90: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 0x104) = v0;                            // 0x0056ff94: sw $v0, 0x104($s0)
    goto label_0x5703d8;                                        // 0x0056ff98: b 0x5703d8
    v0 = 0;                                                     // 0x0056ff9c: move $v0, $zero
label_0x56ffa0:
    a0 = *(uint8_t*)((s1) + 0x108);                             // 0x0056ffa0: lbu $a0, 0x108($s1)
    v0 = s0 + 0x114;                                            // 0x0056ffa4: addiu $v0, $s0, 0x114
    v1 = *(uint8_t*)((s1) + 0x109);                             // 0x0056ffa8: lbu $v1, 0x109($s1)
    at = 0x67 << 16;                                            // 0x0056ffac: lui $at, 0x67
    *(uint8_t*)((s0) + 0x108) = a0;                             // 0x0056ffb0: sb $a0, 0x108($s0)
    *(uint8_t*)((s0) + 0x109) = v1;                             // 0x0056ffb4: sb $v1, 0x109($s0)
    *(uint32_t*)((s0) + 0x104) = a1;                            // 0x0056ffb8: sw $a1, 0x104($s0)
    g_00671a34 = v0;  // Global at 0x00671a34                   // 0x0056ffbc: sw $v0, 0x1a34($at)
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x0056ffc0: lb $v0, 0x124($s1)
    at = 0x67 << 16;                                            // 0x0056ffc4: lui $at, 0x67
    g_00671a38 = v0;  // Global at 0x00671a38                   // 0x0056ffc8: sb $v0, 0x1a38($at)
    v0 = *(int8_t*)((s1) + 0x125);                              // 0x0056ffcc: lb $v0, 0x125($s1)
    at = 0x67 << 16;                                            // 0x0056ffd0: lui $at, 0x67
    g_00671a39 = v0;  // Global at 0x00671a39                   // 0x0056ffd4: sb $v0, 0x1a39($at)
    v0 = *(uint16_t*)((s0) + 0x118);                            // 0x0056ffd8: lhu $v0, 0x118($s0)
    at = 0x67 << 16;                                            // 0x0056ffdc: lui $at, 0x67
    g_00671a3a = v0;  // Global at 0x00671a3a                   // 0x0056ffe0: sh $v0, 0x1a3a($at)
    v0 = *(uint16_t*)((s0) + 0x11a);                            // 0x0056ffe4: lhu $v0, 0x11a($s0)
    at = 0x67 << 16;                                            // 0x0056ffe8: lui $at, 0x67
    g_00671a3c = v0;  // Global at 0x00671a3c                   // 0x0056ffec: sh $v0, 0x1a3c($at)
label_0x56fff0:
    a0 = s1;                                                    // 0x0056fff0: move $a0, $s1
label_0x56fff4:
    func_0056e3d0();  // 56e3d0                                 // 0x0056fff4: jal 0x56e3d0
    /* nop */                                                   // 0x0056fff8: nop 
    v0 = 0x67 << 16;                                            // 0x0056fffc: lui $v0, 0x67
    goto label_0x5703d8;                                        // 0x00570000: b 0x5703d8
    v0 = 0x00671a34;  // v0 + 0x1a34                            // 0x00570004: addiu $v0, $v0, 0x1a34
label_0x570008:
    v1 = *(int8_t*)((s1) + 0x10d);                              // 0x00570008: lb $v1, 0x10d($s1)
    v0 = 2;                                                     // 0x0057000c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x570344;                          // 0x00570010: beq $v1, $v0, 0x570344
    v0 = 1;                                                     // 0x00570014: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x570028;                          // 0x00570018: beq $v1, $v0, 0x570028
    /* nop */                                                   // 0x0057001c: nop 
    goto label_0x5703ac;                                        // 0x00570020: b 0x5703ac
    a0 = *(int32_t*)((s1) + 0x118);                             // 0x00570024: lw $a0, 0x118($s1)
label_0x570028:
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x00570028: lb $v0, 0x124($s1)
    at = ((unsigned)v0 < (unsigned)0xc) ? 1 : 0;                // 0x0057002c: sltiu $at, $v0, 0xc
    if (at == 0) goto label_0x570310;                           // 0x00570030: beqz $at, 0x570310
    s0 = *(int32_t*)((s1) + 0x114);                             // 0x00570034: lw $s0, 0x114($s1)
    v1 = 0x5f << 16;                                            // 0x00570038: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0057003c: sll $v0, $v0, 2
    v1 = 0x005f1d50;  // v1 + 0x1d50                            // 0x00570040: addiu $v1, $v1, 0x1d50
    v0 = v0 + v1;                                               // 0x00570044: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00570048: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0057004c: jr $v0
    /* nop */                                                   // 0x00570050: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570054: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570058: lui $at, 4
    at = 0x0004f588;  // at | 0xf588                            // 0x0057005c: ori $at, $at, 0xf588
    a1 = s1;                                                    // 0x00570060: move $a1, $s1
    a2 = s0 + 4;                                                // 0x00570064: addiu $a2, $s0, 4
    func_0056e5e0();  // 56e5e0                                 // 0x00570068: jal 0x56e5e0
    a0 = v0 + at;                                               // 0x0057006c: addu $a0, $v0, $at
    v0 = *(int8_t*)((s1) + 0x125);                              // 0x00570070: lb $v0, 0x125($s1)
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x00570074: sltiu $at, $v0, 9
    if (at == 0) goto label_0x570218;                           // 0x00570078: beqz $at, 0x570218
    v1 = 0x5f << 16;                                            // 0x0057007c: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x00570080: sll $v0, $v0, 2
    v1 = 0x005f1d20;  // v1 + 0x1d20                            // 0x00570084: addiu $v1, $v1, 0x1d20
    v0 = v0 + v1;                                               // 0x00570088: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057008c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00570090: jr $v0
    /* nop */                                                   // 0x00570094: nop 
label_0x570098:
    a0 = 2;                                                     // 0x00570098: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x0057009c: jal 0x575cb0
    a1 = 1;                                                     // 0x005700a0: addiu $a1, $zero, 1
    a1 = v0;                                                    // 0x005700a4: move $a1, $v0
    at = 4 << 16;                                               // 0x005700a8: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005700ac: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x005700b0: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x005700b4: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x005700b8: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x005700bc: addu $a0, $v0, $at
    goto label_0x57021c;                                        // 0x005700c0: b 0x57021c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005700c4: lw $v0, -0x5d98($gp)
label_0x5700c8:
    a0 = 2;                                                     // 0x005700c8: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x005700cc: jal 0x575cb0
    a1 = a0;                                                    // 0x005700d0: move $a1, $a0
    a1 = v0;                                                    // 0x005700d4: move $a1, $v0
    at = 4 << 16;                                               // 0x005700d8: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005700dc: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x005700e0: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x005700e4: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x005700e8: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x005700ec: addu $a0, $v0, $at
    goto label_0x570218;                                        // 0x005700f0: b 0x570218
    /* nop */                                                   // 0x005700f4: nop 
label_0x5700f8:
    a0 = 2;                                                     // 0x005700f8: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x005700fc: jal 0x575cb0
    a1 = 3;                                                     // 0x00570100: addiu $a1, $zero, 3
    a1 = v0;                                                    // 0x00570104: move $a1, $v0
    at = 4 << 16;                                               // 0x00570108: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057010c: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x00570110: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x00570114: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x00570118: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x0057011c: addu $a0, $v0, $at
    goto label_0x570218;                                        // 0x00570120: b 0x570218
    /* nop */                                                   // 0x00570124: nop 
label_0x570128:
    a0 = 2;                                                     // 0x00570128: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x0057012c: jal 0x575cb0
    a1 = 4;                                                     // 0x00570130: addiu $a1, $zero, 4
    a1 = v0;                                                    // 0x00570134: move $a1, $v0
    at = 4 << 16;                                               // 0x00570138: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057013c: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x00570140: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x00570144: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x00570148: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x0057014c: addu $a0, $v0, $at
    func_001cb150();  // 1cb150                                 // 0x00570150: jal 0x1cb150
    /* nop */                                                   // 0x00570154: nop 
    goto label_0x570218;                                        // 0x00570158: b 0x570218
    /* nop */                                                   // 0x0057015c: nop 
label_0x570160:
    a0 = 2;                                                     // 0x00570160: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x00570164: jal 0x575cb0
    a1 = 5;                                                     // 0x00570168: addiu $a1, $zero, 5
    a1 = v0;                                                    // 0x0057016c: move $a1, $v0
    at = 4 << 16;                                               // 0x00570170: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570174: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x00570178: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x0057017c: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x00570180: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x00570184: addu $a0, $v0, $at
    goto label_0x570218;                                        // 0x00570188: b 0x570218
    /* nop */                                                   // 0x0057018c: nop 
label_0x570190:
    a0 = 2;                                                     // 0x00570190: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x00570194: jal 0x575cb0
    a1 = 6;                                                     // 0x00570198: addiu $a1, $zero, 6
    a1 = v0;                                                    // 0x0057019c: move $a1, $v0
    at = 4 << 16;                                               // 0x005701a0: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005701a4: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x005701a8: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x005701ac: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x005701b0: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x005701b4: addu $a0, $v0, $at
    goto label_0x570218;                                        // 0x005701b8: b 0x570218
    /* nop */                                                   // 0x005701bc: nop 
label_0x5701c0:
    a0 = 2;                                                     // 0x005701c0: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x005701c4: jal 0x575cb0
    a1 = 7;                                                     // 0x005701c8: addiu $a1, $zero, 7
    a1 = v0;                                                    // 0x005701cc: move $a1, $v0
    at = 4 << 16;                                               // 0x005701d0: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005701d4: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x005701d8: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x005701dc: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x005701e0: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x005701e4: addu $a0, $v0, $at
    goto label_0x570218;                                        // 0x005701e8: b 0x570218
    /* nop */                                                   // 0x005701ec: nop 
label_0x5701f0:
    a0 = 2;                                                     // 0x005701f0: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x005701f4: jal 0x575cb0
    a1 = 8;                                                     // 0x005701f8: addiu $a1, $zero, 8
    a1 = v0;                                                    // 0x005701fc: move $a1, $v0
    at = 4 << 16;                                               // 0x00570200: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570204: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x00570208: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x0057020c: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x00570210: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x00570214: addu $a0, $v0, $at
label_0x570218:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570218: lw $v0, -0x5d98($gp)
label_0x57021c:
    at = 4 << 16;                                               // 0x0057021c: lui $at, 4
    at = 0x0004d15c;  // at | 0xd15c                            // 0x00570220: ori $at, $at, 0xd15c
    v0 = v0 + at;                                               // 0x00570224: addu $v0, $v0, $at
    at = 0x67 << 16;                                            // 0x00570228: lui $at, 0x67
    goto label_0x570318;                                        // 0x0057022c: b 0x570318
    g_00671a34 = v0;  // Global at 0x00671a34                   // 0x00570230: sw $v0, 0x1a34($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570234: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570238: lui $at, 4
    a1 = *(int32_t*)((s0) + 0x10c);                             // 0x0057023c: lw $a1, 0x10c($s0)
    at = 0x0004d05c;  // at | 0xd05c                            // 0x00570240: ori $at, $at, 0xd05c
    func_005763b0();  // 5763b0                                 // 0x00570244: jal 0x5763b0
    a0 = v0 + at;                                               // 0x00570248: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057024c: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570250: lui $at, 4
    at = 0x0004d05c;  // at | 0xd05c                            // 0x00570254: ori $at, $at, 0xd05c
    v0 = v0 + at;                                               // 0x00570258: addu $v0, $v0, $at
    at = 0x67 << 16;                                            // 0x0057025c: lui $at, 0x67
    goto label_0x570318;                                        // 0x00570260: b 0x570318
    g_00671a34 = v0;  // Global at 0x00671a34                   // 0x00570264: sw $v0, 0x1a34($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570268: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0057026c: lui $at, 4
    at = 0x0004f588;  // at | 0xf588                            // 0x00570270: ori $at, $at, 0xf588
    a1 = s1;                                                    // 0x00570274: move $a1, $s1
    a2 = 0;                                                     // 0x00570278: move $a2, $zero
    func_0056e5e0();  // 56e5e0                                 // 0x0057027c: jal 0x56e5e0
    a0 = v0 + at;                                               // 0x00570280: addu $a0, $v0, $at
    a0 = 2;                                                     // 0x00570284: addiu $a0, $zero, 2
    func_00575cb0();  // 575cb0                                 // 0x00570288: jal 0x575cb0
    a1 = 0;                                                     // 0x0057028c: move $a1, $zero
    a1 = v0;                                                    // 0x00570290: move $a1, $v0
    at = 4 << 16;                                               // 0x00570294: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570298: lw $v0, -0x5d98($gp)
    at = 0x0004d15c;  // at | 0xd15c                            // 0x0057029c: ori $at, $at, 0xd15c
    a2 = 0x200;                                                 // 0x005702a0: addiu $a2, $zero, 0x200
    func_0010b2a0();  // 10b2a0                                 // 0x005702a4: jal 0x10b2a0
    a0 = v0 + at;                                               // 0x005702a8: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005702ac: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x005702b0: lui $at, 4
    at = 0x0004d15c;  // at | 0xd15c                            // 0x005702b4: ori $at, $at, 0xd15c
    v0 = v0 + at;                                               // 0x005702b8: addu $v0, $v0, $at
    at = 0x67 << 16;                                            // 0x005702bc: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702c0: b 0x570318
    g_00671a34 = v0;  // Global at 0x00671a34                   // 0x005702c4: sw $v0, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x005702c8: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702cc: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x005702d0: sw $zero, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x005702d4: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702d8: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x005702dc: sw $zero, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x005702e0: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702e4: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x005702e8: sw $zero, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x005702ec: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702f0: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x005702f4: sw $zero, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x005702f8: lui $at, 0x67
    goto label_0x570318;                                        // 0x005702fc: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x00570300: sw $zero, 0x1a34($at)
    at = 0x67 << 16;                                            // 0x00570304: lui $at, 0x67
    goto label_0x570318;                                        // 0x00570308: b 0x570318
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x0057030c: sw $zero, 0x1a34($at)
label_0x570310:
    at = 0x67 << 16;                                            // 0x00570310: lui $at, 0x67
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x00570314: sw $zero, 0x1a34($at)
label_0x570318:
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x00570318: lb $v0, 0x124($s1)
    at = 0x67 << 16;                                            // 0x0057031c: lui $at, 0x67
    g_00671a38 = v0;  // Global at 0x00671a38                   // 0x00570320: sb $v0, 0x1a38($at)
    v0 = *(int8_t*)((s1) + 0x125);                              // 0x00570324: lb $v0, 0x125($s1)
    at = 0x67 << 16;                                            // 0x00570328: lui $at, 0x67
    if (s0 == 0) goto label_0x5703a8;                           // 0x0057032c: beqz $s0, 0x5703a8
    g_00671a39 = v0;  // Global at 0x00671a39                   // 0x00570330: sb $v0, 0x1a39($at)
    func_0056e930();  // 56e930                                 // 0x00570334: jal 0x56e930
    a0 = s0;                                                    // 0x00570338: move $a0, $s0
    goto label_0x5703a8;                                        // 0x0057033c: b 0x5703a8
    /* nop */                                                   // 0x00570340: nop 
label_0x570344:
    a0 = *(int32_t*)((s1) + 0x114);                             // 0x00570344: lw $a0, 0x114($s1)
    at = 0x67 << 16;                                            // 0x00570348: lui $at, 0x67
    g_00671a34 = 0;  // Global at 0x00671a34                    // 0x0057034c: sw $zero, 0x1a34($at)
    v0 = *(int8_t*)((s1) + 0x124);                              // 0x00570350: lb $v0, 0x124($s1)
    at = 0x67 << 16;                                            // 0x00570354: lui $at, 0x67
    g_00671a38 = v0;  // Global at 0x00671a38                   // 0x00570358: sb $v0, 0x1a38($at)
    v0 = *(int8_t*)((s1) + 0x125);                              // 0x0057035c: lb $v0, 0x125($s1)
    at = 0x67 << 16;                                            // 0x00570360: lui $at, 0x67
    if (a0 == 0) goto label_0x5703a8;                           // 0x00570364: beqz $a0, 0x5703a8
    g_00671a39 = v0;  // Global at 0x00671a39                   // 0x00570368: sb $v0, 0x1a39($at)
    v1 = *(int8_t*)((s1) + 0x124);                              // 0x0057036c: lb $v1, 0x124($s1)
    v0 = 7;                                                     // 0x00570370: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x57038c;                          // 0x00570374: beq $v1, $v0, 0x57038c
    /* nop */                                                   // 0x00570378: nop 
    func_0056e980();  // 56e980                                 // 0x0057037c: jal 0x56e980
    /* nop */                                                   // 0x00570380: nop 
    goto label_0x5703a8;                                        // 0x00570384: b 0x5703a8
    /* nop */                                                   // 0x00570388: nop 
label_0x57038c:
    v0 = *(int32_t*)((a0) + 0x114);                             // 0x0057038c: lw $v0, 0x114($a0)
    if (v0 == 0) goto label_0x5703a0;                           // 0x00570390: beqz $v0, 0x5703a0
    v0 = 5;                                                     // 0x00570394: addiu $v0, $zero, 5
    goto label_0x5703a8;                                        // 0x00570398: b 0x5703a8
    *(uint32_t*)((a0) + 0x104) = v0;                            // 0x0057039c: sw $v0, 0x104($a0)
label_0x5703a0:
    func_0056e980();  // 56e980                                 // 0x005703a0: jal 0x56e980
    /* nop */                                                   // 0x005703a4: nop 
label_0x5703a8:
    a0 = *(int32_t*)((s1) + 0x118);                             // 0x005703a8: lw $a0, 0x118($s1)
label_0x5703ac:
    if (a0 == 0) goto label_0x5703c0;                           // 0x005703ac: beqz $a0, 0x5703c0
    /* nop */                                                   // 0x005703b0: nop 
    func_00701a30();  // 701a30                                 // 0x005703b4: jal 0x701a30
    /* nop */                                                   // 0x005703b8: nop 
    *(uint32_t*)((s1) + 0x118) = 0;                             // 0x005703bc: sw $zero, 0x118($s1)
label_0x5703c0:
    func_0056e3d0();  // 56e3d0                                 // 0x005703c0: jal 0x56e3d0
    a0 = s1;                                                    // 0x005703c4: move $a0, $s1
    v0 = 0x67 << 16;                                            // 0x005703c8: lui $v0, 0x67
    goto label_0x5703d8;                                        // 0x005703cc: b 0x5703d8
    v0 = 0x00671a34;  // v0 + 0x1a34                            // 0x005703d0: addiu $v0, $v0, 0x1a34
label_0x5703d4:
    v0 = 0;                                                     // 0x005703d4: move $v0, $zero
label_0x5703d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005703d8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005703dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005703e0: lq $s0, 0($sp)
    return;                                                     // 0x005703e4: jr $ra
    sp = sp + 0x30;                                             // 0x005703e8: addiu $sp, $sp, 0x30
}