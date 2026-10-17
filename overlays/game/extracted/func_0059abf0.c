void func_0059abf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0059abf0: addiu $sp, $sp, -0xc0
    a2 = 0x72 << 16;                                            // 0x0059abf4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059abf8: sd $ra, 0x20($sp)
    a2 = 0x00718e50;  // a2 + -0x71b0                           // 0x0059abfc: addiu $a2, $a2, -0x71b0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ac00: sq $s1, 0x10($sp)
    a1 = sp + 0x70;                                             // 0x0059ac04: addiu $a1, $sp, 0x70
    *(vec128_t*)(sp) = s0;                                      // 0x0059ac08: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059ac0c: move $s1, $a0
    v1 = g_00718e50;  // Global at 0x00718e50                   // 0x0059ac10: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0059ac14: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0059ac18: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0059ac1c: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x0059ac20: lw $s0, 0x34($a0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0059ac24: lbu $a0, 2($s0)
    if (a0 == 0) goto label_0x59ac3c;                           // 0x0059ac28: beqz $a0, 0x59ac3c
    /* nop */                                                   // 0x0059ac2c: nop 
    v1 = 1;                                                     // 0x0059ac30: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x59b074;                          // 0x0059ac34: bne $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059ac38: nop 
label_0x59ac3c:
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059ac3c: lw $a0, 0x4c($s1)
    v1 = 3;                                                     // 0x0059ac40: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59b074;                          // 0x0059ac44: beq $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059ac48: nop 
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x0059ac4c: lw $a1, 0x48($s1)
    a0 = 0;                                                     // 0x0059ac50: move $a0, $zero
    a2 = 0;                                                     // 0x0059ac54: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059ac58: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0059ac5c: addiu $a3, $sp, 0x30
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x0059ac60: lw $v1, 0x60($s1)
    v0 = 0x47 << 16;                                            // 0x0059ac64: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059ac68: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x90;                                             // 0x0059ac6c: addiu $a0, $sp, 0x90
    v1 = v1 << 6;                                               // 0x0059ac70: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059ac74: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059ac78: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059ac7c: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0059ac80: lbu $v1, 2($s0)
    a1 = 1;                                                     // 0x0059ac84: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59aef8;                          // 0x0059ac88: beq $v1, $a1, 0x59aef8
    /* nop */                                                   // 0x0059ac8c: nop 
    if (v1 == 0) goto label_0x59aca0;                           // 0x0059ac90: beqz $v1, 0x59aca0
    /* nop */                                                   // 0x0059ac94: nop 
    goto label_0x59b060;                                        // 0x0059ac98: b 0x59b060
    v1 = 1;                                                     // 0x0059ac9c: addiu $v1, $zero, 1
label_0x59aca0:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0059aca0: lbu $a0, 0x54b($s0)
    v1 = 0x1a;                                                  // 0x0059aca4: addiu $v1, $zero, 0x1a
    if (a0 != v1) goto label_0x59adcc;                          // 0x0059aca8: bne $a0, $v1, 0x59adcc
    /* nop */                                                   // 0x0059acac: nop 
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059acb0: lw $a0, 0x4c($s1)
    v1 = 5;                                                     // 0x0059acb4: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x59ad4c;                          // 0x0059acb8: beq $a0, $v1, 0x59ad4c
    /* nop */                                                   // 0x0059acbc: nop 
    v1 = 4;                                                     // 0x0059acc0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59acec;                          // 0x0059acc4: beq $a0, $v1, 0x59acec
    /* nop */                                                   // 0x0059acc8: nop 
    v1 = 6;                                                     // 0x0059accc: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x59b074;                          // 0x0059acd0: beq $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059acd4: nop 
    v1 = 2;                                                     // 0x0059acd8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59b074;                          // 0x0059acdc: beq $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059ace0: nop 
    goto label_0x59adac;                                        // 0x0059ace4: b 0x59adac
    v0 = 0xe;                                                   // 0x0059ace8: addiu $v0, $zero, 0xe
label_0x59acec:
    func_001afb80();  // 1afb80                                 // 0x0059acec: jal 0x1afb80
    a0 = s0;                                                    // 0x0059acf0: move $a0, $s0
    if (v0 == 0) goto label_0x59ad38;                           // 0x0059acf4: beqz $v0, 0x59ad38
    a0 = 0xf;                                                   // 0x0059acf8: addiu $a0, $zero, 0xf
    at = 0x31 << 16;                                            // 0x0059acfc: lui $at, 0x31
    a1 = *(int32_t*)((s1) + 0x5c);                              // 0x0059ad00: lw $a1, 0x5c($s1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0059ad04: lhu $v1, 0x37ba($at)
    a0 = 4;                                                     // 0x0059ad08: addiu $a0, $zero, 4
    at = 0x49 << 16;                                            // 0x0059ad0c: lui $at, 0x49
    g_004912d7 = a0;  // Global at 0x004912d7                   // 0x0059ad10: sb $a0, 0x12d7($at)
    a0 = a1 | 0x80;                                             // 0x0059ad14: ori $a0, $a1, 0x80
    at = 0x49 << 16;                                            // 0x0059ad18: lui $at, 0x49
    g_004912d5 = a0;  // Global at 0x004912d5                   // 0x0059ad1c: sb $a0, 0x12d5($at)
    at = 0x31 << 16;                                            // 0x0059ad20: lui $at, 0x31
    g_003137c0 = v1;  // Global at 0x003137c0                   // 0x0059ad24: sh $v1, 0x37c0($at)
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059ad28: lw $v1, 0x58($s1)
    at = 0x31 << 16;                                            // 0x0059ad2c: lui $at, 0x31
    g_003137c2 = v1;  // Global at 0x003137c2                   // 0x0059ad30: sh $v1, 0x37c2($at)
    a0 = 0xf;                                                   // 0x0059ad34: addiu $a0, $zero, 0xf
label_0x59ad38:
    v1 = 1;                                                     // 0x0059ad38: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = a0;                             // 0x0059ad3c: sb $a0, 0xab9($s0)
    *(uint8_t*)((s0) + 0xaba) = v1;                             // 0x0059ad40: sb $v1, 0xaba($s0)
    goto label_0x59b074;                                        // 0x0059ad44: b 0x59b074
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059ad48: sb $v1, 0xab8($s0)
label_0x59ad4c:
    func_001afb80();  // 1afb80                                 // 0x0059ad4c: jal 0x1afb80
    a0 = s0;                                                    // 0x0059ad50: move $a0, $s0
    if (v0 == 0) goto label_0x59ad94;                           // 0x0059ad54: beqz $v0, 0x59ad94
    a0 = 0x10;                                                  // 0x0059ad58: addiu $a0, $zero, 0x10
    at = 0x31 << 16;                                            // 0x0059ad5c: lui $at, 0x31
    a1 = *(int32_t*)((s1) + 0x5c);                              // 0x0059ad60: lw $a1, 0x5c($s1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0059ad64: lhu $v1, 0x37ba($at)
    a0 = 4;                                                     // 0x0059ad68: addiu $a0, $zero, 4
    at = 0x49 << 16;                                            // 0x0059ad6c: lui $at, 0x49
    g_004912d5 = a1;  // Global at 0x004912d5                   // 0x0059ad70: sb $a1, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x0059ad74: lui $at, 0x49
    g_004912d7 = a0;  // Global at 0x004912d7                   // 0x0059ad78: sb $a0, 0x12d7($at)
    at = 0x31 << 16;                                            // 0x0059ad7c: lui $at, 0x31
    g_003137c0 = v1;  // Global at 0x003137c0                   // 0x0059ad80: sh $v1, 0x37c0($at)
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059ad84: lw $v1, 0x58($s1)
    at = 0x31 << 16;                                            // 0x0059ad88: lui $at, 0x31
    g_003137c2 = v1;  // Global at 0x003137c2                   // 0x0059ad8c: sh $v1, 0x37c2($at)
    a0 = 0x10;                                                  // 0x0059ad90: addiu $a0, $zero, 0x10
label_0x59ad94:
    v1 = 1;                                                     // 0x0059ad94: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = a0;                             // 0x0059ad98: sb $a0, 0xab9($s0)
    *(uint8_t*)((s0) + 0xaba) = v1;                             // 0x0059ad9c: sb $v1, 0xaba($s0)
    goto label_0x59b074;                                        // 0x0059ada0: b 0x59b074
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059ada4: sb $v1, 0xab8($s0)
    v0 = 0xe;                                                   // 0x0059ada8: addiu $v0, $zero, 0xe
label_0x59adac:
    a0 = s0 + 0xabc;                                            // 0x0059adac: addiu $a0, $s0, 0xabc
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059adb0: sb $v0, 0xab9($s0)
    func_00191c80();  // 191c80                                 // 0x0059adb4: jal 0x191c80
    a1 = sp + 0x90;                                             // 0x0059adb8: addiu $a1, $sp, 0x90
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x0059adbc: lwc1 $f0, 0x20($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059adc0: cvt.s.w $f0, $f0
    goto label_0x59b05c;                                        // 0x0059adc4: b 0x59b05c
    *(float*)((s0) + 0xac0) = FPU_F0;  // Store float           // 0x0059adc8: swc1 $f0, 0xac0($s0)
label_0x59adcc:
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059adcc: lw $a0, 0x4c($s1)
    v1 = 4;                                                     // 0x0059add0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59b074;                          // 0x0059add4: beq $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059add8: nop 
    v0 = 6;                                                     // 0x0059addc: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x59ae18;                          // 0x0059ade0: beq $a0, $v0, 0x59ae18
    /* nop */                                                   // 0x0059ade4: nop 
    v0 = 2;                                                     // 0x0059ade8: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x59adfc;                          // 0x0059adec: beq $a0, $v0, 0x59adfc
    /* nop */                                                   // 0x0059adf0: nop 
    goto label_0x59ae34;                                        // 0x0059adf4: b 0x59ae34
    /* nop */                                                   // 0x0059adf8: nop 
label_0x59adfc:
    a1 = 0x72 << 16;                                            // 0x0059adfc: lui $a1, 0x72
    a0 = sp + 0xb0;                                             // 0x0059ae00: addiu $a0, $sp, 0xb0
    a1 = 0x007196d8;  // a1 + -0x6928                           // 0x0059ae04: addiu $a1, $a1, -0x6928
    func_00191780();  // 191780                                 // 0x0059ae08: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059ae0c: addiu $a2, $sp, 0x30
    goto label_0x59ae4c;                                        // 0x0059ae10: b 0x59ae4c
    a0 = sp + 0x80;                                             // 0x0059ae14: addiu $a0, $sp, 0x80
label_0x59ae18:
    a1 = 0x72 << 16;                                            // 0x0059ae18: lui $a1, 0x72
    a0 = sp + 0xb0;                                             // 0x0059ae1c: addiu $a0, $sp, 0xb0
    a1 = 0x007196f0;  // a1 + -0x6910                           // 0x0059ae20: addiu $a1, $a1, -0x6910
    func_00191780();  // 191780                                 // 0x0059ae24: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059ae28: addiu $a2, $sp, 0x30
    goto label_0x59ae48;                                        // 0x0059ae2c: b 0x59ae48
    /* nop */                                                   // 0x0059ae30: nop 
label_0x59ae34:
    a1 = 0x72 << 16;                                            // 0x0059ae34: lui $a1, 0x72
    a0 = sp + 0xb0;                                             // 0x0059ae38: addiu $a0, $sp, 0xb0
    a1 = 0x007196c0;  // a1 + -0x6940                           // 0x0059ae3c: addiu $a1, $a1, -0x6940
    func_00191780();  // 191780                                 // 0x0059ae40: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059ae44: addiu $a2, $sp, 0x30
label_0x59ae48:
    a0 = sp + 0x80;                                             // 0x0059ae48: addiu $a0, $sp, 0x80
label_0x59ae4c:
    a1 = sp + 0x90;                                             // 0x0059ae4c: addiu $a1, $sp, 0x90
    func_003434f0();  // 3434f0                                 // 0x0059ae50: jal 0x3434f0
    a2 = sp + 0xb0;                                             // 0x0059ae54: addiu $a2, $sp, 0xb0
    func_00191b30();  // 191b30                                 // 0x0059ae58: jal 0x191b30
    a0 = sp + 0xb0;                                             // 0x0059ae5c: addiu $a0, $sp, 0xb0
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0059ae60: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0059ae64: move $a0, $zero
    a2 = 0;                                                     // 0x0059ae68: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059ae6c: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0059ae70: addiu $a3, $sp, 0x30
    a0 = sp + 0xa0;                                             // 0x0059ae74: addiu $a0, $sp, 0xa0
    a1 = sp + 0x70;                                             // 0x0059ae78: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x0059ae7c: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059ae80: addiu $a2, $sp, 0x30
    a0 = sp + 0xb0;                                             // 0x0059ae84: addiu $a0, $sp, 0xb0
    func_00191ba0();  // 191ba0                                 // 0x0059ae88: jal 0x191ba0
    a1 = sp + 0xa0;                                             // 0x0059ae8c: addiu $a1, $sp, 0xa0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059ae90: mtc1 $zero, $f1
    /* nop */                                                   // 0x0059ae94: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0059ae98: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x59b074;                         // 0x0059ae9c: bc1f 0x59b074
    /* nop */                                                   // 0x0059aea0: nop 
    a0 = s0 + 0xabc;                                            // 0x0059aea4: addiu $a0, $s0, 0xabc
    func_00191c80();  // 191c80                                 // 0x0059aea8: jal 0x191c80
    a1 = sp + 0x80;                                             // 0x0059aeac: addiu $a1, $sp, 0x80
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059aeb0: lw $a0, 0x4c($s1)
    v1 = 6;                                                     // 0x0059aeb4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x59aee4;                          // 0x0059aeb8: beq $a0, $v1, 0x59aee4
    v1 = 0x16;                                                  // 0x0059aebc: addiu $v1, $zero, 0x16
    v1 = 2;                                                     // 0x0059aec0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59aed8;                          // 0x0059aec4: beq $a0, $v1, 0x59aed8
    v1 = 0xd;                                                   // 0x0059aec8: addiu $v1, $zero, 0xd
    goto label_0x59aef0;                                        // 0x0059aecc: b 0x59aef0
    v1 = 0xb;                                                   // 0x0059aed0: addiu $v1, $zero, 0xb
    v1 = 0xd;                                                   // 0x0059aed4: addiu $v1, $zero, 0xd
label_0x59aed8:
    goto label_0x59b05c;                                        // 0x0059aed8: b 0x59b05c
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059aedc: sb $v1, 0xab9($s0)
    v1 = 0x16;                                                  // 0x0059aee0: addiu $v1, $zero, 0x16
label_0x59aee4:
    goto label_0x59b05c;                                        // 0x0059aee4: b 0x59b05c
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059aee8: sb $v1, 0xab9($s0)
    v1 = 0xb;                                                   // 0x0059aeec: addiu $v1, $zero, 0xb
label_0x59aef0:
    goto label_0x59b05c;                                        // 0x0059aef0: b 0x59b05c
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059aef4: sb $v1, 0xab9($s0)
label_0x59aef8:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0059aef8: lbu $a0, 0x54b($s0)
    v1 = 0x1a;                                                  // 0x0059aefc: addiu $v1, $zero, 0x1a
    if (a0 != v1) goto label_0x59af84;                          // 0x0059af00: bne $a0, $v1, 0x59af84
    /* nop */                                                   // 0x0059af04: nop 
    a2 = *(int32_t*)((s1) + 0x4c);                              // 0x0059af08: lw $a2, 0x4c($s1)
    a0 = 2;                                                     // 0x0059af0c: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x59b074;                          // 0x0059af10: beq $a2, $a0, 0x59b074
    /* nop */                                                   // 0x0059af14: nop 
    v1 = 5;                                                     // 0x0059af18: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x59af54;                          // 0x0059af1c: beq $a2, $v1, 0x59af54
    v1 = 0x10;                                                  // 0x0059af20: addiu $v1, $zero, 0x10
    v1 = 4;                                                     // 0x0059af24: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x59af44;                          // 0x0059af28: beq $a2, $v1, 0x59af44
    v1 = 0xf;                                                   // 0x0059af2c: addiu $v1, $zero, 0xf
    if (a2 == a0) goto label_0x59b074;                          // 0x0059af30: beq $a2, $a0, 0x59b074
    /* nop */                                                   // 0x0059af34: nop 
    goto label_0x59af64;                                        // 0x0059af38: b 0x59af64
    v0 = 0xe;                                                   // 0x0059af3c: addiu $v0, $zero, 0xe
    v1 = 0xf;                                                   // 0x0059af40: addiu $v1, $zero, 0xf
label_0x59af44:
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059af44: sb $v1, 0xab9($s0)
    goto label_0x59b074;                                        // 0x0059af48: b 0x59b074
    *(uint8_t*)((s0) + 0xab8) = a1;                             // 0x0059af4c: sb $a1, 0xab8($s0)
    v1 = 0x10;                                                  // 0x0059af50: addiu $v1, $zero, 0x10
label_0x59af54:
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059af54: sb $v1, 0xab9($s0)
    goto label_0x59b074;                                        // 0x0059af58: b 0x59b074
    *(uint8_t*)((s0) + 0xab8) = a1;                             // 0x0059af5c: sb $a1, 0xab8($s0)
    v0 = 0xe;                                                   // 0x0059af60: addiu $v0, $zero, 0xe
label_0x59af64:
    a0 = s0 + 0xabc;                                            // 0x0059af64: addiu $a0, $s0, 0xabc
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059af68: sb $v0, 0xab9($s0)
    func_00191c80();  // 191c80                                 // 0x0059af6c: jal 0x191c80
    a1 = sp + 0x90;                                             // 0x0059af70: addiu $a1, $sp, 0x90
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x0059af74: lwc1 $f0, 0x20($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059af78: cvt.s.w $f0, $f0
    goto label_0x59b05c;                                        // 0x0059af7c: b 0x59b05c
    *(float*)((s0) + 0xac0) = FPU_F0;  // Store float           // 0x0059af80: swc1 $f0, 0xac0($s0)
label_0x59af84:
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059af84: lw $a0, 0x4c($s1)
    v1 = 4;                                                     // 0x0059af88: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59b074;                          // 0x0059af8c: beq $a0, $v1, 0x59b074
    /* nop */                                                   // 0x0059af90: nop 
    v0 = 2;                                                     // 0x0059af94: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x59afbc;                          // 0x0059af98: beq $a0, $v0, 0x59afbc
    /* nop */                                                   // 0x0059af9c: nop 
    a1 = 0x72 << 16;                                            // 0x0059afa0: lui $a1, 0x72
    a0 = sp + 0xb0;                                             // 0x0059afa4: addiu $a0, $sp, 0xb0
    a1 = 0x007196c0;  // a1 + -0x6940                           // 0x0059afa8: addiu $a1, $a1, -0x6940
    func_00191780();  // 191780                                 // 0x0059afac: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059afb0: addiu $a2, $sp, 0x30
    goto label_0x59afd4;                                        // 0x0059afb4: b 0x59afd4
    a0 = sp + 0x80;                                             // 0x0059afb8: addiu $a0, $sp, 0x80
label_0x59afbc:
    a1 = 0x72 << 16;                                            // 0x0059afbc: lui $a1, 0x72
    a0 = sp + 0xb0;                                             // 0x0059afc0: addiu $a0, $sp, 0xb0
    a1 = 0x007196d8;  // a1 + -0x6928                           // 0x0059afc4: addiu $a1, $a1, -0x6928
    func_00191780();  // 191780                                 // 0x0059afc8: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059afcc: addiu $a2, $sp, 0x30
    a0 = sp + 0x80;                                             // 0x0059afd0: addiu $a0, $sp, 0x80
label_0x59afd4:
    a1 = sp + 0x90;                                             // 0x0059afd4: addiu $a1, $sp, 0x90
    func_003434f0();  // 3434f0                                 // 0x0059afd8: jal 0x3434f0
    a2 = sp + 0xb0;                                             // 0x0059afdc: addiu $a2, $sp, 0xb0
    func_00191b30();  // 191b30                                 // 0x0059afe0: jal 0x191b30
    a0 = sp + 0xb0;                                             // 0x0059afe4: addiu $a0, $sp, 0xb0
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0059afe8: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0059afec: move $a0, $zero
    a2 = 0;                                                     // 0x0059aff0: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059aff4: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0059aff8: addiu $a3, $sp, 0x30
    a0 = sp + 0xa0;                                             // 0x0059affc: addiu $a0, $sp, 0xa0
    a1 = sp + 0x70;                                             // 0x0059b000: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x0059b004: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0059b008: addiu $a2, $sp, 0x30
    a0 = sp + 0xb0;                                             // 0x0059b00c: addiu $a0, $sp, 0xb0
    func_00191ba0();  // 191ba0                                 // 0x0059b010: jal 0x191ba0
    a1 = sp + 0xa0;                                             // 0x0059b014: addiu $a1, $sp, 0xa0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059b018: mtc1 $zero, $f1
    /* nop */                                                   // 0x0059b01c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0059b020: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x59b074;                         // 0x0059b024: bc1f 0x59b074
    /* nop */                                                   // 0x0059b028: nop 
    a0 = s0 + 0xabc;                                            // 0x0059b02c: addiu $a0, $s0, 0xabc
    func_00191c80();  // 191c80                                 // 0x0059b030: jal 0x191c80
    a1 = sp + 0x80;                                             // 0x0059b034: addiu $a1, $sp, 0x80
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059b038: lw $a0, 0x4c($s1)
    v1 = 2;                                                     // 0x0059b03c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59b058;                          // 0x0059b040: beq $a0, $v1, 0x59b058
    v1 = 0xd;                                                   // 0x0059b044: addiu $v1, $zero, 0xd
    v1 = 0xb;                                                   // 0x0059b048: addiu $v1, $zero, 0xb
    goto label_0x59b05c;                                        // 0x0059b04c: b 0x59b05c
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059b050: sb $v1, 0xab9($s0)
    v1 = 0xd;                                                   // 0x0059b054: addiu $v1, $zero, 0xd
label_0x59b058:
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059b058: sb $v1, 0xab9($s0)
label_0x59b05c:
    v1 = 1;                                                     // 0x0059b05c: addiu $v1, $zero, 1
label_0x59b060:
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059b060: sb $v1, 0xab8($s0)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b064: lw $v1, 0x48($s1)
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b068: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x0059b06c: lw $v1, 0x60($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b070: sb $v1, 0xabb($s0)
label_0x59b074:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059b074: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b078: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b07c: lq $s0, 0($sp)
    return;                                                     // 0x0059b080: jr $ra
    sp = sp + 0xc0;                                             // 0x0059b084: addiu $sp, $sp, 0xc0
}