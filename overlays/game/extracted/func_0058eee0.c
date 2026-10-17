void func_0058eee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x0058eee0: addiu $sp, $sp, -0x50
    at = 0x39 << 16;                                            // 0x0058eee4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058eee8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058eeec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058eef0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058eef4: sq $s0, 0($sp)
    s0 = g_00388de0;  // Global at 0x00388de0                   // 0x0058eef8: lw $s0, -0x7220($at)
    if (s0 == 0) goto label_0x58f414;                           // 0x0058eefc: beqz $s0, 0x58f414
    /* nop */                                                   // 0x0058ef00: nop 
    at = 0x39 << 16;                                            // 0x0058ef04: lui $at, 0x39
    v1 = g_00388ddc;  // Global at 0x00388ddc                   // 0x0058ef08: lw $v1, -0x7224($at)
    if (v1 == 0) goto label_0x58f414;                           // 0x0058ef0c: beqz $v1, 0x58f414
    /* nop */                                                   // 0x0058ef10: nop 
    func_001d3cb0();  // 1d3cb0                                 // 0x0058ef14: jal 0x1d3cb0
    a0 = 0x2604;                                                // 0x0058ef18: addiu $a0, $zero, 0x2604
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x0058ef1c: sw $v0, 0x4c($sp)
    a0 = 0x6c;                                                  // 0x0058ef20: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0058ef24: jal 0x1aefd0
    a1 = 1;                                                     // 0x0058ef28: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x0058ef2c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0058ef30: jal 0x1aea70
    a1 = 5;                                                     // 0x0058ef34: addiu $a1, $zero, 5
    a0 = 1;                                                     // 0x0058ef38: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0058ef3c: jal 0x19d440
    a1 = sp + 0x4c;                                             // 0x0058ef40: addiu $a1, $sp, 0x4c
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x0058ef44: lw $a1, 0x4c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0058ef48: jal 0x1aefd0
    a0 = 4;                                                     // 0x0058ef4c: addiu $a0, $zero, 4
    func_001aeac0();  // 1aeac0                                 // 0x0058ef50: jal 0x1aeac0
    a0 = 0;                                                     // 0x0058ef54: move $a0, $zero
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x0058ef58: lw $v1, 0x70($s0)
    a1 = 0x49 << 16;                                            // 0x0058ef5c: lui $a1, 0x49
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0058ef60: addiu $a1, $a1, -0x190
    a2 = 1;                                                     // 0x0058ef64: addiu $a2, $zero, 1
    a0 = v1 & 0x1f;                                             // 0x0058ef68: andi $a0, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x0058ef6c: srl $v1, $v1, 5
    a0 = a2 << a0;                                              // 0x0058ef70: sllv $a0, $a2, $a0
    v1 = v1 << 2;                                               // 0x0058ef74: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0058ef78: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0058ef7c: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x0058ef80: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x58f2d0;                           // 0x0058ef84: bnez $v1, 0x58f2d0
    at = 0x31 << 16;                                            // 0x0058ef88: lui $at, 0x31
    v1 = 0x1a;                                                  // 0x0058ef8c: addiu $v1, $zero, 0x1a
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x0058ef90: lhu $a3, 0x37ba($at)
    if (a3 != v1) goto label_0x58f050;                          // 0x0058ef94: bne $a3, $v1, 0x58f050
    /* nop */                                                   // 0x0058ef98: nop 
    v0 = *(int8_t*)((s0) + 7);                                  // 0x0058ef9c: lb $v0, 7($s0)
    if (v0 != 0) goto label_0x58efd4;                           // 0x0058efa0: bnez $v0, 0x58efd4
    /* nop */                                                   // 0x0058efa4: nop 
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0058efa8: lh $v0, 0x10($s0)
    v0 = v0 + 0x10;                                             // 0x0058efac: addiu $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0058efb0: sh $v0, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0058efb4: lh $v0, 0x10($s0)
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0058efb8: slti $at, $v0, 0x100
    if (at != 0) goto label_0x58eff8;                           // 0x0058efbc: bnez $at, 0x58eff8
    v0 = 0xff << 16;                                            // 0x0058efc0: lui $v0, 0xff
    *(uint8_t*)((s0) + 7) = a2;                                 // 0x0058efc4: sb $a2, 7($s0)
    v0 = 0xff;                                                  // 0x0058efc8: addiu $v0, $zero, 0xff
    goto label_0x58eff4;                                        // 0x0058efcc: b 0x58eff4
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0058efd0: sh $v0, 0x10($s0)
label_0x58efd4:
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0058efd4: lh $v0, 0x10($s0)
    v0 = v0 + -0x10;                                            // 0x0058efd8: addiu $v0, $v0, -0x10
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0058efdc: sh $v0, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0058efe0: lh $v0, 0x10($s0)
    if (v0 >= 0) goto label_0x58eff4;                           // 0x0058efe4: bgez $v0, 0x58eff4
    /* nop */                                                   // 0x0058efe8: nop 
    *(uint8_t*)((s0) + 7) = 0;                                  // 0x0058efec: sb $zero, 7($s0)
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x0058eff0: sh $zero, 0x10($s0)
label_0x58eff4:
    v0 = 0xff << 16;                                            // 0x0058eff4: lui $v0, 0xff
label_0x58eff8:
    a1 = *(int16_t*)((s0) + 0x10);                              // 0x0058eff8: lh $a1, 0x10($s0)
    v1 = 0x00ffffff;  // v0 | 0xffff                            // 0x0058effc: ori $v1, $v0, 0xffff
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0058f000: lh $v0, 0x12($s0)
    a0 = a1 << 0x18;                                            // 0x0058f004: sll $a0, $a1, 0x18
    v0 = a1 + v0;                                               // 0x0058f008: addu $v0, $a1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0058f00c: sh $v0, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0058f010: lh $v0, 0x10($s0)
    v0 = v0 & 0x100;                                            // 0x0058f014: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x58f03c;                           // 0x0058f018: beqz $v0, 0x58f03c
    a2 = a0 | v1;                                               // 0x0058f01c: or $a2, $a0, $v1
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0058f020: lh $v0, 0x12($s0)
    v0 = -v0;                                                   // 0x0058f024: negu $v0, $v0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0058f028: sh $v0, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0058f02c: lh $v1, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0058f030: lh $v0, 0x12($s0)
    v0 = v1 + v0;                                               // 0x0058f034: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0058f038: sh $v0, 0x10($s0)
label_0x58f03c:
    a0 = 0;                                                     // 0x0058f03c: move $a0, $zero
    func_0058f440();  // 58f440                                 // 0x0058f040: jal 0x58f440
    a1 = 0xc;                                                   // 0x0058f044: addiu $a1, $zero, 0xc
    goto label_0x58f37c;                                        // 0x0058f048: b 0x58f37c
    /* nop */                                                   // 0x0058f04c: nop 
label_0x58f050:
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x0058f050: lw $v1, 0x6c($s0)
    a0 = v1 & 0x1f;                                             // 0x0058f054: andi $a0, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x0058f058: srl $v1, $v1, 5
    a0 = a2 << a0;                                              // 0x0058f05c: sllv $a0, $a2, $a0
    v1 = v1 << 2;                                               // 0x0058f060: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0058f064: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0058f068: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x0058f06c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x58f080;                           // 0x0058f070: bnez $v1, 0x58f080
    /* nop */                                                   // 0x0058f074: nop 
    goto label_0x58f084;                                        // 0x0058f078: b 0x58f084
    s0 = *(int32_t*)((s0) + 0x60);                              // 0x0058f07c: lw $s0, 0x60($s0)
label_0x58f080:
    s0 = *(int32_t*)((s0) + 0x64);                              // 0x0058f080: lw $s0, 0x64($s0)
label_0x58f084:
    at = (s0 < 8) ? 1 : 0;                                      // 0x0058f084: slti $at, $s0, 8
    if (at == 0) goto label_0x58f41c;                           // 0x0058f088: beqz $at, 0x58f41c
    /* nop */                                                   // 0x0058f08c: nop 
    v0 = 0x1e;                                                  // 0x0058f090: addiu $v0, $zero, 0x1e
    if (a3 == v0) goto label_0x58f0b8;                          // 0x0058f094: beq $a3, $v0, 0x58f0b8
    v0 = 0x1d;                                                  // 0x0058f098: addiu $v0, $zero, 0x1d
    if (a3 == v0) goto label_0x58f0b8;                          // 0x0058f09c: beq $a3, $v0, 0x58f0b8
    /* nop */                                                   // 0x0058f0a0: nop 
    v0 = 0x1b;                                                  // 0x0058f0a4: addiu $v0, $zero, 0x1b
    if (a3 == v0) goto label_0x58f0b8;                          // 0x0058f0a8: beq $a3, $v0, 0x58f0b8
    /* nop */                                                   // 0x0058f0ac: nop 
    goto label_0x58f0f8;                                        // 0x0058f0b0: b 0x58f0f8
    v0 = 0x49 << 16;                                            // 0x0058f0b4: lui $v0, 0x49
label_0x58f0b8:
    func_001afb10();  // 1afb10                                 // 0x0058f0b8: jal 0x1afb10
    /* nop */                                                   // 0x0058f0bc: nop 
    v1 = 1;                                                     // 0x0058f0c0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58f0d4;                          // 0x0058f0c4: bne $v0, $v1, 0x58f0d4
    at = 0x49 << 16;                                            // 0x0058f0c8: lui $at, 0x49
    goto label_0x58f0d8;                                        // 0x0058f0cc: b 0x58f0d8
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0058f0d0: lbu $v0, 0x12bd($at)
label_0x58f0d4:
    v0 = 0;                                                     // 0x0058f0d4: move $v0, $zero
label_0x58f0d8:
    v1 = 0x49 << 16;                                            // 0x0058f0d8: lui $v1, 0x49
    a0 = v0 << 3;                                               // 0x0058f0dc: sll $a0, $v0, 3
    v1 = 0x00491230;  // v1 + 0x1230                            // 0x0058f0e0: addiu $v1, $v1, 0x1230
    v0 = s0 << 2;                                               // 0x0058f0e4: sll $v0, $s0, 2
    v1 = v1 + a0;                                               // 0x0058f0e8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0058f0ec: addu $v0, $v0, $v1
    goto label_0x58f108;                                        // 0x0058f0f0: b 0x58f108
    v1 = *(int32_t*)(v0);                                       // 0x0058f0f4: lw $v1, 0($v0)
label_0x58f0f8:
    v1 = s0 << 1;                                               // 0x0058f0f8: sll $v1, $s0, 1
    v0 = 0x00491248;  // v0 + 0x1248                            // 0x0058f0fc: addiu $v0, $v0, 0x1248
    v0 = v0 + v1;                                               // 0x0058f100: addu $v0, $v0, $v1
    v1 = *(int16_t*)(v0);                                       // 0x0058f104: lh $v1, 0($v0)
label_0x58f108:
    v0 = 0x708;                                                 // 0x0058f108: addiu $v0, $zero, 0x708
    a0 = 0x1e;                                                  // 0x0058f10c: addiu $a0, $zero, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0058f110: div $zero, $v1, $v0
    /* nop */                                                   // 0x0058f114: nop 
    /* nop */                                                   // 0x0058f118: nop 
    s2 = lo;                                                    // 0x0058f11c: mflo $s2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0058f120: div $zero, $v1, $v0
    at = (s2 < 0x64) ? 1 : 0;                                   // 0x0058f124: slti $at, $s2, 0x64
    /* nop */                                                   // 0x0058f128: nop 
    v0 = hi;                                                    // 0x0058f12c: mfhi $v0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x0058f130: div $zero, $v1, $a0
    lo1 = v0 / a0; hi1 = v0 % a0;                               // 0x0058f134: div1 $zero, $v0, $a0
    /* nop */                                                   // 0x0058f138: nop 
    /* nop */                                                   // 0x0058f13c: nop 
    v1 = hi;                                                    // 0x0058f140: mfhi $v1
    s1 = lo1;                                                   // 0x0058f144: mflo1 $s1
    v0 = v1 << 2;                                               // 0x0058f148: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x0058f14c: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x0058f150: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x0058f154: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0058f158: sll $v0, $v0, 2
    lo = v0 / a0; hi = v0 % a0;                                 // 0x0058f15c: div $zero, $v0, $a0
    /* nop */                                                   // 0x0058f160: nop 
    /* nop */                                                   // 0x0058f164: nop 
    s0 = lo;                                                    // 0x0058f168: mflo $s0
    if (at != 0) goto label_0x58f178;                           // 0x0058f16c: bnez $at, 0x58f178
    /* nop */                                                   // 0x0058f170: nop 
    s2 = 0x63;                                                  // 0x0058f174: addiu $s2, $zero, 0x63
label_0x58f178:
    if (s2 >= 0) goto label_0x58f184;                           // 0x0058f178: bgez $s2, 0x58f184
    at = (s1 < 0x3c) ? 1 : 0;                                   // 0x0058f17c: slti $at, $s1, 0x3c
    s2 = 0;                                                     // 0x0058f180: move $s2, $zero
label_0x58f184:
    if (at != 0) goto label_0x58f190;                           // 0x0058f184: bnez $at, 0x58f190
    /* nop */                                                   // 0x0058f188: nop 
    s1 = 0x3b;                                                  // 0x0058f18c: addiu $s1, $zero, 0x3b
label_0x58f190:
    if (s1 >= 0) goto label_0x58f19c;                           // 0x0058f190: bgez $s1, 0x58f19c
    at = (s0 < 0x64) ? 1 : 0;                                   // 0x0058f194: slti $at, $s0, 0x64
    s1 = 0;                                                     // 0x0058f198: move $s1, $zero
label_0x58f19c:
    if (at != 0) goto label_0x58f1a8;                           // 0x0058f19c: bnez $at, 0x58f1a8
    /* nop */                                                   // 0x0058f1a0: nop 
    s0 = 0x63;                                                  // 0x0058f1a4: addiu $s0, $zero, 0x63
label_0x58f1a8:
    if (s0 >= 0) goto label_0x58f1b4;                           // 0x0058f1a8: bgez $s0, 0x58f1b4
    v0 = 0xa;                                                   // 0x0058f1ac: addiu $v0, $zero, 0xa
    s0 = 0;                                                     // 0x0058f1b0: move $s0, $zero
label_0x58f1b4:
    a0 = 0;                                                     // 0x0058f1b4: move $a0, $zero
    lo = s2 / v0; hi = s2 % v0;                                 // 0x0058f1b8: div $zero, $s2, $v0
    /* nop */                                                   // 0x0058f1bc: nop 
    /* nop */                                                   // 0x0058f1c0: nop 
    v1 = lo;                                                    // 0x0058f1c4: mflo $v1
    v0 = 0xc0ff << 16;                                          // 0x0058f1c8: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f1cc: ori $a2, $v0, 0xffff
    a1 = (int64_t)v1 << 0x38;                                   // 0x0058f1d0: dsll32 $a1, $v1, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f1d4: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f1d8: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x0058f1dc: addiu $v0, $zero, 0xa
    a0 = 1;                                                     // 0x0058f1e0: addiu $a0, $zero, 1
    lo = s2 / v0; hi = s2 % v0;                                 // 0x0058f1e4: div $zero, $s2, $v0
    v0 = 0xc0ff << 16;                                          // 0x0058f1e8: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f1ec: ori $a2, $v0, 0xffff
    v0 = hi;                                                    // 0x0058f1f0: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058f1f4: dsll32 $a1, $v0, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f1f8: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f1fc: dsra32 $a1, $a1, 0x18
    v0 = 0xc0ff << 16;                                          // 0x0058f200: lui $v0, 0xc0ff
    a0 = 2;                                                     // 0x0058f204: addiu $a0, $zero, 2
    a1 = 0xa;                                                   // 0x0058f208: addiu $a1, $zero, 0xa
    func_0058f440();  // 58f440                                 // 0x0058f20c: jal 0x58f440
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f210: ori $a2, $v0, 0xffff
    v0 = 0xa;                                                   // 0x0058f214: addiu $v0, $zero, 0xa
    a0 = 3;                                                     // 0x0058f218: addiu $a0, $zero, 3
    lo = s1 / v0; hi = s1 % v0;                                 // 0x0058f21c: div $zero, $s1, $v0
    /* nop */                                                   // 0x0058f220: nop 
    /* nop */                                                   // 0x0058f224: nop 
    v1 = lo;                                                    // 0x0058f228: mflo $v1
    v0 = 0xc0ff << 16;                                          // 0x0058f22c: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f230: ori $a2, $v0, 0xffff
    a1 = (int64_t)v1 << 0x38;                                   // 0x0058f234: dsll32 $a1, $v1, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f238: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f23c: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x0058f240: addiu $v0, $zero, 0xa
    a0 = 4;                                                     // 0x0058f244: addiu $a0, $zero, 4
    lo = s1 / v0; hi = s1 % v0;                                 // 0x0058f248: div $zero, $s1, $v0
    v0 = 0xc0ff << 16;                                          // 0x0058f24c: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f250: ori $a2, $v0, 0xffff
    v0 = hi;                                                    // 0x0058f254: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058f258: dsll32 $a1, $v0, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f25c: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f260: dsra32 $a1, $a1, 0x18
    v0 = 0xc0ff << 16;                                          // 0x0058f264: lui $v0, 0xc0ff
    a0 = 5;                                                     // 0x0058f268: addiu $a0, $zero, 5
    a1 = 0xa;                                                   // 0x0058f26c: addiu $a1, $zero, 0xa
    func_0058f440();  // 58f440                                 // 0x0058f270: jal 0x58f440
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f274: ori $a2, $v0, 0xffff
    v0 = 0xa;                                                   // 0x0058f278: addiu $v0, $zero, 0xa
    a0 = 6;                                                     // 0x0058f27c: addiu $a0, $zero, 6
    lo = s0 / v0; hi = s0 % v0;                                 // 0x0058f280: div $zero, $s0, $v0
    /* nop */                                                   // 0x0058f284: nop 
    /* nop */                                                   // 0x0058f288: nop 
    v1 = lo;                                                    // 0x0058f28c: mflo $v1
    v0 = 0xc0ff << 16;                                          // 0x0058f290: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f294: ori $a2, $v0, 0xffff
    a1 = (int64_t)v1 << 0x38;                                   // 0x0058f298: dsll32 $a1, $v1, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f29c: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f2a0: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x0058f2a4: addiu $v0, $zero, 0xa
    a0 = 7;                                                     // 0x0058f2a8: addiu $a0, $zero, 7
    lo = s0 / v0; hi = s0 % v0;                                 // 0x0058f2ac: div $zero, $s0, $v0
    v0 = 0xc0ff << 16;                                          // 0x0058f2b0: lui $v0, 0xc0ff
    a2 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f2b4: ori $a2, $v0, 0xffff
    v0 = hi;                                                    // 0x0058f2b8: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058f2bc: dsll32 $a1, $v0, 0x18
    func_0058f440();  // 58f440                                 // 0x0058f2c0: jal 0x58f440
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f2c4: dsra32 $a1, $a1, 0x18
    goto label_0x58f37c;                                        // 0x0058f2c8: b 0x58f37c
    /* nop */                                                   // 0x0058f2cc: nop 
label_0x58f2d0:
    v0 = *(int8_t*)((s0) + 5);                                  // 0x0058f2d0: lb $v0, 5($s0)
    if (v0 != 0) goto label_0x58f308;                           // 0x0058f2d4: bnez $v0, 0x58f308
    /* nop */                                                   // 0x0058f2d8: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058f2dc: lh $v0, 0xc($s0)
    v0 = v0 + 0x10;                                             // 0x0058f2e0: addiu $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0058f2e4: sh $v0, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058f2e8: lh $v0, 0xc($s0)
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0058f2ec: slti $at, $v0, 0x100
    if (at != 0) goto label_0x58f32c;                           // 0x0058f2f0: bnez $at, 0x58f32c
    v0 = 0xe0 << 16;                                            // 0x0058f2f4: lui $v0, 0xe0
    *(uint8_t*)((s0) + 5) = a2;                                 // 0x0058f2f8: sb $a2, 5($s0)
    v0 = 0xff;                                                  // 0x0058f2fc: addiu $v0, $zero, 0xff
    goto label_0x58f328;                                        // 0x0058f300: b 0x58f328
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0058f304: sh $v0, 0xc($s0)
label_0x58f308:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058f308: lh $v0, 0xc($s0)
    v0 = v0 + -0x10;                                            // 0x0058f30c: addiu $v0, $v0, -0x10
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0058f310: sh $v0, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058f314: lh $v0, 0xc($s0)
    if (v0 >= 0) goto label_0x58f328;                           // 0x0058f318: bgez $v0, 0x58f328
    /* nop */                                                   // 0x0058f31c: nop 
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x0058f320: sb $zero, 5($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0058f324: sh $zero, 0xc($s0)
label_0x58f328:
    v0 = 0xe0 << 16;                                            // 0x0058f328: lui $v0, 0xe0
label_0x58f32c:
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x0058f32c: lh $a1, 0xc($s0)
    v1 = 0x00e01010;  // v0 | 0x1010                            // 0x0058f330: ori $v1, $v0, 0x1010
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058f334: lh $v0, 0xe($s0)
    a0 = a1 << 0x18;                                            // 0x0058f338: sll $a0, $a1, 0x18
    v0 = a1 + v0;                                               // 0x0058f33c: addu $v0, $a1, $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0058f340: sh $v0, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058f344: lh $v0, 0xc($s0)
    v0 = v0 & 0x100;                                            // 0x0058f348: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x58f370;                           // 0x0058f34c: beqz $v0, 0x58f370
    a2 = a0 | v1;                                               // 0x0058f350: or $a2, $a0, $v1
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058f354: lh $v0, 0xe($s0)
    v0 = -v0;                                                   // 0x0058f358: negu $v0, $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058f35c: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0058f360: lh $v1, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058f364: lh $v0, 0xe($s0)
    v0 = v1 + v0;                                               // 0x0058f368: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0058f36c: sh $v0, 0xc($s0)
label_0x58f370:
    a0 = 0;                                                     // 0x0058f370: move $a0, $zero
    func_0058f440();  // 58f440                                 // 0x0058f374: jal 0x58f440
    a1 = 0xb;                                                   // 0x0058f378: addiu $a1, $zero, 0xb
label_0x58f37c:
    at = 0x31 << 16;                                            // 0x0058f37c: lui $at, 0x31
    v1 = 1;                                                     // 0x0058f380: addiu $v1, $zero, 1
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0058f384: lhu $a0, 0x37ba($at)
    v0 = 0x6800 << 16;                                          // 0x0058f388: lui $v0, 0x6800
    v1 = v1 << a0;                                              // 0x0058f38c: sllv $v1, $v1, $a0
    v0 = v1 & v0;                                               // 0x0058f390: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x58f40c;                           // 0x0058f394: beqz $v0, 0x58f40c
    a0 = 0x6c;                                                  // 0x0058f398: addiu $a0, $zero, 0x6c
    a0 = sp + 0x48;                                             // 0x0058f39c: addiu $a0, $sp, 0x48
    func_00713fd0();  // 713fd0                                 // 0x0058f3a0: jal 0x713fd0
    a1 = sp + 0x44;                                             // 0x0058f3a4: addiu $a1, $sp, 0x44
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x0058f3a8: lw $a1, 0x48($sp)
    v0 = 0xa;                                                   // 0x0058f3ac: addiu $v0, $zero, 0xa
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x0058f3b0: lw $v1, 0x44($sp)
    a0 = 0;                                                     // 0x0058f3b4: move $a0, $zero
    s0 = a1 - v1;                                               // 0x0058f3b8: subu $s0, $a1, $v1
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x0058f3bc: divu $zero, $s0, $v0
    /* nop */                                                   // 0x0058f3c0: nop 
    /* nop */                                                   // 0x0058f3c4: nop 
    v0 = lo;                                                    // 0x0058f3c8: mflo $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058f3cc: dsll32 $a1, $v0, 0x18
    func_0058f560();  // 58f560                                 // 0x0058f3d0: jal 0x58f560
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f3d4: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x0058f3d8: addiu $v0, $zero, 0xa
    a0 = 1;                                                     // 0x0058f3dc: addiu $a0, $zero, 1
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x0058f3e0: divu $zero, $s0, $v0
    /* nop */                                                   // 0x0058f3e4: nop 
    /* nop */                                                   // 0x0058f3e8: nop 
    v0 = hi;                                                    // 0x0058f3ec: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058f3f0: dsll32 $a1, $v0, 0x18
    func_0058f560();  // 58f560                                 // 0x0058f3f4: jal 0x58f560
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058f3f8: dsra32 $a1, $a1, 0x18
    a0 = 2;                                                     // 0x0058f3fc: addiu $a0, $zero, 2
    func_0058f560();  // 58f560                                 // 0x0058f400: jal 0x58f560
    a1 = 0xa;                                                   // 0x0058f404: addiu $a1, $zero, 0xa
    a0 = 0x6c;                                                  // 0x0058f408: addiu $a0, $zero, 0x6c
label_0x58f40c:
    func_001aefd0();  // 1aefd0                                 // 0x0058f40c: jal 0x1aefd0
    a1 = 0;                                                     // 0x0058f410: move $a1, $zero
label_0x58f414:
    at = 0x39 << 16;                                            // 0x0058f414: lui $at, 0x39
    g_00388ddc = 0;  // Global at 0x00388ddc                    // 0x0058f418: sw $zero, -0x7224($at)
label_0x58f41c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058f41c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058f420: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058f424: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058f428: lq $s0, 0($sp)
    return;                                                     // 0x0058f42c: jr $ra
    sp = sp + 0x50;                                             // 0x0058f430: addiu $sp, $sp, 0x50
}