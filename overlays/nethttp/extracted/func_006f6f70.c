void func_006f6f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x006f6f70: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006f6f74: sd $s4, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006f6f78: sd $s3, 0x120($sp)
    s4 = 0;                                                     // 0x006f6f7c: move $s4, $zero
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006f6f80: sd $s2, 0x110($sp)
    s3 = a0;                                                    // 0x006f6f84: move $s3, $a0
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006f6f88: sd $s1, 0x100($sp)
    s2 = a1;                                                    // 0x006f6f8c: move $s2, $a1
    *(uint64_t*)((sp) + 0x140) = ra;                            // 0x006f6f90: sd $ra, 0x140($sp)
    s1 = a2;                                                    // 0x006f6f94: move $s1, $a2
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006f6f98: sd $s0, 0xf0($sp)
    v0 = ((unsigned)s1 < (unsigned)0x21) ? 1 : 0;               // 0x006f6f9c: sltiu $v0, $s1, 0x21
    v1 = *(int32_t*)(s3);                                       // 0x006f6fa0: lw $v1, 0($s3)
    *(uint32_t*)((sp) + 0x44) = s1;                             // 0x006f6fa4: sw $s1, 0x44($sp)
    if (v0 == 0) goto label_0x6f720c;                           // 0x006f6fa8: beqz $v0, 0x6f720c
    *(uint32_t*)(sp) = v1;                                      // 0x006f6fac: sw $v1, 0($sp)
    a0 = sp + 0x48;                                             // 0x006f6fb0: addiu $a0, $sp, 0x48
    a1 = s2;                                                    // 0x006f6fb4: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006f6fb8: jal 0x107ab8
    a2 = s1;                                                    // 0x006f6fbc: move $a2, $s1
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f6fc0: lw $v1, 0xdc($s3)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006f6fc4: lw $v0, 0x30($v1)
    v0 = v0 & 0x100;                                            // 0x006f6fc8: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x6f7014;                           // 0x006f6fcc: bnez $v0, 0x6f7014
    s0 = 0x71 << 16;                                            // 0x006f6fd0: lui $s0, 0x71
    a0 = 5;                                                     // 0x006f6fd4: addiu $a0, $zero, 5
    s0 = 0x0070e558;  // s0 + -0x1aa8                           // 0x006f6fd8: addiu $s0, $s0, -0x1aa8
    a1 = 0xc;                                                   // 0x006f6fdc: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f6fe0: move $a2, $s0
    func_006dec68();  // 6dec68                                 // 0x006f6fe4: jal 0x6dec68
    a3 = 0xae;                                                  // 0x006f6fe8: addiu $a3, $zero, 0xae
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f6fec: lw $v1, 0xdc($s3)
    a1 = sp;                                                    // 0x006f6ff0: move $a1, $sp
    func_006d6228();  // 6d6228                                 // 0x006f6ff4: jal 0x6d6228
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006f6ff8: lw $a0, 0x1c($v1)
    s4 = v0;                                                    // 0x006f6ffc: move $s4, $v0
    a2 = s0;                                                    // 0x006f7000: move $a2, $s0
    a0 = 6;                                                     // 0x006f7004: addiu $a0, $zero, 6
    a1 = 0xc;                                                   // 0x006f7008: addiu $a1, $zero, 0xc
    func_006dec68();  // 6dec68                                 // 0x006f700c: jal 0x6dec68
    a3 = 0xb0;                                                  // 0x006f7010: addiu $a3, $zero, 0xb0
label_0x6f7014:
    if (s4 != 0) { a2 = *(int32_t*)((s3) + 0x8c); goto label_0x6f7098; }  // 0x006f7014: bnezl $s4, 0x6f7098
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7018: lw $a2, 0x8c($s3)
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f701c: lw $a0, 0xdc($s3)
    v1 = 1;                                                     // 0x006f7020: addiu $v1, $zero, 1
    *(uint32_t*)((sp) + 0xe0) = v1;                             // 0x006f7024: sw $v1, 0xe0($sp)
    v0 = *(int32_t*)((a0) + 0x64);                              // 0x006f7028: lw $v0, 0x64($a0)
    v0 = v0 + 1;                                                // 0x006f702c: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x64) = v0;                             // 0x006f7030: sw $v0, 0x64($a0)
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7034: lw $v1, 0xdc($s3)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006f7038: lw $v0, 0x48($v1)
    if (v0 == 0) goto label_0x6f708c;                           // 0x006f703c: beqz $v0, 0x6f708c
    a1 = s2;                                                    // 0x006f7040: move $a1, $s2
    a2 = s1;                                                    // 0x006f7044: move $a2, $s1
    a0 = s3;                                                    // 0x006f7048: move $a0, $s3
    /* call function at address in v0 */                        // 0x006f704c: jalr $v0
    a3 = sp + 0xe0;                                             // 0x006f7050: addiu $a3, $sp, 0xe0
    s4 = v0;                                                    // 0x006f7054: move $s4, $v0
    if (s4 == 0) goto label_0x6f720c;                           // 0x006f7058: beqz $s4, 0x6f720c
    a1 = s4;                                                    // 0x006f705c: move $a1, $s4
    v0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7060: lw $v0, 0xdc($s3)
    v1 = *(int32_t*)((v0) + 0x74);                              // 0x006f7064: lw $v1, 0x74($v0)
    v1 = v1 + 1;                                                // 0x006f7068: addiu $v1, $v1, 1
    *(uint32_t*)((v0) + 0x74) = v1;                             // 0x006f706c: sw $v1, 0x74($v0)
    func_006f7230();  // 6f7230                                 // 0x006f7070: jal 0x6f7230
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7074: lw $a0, 0xdc($s3)
    v1 = *(int32_t*)((sp) + 0xe0);                              // 0x006f7078: lw $v1, 0xe0($sp)
    if (v1 != 0) goto label_0x6f708c;                           // 0x006f707c: bnez $v1, 0x6f708c
    /* nop */                                                   // 0x006f7080: nop 
    func_006f7498();  // 6f7498                                 // 0x006f7084: jal 0x6f7498
    a0 = s4;                                                    // 0x006f7088: move $a0, $s4
label_0x6f708c:
    if (s4 == 0) goto label_0x6f7210;                           // 0x006f708c: beqz $s4, 0x6f7210
    v0 = 0;                                                     // 0x006f7090: move $v0, $zero
    a2 = *(int32_t*)((s3) + 0x8c);                              // 0x006f7094: lw $a2, 0x8c($s3)
label_0x6f7098:
    if (a2 == 0) { v0 = *(int32_t*)((s4) + 0xac); goto label_0x6f70c4; }  // 0x006f7098: beqzl $a2, 0x6f70c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f709c: lw $v0, 0xac($s4)
    v0 = *(int32_t*)((s4) + 0x68);                              // 0x006f70a0: lw $v0, 0x68($s4)
    if (a2 != v0) goto label_0x6f7210;                          // 0x006f70a4: bne $a2, $v0, 0x6f7210
    v0 = 0;                                                     // 0x006f70a8: move $v0, $zero
    a0 = s3 + 0x90;                                             // 0x006f70ac: addiu $a0, $s3, 0x90
    func_00107a20();  // 107a20                                 // 0x006f70b0: jal 0x107a20
    a1 = s4 + 0x6c;                                             // 0x006f70b4: addiu $a1, $s4, 0x6c
    if (v0 != 0) goto label_0x6f7210;                           // 0x006f70b8: bnez $v0, 0x6f7210
    v0 = 0;                                                     // 0x006f70bc: move $v0, $zero
    v0 = *(int32_t*)((s4) + 0xac);                              // 0x006f70c0: lw $v0, 0xac($s4)
label_0x6f70c4:
    if (v0 != 0) goto label_0x6f7144;                           // 0x006f70c4: bnez $v0, 0x6f7144
    a3 = 0x71 << 16;                                            // 0x006f70c8: lui $a3, 0x71
    v1 = *(int64_t*)((s4) + 0xb0);                              // 0x006f70cc: ld $v1, 0xb0($s4)
    a2 = 3;                                                     // 0x006f70d0: addiu $a2, $zero, 3
    a1 = *(uint8_t*)((s4) + 0xb3);                              // 0x006f70d4: lbu $a1, 0xb3($s4)
    v0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006f70d8: dsrl $v0, $v1, 0x10
    a0 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006f70dc: dsrl $a0, $v1, 8
    v0 = v0 & 0xff;                                             // 0x006f70e0: andi $v0, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006f70e4: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f70e8: andi $v1, $v1, 0xff
    v0 = v0 & 0xff;                                             // 0x006f70ec: andi $v0, $v0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f70f0: andi $a1, $a1, 0xff
    a0 = a0 & 0xff;                                             // 0x006f70f4: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f70f8: andi $v1, $v1, 0xff
    *(uint8_t*)((sp) + 0xd0) = a1;                              // 0x006f70fc: sb $a1, 0xd0($sp)
    *(uint8_t*)((sp) + 0xd1) = v0;                              // 0x006f7100: sb $v0, 0xd1($sp)
    *(uint8_t*)((sp) + 0xd2) = a0;                              // 0x006f7104: sb $a0, 0xd2($sp)
    *(uint8_t*)((sp) + 0xd3) = v1;                              // 0x006f7108: sb $v1, 0xd3($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006f710c: lw $v0, 0($s4)
    v0 = v0 >> 8;                                               // 0x006f7110: sra $v0, $v0, 8
    if (v0 != a2) goto label_0x6f7124;                          // 0x006f7114: bne $v0, $a2, 0x6f7124
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006f7118: lw $v1, 8($s3)
    goto label_0x6f7128;                                        // 0x006f711c: b 0x6f7128
    a0 = sp + 0xd2;                                             // 0x006f7120: addiu $a0, $sp, 0xd2
label_0x6f7124:
    a0 = sp + 0xd1;                                             // 0x006f7124: addiu $a0, $sp, 0xd1
label_0x6f7128:
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006f7128: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006f712c: jalr $v0
    /* nop */                                                   // 0x006f7130: nop 
    *(uint32_t*)((s4) + 0xac) = v0;                             // 0x006f7134: sw $v0, 0xac($s4)
    v0 = *(int32_t*)((s4) + 0xac);                              // 0x006f7138: lw $v0, 0xac($s4)
    if (v0 == 0) goto label_0x6f720c;                           // 0x006f713c: beqz $v0, 0x6f720c
    a3 = 0x71 << 16;                                            // 0x006f7140: lui $a3, 0x71
label_0x6f7144:
    a0 = s4 + 0x98;                                             // 0x006f7144: addiu $a0, $s4, 0x98
    a3 = 0x0070e558;  // a3 + -0x1aa8                           // 0x006f7148: addiu $a3, $a3, -0x1aa8
    a1 = 1;                                                     // 0x006f714c: addiu $a1, $zero, 1
    a2 = 0xe;                                                   // 0x006f7150: addiu $a2, $zero, 0xe
    func_006dec98();  // 6dec98                                 // 0x006f7154: jal 0x6dec98
    t0 = 0xf5;                                                  // 0x006f7158: addiu $t0, $zero, 0xf5
    func_006df748();  // 6df748                                 // 0x006f715c: jal 0x6df748
    /* nop */                                                   // 0x006f7160: nop 
    func_006df748();  // 6df748                                 // 0x006f7164: jal 0x6df748
    s2 = v0;                                                    // 0x006f7168: move $s2, $v0
    s0 = v0;                                                    // 0x006f716c: move $s0, $v0
    a1 = *(int32_t*)((s4) + 0xa8);                              // 0x006f7170: lw $a1, 0xa8($s4)
    a2 = *(int32_t*)((s4) + 0xa0);                              // 0x006f7174: lw $a2, 0xa0($s4)
    a0 = s0;                                                    // 0x006f7178: move $a0, $s0
    func_006df7b0();  // 6df7b0                                 // 0x006f717c: jal 0x6df7b0
    a3 = 0;                                                     // 0x006f7180: move $a3, $zero
    func_006de878();  // 6de878                                 // 0x006f7184: jal 0x6de878
    a0 = s2;                                                    // 0x006f7188: move $a0, $s2
    a1 = v0;                                                    // 0x006f718c: move $a1, $v0
    func_006df8b8();  // 6df8b8                                 // 0x006f7190: jal 0x6df8b8
    a0 = s0;                                                    // 0x006f7194: move $a0, $s0
    s1 = v0;                                                    // 0x006f7198: move $s1, $v0
    func_006df7a8();  // 6df7a8                                 // 0x006f719c: jal 0x6df7a8
    a0 = s0;                                                    // 0x006f71a0: move $a0, $s0
    func_006df7a8();  // 6df7a8                                 // 0x006f71a4: jal 0x6df7a8
    a0 = s2;                                                    // 0x006f71a8: move $a0, $s2
    v0 = -1;                                                    // 0x006f71ac: addiu $v0, $zero, -1
    if (s1 != v0) goto label_0x6f71e0;                          // 0x006f71b0: bne $s1, $v0, 0x6f71e0
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f71b4: lw $v1, 0xdc($s3)
    a1 = s4;                                                    // 0x006f71b8: move $a1, $s4
    v0 = *(int32_t*)((v1) + 0x68);                              // 0x006f71bc: lw $v0, 0x68($v1)
    v0 = v0 + 1;                                                // 0x006f71c0: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x68) = v0;                             // 0x006f71c4: sw $v0, 0x68($v1)
    func_006f7378();  // 6f7378                                 // 0x006f71c8: jal 0x6f7378
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f71cc: lw $a0, 0xdc($s3)
    func_006f7498();  // 6f7498                                 // 0x006f71d0: jal 0x6f7498
    a0 = s4;                                                    // 0x006f71d4: move $a0, $s4
    goto label_0x6f7210;                                        // 0x006f71d8: b 0x6f7210
    v0 = 0;                                                     // 0x006f71dc: move $v0, $zero
label_0x6f71e0:
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006f71e0: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006f71e4: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006f71e8: sw $v0, 0x70($v1)
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006f71ec: lw $a0, 0xb0($s3)
    if (a0 == 0) { *(uint32_t*)((s3) + 0xb0) = s4; goto label_0x6f7204; }  // 0x006f71f0: beqzl $a0, 0x6f7204
    /* (delay slot executed only when the branch above is taken) */  // 0x006f71f4: sw $s4, 0xb0($s3)
    func_006f7498();  // 6f7498                                 // 0x006f71f8: jal 0x6f7498
    /* nop */                                                   // 0x006f71fc: nop 
    *(uint32_t*)((s3) + 0xb0) = s4;                             // 0x006f7200: sw $s4, 0xb0($s3)
label_0x6f7204:
    goto label_0x6f7210;                                        // 0x006f7204: b 0x6f7210
    v0 = 1;                                                     // 0x006f7208: addiu $v0, $zero, 1
label_0x6f720c:
    v0 = 0;                                                     // 0x006f720c: move $v0, $zero
label_0x6f7210:
    ra = *(int64_t*)((sp) + 0x140);                             // 0x006f7210: ld $ra, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006f7214: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006f7218: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006f721c: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006f7220: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006f7224: ld $s0, 0xf0($sp)
    return;                                                     // 0x006f7228: jr $ra
    sp = sp + 0x150;                                            // 0x006f722c: addiu $sp, $sp, 0x150
}