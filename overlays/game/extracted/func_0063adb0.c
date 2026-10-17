void func_0063adb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063adb0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063adb4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063adb8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063adbc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x0063adc0: lbu $v1, 0x148($a0)
    if (v1 == 0) goto label_0x63ae08;                           // 0x0063adc4: beqz $v1, 0x63ae08
    s0 = *(int32_t*)((a0) + 0xb3c);                             // 0x0063adc8: lw $s0, 0xb3c($a0)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x0063adcc: lbu $v1, 0x14a($a0)
    if (v1 != 0) goto label_0x63af84;                           // 0x0063add0: bnez $v1, 0x63af84
    /* nop */                                                   // 0x0063add4: nop 
    a1 = *(uint8_t*)((a0) + 0x14b);                             // 0x0063add8: lbu $a1, 0x14b($a0)
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0063addc: lw $v1, -0x6124($gp)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0063ade0: sltu $at, $a1, $v1
    if (at == 0) goto label_0x63af84;                           // 0x0063ade4: beqz $at, 0x63af84
    /* nop */                                                   // 0x0063ade8: nop 
    a0 = a1 << 4;                                               // 0x0063adec: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x0063adf0: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x0063adf4: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0063adf8: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0063adfc: sll $a0, $a0, 8
    goto label_0x63ae34;                                        // 0x0063ae00: b 0x63ae34
    s1 = v1 + a0;                                               // 0x0063ae04: addu $s1, $v1, $a0
label_0x63ae08:
    a1 = *(uint8_t*)((a0) + 0x149);                             // 0x0063ae08: lbu $a1, 0x149($a0)
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0063ae0c: lw $v1, -0x6124($gp)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0063ae10: sltu $at, $a1, $v1
    if (at == 0) goto label_0x63af84;                           // 0x0063ae14: beqz $at, 0x63af84
    /* nop */                                                   // 0x0063ae18: nop 
    a0 = a1 << 4;                                               // 0x0063ae1c: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x0063ae20: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x0063ae24: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0063ae28: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0063ae2c: sll $a0, $a0, 8
    s1 = v1 + a0;                                               // 0x0063ae30: addu $s1, $v1, $a0
label_0x63ae34:
    if (s0 == 0) goto label_0x63af84;                           // 0x0063ae34: beqz $s0, 0x63af84
    /* nop */                                                   // 0x0063ae38: nop 
    v1 = *(int8_t*)(s0);                                        // 0x0063ae3c: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x63af84;                           // 0x0063ae40: beqz $v1, 0x63af84
    /* nop */                                                   // 0x0063ae44: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0063ae48: lb $v1, 1($s0)
    if (v1 != 0) goto label_0x63ae5c;                           // 0x0063ae4c: bnez $v1, 0x63ae5c
    /* nop */                                                   // 0x0063ae50: nop 
    goto label_0x63af88;                                        // 0x0063ae54: b 0x63af88
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063ae58: ld $ra, 0x20($sp)
label_0x63ae5c:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063ae5c: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x63ae7c;                           // 0x0063ae60: bnez $v1, 0x63ae7c
    a0 = s1;                                                    // 0x0063ae64: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0063ae68: lbu $a0, 3($s1)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063ae6c: lbu $v1, 3($s0)
    if (a0 == v1) goto label_0x63af84;                          // 0x0063ae70: beq $a0, $v1, 0x63af84
    /* nop */                                                   // 0x0063ae74: nop 
    a0 = s1;                                                    // 0x0063ae78: move $a0, $s1
label_0x63ae7c:
    func_001afb80();  // 1afb80                                 // 0x0063ae7c: jal 0x1afb80
    /* nop */                                                   // 0x0063ae80: nop 
    v1 = 1;                                                     // 0x0063ae84: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63aedc;                          // 0x0063ae88: bne $v0, $v1, 0x63aedc
    a0 = s0;                                                    // 0x0063ae8c: move $a0, $s0
    at = 0x39 << 16;                                            // 0x0063ae90: lui $at, 0x39
    v0 = g_0038ae12;  // Global at 0x0038ae12                   // 0x0063ae94: lhu $v0, -0x51ee($at)
    v0 = v0 + 1;                                                // 0x0063ae98: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063ae9c: lui $at, 0x39
    g_0038ae12 = v0;  // Global at 0x0038ae12                   // 0x0063aea0: sh $v0, -0x51ee($at)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0063aea4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x63aed8;                           // 0x0063aea8: bnez $v0, 0x63aed8
    /* nop */                                                   // 0x0063aeac: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063aeb0: lbu $v1, 0xbb0($s0)
    a0 = 7;                                                     // 0x0063aeb4: addiu $a0, $zero, 7
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0063aeb8: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x0063aebc: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x0063aec0: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x0063aec4: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0063aec8: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x0063aecc: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x0063aed0: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x0063aed4: andi $a1, $v0, 0xffff
label_0x63aed8:
    a0 = s0;                                                    // 0x0063aed8: move $a0, $s0
label_0x63aedc:
    func_001afb80();  // 1afb80                                 // 0x0063aedc: jal 0x1afb80
    /* nop */                                                   // 0x0063aee0: nop 
    v1 = 1;                                                     // 0x0063aee4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63af24;                          // 0x0063aee8: bne $v0, $v1, 0x63af24
    /* nop */                                                   // 0x0063aeec: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063aef0: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x63af24;                           // 0x0063aef4: bnez $v1, 0x63af24
    /* nop */                                                   // 0x0063aef8: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063aefc: lbu $v1, 0xbb0($s1)
    a0 = 8;                                                     // 0x0063af00: addiu $a0, $zero, 8
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x0063af04: lhu $v0, 0xbc8($s1)
    a2 = 0;                                                     // 0x0063af08: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x0063af0c: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x0063af10: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0063af14: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x0063af18: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x0063af1c: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x0063af20: andi $a1, $v0, 0xffff
label_0x63af24:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0063af24: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x63af38;                           // 0x0063af28: bnez $v1, 0x63af38
    /* nop */                                                   // 0x0063af2c: nop 
    *(uint8_t*)((s1) + 0x1097) = 0;                             // 0x0063af30: sb $zero, 0x1097($s1)
    *(uint8_t*)((s1) + 0x1096) = 0;                             // 0x0063af34: sb $zero, 0x1096($s1)
label_0x63af38:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063af38: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x63af4c;                           // 0x0063af3c: bnez $v1, 0x63af4c
    /* nop */                                                   // 0x0063af40: nop 
    *(uint8_t*)((s0) + 0x1097) = 0;                             // 0x0063af44: sb $zero, 0x1097($s0)
    *(uint8_t*)((s0) + 0x1096) = 0;                             // 0x0063af48: sb $zero, 0x1096($s0)
label_0x63af4c:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0063af4c: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x63af84;                           // 0x0063af50: bnez $v1, 0x63af84
    /* nop */                                                   // 0x0063af54: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063af58: lbu $v1, 2($s0)
    if (v1 == 0) goto label_0x63af6c;                           // 0x0063af5c: beqz $v1, 0x63af6c
    /* nop */                                                   // 0x0063af60: nop 
    goto label_0x63af84;                                        // 0x0063af64: b 0x63af84
    /* nop */                                                   // 0x0063af68: nop 
label_0x63af6c:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063af6c: lbu $v1, 3($s0)
    v1 = v1 + 1;                                                // 0x0063af70: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x1096) = v1;                            // 0x0063af74: sb $v1, 0x1096($s1)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0063af78: lbu $v1, 3($s1)
    v1 = v1 + 1;                                                // 0x0063af7c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x1097) = v1;                            // 0x0063af80: sb $v1, 0x1097($s0)
label_0x63af84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063af84: ld $ra, 0x20($sp)
label_0x63af88:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063af88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063af8c: lq $s0, 0($sp)
    return;                                                     // 0x0063af90: jr $ra
    sp = sp + 0x30;                                             // 0x0063af94: addiu $sp, $sp, 0x30
}