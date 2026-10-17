void func_006e6fd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e6fd8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e6fdc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e6fe0: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006e6fe4: move $s5, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6fe8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e6fec: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006e6ff0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6ff4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6ff8: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6ffc: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006e7000: lw $v0, 0xc4($s0)
    if (v0 == 0) goto label_0x6e7018;                           // 0x006e7004: beqz $v0, 0x6e7018
    s4 = 0;                                                     // 0x006e7008: move $s4, $zero
    s4 = v0;                                                    // 0x006e700c: move $s4, $v0
    goto label_0x6e7030;                                        // 0x006e7010: b 0x6e7030
    s5 = *(int32_t*)((s0) + 0xc8);                              // 0x006e7014: lw $s5, 0xc8($s0)
label_0x6e7018:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e7018: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e701c: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e7034;                           // 0x006e7020: beqz $v1, 0x6e7034
    a0 = s0;                                                    // 0x006e7024: move $a0, $s0
    s5 = *(int32_t*)((v0) + 0x84);                              // 0x006e7028: lw $s5, 0x84($v0)
    s4 = v1;                                                    // 0x006e702c: move $s4, $v1
label_0x6e7030:
    a0 = s0;                                                    // 0x006e7030: move $a0, $s0
label_0x6e7034:
    func_006e7870();  // 6e7870                                 // 0x006e7034: jal 0x6e7870
    a1 = 7;                                                     // 0x006e7038: addiu $a1, $zero, 7
    s3 = v0;                                                    // 0x006e703c: move $s3, $v0
    v0 = 7;                                                     // 0x006e7040: addiu $v0, $zero, 7
    if (s3 != v0) goto label_0x6e7450;                          // 0x006e7044: bne $s3, $v0, 0x6e7450
    v0 = s3;                                                    // 0x006e7048: move $v0, $s3
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x006e704c: lw $s2, 0x48($s0)
    a0 = sp;                                                    // 0x006e7050: move $a0, $sp
    a2 = 7;                                                     // 0x006e7054: addiu $a2, $zero, 7
    func_00107ab8();  // 107ab8                                 // 0x006e7058: jal 0x107ab8
    a1 = s2;                                                    // 0x006e705c: move $a1, $s2
    a0 = *(uint8_t*)(s2);                                       // 0x006e7060: lbu $a0, 0($s2)
    v0 = a0 & 0x80;                                             // 0x006e7064: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6e7218;                           // 0x006e7068: beqz $v0, 0x6e7218
    v0 = 4;                                                     // 0x006e706c: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x006e7070: lbu $v1, 2($s2)
    if (v1 != v0) goto label_0x6e721c;                          // 0x006e7074: bne $v1, $v0, 0x6e721c
    v1 = a0 & 0xff;                                             // 0x006e7078: andi $v1, $a0, 0xff
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x006e707c: lbu $v0, 5($s2)
    if (v0 != 0) goto label_0x6e7220;                           // 0x006e7080: bnez $v0, 0x6e7220
    v0 = 0x16;                                                  // 0x006e7084: addiu $v0, $zero, 0x16
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e7088: lbu $v1, 6($s2)
    v0 = 2;                                                     // 0x006e708c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6e721c;                          // 0x006e7090: bne $v1, $v0, 0x6e721c
    v1 = a0 & 0xff;                                             // 0x006e7094: andi $v1, $a0, 0xff
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e7098: ld $v0, 0x100($s0)
    v1 = 0x100 << 16;                                           // 0x006e709c: lui $v1, 0x100
    v0 = v0 & v1;                                               // 0x006e70a0: and $v0, $v0, $v1
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x50); goto label_0x6e70d4; }  // 0x006e70a4: beqzl $v0, 0x6e70d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e70a8: lw $v0, 0x50($s0)
    if (s4 == 0) goto label_0x6e70c4;                           // 0x006e70ac: beqz $s4, 0x6e70c4
    a0 = s0;                                                    // 0x006e70b0: move $a0, $s0
    a3 = s5;                                                    // 0x006e70b4: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e70b8: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e70bc: jalr $s4
    a2 = 0;                                                     // 0x006e70c0: move $a2, $zero
label_0x6e70c4:
    a0 = 0x14;                                                  // 0x006e70c4: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e70c8: addiu $a1, $zero, 0x77
    goto label_0x6e740c;                                        // 0x006e70cc: b 0x6e740c
    a2 = 0x102;                                                 // 0x006e70d0: addiu $a2, $zero, 0x102
label_0x6e70d4:
    if (v0 != 0) goto label_0x6e70f4;                           // 0x006e70d4: bnez $v0, 0x6e70f4
    /* nop */                                                   // 0x006e70d8: nop 
    func_006e97c8();  // 6e97c8                                 // 0x006e70dc: jal 0x6e97c8
    a0 = s0;                                                    // 0x006e70e0: move $a0, $s0
    if (v0 == 0) goto label_0x6e7450;                           // 0x006e70e4: beqz $v0, 0x6e7450
    v0 = -1;                                                    // 0x006e70e8: addiu $v0, $zero, -1
    goto label_0x6e7100;                                        // 0x006e70ec: b 0x6e7100
    v1 = *(int64_t*)((s0) + 0x100);                             // 0x006e70f0: ld $v1, 0x100($s0)
label_0x6e70f4:
    func_006e98a0();  // 6e98a0                                 // 0x006e70f4: jal 0x6e98a0
    a0 = s0;                                                    // 0x006e70f8: move $a0, $s0
    v1 = *(int64_t*)((s0) + 0x100);                             // 0x006e70fc: ld $v1, 0x100($s0)
label_0x6e7100:
    a1 = 0x20;                                                  // 0x006e7100: addiu $a1, $zero, 0x20
    s1 = 0x10;                                                  // 0x006e7104: addiu $s1, $zero, 0x10
    a2 = *(int32_t*)((s0) + 0x50);                              // 0x006e7108: lw $a2, 0x50($s0)
    v1 = v1 & 2;                                                // 0x006e710c: andi $v1, $v1, 2
    a0 = 0x20;                                                  // 0x006e7110: addiu $a0, $zero, 0x20
    if (v1 == 0) s1 = a1;                                       // 0x006e7114: movz $s1, $a1, $v1
    v0 = (s1 < 0x21) ? 1 : 0;                                   // 0x006e7118: slti $v0, $s1, 0x21
    if (v0 == 0) s1 = a0;                                       // 0x006e711c: movz $s1, $a0, $v0
    *(uint32_t*)((a2) + 0x6c) = s1;                             // 0x006e7120: sw $s1, 0x6c($a2)
    v0 = s1 + -0x84;                                            // 0x006e7124: addiu $v0, $s1, -0x84
    a2 = s1;                                                    // 0x006e7128: move $a2, $s1
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006e712c: lw $a0, 0x50($s0)
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006e7130: lw $a1, 0x54($s0)
    a0 = a0 + 0x70;                                             // 0x006e7134: addiu $a0, $a0, 0x70
    func_00107ab8();  // 107ab8                                 // 0x006e7138: jal 0x107ab8
    a1 = a1 - v0;                                               // 0x006e713c: subu $a1, $a1, $v0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e7140: lw $v1, 0x54($s0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6e7158; }  // 0x006e7144: beqzl $v1, 0x6e7158
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7148: lw $a0, 0x3c($s0)
    func_006eb958();  // 6eb958                                 // 0x006e714c: jal 0x6eb958
    a0 = s0;                                                    // 0x006e7150: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e7154: lw $a0, 0x3c($s0)
label_0x6e7158:
    func_006ca1e0();  // 6ca1e0                                 // 0x006e7158: jal 0x6ca1e0
    a1 = 0x800;                                                 // 0x006e715c: addiu $a1, $zero, 0x800
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x50); goto label_0x6e7190; }  // 0x006e7160: bnezl $v0, 0x6e7190
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7164: lw $a0, 0x50($s0)
    if (s4 == 0) goto label_0x6e7180;                           // 0x006e7168: beqz $s4, 0x6e7180
    a0 = s0;                                                    // 0x006e716c: move $a0, $s0
    a3 = s5;                                                    // 0x006e7170: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e7174: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e7178: jalr $s4
    a2 = 0;                                                     // 0x006e717c: move $a2, $zero
label_0x6e7180:
    a0 = 0x14;                                                  // 0x006e7180: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e7184: addiu $a1, $zero, 0x77
    goto label_0x6e740c;                                        // 0x006e7188: b 0x6e740c
    a2 = 0x807;                                                 // 0x006e718c: addiu $a2, $zero, 0x807
label_0x6e7190:
    v0 = 0x1020;                                                // 0x006e7190: addiu $v0, $zero, 0x1020
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e7194: sw $v0, 0x30($s0)
    v1 = 1;                                                     // 0x006e7198: addiu $v1, $zero, 1
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006e719c: sw $v1, 0xc($a0)
    func_006e9bd0();  // 6e9bd0                                 // 0x006e71a0: jal 0x6e9bd0
    a0 = s0;                                                    // 0x006e71a4: move $a0, $s0
    if (v0 == 0) goto label_0x6e744c;                           // 0x006e71a8: beqz $v0, 0x6e744c
    a0 = s0;                                                    // 0x006e71ac: move $a0, $s0
    func_006e9c80();  // 6e9c80                                 // 0x006e71b0: jal 0x6e9c80
    a1 = s3 + 0x12c;                                            // 0x006e71b4: addiu $a1, $s3, 0x12c
    if (v0 == 0) goto label_0x6e744c;                           // 0x006e71b8: beqz $v0, 0x6e744c
    v0 = 0xf0;                                                  // 0x006e71bc: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s0) + 0x4c) = s3;                             // 0x006e71c0: sw $s3, 0x4c($s0)
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006e71c4: sw $v0, 0x38($s0)
    a1 = sp;                                                    // 0x006e71c8: move $a1, $sp
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e71cc: lw $v1, 0x50($s0)
    a2 = s3;                                                    // 0x006e71d0: move $a2, $s3
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e71d4: lw $v0, 0x30($v1)
    a0 = v0;                                                    // 0x006e71d8: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006e71dc: jal 0x107ab8
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x006e71e0: sw $v0, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e71e4: lw $v1, 0x50($s0)
    a0 = 1;                                                     // 0x006e71e8: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x28) = s3;                             // 0x006e71ec: sw $s3, 0x28($v1)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e71f0: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x2c) = 0;                              // 0x006e71f4: sw $zero, 0x2c($v0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e71f8: lw $v1, 0x50($s0)
    func_006e7938();  // 6e7938                                 // 0x006e71fc: jal 0x6e7938
    *(uint64_t*)((v1) + 0xe0) = a0;                             // 0x006e7200: sd $a0, 0xe0($v1)
    v1 = 0x6f << 16;                                            // 0x006e7204: lui $v1, 0x6f
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e7208: sw $v0, 8($s0)
    v1 = 0x006ed368;  // v1 + -0x2c98                           // 0x006e720c: addiu $v1, $v1, -0x2c98
    goto label_0x6e7420;                                        // 0x006e7210: b 0x6e7420
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006e7214: sw $v1, 0x20($s0)
label_0x6e7218:
    v1 = a0 & 0xff;                                             // 0x006e7218: andi $v1, $a0, 0xff
label_0x6e721c:
    v0 = 0x16;                                                  // 0x006e721c: addiu $v0, $zero, 0x16
label_0x6e7220:
    if (v1 != v0) goto label_0x6e733c;                          // 0x006e7220: bne $v1, $v0, 0x6e733c
    v1 = a0 & 0xff;                                             // 0x006e7224: andi $v1, $a0, 0xff
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e7228: lbu $v1, 1($s2)
    v0 = 3;                                                     // 0x006e722c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6e733c;                          // 0x006e7230: bne $v1, $v0, 0x6e733c
    v1 = a0 & 0xff;                                             // 0x006e7234: andi $v1, $a0, 0xff
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006e7238: lbu $v0, 2($s2)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006e723c: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6e733c;                           // 0x006e7240: beqz $v0, 0x6e733c
    v0 = 2;                                                     // 0x006e7244: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s2) + 5);                                 // 0x006e7248: lbu $v1, 5($s2)
    if (v1 != v0) goto label_0x6e733c;                          // 0x006e724c: bne $v1, $v0, 0x6e733c
    v1 = a0 & 0xff;                                             // 0x006e7250: andi $v1, $a0, 0xff
    a0 = s0;                                                    // 0x006e7254: move $a0, $s0
    func_006ee778();  // 6ee778                                 // 0x006e7258: jal 0x6ee778
    a1 = 1;                                                     // 0x006e725c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6e744c;                           // 0x006e7260: beqz $v0, 0x6e744c
    v0 = 0x1120;                                                // 0x006e7264: addiu $v0, $zero, 0x1120
    v1 = 0xf0;                                                  // 0x006e7268: addiu $v1, $zero, 0xf0
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e726c: sw $v0, 0x30($s0)
    a1 = sp;                                                    // 0x006e7270: move $a1, $sp
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x006e7274: sw $v1, 0x38($s0)
    a2 = s3;                                                    // 0x006e7278: move $a2, $s3
    *(uint32_t*)((s0) + 0x4c) = s3;                             // 0x006e727c: sw $s3, 0x4c($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e7280: lw $v0, 0x54($s0)
    v1 = *(int32_t*)((v0) + 0x94);                              // 0x006e7284: lw $v1, 0x94($v0)
    a0 = v1;                                                    // 0x006e7288: move $a0, $v1
    func_00107ab8();  // 107ab8                                 // 0x006e728c: jal 0x107ab8
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006e7290: sw $v1, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006e7294: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x8c) = s3;                             // 0x006e7298: sw $s3, 0x8c($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006e729c: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x90) = 0;                              // 0x006e72a0: sw $zero, 0x90($v0)
    a1 = *(uint8_t*)((s2) + 2);                                 // 0x006e72a4: lbu $a1, 2($s2)
    if (a1 != 0) goto label_0x6e72d8;                           // 0x006e72a8: bnez $a1, 0x6e72d8
    v1 = a1 & 0xff;                                             // 0x006e72ac: andi $v1, $a1, 0xff
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e72b0: ld $v0, 0x100($s0)
    v1 = 0x200 << 16;                                           // 0x006e72b4: lui $v1, 0x200
    v0 = v0 & v1;                                               // 0x006e72b8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6e72d8;                           // 0x006e72bc: bnez $v0, 0x6e72d8
    v1 = a1 & 0xff;                                             // 0x006e72c0: andi $v1, $a1, 0xff
    v0 = 0x300;                                                 // 0x006e72c4: addiu $v0, $zero, 0x300
    func_006efea8();  // 6efea8                                 // 0x006e72c8: jal 0x6efea8
    *(uint32_t*)(s0) = v0;                                      // 0x006e72cc: sw $v0, 0($s0)
    goto label_0x6e732c;                                        // 0x006e72d0: b 0x6e732c
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e72d4: sw $v0, 8($s0)
label_0x6e72d8:
    v0 = 1;                                                     // 0x006e72d8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6e7304;                          // 0x006e72dc: bne $v1, $v0, 0x6e7304
    v1 = 0x400 << 16;                                           // 0x006e72e0: lui $v1, 0x400
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006e72e4: ld $v0, 0x100($s0)
    v0 = v0 & v1;                                               // 0x006e72e8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6e7304;                           // 0x006e72ec: bnez $v0, 0x6e7304
    v0 = 0x301;                                                 // 0x006e72f0: addiu $v0, $zero, 0x301
    func_006f9408();  // 6f9408                                 // 0x006e72f4: jal 0x6f9408
    *(uint32_t*)(s0) = v0;                                      // 0x006e72f8: sw $v0, 0($s0)
    goto label_0x6e732c;                                        // 0x006e72fc: b 0x6e732c
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e7300: sw $v0, 8($s0)
label_0x6e7304:
    if (s4 == 0) goto label_0x6e731c;                           // 0x006e7304: beqz $s4, 0x6e731c
    a0 = s0;                                                    // 0x006e7308: move $a0, $s0
    a3 = s5;                                                    // 0x006e730c: move $a3, $s5
    a1 = 0x4004;                                                // 0x006e7310: addiu $a1, $zero, 0x4004
    /* call function at address in s4 */                        // 0x006e7314: jalr $s4
    a2 = 0;                                                     // 0x006e7318: move $a2, $zero
label_0x6e731c:
    a0 = 0x14;                                                  // 0x006e731c: addiu $a0, $zero, 0x14
    a1 = 0x77;                                                  // 0x006e7320: addiu $a1, $zero, 0x77
    goto label_0x6e740c;                                        // 0x006e7324: b 0x6e740c
    a2 = 0x102;                                                 // 0x006e7328: addiu $a2, $zero, 0x102
label_0x6e732c:
    v0 = 0x6f << 16;                                            // 0x006e732c: lui $v0, 0x6f
    v0 = 0x006ed368;  // v0 + -0x2c98                           // 0x006e7330: addiu $v0, $v0, -0x2c98
    goto label_0x6e7420;                                        // 0x006e7334: b 0x6e7420
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006e7338: sw $v0, 0x20($s0)
label_0x6e733c:
    v0 = 0x15;                                                  // 0x006e733c: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x6e7404;                          // 0x006e7340: bne $v1, $v0, 0x6e7404
    a0 = 0x14;                                                  // 0x006e7344: addiu $a0, $zero, 0x14
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e7348: lbu $v1, 1($s2)
    v0 = 3;                                                     // 0x006e734c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6e7408;                          // 0x006e7350: bne $v1, $v0, 0x6e7408
    a1 = 0x77;                                                  // 0x006e7354: addiu $a1, $zero, 0x77
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006e7358: lbu $v0, 2($s2)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006e735c: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6e740c;                           // 0x006e7360: beqz $v0, 0x6e740c
    a2 = 0xfc;                                                  // 0x006e7364: addiu $a2, $zero, 0xfc
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x006e7368: lbu $v0, 3($s2)
    if (v0 != 0) goto label_0x6e7410;                           // 0x006e736c: bnez $v0, 0x6e7410
    a3 = 0;                                                     // 0x006e7370: move $a3, $zero
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006e7374: lbu $v1, 4($s2)
    v0 = 2;                                                     // 0x006e7378: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6e7410;                          // 0x006e737c: bne $v1, $v0, 0x6e7410
    /* nop */                                                   // 0x006e7380: nop 
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006e7384: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6e7398;                           // 0x006e7388: bnez $v0, 0x6e7398
    v1 = v0;                                                    // 0x006e738c: move $v1, $v0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e7390: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x7c);                              // 0x006e7394: lw $v1, 0x7c($v0)
label_0x6e7398:
    if (v1 == 0) goto label_0x6e73b8;                           // 0x006e7398: beqz $v1, 0x6e73b8
    s1 = *(uint8_t*)((s2) + 5);                                 // 0x006e739c: lbu $s1, 5($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e73a0: lbu $v0, 6($s2)
    a2 = s1 << 8;                                               // 0x006e73a4: sll $a2, $s1, 8
    a0 = s0;                                                    // 0x006e73a8: move $a0, $s0
    a1 = 0x4004;                                                // 0x006e73ac: addiu $a1, $zero, 0x4004
    /* call function at address in v1 */                        // 0x006e73b0: jalr $v1
    a2 = a2 | v0;                                               // 0x006e73b4: or $a2, $a2, $v0
label_0x6e73b8:
    if (s4 == 0) goto label_0x6e73d8;                           // 0x006e73b8: beqz $s4, 0x6e73d8
    a2 = s1 << 8;                                               // 0x006e73bc: sll $a2, $s1, 8
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e73c0: lbu $v0, 6($s2)
    a3 = s5;                                                    // 0x006e73c4: move $a3, $s5
    a0 = s0;                                                    // 0x006e73c8: move $a0, $s0
    a2 = a2 | v0;                                               // 0x006e73cc: or $a2, $a2, $v0
    /* call function at address in s4 */                        // 0x006e73d0: jalr $s4
    a1 = 0x4004;                                                // 0x006e73d4: addiu $a1, $zero, 0x4004
label_0x6e73d8:
    v0 = 1;                                                     // 0x006e73d8: addiu $v0, $zero, 1
    a0 = 0x14;                                                  // 0x006e73dc: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e73e0: sw $v0, 0x18($s0)
    a1 = 0x77;                                                  // 0x006e73e4: addiu $a1, $zero, 0x77
    a3 = 0;                                                     // 0x006e73e8: move $a3, $zero
    t0 = 0;                                                     // 0x006e73ec: move $t0, $zero
    a2 = *(uint8_t*)((s2) + 6);                                 // 0x006e73f0: lbu $a2, 6($s2)
    func_006d2f80();  // 6d2f80                                 // 0x006e73f4: jal 0x6d2f80
    a2 = a2 + 0x3e8;                                            // 0x006e73f8: addiu $a2, $a2, 0x3e8
    goto label_0x6e7450;                                        // 0x006e73fc: b 0x6e7450
    v0 = -1;                                                    // 0x006e7400: addiu $v0, $zero, -1
label_0x6e7404:
    a1 = 0x77;                                                  // 0x006e7404: addiu $a1, $zero, 0x77
label_0x6e7408:
    a2 = 0xfc;                                                  // 0x006e7408: addiu $a2, $zero, 0xfc
label_0x6e740c:
    a3 = 0;                                                     // 0x006e740c: move $a3, $zero
label_0x6e7410:
    func_006d2f80();  // 6d2f80                                 // 0x006e7410: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e7414: move $t0, $zero
    goto label_0x6e7450;                                        // 0x006e7418: b 0x6e7450
    v0 = -1;                                                    // 0x006e741c: addiu $v0, $zero, -1
label_0x6e7420:
    *(uint32_t*)((s0) + 0x40) = 0;                              // 0x006e7420: sw $zero, 0x40($s0)
    a0 = s0;                                                    // 0x006e7424: move $a0, $s0
    func_006f7c00();  // 6f7c00                                 // 0x006e7428: jal 0x6f7c00
    a1 = 0;                                                     // 0x006e742c: move $a1, $zero
    if (v0 == 0) goto label_0x6e744c;                           // 0x006e7430: beqz $v0, 0x6e744c
    v0 = 1;                                                     // 0x006e7434: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006e7438: move $a0, $s0
    func_006ed368();  // 6ed368                                 // 0x006e743c: jal 0x6ed368
    *(uint32_t*)((s0) + 0x108) = v0;                            // 0x006e7440: sw $v0, 0x108($s0)
    goto label_0x6e7454;                                        // 0x006e7444: b 0x6e7454
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e7448: ld $ra, 0x70($sp)
label_0x6e744c:
    v0 = -1;                                                    // 0x006e744c: addiu $v0, $zero, -1
label_0x6e7450:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e7450: ld $ra, 0x70($sp)
label_0x6e7454:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e7454: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e7458: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e745c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e7460: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e7464: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e7468: ld $s0, 0x10($sp)
    return;                                                     // 0x006e746c: jr $ra
    sp = sp + 0x80;                                             // 0x006e7470: addiu $sp, $sp, 0x80
}