void func_0054adf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0054adf0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054adf4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054adf8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054adfc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054ae00: sq $s6, 0x70($sp)
    s7 = 0;                                                     // 0x0054ae04: move $s7, $zero
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054ae08: sq $s5, 0x60($sp)
    s6 = 0;                                                     // 0x0054ae0c: move $s6, $zero
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054ae10: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054ae14: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0054ae18: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054ae1c: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0054ae20: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054ae24: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054ae28: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0054ae2c: swc1 $f23, 0xc($sp)
    s0 = 0;                                                     // 0x0054ae30: move $s0, $zero
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054ae34: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054ae38: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054ae3c: swc1 $f20, 0($sp)
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0054ae40: mtc1 $zero, $f21
    *(uint32_t*)((sp) + 0xc4) = a2;                             // 0x0054ae44: sw $a2, 0xc4($sp)
    FPU_F23 = FPU_F12;                                          // 0x0054ae48: mov.s $f23, $f12
    goto label_0x54b0fc;                                        // 0x0054ae4c: b 0x54b0fc
    FPU_F22 = FPU_F13;                                          // 0x0054ae50: mov.s $f22, $f13
label_0x54ae54:
    v1 = s7 << 2;                                               // 0x0054ae54: sll $v1, $s7, 2
    v0 = v0 + 0x4e90;                                           // 0x0054ae58: addiu $v0, $v0, 0x4e90
    a0 = s4;                                                    // 0x0054ae5c: move $a0, $s4
    v0 = v0 + v1;                                               // 0x0054ae60: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0054ae64: lw $s1, 0($v0)
    func_0054b2b0();  // 54b2b0                                 // 0x0054ae68: jal 0x54b2b0
    a1 = s1;                                                    // 0x0054ae6c: move $a1, $s1
    if (v0 == 0) goto label_0x54b0f8;                           // 0x0054ae70: beqz $v0, 0x54b0f8
    /* nop */                                                   // 0x0054ae74: nop 
    fp = *(int32_t*)((s1) + 0x1d8);                             // 0x0054ae78: lw $fp, 0x1d8($s1)
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x0054ae7c: sw $zero, 0xb0($sp)
    s2 = *(int32_t*)((s1) + 0x1dc);                             // 0x0054ae80: lw $s2, 0x1dc($s1)
    goto label_0x54b0e8;                                        // 0x0054ae84: b 0x54b0e8
    s5 = 0;                                                     // 0x0054ae88: move $s5, $zero
label_0x54ae8c:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054ae8c: lw $v0, 0xb0($sp)
    if (v0 != 0) goto label_0x54b0dc;                           // 0x0054ae90: bnez $v0, 0x54b0dc
    /* nop */                                                   // 0x0054ae94: nop 
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054ae98: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x0054ae9c: lbu $v0, 0x16($v0)
    v0 = v0 & 0x20;                                             // 0x0054aea0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x54aed0;                           // 0x0054aea4: beqz $v0, 0x54aed0
    v0 = 2 << 16;                                               // 0x0054aea8: lui $v0, 2
    a0 = s3;                                                    // 0x0054aeac: move $a0, $s3
    a1 = s2;                                                    // 0x0054aeb0: move $a1, $s2
    a3 = 0;                                                     // 0x0054aeb4: move $a3, $zero
    a2 = 0x0002ffff;  // v0 | 0xffff                            // 0x0054aeb8: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x0054aebc: jal 0x549a00
    t0 = sp + 0xe8;                                             // 0x0054aec0: addiu $t0, $sp, 0xe8
    v1 = 1;                                                     // 0x0054aec4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54b0dc;                          // 0x0054aec8: beq $v0, $v1, 0x54b0dc
    /* nop */                                                   // 0x0054aecc: nop 
label_0x54aed0:
    FPU_F12 = *(float*)((fp) + 0xc);  // Load float             // 0x0054aed0: lwc1 $f12, 0xc($fp)
    a2 = *(int32_t*)((sp) + 0xc4);                              // 0x0054aed4: lw $a2, 0xc4($sp)
    a0 = s2;                                                    // 0x0054aed8: move $a0, $s2
    a1 = s3;                                                    // 0x0054aedc: move $a1, $s3
    FPU_F13 = FPU_F22;                                          // 0x0054aee0: mov.s $f13, $f22
    a3 = sp + 0xd8;                                             // 0x0054aee4: addiu $a3, $sp, 0xd8
    func_006cdd10();  // 6cdd10                                 // 0x0054aee8: jal 0x6cdd10
    FPU_F14 = FPU_F23;                                          // 0x0054aeec: mov.s $f14, $f23
    v1 = 1;                                                     // 0x0054aef0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x54b0dc;                          // 0x0054aef4: bne $v0, $v1, 0x54b0dc
    a0 = s3;                                                    // 0x0054aef8: move $a0, $s3
    func_00191ac0();  // 191ac0                                 // 0x0054aefc: jal 0x191ac0
    a1 = sp + 0xd8;                                             // 0x0054af00: addiu $a1, $sp, 0xd8
    func_00191e50();  // 191e50                                 // 0x0054af04: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0054af08: mov.s $f12, $f0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054af0c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054af10: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054af14: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x54b058;                           // 0x0054af18: beqz $v0, 0x54b058
    v0 = 1;                                                     // 0x0054af1c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0054af20: move $a0, $s1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0054af24: sw $v0, 0xb0($sp)
    a1 = s4;                                                    // 0x0054af28: move $a1, $s4
    v0 = *(uint8_t*)((s1) + 0x13f);                             // 0x0054af2c: lbu $v0, 0x13f($s1)
    a2 = sp + 0xef;                                             // 0x0054af30: addiu $a2, $sp, 0xef
    v0 = v0 + 1;                                                // 0x0054af34: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054af38: jal 0x54c600
    *(uint8_t*)((s1) + 0x13f) = v0;                             // 0x0054af3c: sb $v0, 0x13f($s1)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054af40: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s1) + 0x13c);                             // 0x0054af44: lbu $v0, 0x13c($s1)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054af48: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054af4c: slt $at, $v0, $v1
    if (at == 0) goto label_0x54b0d8;                           // 0x0054af50: beqz $at, 0x54b0d8
    FPU_F20 = FPU_F0;                                           // 0x0054af54: mov.s $f20, $f0
    *(uint8_t*)((s1) + 0x13c) = v1;                             // 0x0054af58: sb $v1, 0x13c($s1)
    a0 = s1;                                                    // 0x0054af5c: move $a0, $s1
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054af60: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054af64: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054af68: lbu $v0, 0x13($v0)
    *(uint8_t*)((s1) + 0x142) = v0;                             // 0x0054af6c: sb $v0, 0x142($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054af70: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054af74: lbu $v0, 0x17($v0)
    *(uint8_t*)((s1) + 0x143) = v0;                             // 0x0054af78: sb $v0, 0x143($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054af7c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054af80: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054af84: jal 0x548f20
    *(uint8_t*)((s1) + 0x151) = v0;                             // 0x0054af88: sb $v0, 0x151($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054af8c: lw $v0, 0x14($s4)
    a0 = s1 + 0x12c;                                            // 0x0054af90: addiu $a0, $s1, 0x12c
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054af94: lbu $v0, 4($v0)
    *(uint8_t*)((s1) + 0x13d) = v0;                             // 0x0054af98: sb $v0, 0x13d($s1)
    v0 = *(uint8_t*)((sp) + 0xef);                              // 0x0054af9c: lbu $v0, 0xef($sp)
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x0054afa0: sb $v0, 0x140($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054afa4: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054afa8: lbu $v0, 0x12($v0)
    *(uint8_t*)((s1) + 0x141) = v0;                             // 0x0054afac: sb $v0, 0x141($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054afb0: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054afb4: lbu $v0, 7($v0)
    *(uint8_t*)((s1) + 0x14c) = v0;                             // 0x0054afb8: sb $v0, 0x14c($s1)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054afbc: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054afc0: lbu $v0, 8($v0)
    *(uint8_t*)((s1) + 0x14d) = v0;                             // 0x0054afc4: sb $v0, 0x14d($s1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054afc8: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0054afcc: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054afd0: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0x12c) = FPU_F0;  // Store float           // 0x0054afd4: swc1 $f0, 0x12c($s1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054afd8: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0054afdc: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054afe0: sub.s $f0, $f1, $f0
    *(float*)((s1) + 0x130) = FPU_F0;  // Store float           // 0x0054afe4: swc1 $f0, 0x130($s1)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054afe8: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0054afec: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054aff0: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054aff4: jal 0x191b30
    *(float*)((s1) + 0x134) = FPU_F0;  // Store float           // 0x0054aff8: swc1 $f0, 0x134($s1)
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0054affc: lw $v0, 8($s4)
    a0 = s1;                                                    // 0x0054b000: move $a0, $s1
    a1 = s4;                                                    // 0x0054b004: move $a1, $s4
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x0054b008: sw $v0, 0x11c($s1)
    v0 = *(int32_t*)((s4) + 0x2c);                              // 0x0054b00c: lw $v0, 0x2c($s4)
    func_00548fe0();  // 548fe0                                 // 0x0054b010: jal 0x548fe0
    *(uint32_t*)((s1) + 0x144) = v0;                            // 0x0054b014: sw $v0, 0x144($s1)
    v0 = 0x3f80 << 16;                                          // 0x0054b018: lui $v0, 0x3f80
    v1 = sp + 0xd8;                                             // 0x0054b01c: addiu $v1, $sp, 0xd8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054b020: mtc1 $v0, $f0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0054b024: lwc1 $f2, 0($v1)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054b028: c.le.s $f20, $f0
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0054b02c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0054b030: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0x120) = FPU_F2;  // Store float           // 0x0054b034: swc1 $f2, 0x120($s1)
    *(float*)((s1) + 0x124) = FPU_F1;  // Store float           // 0x0054b038: swc1 $f1, 0x124($s1)
    *(float*)((s1) + 0x128) = FPU_F0;  // Store float           // 0x0054b03c: swc1 $f0, 0x128($s1)
    if (FPU_cond) goto label_0x54b0d8;                          // 0x0054b040: bc1t 0x54b0d8
    *(uint8_t*)((s1) + 0x13e) = s5;                             // 0x0054b044: sb $s5, 0x13e($s1)
    func_00548f90();  // 548f90                                 // 0x0054b048: jal 0x548f90
    a0 = s1;                                                    // 0x0054b04c: move $a0, $s1
    goto label_0x54b0dc;                                        // 0x0054b050: b 0x54b0dc
    s6 = s6 + 1;                                                // 0x0054b054: addiu $s6, $s6, 1
label_0x54b058:
    if (s6 != 0) goto label_0x54b098;                           // 0x0054b058: bnez $s6, 0x54b098
    /* nop */                                                   // 0x0054b05c: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054b060: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xc0) = s5;                             // 0x0054b064: sw $s5, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x0054b068: lwc1 $f0, 0xd8($sp)
    v0 = sp + 0xdc;                                             // 0x0054b06c: addiu $v0, $sp, 0xdc
    s0 = s1;                                                    // 0x0054b070: move $s0, $s1
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x0054b074: swc1 $f0, 0xc8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b078: lwc1 $f0, 0($v0)
    v0 = sp + 0xcc;                                             // 0x0054b07c: addiu $v0, $sp, 0xcc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054b080: swc1 $f0, 0($v0)
    v0 = sp + 0xe0;                                             // 0x0054b084: addiu $v0, $sp, 0xe0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b088: lwc1 $f0, 0($v0)
    v0 = sp + 0xd0;                                             // 0x0054b08c: addiu $v0, $sp, 0xd0
    goto label_0x54b0d8;                                        // 0x0054b090: b 0x54b0d8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054b094: swc1 $f0, 0($v0)
label_0x54b098:
    FPU_cond = (FPU_F0 < FPU_F21);                              // 0x0054b098: c.lt.s $f0, $f21
    if (!FPU_cond) goto label_0x54b0d8;                         // 0x0054b09c: bc1f 0x54b0d8
    /* nop */                                                   // 0x0054b0a0: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054b0a4: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xc0) = s5;                             // 0x0054b0a8: sw $s5, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x0054b0ac: lwc1 $f0, 0xd8($sp)
    v0 = sp + 0xdc;                                             // 0x0054b0b0: addiu $v0, $sp, 0xdc
    s0 = s1;                                                    // 0x0054b0b4: move $s0, $s1
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x0054b0b8: swc1 $f0, 0xc8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b0bc: lwc1 $f0, 0($v0)
    v0 = sp + 0xcc;                                             // 0x0054b0c0: addiu $v0, $sp, 0xcc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054b0c4: swc1 $f0, 0($v0)
    v0 = sp + 0xe0;                                             // 0x0054b0c8: addiu $v0, $sp, 0xe0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b0cc: lwc1 $f0, 0($v0)
    v0 = sp + 0xd0;                                             // 0x0054b0d0: addiu $v0, $sp, 0xd0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054b0d4: swc1 $f0, 0($v0)
label_0x54b0d8:
    s6 = s6 + 1;                                                // 0x0054b0d8: addiu $s6, $s6, 1
label_0x54b0dc:
    s5 = s5 + 1;                                                // 0x0054b0dc: addiu $s5, $s5, 1
    s2 = s2 + 0xc;                                              // 0x0054b0e0: addiu $s2, $s2, 0xc
    fp = fp + 0x14;                                             // 0x0054b0e4: addiu $fp, $fp, 0x14
label_0x54b0e8:
    v0 = *(uint8_t*)((s1) + 0x1e0);                             // 0x0054b0e8: lbu $v0, 0x1e0($s1)
    v0 = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x0054b0ec: sltu $v0, $s5, $v0
    if (v0 != 0) goto label_0x54ae8c;                           // 0x0054b0f0: bnez $v0, 0x54ae8c
    /* nop */                                                   // 0x0054b0f4: nop 
label_0x54b0f8:
    s7 = s7 + 1;                                                // 0x0054b0f8: addiu $s7, $s7, 1
label_0x54b0fc:
    v0 = g_0024afc0;  // Global at 0x0024afc0 (gp-0x6130)       // 0x0054b0fc: lhu $v0, -0x6130($gp)
    v0 = ((unsigned)s7 < (unsigned)v0) ? 1 : 0;                 // 0x0054b100: sltu $v0, $s7, $v0
    if (v0 != 0) goto label_0x54ae54;                           // 0x0054b104: bnez $v0, 0x54ae54
    v0 = 0x39 << 16;                                            // 0x0054b108: lui $v0, 0x39
    if (s6 == 0) goto label_0x54b264;                           // 0x0054b10c: beqz $s6, 0x54b264
    v0 = s6;                                                    // 0x0054b110: move $v0, $s6
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b114: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054b118: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054b11c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54b260;                           // 0x0054b120: bnez $v0, 0x54b260
    /* nop */                                                   // 0x0054b124: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0054b128: lbu $v0, 0x13f($s0)
    a0 = s0;                                                    // 0x0054b12c: move $a0, $s0
    a1 = s4;                                                    // 0x0054b130: move $a1, $s4
    a2 = sp + 0xef;                                             // 0x0054b134: addiu $a2, $sp, 0xef
    v0 = v0 + 1;                                                // 0x0054b138: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054b13c: jal 0x54c600
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x0054b140: sb $v0, 0x13f($s0)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054b144: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s0) + 0x13c);                             // 0x0054b148: lbu $v0, 0x13c($s0)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054b14c: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054b150: slt $at, $v0, $v1
    if (at == 0) goto label_0x54b260;                           // 0x0054b154: beqz $at, 0x54b260
    FPU_F20 = FPU_F0;                                           // 0x0054b158: mov.s $f20, $f0
    *(uint8_t*)((s0) + 0x13c) = v1;                             // 0x0054b15c: sb $v1, 0x13c($s0)
    a0 = s0;                                                    // 0x0054b160: move $a0, $s0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b164: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054b168: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054b16c: lbu $v0, 0x13($v0)
    *(uint8_t*)((s0) + 0x142) = v0;                             // 0x0054b170: sb $v0, 0x142($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b174: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054b178: lbu $v0, 0x17($v0)
    *(uint8_t*)((s0) + 0x143) = v0;                             // 0x0054b17c: sb $v0, 0x143($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b180: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054b184: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054b188: jal 0x548f20
    *(uint8_t*)((s0) + 0x151) = v0;                             // 0x0054b18c: sb $v0, 0x151($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b190: lw $v0, 0x14($s4)
    a0 = s0;                                                    // 0x0054b194: move $a0, $s0
    a1 = s4;                                                    // 0x0054b198: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054b19c: lbu $v0, 4($v0)
    *(uint8_t*)((s0) + 0x13d) = v0;                             // 0x0054b1a0: sb $v0, 0x13d($s0)
    v0 = *(uint8_t*)((sp) + 0xef);                              // 0x0054b1a4: lbu $v0, 0xef($sp)
    *(uint8_t*)((s0) + 0x140) = v0;                             // 0x0054b1a8: sb $v0, 0x140($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b1ac: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054b1b0: lbu $v0, 0x12($v0)
    *(uint8_t*)((s0) + 0x141) = v0;                             // 0x0054b1b4: sb $v0, 0x141($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b1b8: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054b1bc: lbu $v0, 7($v0)
    *(uint8_t*)((s0) + 0x14c) = v0;                             // 0x0054b1c0: sb $v0, 0x14c($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054b1c4: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054b1c8: lbu $v0, 8($v0)
    *(uint8_t*)((s0) + 0x14d) = v0;                             // 0x0054b1cc: sb $v0, 0x14d($s0)
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0054b1d0: lw $v0, 8($s4)
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x0054b1d4: sw $v0, 0x11c($s0)
    v0 = *(int32_t*)((s4) + 0x2c);                              // 0x0054b1d8: lw $v0, 0x2c($s4)
    func_00548fe0();  // 548fe0                                 // 0x0054b1dc: jal 0x548fe0
    *(uint32_t*)((s0) + 0x144) = v0;                            // 0x0054b1e0: sw $v0, 0x144($s0)
    v0 = sp + 0xc8;                                             // 0x0054b1e4: addiu $v0, $sp, 0xc8
    a0 = s0 + 0x12c;                                            // 0x0054b1e8: addiu $a0, $s0, 0x12c
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054b1ec: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054b1f0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054b1f4: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x120) = FPU_F2;  // Store float           // 0x0054b1f8: swc1 $f2, 0x120($s0)
    *(float*)((s0) + 0x124) = FPU_F1;  // Store float           // 0x0054b1fc: swc1 $f1, 0x124($s0)
    *(float*)((s0) + 0x128) = FPU_F0;  // Store float           // 0x0054b200: swc1 $f0, 0x128($s0)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054b204: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0054b208: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054b20c: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x12c) = FPU_F0;  // Store float           // 0x0054b210: swc1 $f0, 0x12c($s0)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054b214: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0054b218: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054b21c: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x130) = FPU_F0;  // Store float           // 0x0054b220: swc1 $f0, 0x130($s0)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054b224: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0054b228: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054b22c: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054b230: jal 0x191b30
    *(float*)((s0) + 0x134) = FPU_F0;  // Store float           // 0x0054b234: swc1 $f0, 0x134($s0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0054b238: lw $v0, 0xc0($sp)
    *(uint8_t*)((s0) + 0x13e) = v0;                             // 0x0054b23c: sb $v0, 0x13e($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054b240: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054b244: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054b248: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054b24c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x54b260;                          // 0x0054b250: bc1t 0x54b260
    a0 = s0;                                                    // 0x0054b254: move $a0, $s0
    func_00548f90();  // 548f90                                 // 0x0054b258: jal 0x548f90
    /* nop */                                                   // 0x0054b25c: nop 
label_0x54b260:
    v0 = s6;                                                    // 0x0054b260: move $v0, $s6
label_0x54b264:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054b264: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054b268: lq $fp, 0x90($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0054b26c: lwc1 $f23, 0xc($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054b270: lq $s7, 0x80($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054b274: lwc1 $f22, 8($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054b278: lq $s6, 0x70($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054b27c: lwc1 $f21, 4($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054b280: lq $s5, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054b284: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054b288: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054b28c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054b290: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b294: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b298: lq $s0, 0x10($sp)
    return;                                                     // 0x0054b29c: jr $ra
    sp = sp + 0xf0;                                             // 0x0054b2a0: addiu $sp, $sp, 0xf0
}