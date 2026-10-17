void func_005866b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005866b0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005866b4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005866b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005866bc: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005866c0: lw $v0, -0x5d74($gp)
    s0 = *(uint8_t*)((v0) + 0x17c);                             // 0x005866c4: lbu $s0, 0x17c($v0)
    *(uint16_t*)((v0) + 0x124) = 0;                             // 0x005866c8: sh $zero, 0x124($v0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005866cc: lw $a0, -0x5d74($gp)
    v0 = *(int16_t*)((a0) + 0x124);                             // 0x005866d0: lh $v0, 0x124($a0)
    v0 = v0 + a0;                                               // 0x005866d4: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x168) = v1;                             // 0x005866d8: sb $v1, 0x168($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005866dc: lw $v0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x005866e0: jal 0x583b20
    a0 = v0 + 0x2a3;                                            // 0x005866e4: addiu $a0, $v0, 0x2a3
    if (v0 < 0) goto label_0x586704;                            // 0x005866e8: bltz $v0, 0x586704
    /* nop */                                                   // 0x005866ec: nop 
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005866f0: lw $a0, -0x5d74($gp)
    v1 = *(int16_t*)((a0) + 0x124);                             // 0x005866f4: lh $v1, 0x124($a0)
    v1 = v1 << 2;                                               // 0x005866f8: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x005866fc: addu $v1, $v1, $a0
    *(uint32_t*)((v1) + 0x128) = v0;                            // 0x00586700: sw $v0, 0x128($v1)
label_0x586704:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586704: lw $v0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x00586708: jal 0x583b20
    a0 = v0 + 0x193;                                            // 0x0058670c: addiu $a0, $v0, 0x193
    if (v0 < 0) goto label_0x586720;                            // 0x00586710: bltz $v0, 0x586720
    /* nop */                                                   // 0x00586714: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586718: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x120) = v0;                            // 0x0058671c: sw $v0, 0x120($v1)
label_0x586720:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586720: lw $v0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x00586724: jal 0x583b20
    a0 = v0 + 0x2b3;                                            // 0x00586728: addiu $a0, $v0, 0x2b3
    if (v0 < 0) goto label_0x58673c;                            // 0x0058672c: bltz $v0, 0x58673c
    a0 = s0;                                                    // 0x00586730: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586734: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x178) = v0;                            // 0x00586738: sw $v0, 0x178($v1)
label_0x58673c:
    func_00583760();  // 583760                                 // 0x0058673c: jal 0x583760
    /* nop */                                                   // 0x00586740: nop 
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586744: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00586748: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x586778;                           // 0x0058674c: bnez $v1, 0x586778
    at = 1 << 16;                                               // 0x00586750: lui $at, 1
    at = a0 + at;                                               // 0x00586754: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00586758: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x586778;                           // 0x0058675c: bnez $v1, 0x586778
    /* nop */                                                   // 0x00586760: nop 
    func_005705e0();  // 5705e0                                 // 0x00586764: jal 0x5705e0
    a0 = *(int32_t*)((a0) + 0x120);                             // 0x00586768: lw $a0, 0x120($a0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058676c: lw $v0, -0x5d74($gp)
    func_00571150();  // 571150                                 // 0x00586770: jal 0x571150
    a0 = v0 + 0x1a3;                                            // 0x00586774: addiu $a0, $v0, 0x1a3
label_0x586778:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586778: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058677c: lq $s0, 0($sp)
    return;                                                     // 0x00586780: jr $ra
    sp = sp + 0x20;                                             // 0x00586784: addiu $sp, $sp, 0x20
}