/** @category game/state @status complete @author caprado */
void func_005bebf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bebf0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x005bebf4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bebf8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bebfc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bec00: sq $s1, 0x10($sp)
    s2 = 0x31 << 16;                                            // 0x005bec04: lui $s2, 0x31
    *(vec128_t*)(sp) = s0;                                      // 0x005bec08: sq $s0, 0($sp)
    s1 = 0x49 << 16;                                            // 0x005bec0c: lui $s1, 0x49
    s0 = 0x31 << 16;                                            // 0x005bec10: lui $s0, 0x31
    g_00491366 = 0;  // Global at 0x00491366                    // 0x005bec14: sb $zero, 0x1366($at)
    s2 = 0x003137a0;  // s2 + 0x37a0                            // 0x005bec18: addiu $s2, $s2, 0x37a0
    s1 = 0x004912a0;  // s1 + 0x12a0                            // 0x005bec1c: addiu $s1, $s1, 0x12a0
    func_001afb40();  // 1afb40                                 // 0x005bec20: jal 0x1afb40
    s0 = 0x00308070;  // s0 + -0x7f90                           // 0x005bec24: addiu $s0, $s0, -0x7f90
    if (v0 != 0) goto label_0x5bec60;                           // 0x005bec28: bnez $v0, 0x5bec60
    /* nop */                                                   // 0x005bec2c: nop 
    v0 = 1;                                                     // 0x005bec30: addiu $v0, $zero, 1
    g_00491302 = v0;  // Global at 0x00491302                   // 0x005bec34: sb $v0, 0x62($s1)
    func_0034e530();  // 34e530                                 // 0x005bec38: jal 0x34e530
    a0 = g_00308073;  // Global at 0x00308073                   // 0x005bec3c: lbu $a0, 3($s0)
    v1 = 1;                                                     // 0x005bec40: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5bec7c;                          // 0x005bec44: bne $v0, $v1, 0x5bec7c
    /* nop */                                                   // 0x005bec48: nop 
    v0 = g_00491366;  // Global at 0x00491366                   // 0x005bec4c: lbu $v0, 0xc6($s1)
    v0 = v0 | 4;                                                // 0x005bec50: ori $v0, $v0, 4
    g_00491366 = v0;  // Global at 0x00491366                   // 0x005bec54: sb $v0, 0xc6($s1)
    goto label_0x5bec7c;                                        // 0x005bec58: b 0x5bec7c
    g_00308075 = 0;  // Global at 0x00308075                    // 0x005bec5c: sb $zero, 5($s0)
label_0x5bec60:
    func_001afb40();  // 1afb40                                 // 0x005bec60: jal 0x1afb40
    /* nop */                                                   // 0x005bec64: nop 
    v1 = 1;                                                     // 0x005bec68: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5bec7c;                          // 0x005bec6c: bne $v0, $v1, 0x5bec7c
    /* nop */                                                   // 0x005bec70: nop 
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005bec74: lbu $v0, 1($s0)
    g_00491366 = v0;  // Global at 0x00491366                   // 0x005bec78: sb $v0, 0xc6($s1)
label_0x5bec7c:
    v0 = g_00308090;  // Global at 0x00308090                   // 0x005bec7c: lbu $v0, 0x20($s0)
    if (v0 == 0) goto label_0x5bec94;                           // 0x005bec80: beqz $v0, 0x5bec94
    /* nop */                                                   // 0x005bec84: nop 
    v0 = g_00491366;  // Global at 0x00491366                   // 0x005bec88: lbu $v0, 0xc6($s1)
    v0 = v0 | 1;                                                // 0x005bec8c: ori $v0, $v0, 1
    g_00491366 = v0;  // Global at 0x00491366                   // 0x005bec90: sb $v0, 0xc6($s1)
label_0x5bec94:
    v0 = g_00308091;  // Global at 0x00308091                   // 0x005bec94: lbu $v0, 0x21($s0)
    if (v0 == 0) goto label_0x5becac;                           // 0x005bec98: beqz $v0, 0x5becac
    /* nop */                                                   // 0x005bec9c: nop 
    v0 = g_00491366;  // Global at 0x00491366                   // 0x005beca0: lbu $v0, 0xc6($s1)
    v0 = v0 | 8;                                                // 0x005beca4: ori $v0, $v0, 8
    g_00491366 = v0;  // Global at 0x00491366                   // 0x005beca8: sb $v0, 0xc6($s1)
label_0x5becac:
    v1 = g_00308073;  // Global at 0x00308073                   // 0x005becac: lbu $v1, 3($s0)
    v0 = 0x48 << 16;                                            // 0x005becb0: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005becb4: addiu $v0, $v0, -0x42d0
    a2 = 0;                                                     // 0x005becb8: move $a2, $zero
    goto label_0x5becf0;                                        // 0x005becbc: b 0x5becf0
    g_003137ba = v1;  // Global at 0x003137ba                   // 0x005becc0: sh $v1, 0x1a($s2)
label_0x5becc4:
    v1 = a2 << 1;                                               // 0x005becc4: sll $v1, $a2, 1
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x005becc8: lbu $a0, 8($a1)
    v1 = s0 + v1;                                               // 0x005beccc: addu $v1, $s0, $v1
    a2 = a2 + 1;                                                // 0x005becd0: addiu $a2, $a2, 1
    *(uint8_t*)((v0) + 0xbb0) = a0;                             // 0x005becd4: sb $a0, 0xbb0($v0)
    a0 = *(uint8_t*)((a1) + 0xc);                               // 0x005becd8: lbu $a0, 0xc($a1)
    *(uint8_t*)((v0) + 0xbd0) = a0;                             // 0x005becdc: sb $a0, 0xbd0($v0)
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x005bece0: lh $v1, 0x10($v1)
    *(uint16_t*)((v0) + 0xbc8) = v1;                            // 0x005bece4: sh $v1, 0xbc8($v0)
    *(uint8_t*)((v0) + 0xbb4) = 0;                              // 0x005bece8: sb $zero, 0xbb4($v0)
    v0 = v0 + 0x1100;                                           // 0x005becec: addiu $v0, $v0, 0x1100
label_0x5becf0:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005becf0: lbu $v1, 4($s0)
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x005becf4: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x5becc4;                           // 0x005becf8: bnez $v1, 0x5becc4
    a1 = s0 + a2;                                               // 0x005becfc: addu $a1, $s0, $a2
    a2 = 0;                                                     // 0x005bed00: move $a2, $zero
    goto label_0x5bed38;                                        // 0x005bed04: b 0x5bed38
    a0 = 1;                                                     // 0x005bed08: addiu $a0, $zero, 1
label_0x5bed0c:
    v1 = a2 << 1;                                               // 0x005bed0c: sll $v1, $a2, 1
    a1 = *(uint8_t*)((a3) + 0x18);                              // 0x005bed10: lbu $a1, 0x18($a3)
    v1 = s0 + v1;                                               // 0x005bed14: addu $v1, $s0, $v1
    a2 = a2 + 1;                                                // 0x005bed18: addiu $a2, $a2, 1
    *(uint8_t*)((v0) + 0xbb0) = a1;                             // 0x005bed1c: sb $a1, 0xbb0($v0)
    a1 = *(uint8_t*)((a3) + 0x1a);                              // 0x005bed20: lbu $a1, 0x1a($a3)
    *(uint8_t*)((v0) + 0xbd0) = a1;                             // 0x005bed24: sb $a1, 0xbd0($v0)
    v1 = *(int16_t*)((v1) + 0x1c);                              // 0x005bed28: lh $v1, 0x1c($v1)
    *(uint16_t*)((v0) + 0xbc8) = v1;                            // 0x005bed2c: sh $v1, 0xbc8($v0)
    *(uint8_t*)((v0) + 0xbb4) = a0;                             // 0x005bed30: sb $a0, 0xbb4($v0)
    v0 = v0 + 0x1100;                                           // 0x005bed34: addiu $v0, $v0, 0x1100
label_0x5bed38:
    a1 = *(uint8_t*)((s0) + 5);                                 // 0x005bed38: lbu $a1, 5($s0)
    v1 = (a2 < a1) ? 1 : 0;                                     // 0x005bed3c: slt $v1, $a2, $a1
    if (v1 != 0) goto label_0x5bed0c;                           // 0x005bed40: bnez $v1, 0x5bed0c
    a3 = s0 + a2;                                               // 0x005bed44: addu $a3, $s0, $a2
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x005bed48: lbu $v0, 4($s0)
    at = 0x49 << 16;                                            // 0x005bed4c: lui $at, 0x49
    a0 = 3;                                                     // 0x005bed50: addiu $a0, $zero, 3
    v0 = v0 + a1;                                               // 0x005bed54: addu $v0, $v0, $a1
    g_0024afcc = v0;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bed58: sw $v0, -0x6124($gp)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bed5c: lw $v0, -0x6124($gp)
    g_0049135f = v0;  // Global at 0x0049135f                   // 0x005bed60: sb $v0, 0x135f($at)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005bed64: lbu $v0, 2($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005bed68: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xba) = v0;                              // 0x005bed6c: sb $v0, 0xba($s1)
    v1 = v0 & 0xffff;                                           // 0x005bed70: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x005bed74: andi $v1, $v1, 3
    g_0024ad30 = v1;  // Global at 0x0024ad30 (gp-0x63c0)       // 0x005bed78: sb $v1, -0x63c0($gp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bed7c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bed80: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bed84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bed88: lq $s0, 0($sp)
    return;                                                     // 0x005bed8c: jr $ra
    sp = sp + 0x40;                                             // 0x005bed90: addiu $sp, $sp, 0x40
}