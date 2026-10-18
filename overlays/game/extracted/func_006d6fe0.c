/** @category game/state @status complete @author caprado */
void func_006d6fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d6fe0: addiu $sp, $sp, -0x30
    v1 = a0 & 0xff;                                             // 0x006d6fe4: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d6fe8: sd $ra, 0x20($sp)
    v0 = 1;                                                     // 0x006d6fec: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d6ff0: sq $s1, 0x10($sp)
    if (v1 == v0) goto label_0x6d702c;                          // 0x006d6ff4: beq $v1, $v0, 0x6d702c
    *(vec128_t*)(sp) = s0;                                      // 0x006d6ff8: sq $s0, 0($sp)
    v0 = 5;                                                     // 0x006d6ffc: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6d7014;                          // 0x006d7000: beq $v1, $v0, 0x6d7014
    /* nop */                                                   // 0x006d7004: nop 
    v0 = 4;                                                     // 0x006d7008: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6d7014;                          // 0x006d700c: beq $v1, $v0, 0x6d7014
    /* nop */                                                   // 0x006d7010: nop 
label_0x6d7014:
    g_0024b27c = 0;  // Global at 0x0024b27c (gp-0x5e74)        // 0x006d7014: sw $zero, -0x5e74($gp)
    g_0024b278 = 0;  // Global at 0x0024b278 (gp-0x5e78)        // 0x006d7018: sw $zero, -0x5e78($gp)
    func_006d72b0();  // 6d72b0                                 // 0x006d701c: jal 0x6d72b0
    g_0024b274 = 0;  // Global at 0x0024b274 (gp-0x5e7c)        // 0x006d7020: sw $zero, -0x5e7c($gp)
    goto label_0x6d7294;                                        // 0x006d7024: b 0x6d7294
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d7028: ld $ra, 0x20($sp)
label_0x6d702c:
    a0 = 0x77 << 16;                                            // 0x006d702c: lui $a0, 0x77
    a1 = 0x49 << 16;                                            // 0x006d7030: lui $a1, 0x49
    a0 = 0x0076ada0;  // a0 + -0x5260                           // 0x006d7034: addiu $a0, $a0, -0x5260
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006d7038: addiu $a1, $a1, -0x10
    func_00107ab8();  // 107ab8                                 // 0x006d703c: jal 0x107ab8
    a2 = 0x40;                                                  // 0x006d7040: addiu $a2, $zero, 0x40
    a0 = 0x77 << 16;                                            // 0x006d7044: lui $a0, 0x77
    a1 = 0x49 << 16;                                            // 0x006d7048: lui $a1, 0x49
    a0 = 0x0076ade0;  // a0 + -0x5220                           // 0x006d704c: addiu $a0, $a0, -0x5220
    a1 = 0x00490030;  // a1 + 0x30                              // 0x006d7050: addiu $a1, $a1, 0x30
    func_00107ab8();  // 107ab8                                 // 0x006d7054: jal 0x107ab8
    a2 = 0x40;                                                  // 0x006d7058: addiu $a2, $zero, 0x40
    s0 = 0;                                                     // 0x006d705c: move $s0, $zero
    v0 = s0 << 4;                                               // 0x006d7060: sll $v0, $s0, 4
label_0x6d7064:
    at = 0x49 << 16;                                            // 0x006d7064: lui $at, 0x49
    v1 = v0 + s0;                                               // 0x006d7068: addu $v1, $v0, $s0
    g_004912bd = s0;  // Global at 0x004912bd                   // 0x006d706c: sb $s0, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x006d7070: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x006d7074: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d7078: addiu $v0, $v0, -0x42d0
    s1 = v0 + v1;                                               // 0x006d707c: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x006d7080: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6d71b0;                           // 0x006d7084: beqz $v0, 0x6d71b0
    /* nop */                                                   // 0x006d7088: nop 
    at = 0x31 << 16;                                            // 0x006d708c: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d7090: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x006d7094: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x6d70ac;                          // 0x006d7098: bne $v1, $v0, 0x6d70ac
    v0 = 1;                                                     // 0x006d709c: addiu $v0, $zero, 1
    goto label_0x6d70b0;                                        // 0x006d70a0: b 0x6d70b0
    g_0024b27c = 0;  // Global at 0x0024b27c (gp-0x5e74)        // 0x006d70a4: sw $zero, -0x5e74($gp)
    v0 = 1;                                                     // 0x006d70a8: addiu $v0, $zero, 1
label_0x6d70ac:
    g_0024b27c = v0;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d70ac: sw $v0, -0x5e74($gp)
label_0x6d70b0:
    v0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d70b0: lhu $v0, 0x1e2($s1)
    a0 = 0x49 << 16;                                            // 0x006d70b4: lui $a0, 0x49
    a1 = 0x77 << 16;                                            // 0x006d70b8: lui $a1, 0x77
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x006d70bc: addiu $a0, $a0, -0x10
    a1 = 0x0076ada0;  // a1 + -0x5260                           // 0x006d70c0: addiu $a1, $a1, -0x5260
    a2 = 0x40;                                                  // 0x006d70c4: addiu $a2, $zero, 0x40
    g_0024b278 = v0;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d70c8: sw $v0, -0x5e78($gp)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006d70cc: lbu $v0, 3($s1)
    v0 = v0 + 1;                                                // 0x006d70d0: addiu $v0, $v0, 1
    func_00107ab8();  // 107ab8                                 // 0x006d70d4: jal 0x107ab8
    g_0024b274 = v0;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d70d8: sw $v0, -0x5e7c($gp)
    a0 = 0x49 << 16;                                            // 0x006d70dc: lui $a0, 0x49
    a1 = 0x77 << 16;                                            // 0x006d70e0: lui $a1, 0x77
    a0 = 0x00490030;  // a0 + 0x30                              // 0x006d70e4: addiu $a0, $a0, 0x30
    a1 = 0x0076ade0;  // a1 + -0x5220                           // 0x006d70e8: addiu $a1, $a1, -0x5220
    func_00107ab8();  // 107ab8                                 // 0x006d70ec: jal 0x107ab8
    a2 = 0x40;                                                  // 0x006d70f0: addiu $a2, $zero, 0x40
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x006d70f4: lbu $v1, 3($s1)
    v0 = 0x75 << 16;                                            // 0x006d70f8: lui $v0, 0x75
    v0 = 0x0074ccc8;  // v0 + -0x3338                           // 0x006d70fc: addiu $v0, $v0, -0x3338
    v1 = v1 << 2;                                               // 0x006d7100: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d7104: addu $v0, $v0, $v1
    func_006d72b0();  // 6d72b0                                 // 0x006d7108: jal 0x6d72b0
    a0 = *(uint8_t*)(v0);                                       // 0x006d710c: lbu $a0, 0($v0)
    v1 = 0x77 << 16;                                            // 0x006d7110: lui $v1, 0x77
    v0 = 0x77 << 16;                                            // 0x006d7114: lui $v0, 0x77
    a0 = s0 << 7;                                               // 0x006d7118: sll $a0, $s0, 7
    v1 = 0x0076ac20;  // v1 + -0x53e0                           // 0x006d711c: addiu $v1, $v1, -0x53e0
    v0 = 0x0076aaa0;  // v0 + -0x5560                           // 0x006d7120: addiu $v0, $v0, -0x5560
    t0 = 0;                                                     // 0x006d7124: move $t0, $zero
    a3 = v1 + a0;                                               // 0x006d7128: addu $a3, $v1, $a0
    a2 = v0 + a0;                                               // 0x006d712c: addu $a2, $v0, $a0
    v1 = 0x77 << 16;                                            // 0x006d7130: lui $v1, 0x77
    v0 = 0x49 << 16;                                            // 0x006d7134: lui $v0, 0x49
    v1 = 0x0076ada0;  // v1 + -0x5260                           // 0x006d7138: addiu $v1, $v1, -0x5260
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006d713c: addiu $v0, $v0, -0x190
label_0x6d7140:
    a0 = t0 << 2;                                               // 0x006d7140: sll $a0, $t0, 2
    a1 = v1 + a0;                                               // 0x006d7144: addu $a1, $v1, $a0
    t5 = v0 + a0;                                               // 0x006d7148: addu $t5, $v0, $a0
    t3 = *(int32_t*)(a1);                                       // 0x006d714c: lw $t3, 0($a1)
    t4 = a3 + a0;                                               // 0x006d7150: addu $t4, $a3, $a0
    t2 = *(int32_t*)((t5) + 0x180);                             // 0x006d7154: lw $t2, 0x180($t5)
    t0 = t0 + 1;                                                // 0x006d7158: addiu $t0, $t0, 1
    a0 = a2 + a0;                                               // 0x006d715c: addu $a0, $a2, $a0
    t1 = (t0 < 0x10) ? 1 : 0;                                   // 0x006d7160: slti $t1, $t0, 0x10
    t3 = ~(t3 | 0);                                             // 0x006d7164: nor $t3, $t3, $zero
    t2 = t2 & t3;                                               // 0x006d7168: and $t2, $t2, $t3
    *(uint32_t*)(t4) = t2;                                      // 0x006d716c: sw $t2, 0($t4)
    t3 = *(int32_t*)((a1) + 0x40);                              // 0x006d7170: lw $t3, 0x40($a1)
    t2 = *(int32_t*)((t5) + 0x1c0);                             // 0x006d7174: lw $t2, 0x1c0($t5)
    t3 = ~(t3 | 0);                                             // 0x006d7178: nor $t3, $t3, $zero
    t2 = t2 & t3;                                               // 0x006d717c: and $t2, $t2, $t3
    *(uint32_t*)((t4) + 0x40) = t2;                             // 0x006d7180: sw $t2, 0x40($t4)
    t3 = *(int32_t*)((t5) + 0x180);                             // 0x006d7184: lw $t3, 0x180($t5)
    t2 = *(int32_t*)(a1);                                       // 0x006d7188: lw $t2, 0($a1)
    t3 = ~(t3 | 0);                                             // 0x006d718c: nor $t3, $t3, $zero
    t2 = t3 & t2;                                               // 0x006d7190: and $t2, $t3, $t2
    *(uint32_t*)(a0) = t2;                                      // 0x006d7194: sw $t2, 0($a0)
    t2 = *(int32_t*)((t5) + 0x1c0);                             // 0x006d7198: lw $t2, 0x1c0($t5)
    a1 = *(int32_t*)((a1) + 0x40);                              // 0x006d719c: lw $a1, 0x40($a1)
    t2 = ~(t2 | 0);                                             // 0x006d71a0: nor $t2, $t2, $zero
    a1 = a1 & t2;                                               // 0x006d71a4: and $a1, $a1, $t2
    if (t1 != 0) goto label_0x6d7140;                           // 0x006d71a8: bnez $t1, 0x6d7140
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x006d71ac: sw $a1, 0x40($a0)
label_0x6d71b0:
    s0 = s0 + 1;                                                // 0x006d71b0: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x006d71b4: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x6d7064;                           // 0x006d71b8: bnez $v0, 0x6d7064
    v0 = s0 << 4;                                               // 0x006d71bc: sll $v0, $s0, 4
    t3 = 0;                                                     // 0x006d71c0: move $t3, $zero
    a1 = 0x77 << 16;                                            // 0x006d71c4: lui $a1, 0x77
    t1 = 0x77 << 16;                                            // 0x006d71c8: lui $t1, 0x77
    t0 = 0x77 << 16;                                            // 0x006d71cc: lui $t0, 0x77
    a1 = 0x0076ada0;  // a1 + -0x5260                           // 0x006d71d0: addiu $a1, $a1, -0x5260
    t1 = 0x0076ac20;  // t1 + -0x53e0                           // 0x006d71d4: addiu $t1, $t1, -0x53e0
    t0 = 0x0076aaa0;  // t0 + -0x5560                           // 0x006d71d8: addiu $t0, $t0, -0x5560
    v0 = t3 << 7;                                               // 0x006d71dc: sll $v0, $t3, 7
label_0x6d71e0:
    t2 = 0;                                                     // 0x006d71e0: move $t2, $zero
    v1 = t1 + v0;                                               // 0x006d71e4: addu $v1, $t1, $v0
    v0 = t0 + v0;                                               // 0x006d71e8: addu $v0, $t0, $v0
label_0x6d71ec:
    a0 = t2 << 2;                                               // 0x006d71ec: sll $a0, $t2, 2
    t6 = v1 + a0;                                               // 0x006d71f0: addu $t6, $v1, $a0
    t5 = a1 + a0;                                               // 0x006d71f4: addu $t5, $a1, $a0
    a3 = *(int32_t*)(t5);                                       // 0x006d71f8: lw $a3, 0($t5)
    t4 = v0 + a0;                                               // 0x006d71fc: addu $t4, $v0, $a0
    a2 = *(int32_t*)(t6);                                       // 0x006d7200: lw $a2, 0($t6)
    t2 = t2 + 1;                                                // 0x006d7204: addiu $t2, $t2, 1
    a0 = (t2 < 0x10) ? 1 : 0;                                   // 0x006d7208: slti $a0, $t2, 0x10
    a2 = a3 | a2;                                               // 0x006d720c: or $a2, $a3, $a2
    *(uint32_t*)(t5) = a2;                                      // 0x006d7210: sw $a2, 0($t5)
    a2 = *(int32_t*)((t6) + 0x40);                              // 0x006d7214: lw $a2, 0x40($t6)
    a3 = *(int32_t*)((t5) + 0x40);                              // 0x006d7218: lw $a3, 0x40($t5)
    a2 = a3 | a2;                                               // 0x006d721c: or $a2, $a3, $a2
    *(uint32_t*)((t5) + 0x40) = a2;                             // 0x006d7220: sw $a2, 0x40($t5)
    a3 = *(int32_t*)(t4);                                       // 0x006d7224: lw $a3, 0($t4)
    a2 = *(int32_t*)(t5);                                       // 0x006d7228: lw $a2, 0($t5)
    a3 = ~(a3 | 0);                                             // 0x006d722c: nor $a3, $a3, $zero
    a2 = a2 & a3;                                               // 0x006d7230: and $a2, $a2, $a3
    *(uint32_t*)(t5) = a2;                                      // 0x006d7234: sw $a2, 0($t5)
    a3 = *(int32_t*)((t4) + 0x40);                              // 0x006d7238: lw $a3, 0x40($t4)
    a2 = *(int32_t*)((t5) + 0x40);                              // 0x006d723c: lw $a2, 0x40($t5)
    a3 = ~(a3 | 0);                                             // 0x006d7240: nor $a3, $a3, $zero
    a2 = a2 & a3;                                               // 0x006d7244: and $a2, $a2, $a3
    if (a0 != 0) goto label_0x6d71ec;                           // 0x006d7248: bnez $a0, 0x6d71ec
    *(uint32_t*)((t5) + 0x40) = a2;                             // 0x006d724c: sw $a2, 0x40($t5)
    t3 = t3 + 1;                                                // 0x006d7250: addiu $t3, $t3, 1
    v0 = (t3 < 3) ? 1 : 0;                                      // 0x006d7254: slti $v0, $t3, 3
    if (v0 != 0) goto label_0x6d71e0;                           // 0x006d7258: bnez $v0, 0x6d71e0
    v0 = t3 << 7;                                               // 0x006d725c: sll $v0, $t3, 7
    a0 = 0x49 << 16;                                            // 0x006d7260: lui $a0, 0x49
    a2 = 0x40;                                                  // 0x006d7264: addiu $a2, $zero, 0x40
    func_00107ab8();  // 107ab8                                 // 0x006d7268: jal 0x107ab8
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x006d726c: addiu $a0, $a0, -0x10
    a0 = 0x49 << 16;                                            // 0x006d7270: lui $a0, 0x49
    a1 = 0x77 << 16;                                            // 0x006d7274: lui $a1, 0x77
    a0 = 0x00490030;  // a0 + 0x30                              // 0x006d7278: addiu $a0, $a0, 0x30
    a1 = 0x0076ade0;  // a1 + -0x5220                           // 0x006d727c: addiu $a1, $a1, -0x5220
    func_00107ab8();  // 107ab8                                 // 0x006d7280: jal 0x107ab8
    a2 = 0x40;                                                  // 0x006d7284: addiu $a2, $zero, 0x40
    at = 0x49 << 16;                                            // 0x006d7288: lui $at, 0x49
    g_004912bd = 0;  // Global at 0x004912bd                    // 0x006d728c: sb $zero, 0x12bd($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d7290: ld $ra, 0x20($sp)
label_0x6d7294:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d7294: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d7298: lq $s0, 0($sp)
    return;                                                     // 0x006d729c: jr $ra
    sp = sp + 0x30;                                             // 0x006d72a0: addiu $sp, $sp, 0x30
}