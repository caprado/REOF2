void func_005864f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005864f0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x005864f4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005864f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005864fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00586500: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586504: lw $a0, -0x5d74($gp)
    at = a0 + at;                                               // 0x00586508: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058650c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x586540;                           // 0x00586510: beqz $v0, 0x586540
    at = 1 << 16;                                               // 0x00586514: lui $at, 1
    at = a0 + at;                                               // 0x00586518: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058651c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00586520: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00586524: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00586528: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058652c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00586530: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x00586534: addu $v0, $v0, $a0
    goto label_0x586544;                                        // 0x00586538: b 0x586544
    s0 = *(uint8_t*)((v0) + 0x252f);                            // 0x0058653c: lbu $s0, 0x252f($v0)
label_0x586540:
    s0 = *(uint8_t*)((a0) + 0x17c);                             // 0x00586540: lbu $s0, 0x17c($a0)
label_0x586544:
    v0 = *(int16_t*)((a0) + 0x124);                             // 0x00586544: lh $v0, 0x124($a0)
    at = (v0 < 0xf) ? 1 : 0;                                    // 0x00586548: slti $at, $v0, 0xf
    if (at != 0) goto label_0x58655c;                           // 0x0058654c: bnez $at, 0x58655c
    v1 = a0 + 0x124;                                            // 0x00586550: addiu $v1, $a0, 0x124
    v0 = 0xe;                                                   // 0x00586554: addiu $v0, $zero, 0xe
    *(uint16_t*)(v1) = v0;                                      // 0x00586558: sh $v0, 0($v1)
label_0x58655c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058655c: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x2c3);                             // 0x00586560: lbu $v0, 0x2c3($v1)
    if (v0 != 0) goto label_0x586584;                           // 0x00586564: bnez $v0, 0x586584
    a0 = v1 + 0x2c3;                                            // 0x00586568: addiu $a0, $v1, 0x2c3
    v0 = *(int16_t*)((v1) + 0x124);                             // 0x0058656c: lh $v0, 0x124($v1)
    v0 = v0 << 2;                                               // 0x00586570: sll $v0, $v0, 2
    v1 = v0 + v1;                                               // 0x00586574: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0x128);                             // 0x00586578: lw $v0, 0x128($v1)
    goto label_0x5865c4;                                        // 0x0058657c: b 0x5865c4
    *(uint32_t*)((v1) + 0x12c) = v0;                            // 0x00586580: sw $v0, 0x12c($v1)
label_0x586584:
    func_00583b20();  // 583b20                                 // 0x00586584: jal 0x583b20
    /* nop */                                                   // 0x00586588: nop 
    if (v0 >= 0) goto label_0x5865b0;                           // 0x0058658c: bgez $v0, 0x5865b0
    /* nop */                                                   // 0x00586590: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586594: lw $v1, -0x5d74($gp)
    v0 = *(int16_t*)((v1) + 0x124);                             // 0x00586598: lh $v0, 0x124($v1)
    v0 = v0 << 2;                                               // 0x0058659c: sll $v0, $v0, 2
    v1 = v0 + v1;                                               // 0x005865a0: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0x128);                             // 0x005865a4: lw $v0, 0x128($v1)
    goto label_0x5865c4;                                        // 0x005865a8: b 0x5865c4
    *(uint32_t*)((v1) + 0x12c) = v0;                            // 0x005865ac: sw $v0, 0x12c($v1)
label_0x5865b0:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005865b0: lw $a0, -0x5d74($gp)
    v1 = *(int16_t*)((a0) + 0x124);                             // 0x005865b4: lh $v1, 0x124($a0)
    v1 = v1 << 2;                                               // 0x005865b8: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x005865bc: addu $v1, $v1, $a0
    *(uint32_t*)((v1) + 0x12c) = v0;                            // 0x005865c0: sw $v0, 0x12c($v1)
label_0x5865c4:
    s1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005865c4: lw $s1, -0x5d74($gp)
    v0 = *(uint8_t*)((s1) + 0x2d3);                             // 0x005865c8: lbu $v0, 0x2d3($s1)
    if (v0 != 0) goto label_0x5865e8;                           // 0x005865cc: bnez $v0, 0x5865e8
    a0 = s1 + 0x2d3;                                            // 0x005865d0: addiu $a0, $s1, 0x2d3
    v0 = *(int16_t*)((s1) + 0x124);                             // 0x005865d4: lh $v0, 0x124($s1)
    v1 = v0 + s1;                                               // 0x005865d8: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x168);                             // 0x005865dc: lbu $v0, 0x168($v1)
    goto label_0x5865fc;                                        // 0x005865e0: b 0x5865fc
    *(uint8_t*)((v1) + 0x169) = v0;                             // 0x005865e4: sb $v0, 0x169($v1)
label_0x5865e8:
    func_00583e30();  // 583e30                                 // 0x005865e8: jal 0x583e30
    /* nop */                                                   // 0x005865ec: nop 
    v1 = *(int16_t*)((s1) + 0x124);                             // 0x005865f0: lh $v1, 0x124($s1)
    v1 = v1 + s1;                                               // 0x005865f4: addu $v1, $v1, $s1
    *(uint8_t*)((v1) + 0x169) = v0;                             // 0x005865f8: sb $v0, 0x169($v1)
label_0x5865fc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005865fc: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x124;                                            // 0x00586600: addiu $v1, $v0, 0x124
    v0 = *(int16_t*)((v0) + 0x124);                             // 0x00586604: lh $v0, 0x124($v0)
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x00586608: slti $at, $v0, 0xe
    if (at == 0) goto label_0x58661c;                           // 0x0058660c: beqz $at, 0x58661c
    a0 = s0;                                                    // 0x00586610: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00586614: addiu $v0, $v0, 1
    *(uint16_t*)(v1) = v0;                                      // 0x00586618: sh $v0, 0($v1)
label_0x58661c:
    func_00583760();  // 583760                                 // 0x0058661c: jal 0x583760
    /* nop */                                                   // 0x00586620: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00586624: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586628: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058662c: lq $s0, 0($sp)
    return;                                                     // 0x00586630: jr $ra
    sp = sp + 0x30;                                             // 0x00586634: addiu $sp, $sp, 0x30
}