void func_0054adf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x0054adf0: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054adf4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054adf8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054adfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ae00: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x0054ae04: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x0054ae08: sltiu $at, $a1, 8
    if (at == 0) goto label_0x54b11c;                           // 0x0054ae0c: beqz $at, 0x54b11c
    s0 = a0;                                                    // 0x0054ae10: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054ae14: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0054ae18: sll $v1, $a1, 2
    a0 = 0x005f11b0;  // a0 + 0x11b0                            // 0x0054ae1c: addiu $a0, $a0, 0x11b0
    v1 = v1 + a0;                                               // 0x0054ae20: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054ae24: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054ae28: jr $v1
    /* nop */                                                   // 0x0054ae2c: nop 
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x0054ae30: lb $a0, 0x10($s0)
    v1 = 3;                                                     // 0x0054ae34: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54af50;                          // 0x0054ae38: beq $a0, $v1, 0x54af50
    v1 = 2;                                                     // 0x0054ae3c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54aec0;                          // 0x0054ae40: beq $a0, $v1, 0x54aec0
    /* nop */                                                   // 0x0054ae44: nop 
    v1 = 1;                                                     // 0x0054ae48: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54ae94;                          // 0x0054ae4c: beq $a0, $v1, 0x54ae94
    /* nop */                                                   // 0x0054ae50: nop 
    if (a0 == 0) goto label_0x54ae64;                           // 0x0054ae54: beqz $a0, 0x54ae64
    /* nop */                                                   // 0x0054ae58: nop 
    goto label_0x54b120;                                        // 0x0054ae5c: b 0x54b120
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054ae60: ld $ra, 0x30($sp)
label_0x54ae64:
    func_00546100();  // 546100                                 // 0x0054ae64: jal 0x546100
    /* nop */                                                   // 0x0054ae68: nop 
    if (v0 != 0) goto label_0x54ae7c;                           // 0x0054ae6c: bnez $v0, 0x54ae7c
    a0 = 0;                                                     // 0x0054ae70: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x0054ae74: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054ae78: addiu $a1, $zero, 0xa
label_0x54ae7c:
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x0054ae7c: lb $a0, 0x10($s0)
    v1 = 0xa;                                                   // 0x0054ae80: addiu $v1, $zero, 0xa
    a0 = a0 + 1;                                                // 0x0054ae84: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x0054ae88: sb $a0, 0x10($s0)
    goto label_0x54b11c;                                        // 0x0054ae8c: b 0x54b11c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054ae90: sh $v1, 0x16($s0)
label_0x54ae94:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054ae94: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x0054ae98: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054ae9c: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054aea0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054aea4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x54b11c;                           // 0x0054aea8: bgez $v1, 0x54b11c
    /* nop */                                                   // 0x0054aeac: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x0054aeb0: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x0054aeb4: addiu $v1, $v1, 1
    goto label_0x54b11c;                                        // 0x0054aeb8: b 0x54b11c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x0054aebc: sb $v1, 0x10($s0)
label_0x54aec0:
    func_0054de20();  // 54de20                                 // 0x0054aec0: jal 0x54de20
    /* nop */                                                   // 0x0054aec4: nop 
    v0 = 0xd;                                                   // 0x0054aec8: addiu $v0, $zero, 0xd
    a0 = sp + 0x40;                                             // 0x0054aecc: addiu $a0, $sp, 0x40
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x0054aed0: sb $v0, 0x42b($s0)
    a1 = 0;                                                     // 0x0054aed4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054aed8: jal 0x107c70
    a2 = 0xd0;                                                  // 0x0054aedc: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x0054aee0: jal 0x7d4b30
    a0 = sp + 0x40;                                             // 0x0054aee4: addiu $a0, $sp, 0x40
    at = 0x87 << 16;                                            // 0x0054aee8: lui $at, 0x87
    a0 = 0x63 << 16;                                            // 0x0054aeec: lui $a0, 0x63
    t0 = g_0086bd58;  // Global at 0x0086bd58                   // 0x0054aef0: lh $t0, -0x42a8($at)
    a0 = 0x0062fa30;  // a0 + -0x5d0                            // 0x0054aef4: addiu $a0, $a0, -0x5d0
    a1 = sp + 0x40;                                             // 0x0054aef8: addiu $a1, $sp, 0x40
    a2 = 0xd0;                                                  // 0x0054aefc: addiu $a2, $zero, 0xd0
    at = 0x87 << 16;                                            // 0x0054af00: lui $at, 0x87
    *(uint16_t*)((sp) + 0x108) = t0;                            // 0x0054af04: sh $t0, 0x108($sp)
    a3 = g_0086bd5a;  // Global at 0x0086bd5a                   // 0x0054af08: lb $a3, -0x42a6($at)
    at = 0x87 << 16;                                            // 0x0054af0c: lui $at, 0x87
    *(uint16_t*)((sp) + 0x10a) = a3;                            // 0x0054af10: sh $a3, 0x10a($sp)
    v1 = g_0086bd57;  // Global at 0x0086bd57                   // 0x0054af14: lbu $v1, -0x42a9($at)
    at = 0x31 << 16;                                            // 0x0054af18: lui $at, 0x31
    *(uint16_t*)((sp) + 0x10c) = v1;                            // 0x0054af1c: sh $v1, 0x10c($sp)
    v0 = g_00313865;  // Global at 0x00313865                   // 0x0054af20: lbu $v0, 0x3865($at)
    func_00107ab8();  // 107ab8                                 // 0x0054af24: jal 0x107ab8
    *(uint16_t*)((sp) + 0x10e) = v0;                            // 0x0054af28: sh $v0, 0x10e($sp)
    a2 = 0x55 << 16;                                            // 0x0054af2c: lui $a2, 0x55
    a0 = sp + 0x40;                                             // 0x0054af30: addiu $a0, $sp, 0x40
    a1 = 0xd0;                                                  // 0x0054af34: addiu $a1, $zero, 0xd0
    func_00555fb0();  // 555fb0                                 // 0x0054af38: jal 0x555fb0
    a2 = 0x0054c900;  // a2 + -0x3700                           // 0x0054af3c: addiu $a2, $a2, -0x3700
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x0054af40: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x0054af44: addiu $v1, $v1, 1
    goto label_0x54b11c;                                        // 0x0054af48: b 0x54b11c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x0054af4c: sb $v1, 0x10($s0)
label_0x54af50:
    func_0054de40();  // 54de40                                 // 0x0054af50: jal 0x54de40
    /* nop */                                                   // 0x0054af54: nop 
    goto label_0x54b11c;                                        // 0x0054af58: b 0x54b11c
    /* nop */                                                   // 0x0054af5c: nop 
    v0 = a1 + 1;                                                // 0x0054af60: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x0054af64: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054af68: sb $v0, 0xf($s0)
    at = 0x31 << 16;                                            // 0x0054af6c: lui $at, 0x31
    a1 = 0x55 << 16;                                            // 0x0054af70: lui $a1, 0x55
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0054af74: lw $v0, 0x3814($at)
    a1 = 0x0054d890;  // a1 + -0x2770                           // 0x0054af78: addiu $a1, $a1, -0x2770
    func_005c87c0();  // 5c87c0                                 // 0x0054af7c: jal 0x5c87c0
    a0 = v0 + 0x2100;                                           // 0x0054af80: addiu $a0, $v0, 0x2100
    goto label_0x54b11c;                                        // 0x0054af84: b 0x54b11c
    /* nop */                                                   // 0x0054af88: nop 
    func_0054de40();  // 54de40                                 // 0x0054af8c: jal 0x54de40
    /* nop */                                                   // 0x0054af90: nop 
    goto label_0x54b11c;                                        // 0x0054af94: b 0x54b11c
    /* nop */                                                   // 0x0054af98: nop 
    v0 = a1 + 1;                                                // 0x0054af9c: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x0054afa0: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054afa4: sb $v0, 0xf($s0)
    a0 = s0 + 0x45e;                                            // 0x0054afa8: addiu $a0, $s0, 0x45e
    a1 = 0;                                                     // 0x0054afac: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054afb0: jal 0x107c70
    a2 = 0x30;                                                  // 0x0054afb4: addiu $a2, $zero, 0x30
    s2 = 1;                                                     // 0x0054afb8: addiu $s2, $zero, 1
    s1 = 0;                                                     // 0x0054afbc: move $s1, $zero
    a0 = (int64_t)s2 << 0x38;                                   // 0x0054afc0: dsll32 $a0, $s2, 0x18
label_0x54afc4:
    func_00551ff0();  // 551ff0                                 // 0x0054afc4: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054afc8: dsra32 $a0, $a0, 0x18
    if (v0 == 0) goto label_0x54afe0;                           // 0x0054afcc: beqz $v0, 0x54afe0
    /* nop */                                                   // 0x0054afd0: nop 
    v0 = s0 + s1;                                               // 0x0054afd4: addu $v0, $s0, $s1
    *(uint8_t*)((v0) + 0x45e) = s2;                             // 0x0054afd8: sb $s2, 0x45e($v0)
    s1 = s1 + 1;                                                // 0x0054afdc: addiu $s1, $s1, 1
label_0x54afe0:
    s2 = s2 + 1;                                                // 0x0054afe0: addiu $s2, $s2, 1
    at = ((unsigned)s2 < (unsigned)0xc) ? 1 : 0;                // 0x0054afe4: sltiu $at, $s2, 0xc
    if (at != 0) goto label_0x54afc4;                           // 0x0054afe8: bnez $at, 0x54afc4
    a0 = (int64_t)s2 << 0x38;                                   // 0x0054afec: dsll32 $a0, $s2, 0x18
    a2 = 0x55 << 16;                                            // 0x0054aff0: lui $a2, 0x55
    a0 = s1 & 0xff;                                             // 0x0054aff4: andi $a0, $s1, 0xff
    a1 = s0 + 0x45e;                                            // 0x0054aff8: addiu $a1, $s0, 0x45e
    func_005568c0();  // 5568c0                                 // 0x0054affc: jal 0x5568c0
    a2 = 0x0054dd20;  // a2 + -0x22e0                           // 0x0054b000: addiu $a2, $a2, -0x22e0
    goto label_0x54b11c;                                        // 0x0054b004: b 0x54b11c
    /* nop */                                                   // 0x0054b008: nop 
    func_0054de40();  // 54de40                                 // 0x0054b00c: jal 0x54de40
    /* nop */                                                   // 0x0054b010: nop 
    goto label_0x54b11c;                                        // 0x0054b014: b 0x54b11c
    /* nop */                                                   // 0x0054b018: nop 
    at = 0x87 << 16;                                            // 0x0054b01c: lui $at, 0x87
    v1 = 3;                                                     // 0x0054b020: addiu $v1, $zero, 3
    a0 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054b024: lbu $a0, -0x42ab($at)
    if (a0 != v1) goto label_0x54b044;                          // 0x0054b028: bne $a0, $v1, 0x54b044
    v1 = 7;                                                     // 0x0054b02c: addiu $v1, $zero, 7
    v1 = 6;                                                     // 0x0054b030: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054b034: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x0054b038: sb $zero, 0x10($s0)
    goto label_0x54b048;                                        // 0x0054b03c: b 0x54b048
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x0054b040: sb $zero, 0x11($s0)
label_0x54b044:
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054b044: sb $v1, 0xf($s0)
label_0x54b048:
    goto label_0x54b11c;                                        // 0x0054b048: b 0x54b11c
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x0054b04c: sb $zero, 0x10($s0)
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x0054b050: lb $a0, 0x10($s0)
    v1 = 3;                                                     // 0x0054b054: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54b0dc;                          // 0x0054b058: beq $a0, $v1, 0x54b0dc
    v1 = 2;                                                     // 0x0054b05c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54b0b0;                          // 0x0054b060: beq $a0, $v1, 0x54b0b0
    /* nop */                                                   // 0x0054b064: nop 
    v1 = 1;                                                     // 0x0054b068: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54b090;                          // 0x0054b06c: beq $a0, $v1, 0x54b090
    /* nop */                                                   // 0x0054b070: nop 
    if (a0 == 0) goto label_0x54b084;                           // 0x0054b074: beqz $a0, 0x54b084
    v1 = a0 + 1;                                                // 0x0054b078: addiu $v1, $a0, 1
    goto label_0x54b11c;                                        // 0x0054b07c: b 0x54b11c
    /* nop */                                                   // 0x0054b080: nop 
label_0x54b084:
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x0054b084: sb $v1, 0x10($s0)
    goto label_0x54b11c;                                        // 0x0054b088: b 0x54b11c
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x0054b08c: sb $zero, 0x11($s0)
label_0x54b090:
    a0 = s0 + 0x8f8;                                            // 0x0054b090: addiu $a0, $s0, 0x8f8
    a1 = 0;                                                     // 0x0054b094: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054b098: jal 0x107c70
    a2 = 0x20;                                                  // 0x0054b09c: addiu $a2, $zero, 0x20
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x0054b0a0: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x0054b0a4: addiu $v1, $v1, 1
    goto label_0x54b11c;                                        // 0x0054b0a8: b 0x54b11c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x0054b0ac: sb $v1, 0x10($s0)
label_0x54b0b0:
    func_005c92a0();  // 5c92a0                                 // 0x0054b0b0: jal 0x5c92a0
    /* nop */                                                   // 0x0054b0b4: nop 
    if (v0 == 0) goto label_0x54b11c;                           // 0x0054b0b8: beqz $v0, 0x54b11c
    /* nop */                                                   // 0x0054b0bc: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x0054b0c0: lb $v0, 0x10($s0)
    a0 = 3;                                                     // 0x0054b0c4: addiu $a0, $zero, 3
    v0 = v0 + 1;                                                // 0x0054b0c8: addiu $v0, $v0, 1
    func_00549b30();  // 549b30                                 // 0x0054b0cc: jal 0x549b30
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x0054b0d0: sb $v0, 0x10($s0)
    goto label_0x54b11c;                                        // 0x0054b0d4: b 0x54b11c
    /* nop */                                                   // 0x0054b0d8: nop 
label_0x54b0dc:
    func_00556270();  // 556270                                 // 0x0054b0dc: jal 0x556270
    /* nop */                                                   // 0x0054b0e0: nop 
    v0 = 2;                                                     // 0x0054b0e4: addiu $v0, $zero, 2
    at = 0x87 << 16;                                            // 0x0054b0e8: lui $at, 0x87
    func_005adaa0();  // 5adaa0                                 // 0x0054b0ec: jal 0x5adaa0
    g_0086bd55 = v0;  // Global at 0x0086bd55                   // 0x0054b0f0: sb $v0, -0x42ab($at)
    goto label_0x54b11c;                                        // 0x0054b0f4: b 0x54b11c
    /* nop */                                                   // 0x0054b0f8: nop 
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x0054b0fc: sb $zero, 0x10($s0)
    func_00556270();  // 556270                                 // 0x0054b100: jal 0x556270
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x0054b104: sb $zero, 0x11($s0)
    v0 = 2;                                                     // 0x0054b108: addiu $v0, $zero, 2
    at = 0x87 << 16;                                            // 0x0054b10c: lui $at, 0x87
    a0 = s0;                                                    // 0x0054b110: move $a0, $s0
    func_00543960();  // 543960                                 // 0x0054b114: jal 0x543960
    g_0086bd55 = v0;  // Global at 0x0086bd55                   // 0x0054b118: sb $v0, -0x42ab($at)
label_0x54b11c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054b11c: ld $ra, 0x30($sp)
label_0x54b120:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b120: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b124: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b128: lq $s0, 0($sp)
    return;                                                     // 0x0054b12c: jr $ra
    sp = sp + 0x110;                                            // 0x0054b130: addiu $sp, $sp, 0x110
}