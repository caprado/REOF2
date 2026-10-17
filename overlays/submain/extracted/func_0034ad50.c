void func_0034ad50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034ad50: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x0034ad54: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0034ad58: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0034ad5c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034ad60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034ad64: sq $s0, 0($sp)
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034ad68: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x34afb0;                          // 0x0034ad6c: bne $a0, $v1, 0x34afb0
    at = 0x29 << 16;                                            // 0x0034ad70: lui $at, 0x29
    v1 = g_00290364;  // Global at 0x00290364                   // 0x0034ad74: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x34afb0;                           // 0x0034ad78: bnez $v1, 0x34afb0
    /* nop */                                                   // 0x0034ad7c: nop 
    at = 0x31 << 16;                                            // 0x0034ad80: lui $at, 0x31
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x0034ad84: lbu $v1, 0x37b2($at)
    if (v1 == 0) goto label_0x34ada0;                           // 0x0034ad88: beqz $v1, 0x34ada0
    at = 0x49 << 16;                                            // 0x0034ad8c: lui $at, 0x49
    func_0034ad10();  // 34ad10                                 // 0x0034ad90: jal 0x34ad10
    g_0024b004 = 0;  // Global at 0x0024b004 (gp-0x60ec)        // 0x0034ad94: sw $zero, -0x60ec($gp)
    goto label_0x34afb4;                                        // 0x0034ad98: b 0x34afb4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034ad9c: ld $ra, 0x20($sp)
label_0x34ada0:
    v1 = 2;                                                     // 0x0034ada0: addiu $v1, $zero, 2
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x0034ada4: lb $a0, 0x12a0($at)
    if (a0 == v1) goto label_0x34adc0;                          // 0x0034ada8: beq $a0, $v1, 0x34adc0
    v1 = 4;                                                     // 0x0034adac: addiu $v1, $zero, 4
    v1 = g_0024b000;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034adb0: lw $v1, -0x60f0($gp)
    if (v1 == 0) goto label_0x34afb0;                           // 0x0034adb4: beqz $v1, 0x34afb0
    /* nop */                                                   // 0x0034adb8: nop 
    v1 = 4;                                                     // 0x0034adbc: addiu $v1, $zero, 4
label_0x34adc0:
    if (a0 != v1) goto label_0x34add8;                          // 0x0034adc0: bne $a0, $v1, 0x34add8
    at = 0x49 << 16;                                            // 0x0034adc4: lui $at, 0x49
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x0034adc8: lb $v1, 0x12a1($at)
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0034adcc: sltiu $at, $v1, 2
    if (at != 0) goto label_0x34afa0;                           // 0x0034add0: bnez $at, 0x34afa0
    /* nop */                                                   // 0x0034add4: nop 
label_0x34add8:
    a0 = 0x63;                                                  // 0x0034add8: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0034addc: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0034ade0: lui $a1, 1
    at = 0x29 << 16;                                            // 0x0034ade4: lui $at, 0x29
    a0 = g_0024b004;  // Global at 0x0024b004 (gp-0x60ec)       // 0x0034ade8: lw $a0, -0x60ec($gp)
    a2 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034adec: lw $a2, -0x84($at)
    v1 = 0x1c0;                                                 // 0x0034adf0: addiu $v1, $zero, 0x1c0
    g_0024b018 = v1;  // Global at 0x0024b018 (gp-0x60d8)       // 0x0034adf4: sh $v1, -0x60d8($gp)
    v1 = g_0024b000;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034adf8: lw $v1, -0x60f0($gp)
    g_0024b014 = 0;  // Global at 0x0024b014 (gp-0x60dc)        // 0x0034adfc: sh $zero, -0x60dc($gp)
    g_0024b010 = 0;  // Global at 0x0024b010 (gp-0x60e0)        // 0x0034ae00: sh $zero, -0x60e0($gp)
    a0 = a0 << 0x12;                                            // 0x0034ae04: sll $a0, $a0, 0x12
    at = 0x31 << 16;                                            // 0x0034ae08: lui $at, 0x31
    g_0024b01c = a2;  // Global at 0x0024b01c (gp-0x60d4)       // 0x0034ae0c: sh $a2, -0x60d4($gp)
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034ae10: lw $a1, 0x37fc($at)
    a0 = a1 + a0;                                               // 0x0034ae14: addu $a0, $a1, $a0
    g_0024b024 = a0;  // Global at 0x0024b024 (gp-0x60cc)       // 0x0034ae18: sw $a0, -0x60cc($gp)
    s0 = g_0024b024;  // Global at 0x0024b024 (gp-0x60cc)       // 0x0034ae1c: lw $s0, -0x60cc($gp)
    g_0024b020 = a0;  // Global at 0x0024b020 (gp-0x60d0)       // 0x0034ae20: sw $a0, -0x60d0($gp)
    if (v1 == 0) goto label_0x34aec8;                           // 0x0034ae24: beqz $v1, 0x34aec8
    g_0024b028 = a0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034ae28: sw $a0, -0x60c8($gp)
    func_0034bab0();  // 34bab0                                 // 0x0034ae2c: jal 0x34bab0
    /* nop */                                                   // 0x0034ae30: nop 
    goto label_0x34ae98;                                        // 0x0034ae34: b 0x34ae98
    s1 = 0;                                                     // 0x0034ae38: move $s1, $zero
label_0x34ae3c:
    v1 = v1 << 4;                                               // 0x0034ae3c: sll $v1, $v1, 4
    v0 = v0 + 0x1470;                                           // 0x0034ae40: addiu $v0, $v0, 0x1470
    v1 = v0 + v1;                                               // 0x0034ae44: addu $v1, $v0, $v1
    a0 = *(int32_t*)(v1);                                       // 0x0034ae48: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x34ae90;                           // 0x0034ae4c: beqz $a0, 0x34ae90
    v0 = s1 + 1;                                                // 0x0034ae50: addiu $v0, $s1, 1
    *(uint32_t*)(v1) = 0;                                       // 0x0034ae54: sw $zero, 0($v1)
    at = 0x54 << 16;                                            // 0x0034ae58: lui $at, 0x54
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x0034ae5c: lwc1 $f0, 4($v1)
    v0 = 0x3f80 << 16;                                          // 0x0034ae60: lui $v0, 0x3f80
    *(float*)((at) + 0x1460) = FPU_F0;  // Store float          // 0x0034ae64: swc1 $f0, 0x1460($at)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0034ae68: lwc1 $f0, 8($v1)
    at = 0x54 << 16;                                            // 0x0034ae6c: lui $at, 0x54
    *(float*)((at) + 0x1464) = FPU_F0;  // Store float          // 0x0034ae70: swc1 $f0, 0x1464($at)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x0034ae74: lwc1 $f0, 0xc($v1)
    at = 0x54 << 16;                                            // 0x0034ae78: lui $at, 0x54
    *(float*)((at) + 0x1468) = FPU_F0;  // Store float          // 0x0034ae7c: swc1 $f0, 0x1468($at)
    at = 0x54 << 16;                                            // 0x0034ae80: lui $at, 0x54
    func_0034afd0();  // 34afd0                                 // 0x0034ae84: jal 0x34afd0
    g_0054146c = v0;  // Global at 0x0054146c                   // 0x0034ae88: sw $v0, 0x146c($at)
    v0 = s1 + 1;                                                // 0x0034ae8c: addiu $v0, $s1, 1
label_0x34ae90:
    s1 = (int64_t)v0 << 0x30;                                   // 0x0034ae90: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0034ae94: dsra32 $s1, $s1, 0x10
label_0x34ae98:
    v0 = g_0024b000;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034ae98: lw $v0, -0x60f0($gp)
    v1 = (int64_t)s1 << 0x30;                                   // 0x0034ae9c: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0034aea0: dsra32 $v1, $v1, 0x10
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0034aea4: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x34ae3c;                           // 0x0034aea8: bnez $v0, 0x34ae3c
    v0 = 0x54 << 16;                                            // 0x0034aeac: lui $v0, 0x54
    at = 0x31 << 16;                                            // 0x0034aeb0: lui $at, 0x31
    a0 = g_003134dc;  // Global at 0x003134dc                   // 0x0034aeb4: lhu $a0, 0x34dc($at)
    func_0034bcd0();  // 34bcd0                                 // 0x0034aeb8: jal 0x34bcd0
    g_0024b000 = 0;  // Global at 0x0024b000 (gp-0x60f0)        // 0x0034aebc: sw $zero, -0x60f0($gp)
    goto label_0x34aef4;                                        // 0x0034aec0: b 0x34aef4
    v1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034aec4: lw $v1, -0x60c8($gp)
label_0x34aec8:
    at = 0x49 << 16;                                            // 0x0034aec8: lui $at, 0x49
    v1 = 2;                                                     // 0x0034aecc: addiu $v1, $zero, 2
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x0034aed0: lb $a0, 0x12a0($at)
    if (a0 != v1) goto label_0x34aef0;                          // 0x0034aed4: bne $a0, $v1, 0x34aef0
    /* nop */                                                   // 0x0034aed8: nop 
    func_0034bab0();  // 34bab0                                 // 0x0034aedc: jal 0x34bab0
    /* nop */                                                   // 0x0034aee0: nop 
    at = 0x31 << 16;                                            // 0x0034aee4: lui $at, 0x31
    func_0034bcd0();  // 34bcd0                                 // 0x0034aee8: jal 0x34bcd0
    a0 = g_003134dc;  // Global at 0x003134dc                   // 0x0034aeec: lhu $a0, 0x34dc($at)
label_0x34aef0:
    v1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034aef0: lw $v1, -0x60c8($gp)
label_0x34aef4:
    a2 = g_0024b024;  // Global at 0x0024b024 (gp-0x60cc)       // 0x0034aef4: lw $a2, -0x60cc($gp)
    at = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x0034aef8: sltu $at, $a2, $v1
    if (at == 0) goto label_0x34afa0;                           // 0x0034aefc: beqz $at, 0x34afa0
    /* nop */                                                   // 0x0034af00: nop 
    v1 = v1 - a2;                                               // 0x0034af04: subu $v1, $v1, $a2
    if (v1 >= 0) goto label_0x34af18;                           // 0x0034af08: bgez $v1, 0x34af18
    v0 = v1 >> 4;                                               // 0x0034af0c: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x0034af10: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x0034af14: sra $v0, $v0, 4
label_0x34af18:
    t0 = v0 + -1;                                               // 0x0034af18: addiu $t0, $v0, -1
    v1 = 0x7000 << 16;                                          // 0x0034af1c: lui $v1, 0x7000
    a1 = t0 + v1;                                               // 0x0034af20: addu $a1, $t0, $v1
    v0 = 0x8000 << 16;                                          // 0x0034af24: lui $v0, 0x8000
    a1 = a1 | v0;                                               // 0x0034af28: or $a1, $a1, $v0
    a0 = (int64_t)s0 << 0x24;                                   // 0x0034af2c: dsll32 $a0, $s0, 4
    a1 = (int64_t)a1 << 0x20;                                   // 0x0034af30: dsll32 $a1, $a1, 0
    v0 = 0x5000 << 16;                                          // 0x0034af34: lui $v0, 0x5000
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x0034af38: dsrl32 $a1, $a1, 0
    a3 = t0 | v0;                                               // 0x0034af3c: or $a3, $t0, $v0
    v1 = 0x1300 << 16;                                          // 0x0034af40: lui $v1, 0x1300
    *(uint64_t*)(a2) = a1;                                      // 0x0034af44: sd $a1, 0($a2)
    *(uint32_t*)((a2) + 8) = v1;                                // 0x0034af48: sw $v1, 8($a2)
    v0 = t0 + -1;                                               // 0x0034af4c: addiu $v0, $t0, -1
    a2 = g_0024b024;  // Global at 0x0024b024 (gp-0x60cc)       // 0x0034af50: lw $a2, -0x60cc($gp)
    a1 = (int64_t)v0 << 0x20;                                   // 0x0034af54: dsll32 $a1, $v0, 0
    v0 = 0x1000 << 16;                                          // 0x0034af58: lui $v0, 0x1000
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x0034af5c: dsrl32 $a1, $a1, 0
    v1 = (int64_t)v0 << 0x20;                                   // 0x0034af60: dsll32 $v1, $v0, 0
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x0034af64: dsrl32 $a0, $a0, 4
    v0 = 0 | 0x8000;                                            // 0x0034af68: ori $v0, $zero, 0x8000
    v1 = v0 | v1;                                               // 0x0034af6c: or $v1, $v0, $v1
    v1 = a1 | v1;                                               // 0x0034af70: or $v1, $a1, $v1
    v0 = 0xe;                                                   // 0x0034af74: addiu $v0, $zero, 0xe
    *(uint32_t*)((a2) + 0xc) = a3;                              // 0x0034af78: sw $a3, 0xc($a2)
    a1 = 0x29 << 16;                                            // 0x0034af7c: lui $a1, 0x29
    a2 = g_0024b024;  // Global at 0x0024b024 (gp-0x60cc)       // 0x0034af80: lw $a2, -0x60cc($gp)
    a1 = 0x0028fcb0;  // a1 + -0x350                            // 0x0034af84: addiu $a1, $a1, -0x350
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x0034af88: sd $v1, 0x10($a2)
    func_0018cd80();  // 18cd80                                 // 0x0034af8c: jal 0x18cd80
    *(uint64_t*)((a2) + 0x18) = v0;                             // 0x0034af90: sd $v0, 0x18($a2)
    a0 = g_0024ac94;  // Global at 0x0024ac94 (gp-0x645c)       // 0x0034af94: lw $a0, -0x645c($gp)
    func_00197a10();  // 197a10                                 // 0x0034af98: jal 0x197a10
    a1 = 2;                                                     // 0x0034af9c: addiu $a1, $zero, 2
label_0x34afa0:
    v1 = g_0024b004;  // Global at 0x0024b004 (gp-0x60ec)       // 0x0034afa0: lw $v1, -0x60ec($gp)
    g_0024b000 = 0;  // Global at 0x0024b000 (gp-0x60f0)        // 0x0034afa4: sw $zero, -0x60f0($gp)
    v1 = v1 ^ 1;                                                // 0x0034afa8: xori $v1, $v1, 1
    g_0024b004 = v1;  // Global at 0x0024b004 (gp-0x60ec)       // 0x0034afac: sw $v1, -0x60ec($gp)
label_0x34afb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034afb0: ld $ra, 0x20($sp)
label_0x34afb4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034afb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034afb8: lq $s0, 0($sp)
    return;                                                     // 0x0034afbc: jr $ra
    sp = sp + 0x30;                                             // 0x0034afc0: addiu $sp, $sp, 0x30
}