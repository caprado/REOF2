void func_006db930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006db930: addiu $sp, $sp, -0x60
    v1 = 3;                                                     // 0x006db934: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006db93c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006db940: lbu $a3, 0xa($a0)
    if (a3 == v1) goto label_0x6dbb1c;                          // 0x006db944: beq $a3, $v1, 0x6dbb1c
    s0 = a0;                                                    // 0x006db948: move $s0, $a0
    a2 = 2;                                                     // 0x006db94c: addiu $a2, $zero, 2
    if (a3 == a2) goto label_0x6dba84;                          // 0x006db950: beq $a3, $a2, 0x6dba84
    a1 = 1;                                                     // 0x006db954: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x6dba3c;                          // 0x006db958: beq $a3, $a1, 0x6dba3c
    /* nop */                                                   // 0x006db95c: nop 
    if (a3 == 0) goto label_0x6db9e0;                           // 0x006db960: beqz $a3, 0x6db9e0
    at = 0x75 << 16;                                            // 0x006db964: lui $at, 0x75
    v1 = 0xff;                                                  // 0x006db968: addiu $v1, $zero, 0xff
    if (a3 == v1) goto label_0x6db97c;                          // 0x006db96c: beq $a3, $v1, 0x6db97c
    at = 0x75 << 16;                                            // 0x006db970: lui $at, 0x75
    goto label_0x6dbb58;                                        // 0x006db974: b 0x6dbb58
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006db978: lbu $a2, 0xb($s0)
label_0x6db97c:
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db97c: lhu $v0, 0x1f2($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006db980: lh $v1, -0x2284($at)
    if (v1 == v0) goto label_0x6db9b0;                          // 0x006db984: beq $v1, $v0, 0x6db9b0
    v0 = 0x40a0 << 16;                                          // 0x006db988: lui $v0, 0x40a0
    v0 = 0x4120 << 16;                                          // 0x006db98c: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db990: sb $a2, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db994: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x006db998: addiu $a1, $zero, 0x17
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db99c: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db9a0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db9a4: move $a2, $zero
    goto label_0x6db9d8;                                        // 0x006db9a8: b 0x6db9d8
    v1 = 0x3c;                                                  // 0x006db9ac: addiu $v1, $zero, 0x3c
label_0x6db9b0:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006db9b0: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db9b4: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006db9b8: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db9bc: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db9c0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db9c4: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006db9c8: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006db9cc: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006db9d0: sb $v1, 0x115($s0)
    v1 = 0x3c;                                                  // 0x006db9d4: addiu $v1, $zero, 0x3c
label_0x6db9d8:
    goto label_0x6dbb54;                                        // 0x006db9d8: b 0x6dbb54
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006db9dc: sb $v1, 0xc54($s0)
label_0x6db9e0:
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db9e0: lhu $v0, 0x1f2($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006db9e4: lh $v1, -0x2284($at)
    if (v1 == v0) goto label_0x6dba14;                          // 0x006db9e8: beq $v1, $v0, 0x6dba14
    v0 = 0x40a0 << 16;                                          // 0x006db9ec: lui $v0, 0x40a0
    v0 = 0x4120 << 16;                                          // 0x006db9f0: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db9f4: sb $a2, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db9f8: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x006db9fc: addiu $a1, $zero, 0x17
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dba00: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dba04: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dba08: move $a2, $zero
    goto label_0x6dbb54;                                        // 0x006dba0c: b 0x6dbb54
    /* nop */                                                   // 0x006dba10: nop 
label_0x6dba14:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006dba14: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dba18: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006dba1c: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dba20: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dba24: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dba28: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006dba2c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006dba30: ori $v1, $v1, 1
    goto label_0x6dbb54;                                        // 0x006dba34: b 0x6dbb54
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006dba38: sb $v1, 0x115($s0)
label_0x6dba3c:
    v0 = 0x3f80 << 16;                                          // 0x006dba3c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dba40: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dba44: jal 0x55eb00
    /* nop */                                                   // 0x006dba48: nop 
    if (v0 == 0) goto label_0x6dbb54;                           // 0x006dba4c: beqz $v0, 0x6dbb54
    /* nop */                                                   // 0x006dba50: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dba54: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dba58: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dba5c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006dba60: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dba64: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x006dba68: addiu $a1, $zero, 0x17
    a2 = 0;                                                     // 0x006dba6c: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006dba70: addiu $v0, $v1, 1
    func_006ddbe0();  // 6ddbe0                                 // 0x006dba74: jal 0x6ddbe0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dba78: sb $v0, 0xa($s0)
    goto label_0x6dbb54;                                        // 0x006dba7c: b 0x6dbb54
    /* nop */                                                   // 0x006dba80: nop 
label_0x6dba84:
    v0 = 0x3f80 << 16;                                          // 0x006dba84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dba88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dba8c: jal 0x55eb00
    /* nop */                                                   // 0x006dba90: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dba94: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42dc << 16;                                          // 0x006dba98: lui $v1, 0x42dc
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dba9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dbaa0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dbaa4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dbb54;                          // 0x006dbaa8: bc1t 0x6dbb54
    /* nop */                                                   // 0x006dbaac: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dbab0: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x006dbab4: addiu $v0, $zero, 1
    a0 = sp + 0x20;                                             // 0x006dbab8: addiu $a0, $sp, 0x20
    v1 = v1 + 1;                                                // 0x006dbabc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dbac0: sb $v1, 0xa($s0)
    func_0018fba0();  // 18fba0                                 // 0x006dbac4: jal 0x18fba0
    *(uint8_t*)((s0) + 0xd89) = v0;                             // 0x006dbac8: sb $v0, 0xd89($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006dbacc: lw $v0, 0x34($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dbad0: lwc1 $f0, 0x170($s0)
    a0 = 0x81;                                                  // 0x006dbad4: addiu $a0, $zero, 0x81
    a1 = sp + 0x20;                                             // 0x006dbad8: addiu $a1, $sp, 0x20
    a3 = 0;                                                     // 0x006dbadc: move $a3, $zero
    v0 = *(int32_t*)((v0) + 0x8c4);                             // 0x006dbae0: lw $v0, 0x8c4($v0)
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x006dbae4: swc1 $f0, 0x34($v0)
    func_005b27e0();  // 5b27e0                                 // 0x006dbae8: jal 0x5b27e0
    a2 = v0 + 0x30;                                             // 0x006dbaec: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006dbaf0: lw $v0, 0x34($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dbaf4: lwc1 $f0, 0x170($s0)
    a0 = 0x81;                                                  // 0x006dbaf8: addiu $a0, $zero, 0x81
    a1 = sp + 0x20;                                             // 0x006dbafc: addiu $a1, $sp, 0x20
    a3 = 0;                                                     // 0x006dbb00: move $a3, $zero
    v0 = *(int32_t*)((v0) + 0x8d0);                             // 0x006dbb04: lw $v0, 0x8d0($v0)
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x006dbb08: swc1 $f0, 0x34($v0)
    func_005b27e0();  // 5b27e0                                 // 0x006dbb0c: jal 0x5b27e0
    a2 = v0 + 0x30;                                             // 0x006dbb10: addiu $a2, $v0, 0x30
    goto label_0x6dbb54;                                        // 0x006dbb14: b 0x6dbb54
    /* nop */                                                   // 0x006dbb18: nop 
label_0x6dbb1c:
    func_001b7a70();  // 1b7a70                                 // 0x006dbb1c: jal 0x1b7a70
    a0 = 0x27;                                                  // 0x006dbb20: addiu $a0, $zero, 0x27
    if (v0 != 0) goto label_0x6dbb54;                           // 0x006dbb24: bnez $v0, 0x6dbb54
    /* nop */                                                   // 0x006dbb28: nop 
    v0 = 0x3f80 << 16;                                          // 0x006dbb2c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dbb30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dbb34: jal 0x55eb00
    a0 = s0;                                                    // 0x006dbb38: move $a0, $s0
    if (v0 == 0) goto label_0x6dbb54;                           // 0x006dbb3c: beqz $v0, 0x6dbb54
    a0 = s0;                                                    // 0x006dbb40: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006dbb44: jal 0x6ddea0
    /* nop */                                                   // 0x006dbb48: nop 
    goto label_0x6dbc6c;                                        // 0x006dbb4c: b 0x6dbc6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dbb50: ld $ra, 0x10($sp)
label_0x6dbb54:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006dbb54: lbu $a2, 0xb($s0)
label_0x6dbb58:
    a1 = 1;                                                     // 0x006dbb58: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6dbc2c;                          // 0x006dbb5c: beq $a2, $a1, 0x6dbc2c
    at = 0x75 << 16;                                            // 0x006dbb60: lui $at, 0x75
    if (a2 == 0) goto label_0x6dbb74;                           // 0x006dbb64: beqz $a2, 0x6dbb74
    at = 0x75 << 16;                                            // 0x006dbb68: lui $at, 0x75
    goto label_0x6dbc68;                                        // 0x006dbb6c: b 0x6dbc68
    /* nop */                                                   // 0x006dbb70: nop 
label_0x6dbb74:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dbb74: lhu $v1, 0x1f2($s0)
    a0 = g_0074ddee;  // Global at 0x0074ddee                   // 0x006dbb78: lh $a0, -0x2212($at)
    if (a0 != v1) goto label_0x6dbc68;                          // 0x006dbb7c: bne $a0, $v1, 0x6dbc68
    /* nop */                                                   // 0x006dbb80: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dbb84: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42d0 << 16;                                          // 0x006dbb88: lui $v1, 0x42d0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dbb8c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dbb90: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dbb94: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dbc68;                          // 0x006dbb98: bc1t 0x6dbc68
    /* nop */                                                   // 0x006dbb9c: nop 
    *(uint8_t*)((s0) + 0xb) = a1;                               // 0x006dbba0: sb $a1, 0xb($s0)
    at = 0x75 << 16;                                            // 0x006dbba4: lui $at, 0x75
    v1 = g_0074caf8;  // Global at 0x0074caf8                   // 0x006dbba8: lw $v1, -0x3508($at)
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x006dbbac: sw $v1, 0x1a8($s0)
    at = 0x75 << 16;                                            // 0x006dbbb0: lui $at, 0x75
    *(uint8_t*)((s0) + 0xc9c) = a1;                             // 0x006dbbb4: sb $a1, 0xc9c($s0)
    *(uint8_t*)((s0) + 0xc9d) = a1;                             // 0x006dbbb8: sb $a1, 0xc9d($s0)
    v1 = g_0074dae0;  // Global at 0x0074dae0                   // 0x006dbbbc: lhu $v1, -0x2520($at)
    if (v1 < 0) goto label_0x6dbbd4;                            // 0x006dbbc0: bltz $v1, 0x6dbbd4
    a0 = (unsigned)v1 >> 1;                                     // 0x006dbbc4: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dbbc8: mtc1 $v1, $f0
    goto label_0x6dbbec;                                        // 0x006dbbcc: b 0x6dbbec
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006dbbd0: cvt.s.w $f0, $f0
label_0x6dbbd4:
    v1 = v1 & 1;                                                // 0x006dbbd4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006dbbd8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006dbbdc: mtc1 $a0, $f0
    /* nop */                                                   // 0x006dbbe0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006dbbe4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006dbbe8: add.s $f0, $f0, $f0
label_0x6dbbec:
    *(float*)((s0) + 0xc94) = FPU_F0;  // Store float           // 0x006dbbec: swc1 $f0, 0xc94($s0)
    at = 0x75 << 16;                                            // 0x006dbbf0: lui $at, 0x75
    v1 = g_0074dae2;  // Global at 0x0074dae2                   // 0x006dbbf4: lhu $v1, -0x251e($at)
    if (v1 < 0) goto label_0x6dbc0c;                            // 0x006dbbf8: bltz $v1, 0x6dbc0c
    a0 = (unsigned)v1 >> 1;                                     // 0x006dbbfc: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dbc00: mtc1 $v1, $f0
    goto label_0x6dbc24;                                        // 0x006dbc04: b 0x6dbc24
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006dbc08: cvt.s.w $f0, $f0
label_0x6dbc0c:
    v1 = v1 & 1;                                                // 0x006dbc0c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006dbc10: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006dbc14: mtc1 $a0, $f0
    /* nop */                                                   // 0x006dbc18: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006dbc1c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006dbc20: add.s $f0, $f0, $f0
label_0x6dbc24:
    goto label_0x6dbc68;                                        // 0x006dbc24: b 0x6dbc68
    *(float*)((s0) + 0xc84) = FPU_F0;  // Store float           // 0x006dbc28: swc1 $f0, 0xc84($s0)
label_0x6dbc2c:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dbc2c: lhu $v1, 0x1f2($s0)
    a0 = g_0074ddee;  // Global at 0x0074ddee                   // 0x006dbc30: lh $a0, -0x2212($at)
    if (a0 != v1) goto label_0x6dbc68;                          // 0x006dbc34: bne $a0, $v1, 0x6dbc68
    /* nop */                                                   // 0x006dbc38: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dbc3c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x438e << 16;                                          // 0x006dbc40: lui $v1, 0x438e
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dbc44: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dbc48: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dbc4c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dbc68;                          // 0x006dbc50: bc1t 0x6dbc68
    v1 = a2 + 1;                                                // 0x006dbc54: addiu $v1, $a2, 1
    at = 0x75 << 16;                                            // 0x006dbc58: lui $at, 0x75
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006dbc5c: sb $v1, 0xb($s0)
    v1 = g_0074caf4;  // Global at 0x0074caf4                   // 0x006dbc60: lw $v1, -0x350c($at)
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x006dbc64: sw $v1, 0x1a8($s0)
label_0x6dbc68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dbc68: ld $ra, 0x10($sp)
label_0x6dbc6c:
    s0 = *(vec128_t*)(sp);                                      // 0x006dbc6c: lq $s0, 0($sp)
    return;                                                     // 0x006dbc70: jr $ra
    sp = sp + 0x60;                                             // 0x006dbc74: addiu $sp, $sp, 0x60
}