void func_005cd7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cd7d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cd7d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd7d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd7dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cd7e0: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x005cd7e4: lbu $a0, 1($a1)
    at = ((unsigned)a0 < (unsigned)0xb) ? 1 : 0;                // 0x005cd7e8: sltiu $at, $a0, 0xb
    if (at == 0) goto label_0x5cdb58;                           // 0x005cd7ec: beqz $at, 0x5cdb58
    s0 = a1;                                                    // 0x005cd7f0: move $s0, $a1
    v1 = 0x60 << 16;                                            // 0x005cd7f4: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005cd7f8: sll $v0, $a0, 2
    v1 = 0x005fd0c0;  // v1 + -0x2f40                           // 0x005cd7fc: addiu $v1, $v1, -0x2f40
    v0 = v0 + v1;                                               // 0x005cd800: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cd804: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cd808: jr $v0
    /* nop */                                                   // 0x005cd80c: nop 
    v0 = a0 + 1;                                                // 0x005cd810: addiu $v0, $a0, 1
    a1 = 0x32;                                                  // 0x005cd814: addiu $a1, $zero, 0x32
    a0 = 0x60 << 16;                                            // 0x005cd818: lui $a0, 0x60
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd81c: sb $v0, 1($s0)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cd820: addiu $a0, $a0, -0x2c80
    func_005b2560();  // 5b2560                                 // 0x005cd824: jal 0x5b2560
    a2 = s1 + 0xeb3;                                            // 0x005cd828: addiu $a2, $s1, 0xeb3
    v1 = -1;                                                    // 0x005cd82c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cdb58;                          // 0x005cd830: beq $v0, $v1, 0x5cdb58
    v1 = v0 << 1;                                               // 0x005cd834: sll $v1, $v0, 1
    a1 = s1 + 0xebb;                                            // 0x005cd838: addiu $a1, $s1, 0xebb
    v1 = v1 + v0;                                               // 0x005cd83c: addu $v1, $v1, $v0
    a2 = 0x10;                                                  // 0x005cd840: addiu $a2, $zero, 0x10
    v0 = 0x60 << 16;                                            // 0x005cd844: lui $v0, 0x60
    v1 = v1 << 4;                                               // 0x005cd848: sll $v1, $v1, 4
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cd84c: addiu $v0, $v0, -0x2c80
    v0 = v0 + v1;                                               // 0x005cd850: addu $v0, $v0, $v1
    func_0010b0e8();  // 10b0e8                                 // 0x005cd854: jal 0x10b0e8
    a0 = v0 + 8;                                                // 0x005cd858: addiu $a0, $v0, 8
    if (v0 != 0) goto label_0x5cdb58;                           // 0x005cd85c: bnez $v0, 0x5cdb58
    v1 = 9;                                                     // 0x005cd860: addiu $v1, $zero, 9
    v0 = 0x88;                                                  // 0x005cd864: addiu $v0, $zero, 0x88
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd868: sb $v1, 1($s0)
    a0 = 5;                                                     // 0x005cd86c: addiu $a0, $zero, 5
    func_00550180();  // 550180                                 // 0x005cd870: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd874: sh $v0, 4($s0)
    goto label_0x5cdb5c;                                        // 0x005cd878: b 0x5cdb5c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cd87c: ld $ra, 0x20($sp)
    v0 = a0 + 1;                                                // 0x005cd880: addiu $v0, $a0, 1
    v1 = 1;                                                     // 0x005cd884: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd888: sb $v0, 1($s0)
    a1 = s1 + 0x43c;                                            // 0x005cd88c: addiu $a1, $s1, 0x43c
    v0 = 0x10;                                                  // 0x005cd890: addiu $v0, $zero, 0x10
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005cd894: sb $v1, 0x43c($s1)
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd898: sh $v0, 4($s0)
    func_00550230();  // 550230                                 // 0x005cd89c: jal 0x550230
    a0 = 0x20;                                                  // 0x005cd8a0: addiu $a0, $zero, 0x20
    goto label_0x5cdb58;                                        // 0x005cd8a4: b 0x5cdb58
    /* nop */                                                   // 0x005cd8a8: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd8ac: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd8b0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd8b4: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd8b8: lh $v0, 4($s0)
    if (v0 != 0) goto label_0x5cdb58;                           // 0x005cd8bc: bnez $v0, 0x5cdb58
    /* nop */                                                   // 0x005cd8c0: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd8c4: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cd8c8: addiu $v0, $v0, 1
    goto label_0x5cdb58;                                        // 0x005cd8cc: b 0x5cdb58
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd8d0: sb $v0, 1($s0)
    a0 = s1 + 0x43c;                                            // 0x005cd8d4: addiu $a0, $s1, 0x43c
    a1 = 1;                                                     // 0x005cd8d8: addiu $a1, $zero, 1
    func_00547ad0();  // 547ad0                                 // 0x005cd8dc: jal 0x547ad0
    a2 = 3;                                                     // 0x005cd8e0: addiu $a2, $zero, 3
    func_00548200();  // 548200                                 // 0x005cd8e4: jal 0x548200
    /* nop */                                                   // 0x005cd8e8: nop 
    if (v0 == 0) goto label_0x5cd91c;                           // 0x005cd8ec: beqz $v0, 0x5cd91c
    /* nop */                                                   // 0x005cd8f0: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cd8f4: lbu $v1, 1($s0)
    a0 = 1;                                                     // 0x005cd8f8: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005cd8fc: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005cd900: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd904: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005cd908: sb $a0, 0x43f($s1)
    func_001b8010();  // 1b8010                                 // 0x005cd90c: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd910: sh $v0, 4($s0)
    goto label_0x5cdb58;                                        // 0x005cd914: b 0x5cdb58
    /* nop */                                                   // 0x005cd918: nop 
label_0x5cd91c:
    func_00548240();  // 548240                                 // 0x005cd91c: jal 0x548240
    /* nop */                                                   // 0x005cd920: nop 
    if (v0 == 0) goto label_0x5cdb58;                           // 0x005cd924: beqz $v0, 0x5cdb58
    a0 = 2;                                                     // 0x005cd928: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = a0;                                       // 0x005cd92c: sb $a0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005cd930: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd934: sb $zero, 1($s0)
    func_00550570();  // 550570                                 // 0x005cd938: jal 0x550570
    a0 = 0x20;                                                  // 0x005cd93c: addiu $a0, $zero, 0x20
    goto label_0x5cdb58;                                        // 0x005cd940: b 0x5cdb58
    /* nop */                                                   // 0x005cd944: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd948: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd94c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd950: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd954: lh $v0, 4($s0)
    if (v0 >= 0) goto label_0x5cdb58;                           // 0x005cd958: bgez $v0, 0x5cdb58
    a0 = 0x20;                                                  // 0x005cd95c: addiu $a0, $zero, 0x20
    func_00550570();  // 550570                                 // 0x005cd960: jal 0x550570
    /* nop */                                                   // 0x005cd964: nop 
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cd968: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5cd98c;                           // 0x005cd96c: bnez $v0, 0x5cd98c
    v0 = 2;                                                     // 0x005cd970: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cd974: lbu $v1, 1($s0)
    v0 = 0x10;                                                  // 0x005cd978: addiu $v0, $zero, 0x10
    v1 = v1 + 1;                                                // 0x005cd97c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd980: sb $v1, 1($s0)
    goto label_0x5cdb58;                                        // 0x005cd984: b 0x5cdb58
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd988: sh $v0, 4($s0)
label_0x5cd98c:
    *(uint8_t*)(s0) = v0;                                       // 0x005cd98c: sb $v0, 0($s0)
    goto label_0x5cdb58;                                        // 0x005cd990: b 0x5cdb58
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd994: sb $zero, 1($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cd998: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cd99c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd9a0: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cd9a4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cd9a8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cdb58;                            // 0x005cd9ac: bgtz $v0, 0x5cdb58
    /* nop */                                                   // 0x005cd9b0: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd9b4: lbu $v0, 1($s0)
    a0 = 0x60 << 16;                                            // 0x005cd9b8: lui $a0, 0x60
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cd9bc: addiu $a0, $a0, -0x2c80
    a1 = s1 + 0xeb3;                                            // 0x005cd9c0: addiu $a1, $s1, 0xeb3
    a2 = s1 + 0xebb;                                            // 0x005cd9c4: addiu $a2, $s1, 0xebb
    v0 = v0 + 1;                                                // 0x005cd9c8: addiu $v0, $v0, 1
    func_005b26b0();  // 5b26b0                                 // 0x005cd9cc: jal 0x5b26b0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cd9d0: sb $v0, 1($s0)
    v1 = -1;                                                    // 0x005cd9d4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5cdb58;                          // 0x005cd9d8: bne $v0, $v1, 0x5cdb58
    v1 = 9;                                                     // 0x005cd9dc: addiu $v1, $zero, 9
    v0 = 0x88;                                                  // 0x005cd9e0: addiu $v0, $zero, 0x88
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cd9e4: sb $v1, 1($s0)
    a0 = 0x16;                                                  // 0x005cd9e8: addiu $a0, $zero, 0x16
    func_00550180();  // 550180                                 // 0x005cd9ec: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd9f0: sh $v0, 4($s0)
    goto label_0x5cdb58;                                        // 0x005cd9f4: b 0x5cdb58
    /* nop */                                                   // 0x005cd9f8: nop 
    v0 = a0 + 1;                                                // 0x005cd9fc: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cda00: sb $v0, 1($s0)
    func_00546180();  // 546180                                 // 0x005cda04: jal 0x546180
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cda08: sb $zero, 2($s0)
    goto label_0x5cdb58;                                        // 0x005cda0c: b 0x5cdb58
    /* nop */                                                   // 0x005cda10: nop 
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005cda14: lbu $a0, 2($s0)
    v0 = 2;                                                     // 0x005cda18: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5cda9c;                          // 0x005cda1c: beq $a0, $v0, 0x5cda9c
    v1 = 1;                                                     // 0x005cda20: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5cda7c;                          // 0x005cda24: beq $a0, $v1, 0x5cda7c
    v0 = 8;                                                     // 0x005cda28: addiu $v0, $zero, 8
    if (a0 == 0) goto label_0x5cda3c;                           // 0x005cda2c: beqz $a0, 0x5cda3c
    /* nop */                                                   // 0x005cda30: nop 
    goto label_0x5cdb58;                                        // 0x005cda34: b 0x5cdb58
    /* nop */                                                   // 0x005cda38: nop 
label_0x5cda3c:
    func_00591ef0();  // 591ef0                                 // 0x005cda3c: jal 0x591ef0
    /* nop */                                                   // 0x005cda40: nop 
    if (v0 == 0) goto label_0x5cdb58;                           // 0x005cda44: beqz $v0, 0x5cdb58
    /* nop */                                                   // 0x005cda48: nop 
    if (v0 >= 0) goto label_0x5cda68;                           // 0x005cda4c: bgez $v0, 0x5cda68
    /* nop */                                                   // 0x005cda50: nop 
    func_005461c0();  // 5461c0                                 // 0x005cda54: jal 0x5461c0
    /* nop */                                                   // 0x005cda58: nop 
    v0 = 1;                                                     // 0x005cda5c: addiu $v0, $zero, 1
    goto label_0x5cdb58;                                        // 0x005cda60: b 0x5cdb58
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cda64: sb $v0, 2($s0)
label_0x5cda68:
    func_005461a0();  // 5461a0                                 // 0x005cda68: jal 0x5461a0
    /* nop */                                                   // 0x005cda6c: nop 
    v0 = 2;                                                     // 0x005cda70: addiu $v0, $zero, 2
    goto label_0x5cdb58;                                        // 0x005cda74: b 0x5cdb58
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cda78: sb $v0, 2($s0)
label_0x5cda7c:
    a0 = 0x60 << 16;                                            // 0x005cda7c: lui $a0, 0x60
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cda80: sb $v0, 1($s0)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cda84: addiu $a0, $a0, -0x2c80
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cda88: sb $zero, 2($s0)
    func_005cba20();  // 5cba20                                 // 0x005cda8c: jal 0x5cba20
    *(uint8_t*)((s1) + 0x45a) = v1;                             // 0x005cda90: sb $v1, 0x45a($s1)
    goto label_0x5cdb58;                                        // 0x005cda94: b 0x5cdb58
    /* nop */                                                   // 0x005cda98: nop 
label_0x5cda9c:
    *(uint8_t*)(s0) = v0;                                       // 0x005cda9c: sb $v0, 0($s0)
    a0 = 0x60 << 16;                                            // 0x005cdaa0: lui $a0, 0x60
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cdaa4: sb $zero, 1($s0)
    v0 = 1;                                                     // 0x005cdaa8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cdaac: sb $zero, 2($s0)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cdab0: addiu $a0, $a0, -0x2c80
    func_005cba20();  // 5cba20                                 // 0x005cdab4: jal 0x5cba20
    *(uint8_t*)((s1) + 0x45a) = v0;                             // 0x005cdab8: sb $v0, 0x45a($s1)
    goto label_0x5cdb58;                                        // 0x005cdabc: b 0x5cdb58
    /* nop */                                                   // 0x005cdac0: nop 
    v1 = a0 + 1;                                                // 0x005cdac4: addiu $v1, $a0, 1
    v0 = 0x88;                                                  // 0x005cdac8: addiu $v0, $zero, 0x88
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cdacc: sb $v1, 1($s0)
    a0 = 0x15;                                                  // 0x005cdad0: addiu $a0, $zero, 0x15
    func_00550180();  // 550180                                 // 0x005cdad4: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cdad8: sh $v0, 4($s0)
    goto label_0x5cdb58;                                        // 0x005cdadc: b 0x5cdb58
    /* nop */                                                   // 0x005cdae0: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cdae4: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cdae8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cdaec: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cdaf0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cdaf4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cdb58;                            // 0x005cdaf8: bgtz $v0, 0x5cdb58
    /* nop */                                                   // 0x005cdafc: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cdb00: lbu $v1, 1($s0)
    v0 = 0x10;                                                  // 0x005cdb04: addiu $v0, $zero, 0x10
    a0 = 0x4c;                                                  // 0x005cdb08: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005cdb0c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cdb10: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cdb14: sb $zero, 2($s0)
    func_00550570();  // 550570                                 // 0x005cdb18: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cdb1c: sh $v0, 4($s0)
    goto label_0x5cdb58;                                        // 0x005cdb20: b 0x5cdb58
    /* nop */                                                   // 0x005cdb24: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cdb28: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cdb2c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cdb30: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cdb34: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cdb38: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cdb58;                            // 0x005cdb3c: bgtz $v0, 0x5cdb58
    v1 = 2;                                                     // 0x005cdb40: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005cdb44: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005cdb48: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cdb4c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cdb50: sb $zero, 2($s0)
    *(uint8_t*)((s1) + 0x45a) = v0;                             // 0x005cdb54: sb $v0, 0x45a($s1)
label_0x5cdb58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cdb58: ld $ra, 0x20($sp)
label_0x5cdb5c:
    v0 = -1;                                                    // 0x005cdb5c: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cdb60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdb64: lq $s0, 0($sp)
    return;                                                     // 0x005cdb68: jr $ra
    sp = sp + 0x30;                                             // 0x005cdb6c: addiu $sp, $sp, 0x30
}