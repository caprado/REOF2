void func_0062fa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0062fa30: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0062fa34: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0062fa38: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062fa3c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0062fa40: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062fa44: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xc56);                             // 0x0062fa48: lbu $v1, 0xc56($a0)
    v1 = v1 & 2;                                                // 0x0062fa4c: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x62fd34;                           // 0x0062fa50: bnez $v1, 0x62fd34
    s0 = 0;                                                     // 0x0062fa54: move $s0, $zero
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0062fa58: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x0062fa5c: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0062fa60: addiu $v1, $v1, 0x669
    a0 = a1 << 1;                                               // 0x0062fa64: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0062fa68: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0062fa6c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0062fa70: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0062fa74: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x62fd34;                           // 0x0062fa78: bnez $v1, 0x62fd34
    a0 = s1 + 0xc0;                                             // 0x0062fa7c: addiu $a0, $s1, 0xc0
    func_00191a70();  // 191a70                                 // 0x0062fa80: jal 0x191a70
    /* nop */                                                   // 0x0062fa84: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0062fa88: mtc1 $zero, $f1
    /* nop */                                                   // 0x0062fa8c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0062fa90: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x62fd34;                          // 0x0062fa94: bc1t 0x62fd34
    /* nop */                                                   // 0x0062fa98: nop 
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x0062fa9c: lwc1 $f2, 0xbc($s1)
    v0 = 0x42ca << 16;                                          // 0x0062faa0: lui $v0, 0x42ca
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0062faa4: mtc1 $v0, $f3
    a0 = sp + 0x80;                                             // 0x0062faa8: addiu $a0, $sp, 0x80
    a1 = s1 + 0xc0;                                             // 0x0062faac: addiu $a1, $s1, 0xc0
    v0 = 0x4000 << 16;                                          // 0x0062fab0: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062fab4: mtc1 $v0, $f1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0062fab8: mul.s $f2, $f3, $f2
    FPU_F20 = FPU_F1 * FPU_F2;                                  // 0x0062fabc: mul.s $f20, $f1, $f2
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0062fac0: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x0062fac4: nop 
    /* nop */                                                   // 0x0062fac8: nop 
    func_003435d0();  // 3435d0                                 // 0x0062facc: jal 0x3435d0
    /* nop */                                                   // 0x0062fad0: nop 
    a0 = sp + 0x80;                                             // 0x0062fad4: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x0062fad8: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062fadc: jal 0x3434f0
    a1 = a0;                                                    // 0x0062fae0: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x0062fae4: lwc1 $f2, 0xd18($s1)
    v1 = 0x41a0 << 16;                                          // 0x0062fae8: lui $v1, 0x41a0
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x0062faec: mtc1 $v1, $f4
    a1 = sp + 0x84;                                             // 0x0062faf0: addiu $a1, $sp, 0x84
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x0062faf4: lwc1 $f3, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x0062faf8: lwc1 $f1, 0x80($sp)
    v1 = 1;                                                     // 0x0062fafc: addiu $v1, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x0062fb00: lwc1 $f0, 0x88($sp)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0062fb04: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0062fb08: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x0062fb0c: swc1 $f2, 0x50($sp)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062fb10: lwc1 $f2, 0x3c($s1)
    *(float*)((sp) + 0x54) = FPU_F2;  // Store float            // 0x0062fb14: swc1 $f2, 0x54($sp)
    FPU_F2 = *(float*)((s1) + 0xd20);  // Load float            // 0x0062fb18: lwc1 $f2, 0xd20($s1)
    FPU_F3 = *(float*)((s1) + 0x40);  // Load float             // 0x0062fb1c: lwc1 $f3, 0x40($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0062fb20: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0062fb24: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x58) = FPU_F2;  // Store float            // 0x0062fb28: swc1 $f2, 0x58($sp)
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x0062fb2c: lwc1 $f2, 0xd18($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0062fb30: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0062fb34: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x40) = FPU_F1;  // Store float            // 0x0062fb38: swc1 $f1, 0x40($sp)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0062fb3c: lwc1 $f2, 0($a1)
    *(float*)((sp) + 0x44) = FPU_F2;  // Store float            // 0x0062fb40: swc1 $f2, 0x44($sp)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x0062fb44: lwc1 $f1, 0xd20($s1)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x0062fb48: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062fb4c: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0062fb50: swc1 $f0, 0x48($sp)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062fb54: lbu $a0, 0xbbb($s1)
    if (a0 != v1) goto label_0x62fba4;                          // 0x0062fb58: bne $a0, $v1, 0x62fba4
    a0 = s1 + 0x38;                                             // 0x0062fb5c: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x0062fb60: lwc1 $f0, 0xd40($s1)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0062fb64: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x62fba4;                         // 0x0062fb68: bc1f 0x62fba4
    /* nop */                                                   // 0x0062fb6c: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0062fb70: lwc1 $f2, 0x38($s1)
    s0 = (int64_t)v1 << 0x30;                                   // 0x0062fb74: dsll32 $s0, $v1, 0x10
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062fb78: lwc1 $f1, 0x3c($s1)
    v1 = sp + 0x80;                                             // 0x0062fb7c: addiu $v1, $sp, 0x80
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0062fb80: lwc1 $f0, 0x40($s1)
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0062fb84: dsra32 $s0, $s0, 0x10
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0062fb88: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0062fb8c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0062fb90: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0062fb94: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0062fb98: sub.s $f0, $f0, $f20
    goto label_0x62fc6c;                                        // 0x0062fb9c: b 0x62fc6c
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0062fba0: swc1 $f0, 0($a1)
label_0x62fba4:
    a1 = sp + 0x80;                                             // 0x0062fba4: addiu $a1, $sp, 0x80
    a2 = sp + 0x70;                                             // 0x0062fba8: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x0062fbac: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x0062fbb0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062fbb4: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062fbb8: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x0062fbbc: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x62fc0c;                           // 0x0062fbc0: beqz $v0, 0x62fc0c
    a0 = sp + 0x40;                                             // 0x0062fbc4: addiu $a0, $sp, 0x40
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x0062fbc8: lw $v1, 0x8c($sp)
    v0 = v1 & 1;                                                // 0x0062fbcc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x62fc08;                           // 0x0062fbd0: beqz $v0, 0x62fc08
    v0 = 0x10 << 16;                                            // 0x0062fbd4: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x0062fbd8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x62fc08;                           // 0x0062fbdc: beqz $v0, 0x62fc08
    FPU_F12 = -FPU_F20;                                         // 0x0062fbe0: neg.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x0062fbe4: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x0062fbe8: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x0062fbec: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x0062fbf0: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x0062fbf4: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062fbf8: jal 0x3434f0
    a1 = a0;                                                    // 0x0062fbfc: move $a1, $a0
    goto label_0x62fc6c;                                        // 0x0062fc00: b 0x62fc6c
    s0 = 1;                                                     // 0x0062fc04: addiu $s0, $zero, 1
label_0x62fc08:
    a0 = sp + 0x40;                                             // 0x0062fc08: addiu $a0, $sp, 0x40
label_0x62fc0c:
    a1 = sp + 0x50;                                             // 0x0062fc0c: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x0062fc10: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x0062fc14: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x0062fc18: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062fc1c: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062fc20: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x0062fc24: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x62fc6c;                           // 0x0062fc28: beqz $v0, 0x62fc6c
    /* nop */                                                   // 0x0062fc2c: nop 
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x0062fc30: lw $a0, 0x8c($sp)
    v1 = a0 & 1;                                                // 0x0062fc34: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x62fc6c;                           // 0x0062fc38: beqz $v1, 0x62fc6c
    v1 = 0x10 << 16;                                            // 0x0062fc3c: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x0062fc40: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x62fc6c;                           // 0x0062fc44: beqz $v1, 0x62fc6c
    FPU_F12 = FPU_F20;                                          // 0x0062fc48: mov.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x0062fc4c: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x0062fc50: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x0062fc54: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x0062fc58: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x0062fc5c: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062fc60: jal 0x3434f0
    a1 = a0;                                                    // 0x0062fc64: move $a1, $a0
    s0 = 1;                                                     // 0x0062fc68: addiu $s0, $zero, 1
label_0x62fc6c:
    if (s0 == 0) goto label_0x62fd34;                           // 0x0062fc6c: beqz $s0, 0x62fd34
    a0 = s1;                                                    // 0x0062fc70: move $a0, $s1
    func_00630d70();  // 630d70                                 // 0x0062fc74: jal 0x630d70
    a1 = sp + 0x80;                                             // 0x0062fc78: addiu $a1, $sp, 0x80
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0062fc7c: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062fc80: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062fc84: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x0062fc88: subu $v1, $a0, $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x0062fc8c: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062fc90: dsra32 $a0, $a0, 0x10
    v1 = (a0 < -0x1000) ? 1 : 0;                                // 0x0062fc94: slti $v1, $a0, -0x1000
    if (v1 != 0) goto label_0x62fcc8;                           // 0x0062fc98: bnez $v1, 0x62fcc8
    at = (a0 < -0x3fff) ? 1 : 0;                                // 0x0062fc9c: slti $at, $a0, -0x3fff
    at = (a0 < 0x1001) ? 1 : 0;                                 // 0x0062fca0: slti $at, $a0, 0x1001
    if (at == 0) goto label_0x62fcc4;                           // 0x0062fca4: beqz $at, 0x62fcc4
    /* nop */                                                   // 0x0062fca8: nop 
    func_006115b0();  // 6115b0                                 // 0x0062fcac: jal 0x6115b0
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x0062fcb0: lh $a1, 0xbf6($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0062fcb4: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x0062fcb8: addu $v1, $v1, $v0
    goto label_0x62fd34;                                        // 0x0062fcbc: b 0x62fd34
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0062fcc0: sh $v1, 0x92($s1)
label_0x62fcc4:
    at = (a0 < -0x3fff) ? 1 : 0;                                // 0x0062fcc4: slti $at, $a0, -0x3fff
label_0x62fcc8:
    if (at != 0) goto label_0x62fd04;                           // 0x0062fcc8: bnez $at, 0x62fd04
    at = (a0 < 0x1001) ? 1 : 0;                                 // 0x0062fccc: slti $at, $a0, 0x1001
    at = (a0 < -0x1000) ? 1 : 0;                                // 0x0062fcd0: slti $at, $a0, -0x1000
    if (at == 0) goto label_0x62fd00;                           // 0x0062fcd4: beqz $at, 0x62fd00
    /* nop */                                                   // 0x0062fcd8: nop 
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x0062fcdc: lh $a1, 0xbf6($s1)
    v0 = a0 + 0x2000;                                           // 0x0062fce0: addiu $v0, $a0, 0x2000
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062fce4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062fce8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062fcec: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0062fcf0: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x0062fcf4: addu $v1, $v1, $v0
    goto label_0x62fd34;                                        // 0x0062fcf8: b 0x62fd34
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0062fcfc: sh $v1, 0x92($s1)
label_0x62fd00:
    at = (a0 < 0x1001) ? 1 : 0;                                 // 0x0062fd00: slti $at, $a0, 0x1001
label_0x62fd04:
    if (at != 0) goto label_0x62fd34;                           // 0x0062fd04: bnez $at, 0x62fd34
    at = (a0 < 0x4000) ? 1 : 0;                                 // 0x0062fd08: slti $at, $a0, 0x4000
    if (at == 0) goto label_0x62fd34;                           // 0x0062fd0c: beqz $at, 0x62fd34
    /* nop */                                                   // 0x0062fd10: nop 
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x0062fd14: lh $a1, 0xbf6($s1)
    v0 = a0 + -0x2000;                                          // 0x0062fd18: addiu $v0, $a0, -0x2000
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062fd1c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062fd20: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062fd24: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0062fd28: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x0062fd2c: addu $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0062fd30: sh $v1, 0x92($s1)
label_0x62fd34:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0062fd34: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0062fd38: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0062fd3c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0062fd40: lq $s0, 0x10($sp)
    return;                                                     // 0x0062fd44: jr $ra
    sp = sp + 0x90;                                             // 0x0062fd48: addiu $sp, $sp, 0x90
}