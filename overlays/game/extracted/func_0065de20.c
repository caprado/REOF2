void func_0065de20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0065de20: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0065de24: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0065de28: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0065de2c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065de30: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0065de34: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065de38: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0065de3c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065de40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065de44: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0065de48: jal 0x1afb50
    s0 = a2;                                                    // 0x0065de4c: move $s0, $a2
    if (v0 == 0) goto label_0x65f338;                           // 0x0065de50: beqz $v0, 0x65f338
    /* nop */                                                   // 0x0065de54: nop 
    if (s0 != 0) goto label_0x65de74;                           // 0x0065de58: bnez $s0, 0x65de74
    /* nop */                                                   // 0x0065de5c: nop 
    at = 0x49 << 16;                                            // 0x0065de60: lui $at, 0x49
    a0 = s4 + -1;                                               // 0x0065de64: addiu $a0, $s4, -1
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065de68: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x65f338;                          // 0x0065de6c: beq $a0, $v1, 0x65f338
    /* nop */                                                   // 0x0065de70: nop 
label_0x65de74:
    t0 = *(uint8_t*)(s3);                                       // 0x0065de74: lbu $t0, 0($s3)
    a0 = s4 + -1;                                               // 0x0065de78: addiu $a0, $s4, -1
    a1 = a0 << 4;                                               // 0x0065de7c: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x0065de80: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x0065de84: addu $a1, $a1, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0065de88: addiu $v1, $v1, -0x42d0
    a2 = a1 << 8;                                               // 0x0065de8c: sll $a2, $a1, 8
    at = 0x49 << 16;                                            // 0x0065de90: lui $at, 0x49
    s2 = v1 + a2;                                               // 0x0065de94: addu $s2, $v1, $a2
    a1 = 0x48 << 16;                                            // 0x0065de98: lui $a1, 0x48
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x0065de9c: addiu $a1, $a1, -0x3718
    s0 = s3 + 4;                                                // 0x0065dea0: addiu $s0, $s3, 4
    *(uint16_t*)((s2) + 0xd96) = 0;                             // 0x0065dea4: sh $zero, 0xd96($s2)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x0065dea8: lbu $a3, 0x12bd($at)
    a2 = a3 << 4;                                               // 0x0065deac: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x0065deb0: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x0065deb4: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x0065deb8: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x0065debc: lw $a1, 0($a1)
    a1 = a1 & 0x200;                                            // 0x0065dec0: andi $a1, $a1, 0x200
    if (a1 != 0) goto label_0x65f338;                           // 0x0065dec4: bnez $a1, 0x65f338
    s1 = s2;                                                    // 0x0065dec8: move $s1, $s2
    a1 = t0 & 0xff;                                             // 0x0065decc: andi $a1, $t0, 0xff
    at = ((unsigned)a1 < (unsigned)0x10) ? 1 : 0;               // 0x0065ded0: sltiu $at, $a1, 0x10
    if (at == 0) goto label_0x65f1dc;                           // 0x0065ded4: beqz $at, 0x65f1dc
    /* nop */                                                   // 0x0065ded8: nop 
    a2 = 0x75 << 16;                                            // 0x0065dedc: lui $a2, 0x75
    a1 = a1 << 2;                                               // 0x0065dee0: sll $a1, $a1, 2
    a2 = 0x00753780;  // a2 + 0x3780                            // 0x0065dee4: addiu $a2, $a2, 0x3780
    a1 = a1 + a2;                                               // 0x0065dee8: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x0065deec: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x0065def0: jr $a1
    /* nop */                                                   // 0x0065def4: nop 
    goto label_0x65f33c;                                        // 0x0065def8: b 0x65f33c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0065defc: ld $ra, 0x60($sp)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0065df00: lw $v1, 0x10($s0)
    v0 = 8 << 16;                                               // 0x0065df04: lui $v0, 8
    v0 = v1 & v0;                                               // 0x0065df08: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65df38;                           // 0x0065df0c: beqz $v0, 0x65df38
    /* nop */                                                   // 0x0065df10: nop 
    v0 = 0xfff7 << 16;                                          // 0x0065df14: lui $v0, 0xfff7
    v0 = 0xfff7ffff;  // v0 | 0xffff                            // 0x0065df18: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065df1c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0065df20: sw $v0, 0x10($s0)
    func_0063a440();  // 63a440                                 // 0x0065df24: jal 0x63a440
    a0 = *(uint8_t*)((s0) + 0x1d);                              // 0x0065df28: lbu $a0, 0x1d($s0)
    s1 = v0;                                                    // 0x0065df2c: move $s1, $v0
    if (s1 == 0) goto label_0x65f1dc;                           // 0x0065df30: beqz $s1, 0x65f1dc
    /* nop */                                                   // 0x0065df34: nop 
label_0x65df38:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0065df38: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x65df6c;                           // 0x0065df3c: bnez $v0, 0x65df6c
    /* nop */                                                   // 0x0065df40: nop 
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065df44: lhu $v1, 0x1e2($s2)
    v0 = *(uint8_t*)((s0) + 0x14);                              // 0x0065df48: lbu $v0, 0x14($s0)
    if (v1 == v0) goto label_0x65df6c;                          // 0x0065df4c: beq $v1, $v0, 0x65df6c
    /* nop */                                                   // 0x0065df50: nop 
    func_001af880();  // 1af880                                 // 0x0065df54: jal 0x1af880
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0065df58: lbu $a0, 3($s2)
    v0 = *(uint8_t*)((s0) + 0x14);                              // 0x0065df5c: lbu $v0, 0x14($s0)
    *(uint16_t*)((s2) + 0x1e2) = v0;                            // 0x0065df60: sh $v0, 0x1e2($s2)
    func_001af800();  // 1af800                                 // 0x0065df64: jal 0x1af800
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0065df68: lbu $a0, 3($s2)
label_0x65df6c:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0065df6c: lw $v0, 0x10($s0)
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0065df70: sw $v0, 0xbb8($s1)
    v0 = *(uint8_t*)((s0) + 0x20);                              // 0x0065df74: lbu $v0, 0x20($s0)
    if (v0 == 0) goto label_0x65df90;                           // 0x0065df78: beqz $v0, 0x65df90
    /* nop */                                                   // 0x0065df7c: nop 
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x0065df80: lw $v1, 0xbbc($s1)
    v0 = 0x2000 << 16;                                          // 0x0065df84: lui $v0, 0x2000
    v0 = v1 | v0;                                               // 0x0065df88: or $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x0065df8c: sw $v0, 0xbbc($s1)
label_0x65df90:
    at = 0x31 << 16;                                            // 0x0065df90: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0065df94: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065df98: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x65e02c;                          // 0x0065df9c: bne $v1, $v0, 0x65e02c
    a0 = s1;                                                    // 0x0065dfa0: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0065dfa4: lw $v1, 0xbb8($s1)
    v0 = 2 << 16;                                               // 0x0065dfa8: lui $v0, 2
    v0 = v1 & v0;                                               // 0x0065dfac: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65e028;                           // 0x0065dfb0: beqz $v0, 0x65e028
    /* nop */                                                   // 0x0065dfb4: nop 
    a1 = *(int16_t*)((s0) + 4);                                 // 0x0065dfb8: lh $a1, 4($s0)
    v0 = 0xfffd << 16;                                          // 0x0065dfbc: lui $v0, 0xfffd
    v1 = 0xfffdffff;  // v0 | 0xffff                            // 0x0065dfc0: ori $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x0065dfc4: move $a0, $s1
    v0 = 0xf;                                                   // 0x0065dfc8: addiu $v0, $zero, 0xf
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0065dfcc: mtc1 $a1, $f0
    /* nop */                                                   // 0x0065dfd0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065dfd4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x0065dfd8: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0065dfdc: lwc1 $f0, 8($s0)
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x0065dfe0: swc1 $f0, 0x94($sp)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x0065dfe4: lh $a1, 6($s0)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0065dfe8: mtc1 $a1, $f0
    /* nop */                                                   // 0x0065dfec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065dff0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x0065dff4: swc1 $f0, 0x98($sp)
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0065dff8: lw $a1, 0xbb8($s1)
    v1 = a1 & v1;                                               // 0x0065dffc: and $v1, $a1, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x0065e000: sw $v1, 0xbb8($s1)
    func_00637960();  // 637960                                 // 0x0065e004: jal 0x637960
    *(uint16_t*)((s1) + 0xd94) = v0;                            // 0x0065e008: sh $v0, 0xd94($s1)
    a2 = v0;                                                    // 0x0065e00c: move $a2, $v0
    a0 = s1;                                                    // 0x0065e010: move $a0, $s1
    func_00638950();  // 638950                                 // 0x0065e014: jal 0x638950
    a1 = sp + 0x90;                                             // 0x0065e018: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e01c: lh $v0, 0xc($s0)
    goto label_0x65e0fc;                                        // 0x0065e020: b 0x65e0fc
    *(uint16_t*)((s1) + 0xd90) = v0;                            // 0x0065e024: sh $v0, 0xd90($s1)
label_0x65e028:
    a0 = s1;                                                    // 0x0065e028: move $a0, $s1
label_0x65e02c:
    func_00661080();  // 661080                                 // 0x0065e02c: jal 0x661080
    a1 = s0;                                                    // 0x0065e030: move $a1, $s0
    v0 = v0 & 1;                                                // 0x0065e034: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x65e0fc;                           // 0x0065e038: bnez $v0, 0x65e0fc
    /* nop */                                                   // 0x0065e03c: nop 
    *(uint16_t*)((s1) + 0xd94) = 0;                             // 0x0065e040: sh $zero, 0xd94($s1)
    v0 = 0x4780 << 16;                                          // 0x0065e044: lui $v0, 0x4780
    a1 = *(int16_t*)((s0) + 4);                                 // 0x0065e048: lh $a1, 4($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065e04c: mtc1 $v0, $f0
    v1 = 0x3f80 << 16;                                          // 0x0065e050: lui $v1, 0x3f80
    a0 = s1 + 0xa8;                                             // 0x0065e054: addiu $a0, $s1, 0xa8
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0065e058: mtc1 $a1, $f1
    /* nop */                                                   // 0x0065e05c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e060: cvt.s.w $f1, $f1
    *(float*)((s1) + 0xd78) = FPU_F1;  // Store float           // 0x0065e064: swc1 $f1, 0xd78($s1)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0065e068: lwc1 $f1, 8($s0)
    *(float*)((s1) + 0xd7c) = FPU_F1;  // Store float           // 0x0065e06c: swc1 $f1, 0xd7c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x0065e070: lh $v0, 6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e074: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e078: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e07c: cvt.s.w $f1, $f1
    *(float*)((s1) + 0xd80) = FPU_F1;  // Store float           // 0x0065e080: swc1 $f1, 0xd80($s1)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e084: lh $v0, 0xc($s0)
    *(uint16_t*)((s1) + 0xd90) = v0;                            // 0x0065e088: sh $v0, 0xd90($s1)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x0065e08c: lh $v0, 4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e090: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e094: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e098: cvt.s.w $f1, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x0065e09c: swc1 $f1, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0065e0a0: lwc1 $f1, 8($s0)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0065e0a4: swc1 $f1, 0x3c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x0065e0a8: lh $v0, 6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e0ac: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e0b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e0b4: cvt.s.w $f1, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x0065e0b8: swc1 $f1, 0x40($s1)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e0bc: lh $v0, 0xc($s0)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0065e0c0: sh $v0, 0x92($s1)
    *(uint32_t*)((s1) + 0xa8) = 0;                              // 0x0065e0c4: sw $zero, 0xa8($s1)
    *(uint32_t*)((s1) + 0xac) = 0;                              // 0x0065e0c8: sw $zero, 0xac($s1)
    *(uint32_t*)((s1) + 0xb0) = v1;                             // 0x0065e0cc: sw $v1, 0xb0($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0065e0d0: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0065e0d4: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065e0d8: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065e0dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065e0e0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065e0e4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065e0e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065e0ec: nop 
    /* nop */                                                   // 0x0065e0f0: nop 
    func_00191970();  // 191970                                 // 0x0065e0f4: jal 0x191970
    /* nop */                                                   // 0x0065e0f8: nop 
label_0x65e0fc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0065e0fc: lh $v0, 0xe($s0)
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0065e100: sh $v0, 0x540($s1)
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x0065e104: lbu $v0, 0x16($s0)
    *(uint8_t*)((s1) + 0xc8c) = v0;                             // 0x0065e108: sb $v0, 0xc8c($s1)
    v0 = *(uint8_t*)((s0) + 0x17);                              // 0x0065e10c: lbu $v0, 0x17($s0)
    *(uint8_t*)((s1) + 0xc8f) = v0;                             // 0x0065e110: sb $v0, 0xc8f($s1)
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x0065e114: lbu $v0, 0x18($s0)
    *(uint8_t*)((s1) + 0xc90) = v0;                             // 0x0065e118: sb $v0, 0xc90($s1)
    v0 = *(uint8_t*)((s0) + 0x19);                              // 0x0065e11c: lbu $v0, 0x19($s0)
    *(uint8_t*)((s1) + 0xcc0) = v0;                             // 0x0065e120: sb $v0, 0xcc0($s1)
    v0 = *(int16_t*)((s0) + 0x1a);                              // 0x0065e124: lh $v0, 0x1a($s0)
    *(uint16_t*)((s1) + 0xbe0) = v0;                            // 0x0065e128: sh $v0, 0xbe0($s1)
    v0 = *(uint8_t*)((s0) + 0x1c);                              // 0x0065e12c: lbu $v0, 0x1c($s0)
    *(uint8_t*)((s1) + 0xce4) = v0;                             // 0x0065e130: sb $v0, 0xce4($s1)
    a1 = *(uint8_t*)((s0) + 0x15);                              // 0x0065e134: lbu $a1, 0x15($s0)
    func_0063cce0();  // 63cce0                                 // 0x0065e138: jal 0x63cce0
    a0 = s1;                                                    // 0x0065e13c: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x0065e140: sw $v0, 0xbc4($s1)
    a0 = s1;                                                    // 0x0065e144: move $a0, $s1
    v0 = *(uint8_t*)((s0) + 0x1e);                              // 0x0065e148: lbu $v0, 0x1e($s0)
    *(uint8_t*)((s1) + 0xcba) = v0;                             // 0x0065e14c: sb $v0, 0xcba($s1)
    v0 = *(uint8_t*)((s0) + 0x1f);                              // 0x0065e150: lbu $v0, 0x1f($s0)
    func_005c5b30();  // 5c5b30                                 // 0x0065e154: jal 0x5c5b30
    *(uint8_t*)((s1) + 0xcbb) = v0;                             // 0x0065e158: sb $v0, 0xcbb($s1)
    if (v0 != 0) goto label_0x65e174;                           // 0x0065e15c: bnez $v0, 0x65e174
    /* nop */                                                   // 0x0065e160: nop 
    v1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0065e164: lhu $v1, 0xcb8($s1)
    if (v1 == 0) goto label_0x65e174;                           // 0x0065e168: beqz $v1, 0x65e174
    /* nop */                                                   // 0x0065e16c: nop 
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x0065e170: sh $zero, 0xcb8($s1)
label_0x65e174:
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0065e174: lbu $v1, 0xc8c($s1)
    if (v1 == 0) goto label_0x65e198;                           // 0x0065e178: beqz $v1, 0x65e198
    /* nop */                                                   // 0x0065e17c: nop 
    v1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0065e180: lhu $v1, 0xcb8($s1)
    if (v1 != 0) goto label_0x65e198;                           // 0x0065e184: bnez $v1, 0x65e198
    /* nop */                                                   // 0x0065e188: nop 
    func_005c5b30();  // 5c5b30                                 // 0x0065e18c: jal 0x5c5b30
    a0 = s1;                                                    // 0x0065e190: move $a0, $s1
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x0065e194: sh $v0, 0xcb8($s1)
label_0x65e198:
    v1 = *(uint8_t*)((s1) + 0xbb6);                             // 0x0065e198: lbu $v1, 0xbb6($s1)
    if (v1 != 0) goto label_0x65f1dc;                           // 0x0065e19c: bnez $v1, 0x65f1dc
    /* nop */                                                   // 0x0065e1a0: nop 
    a0 = s1;                                                    // 0x0065e1a4: move $a0, $s1
    func_00661080();  // 661080                                 // 0x0065e1a8: jal 0x661080
    a1 = s0;                                                    // 0x0065e1ac: move $a1, $s0
    v0 = v0 & 2;                                                // 0x0065e1b0: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x65e1dc;                           // 0x0065e1b4: bnez $v0, 0x65e1dc
    /* nop */                                                   // 0x0065e1b8: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x0065e1bc: lbu $v0, 0($s0)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0065e1c0: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0065e1c4: lbu $v0, 1($s0)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0065e1c8: sb $v0, 9($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0065e1cc: lbu $v0, 2($s0)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0065e1d0: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x0065e1d4: lbu $v0, 3($s0)
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0065e1d8: sb $v0, 0xb($s1)
label_0x65e1dc:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0065e1dc: lbu $v0, 8($s1)
    a0 = 2;                                                     // 0x0065e1e0: addiu $a0, $zero, 2
    if (v0 != a0) goto label_0x65e268;                          // 0x0065e1e4: bne $v0, $a0, 0x65e268
    /* nop */                                                   // 0x0065e1e8: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0065e1ec: lbu $v1, 9($s1)
    v0 = 0x32;                                                  // 0x0065e1f0: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e1f4: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e1f8: nop 
    v0 = 0x15;                                                  // 0x0065e1fc: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e200: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e204: nop 
    v0 = 0x12;                                                  // 0x0065e208: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e20c: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e210: nop 
    v0 = 0xe;                                                   // 0x0065e214: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e218: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e21c: nop 
    v0 = 0xd;                                                   // 0x0065e220: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e224: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e228: nop 
    v0 = 0xc;                                                   // 0x0065e22c: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e230: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e234: nop 
    v0 = 4;                                                     // 0x0065e238: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e23c: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e240: nop 
    v0 = 3;                                                     // 0x0065e244: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x65e260;                          // 0x0065e248: beq $v1, $v0, 0x65e260
    /* nop */                                                   // 0x0065e24c: nop 
    if (v1 == a0) goto label_0x65e260;                          // 0x0065e250: beq $v1, $a0, 0x65e260
    /* nop */                                                   // 0x0065e254: nop 
    goto label_0x65e268;                                        // 0x0065e258: b 0x65e268
    /* nop */                                                   // 0x0065e25c: nop 
label_0x65e260:
    v0 = *(uint8_t*)((s0) + 0x21);                              // 0x0065e260: lbu $v0, 0x21($s0)
    *(uint8_t*)((s1) + 0xbd3) = v0;                             // 0x0065e264: sb $v0, 0xbd3($s1)
label_0x65e268:
    func_001af6e0();  // 1af6e0                                 // 0x0065e268: jal 0x1af6e0
    /* nop */                                                   // 0x0065e26c: nop 
    if (v0 == 0) goto label_0x65e2b0;                           // 0x0065e270: beqz $v0, 0x65e2b0
    /* nop */                                                   // 0x0065e274: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0065e278: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x0065e27c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x65e2b0;                          // 0x0065e280: bne $v1, $v0, 0x65e2b0
    /* nop */                                                   // 0x0065e284: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0065e288: lbu $v1, 9($s1)
    v0 = 0x24;                                                  // 0x0065e28c: addiu $v0, $zero, 0x24
    if (v1 != v0) goto label_0x65e2b0;                          // 0x0065e290: bne $v1, $v0, 0x65e2b0
    /* nop */                                                   // 0x0065e294: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0065e298: lbu $v0, 0xa($s1)
    if (v0 != 0) goto label_0x65e2b0;                           // 0x0065e29c: bnez $v0, 0x65e2b0
    /* nop */                                                   // 0x0065e2a0: nop 
    a0 = *(uint8_t*)((s1) + 0xc8f);                             // 0x0065e2a4: lbu $a0, 0xc8f($s1)
    func_00585be0();  // 585be0                                 // 0x0065e2a8: jal 0x585be0
    a1 = 0xff;                                                  // 0x0065e2ac: addiu $a1, $zero, 0xff
label_0x65e2b0:
    at = 0x31 << 16;                                            // 0x0065e2b0: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0065e2b4: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065e2b8: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x65e2d4;                          // 0x0065e2bc: beq $v1, $v0, 0x65e2d4
    /* nop */                                                   // 0x0065e2c0: nop 
    func_0063b140();  // 63b140                                 // 0x0065e2c4: jal 0x63b140
    a0 = s1;                                                    // 0x0065e2c8: move $a0, $s1
    goto label_0x65e2ec;                                        // 0x0065e2cc: b 0x65e2ec
    a0 = s1;                                                    // 0x0065e2d0: move $a0, $s1
label_0x65e2d4:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0065e2d4: lbu $v0, 0xa($s1)
    if (v0 != 0) goto label_0x65e2e8;                           // 0x0065e2d8: bnez $v0, 0x65e2e8
    /* nop */                                                   // 0x0065e2dc: nop 
    func_0063b140();  // 63b140                                 // 0x0065e2e0: jal 0x63b140
    a0 = s1;                                                    // 0x0065e2e4: move $a0, $s1
label_0x65e2e8:
    a0 = s1;                                                    // 0x0065e2e8: move $a0, $s1
label_0x65e2ec:
    func_0063c6d0();  // 63c6d0                                 // 0x0065e2ec: jal 0x63c6d0
    a1 = 1;                                                     // 0x0065e2f0: addiu $a1, $zero, 1
    goto label_0x65f1e0;                                        // 0x0065e2f4: b 0x65f1e0
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0065e2f8: lwc1 $f2, 0x38($s2)
    v0 = *(int32_t*)(s0);                                       // 0x0065e2fc: lw $v0, 0($s0)
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0065e300: sw $v0, 0xbb8($s2)
    a1 = *(uint8_t*)((s0) + 0xe);                               // 0x0065e304: lbu $a1, 0xe($s0)
    func_0063cce0();  // 63cce0                                 // 0x0065e308: jal 0x63cce0
    a0 = s2;                                                    // 0x0065e30c: move $a0, $s2
    *(uint32_t*)((s2) + 0xbc4) = v0;                            // 0x0065e310: sw $v0, 0xbc4($s2)
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x0065e314: lh $v0, 0x540($s2)
    if (v0 == 0) goto label_0x65e398;                           // 0x0065e318: beqz $v0, 0x65e398
    /* nop */                                                   // 0x0065e31c: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065e320: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x100;                                            // 0x0065e324: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x65e398;                           // 0x0065e328: beqz $v0, 0x65e398
    /* nop */                                                   // 0x0065e32c: nop 
    at = 0x31 << 16;                                            // 0x0065e330: lui $at, 0x31
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065e334: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065e338: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x65e34c;                          // 0x0065e33c: bne $v1, $v0, 0x65e34c
    /* nop */                                                   // 0x0065e340: nop 
    v0 = 1;                                                     // 0x0065e344: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x0065e348: sb $v0, 1($s2)
label_0x65e34c:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0065e34c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0065e350: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0065e354: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0065e358: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0065e35c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0065e360: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0065e364: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0065e368: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0065e36c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0065e370: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0065e374: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0065e378: sb $zero, 0xb($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065e37c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0065e380: move $a0, $s2
    a1 = 0x2050;                                                // 0x0065e384: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0065e388: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0065e38c: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0065e390: jal 0x55efb0
    a0 = s2;                                                    // 0x0065e394: move $a0, $s2
label_0x65e398:
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0065e398: lwc1 $f2, 0x38($s2)
    v0 = sp + 0x70;                                             // 0x0065e39c: addiu $v0, $sp, 0x70
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0065e3a0: lwc1 $f1, 0x3c($s2)
    at = 0x31 << 16;                                            // 0x0065e3a4: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0065e3a8: lwc1 $f0, 0x40($s2)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0065e3ac: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0065e3b0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0065e3b4: swc1 $f0, 8($v0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x0065e3b8: lh $v1, 4($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065e3bc: lhu $v0, 0x37bc($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065e3c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065e3c4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065e3c8: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0065e3cc: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0065e3d0: lwc1 $f0, 8($s0)
    *(float*)((sp) + 0x84) = FPU_F0;  // Store float            // 0x0065e3d4: swc1 $f0, 0x84($sp)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x0065e3d8: lh $v1, 6($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065e3dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065e3e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065e3e4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x0065e3e8: swc1 $f0, 0x88($sp)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065e3ec: lhu $v1, 0x1e2($s2)
    if (v1 != v0) goto label_0x65e448;                          // 0x0065e3f0: bne $v1, $v0, 0x65e448
    /* nop */                                                   // 0x0065e3f4: nop 
    a1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065e3f8: lw $a1, 0xbb8($s2)
    v0 = 2 << 16;                                               // 0x0065e3fc: lui $v0, 2
    v0 = a1 & v0;                                               // 0x0065e400: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x65e448;                           // 0x0065e404: beqz $v0, 0x65e448
    /* nop */                                                   // 0x0065e408: nop 
    v1 = 0xfffd << 16;                                          // 0x0065e40c: lui $v1, 0xfffd
    v0 = 0xf;                                                   // 0x0065e410: addiu $v0, $zero, 0xf
    v1 = 0xfffdffff;  // v1 | 0xffff                            // 0x0065e414: ori $v1, $v1, 0xffff
    a0 = s2;                                                    // 0x0065e418: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0065e41c: and $v1, $a1, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x0065e420: sw $v1, 0xbb8($s2)
    func_00637960();  // 637960                                 // 0x0065e424: jal 0x637960
    *(uint16_t*)((s2) + 0xd94) = v0;                            // 0x0065e428: sh $v0, 0xd94($s2)
    a0 = s2;                                                    // 0x0065e42c: move $a0, $s2
    a1 = sp + 0x80;                                             // 0x0065e430: addiu $a1, $sp, 0x80
    func_00638950();  // 638950                                 // 0x0065e434: jal 0x638950
    a2 = v0;                                                    // 0x0065e438: move $a2, $v0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0065e43c: lh $v1, 0xc($s0)
    goto label_0x65f1dc;                                        // 0x0065e440: b 0x65f1dc
    *(uint16_t*)((s2) + 0xd90) = v1;                            // 0x0065e444: sh $v1, 0xd90($s2)
label_0x65e448:
    *(uint16_t*)((s2) + 0xd94) = 0;                             // 0x0065e448: sh $zero, 0xd94($s2)
    a1 = sp + 0x80;                                             // 0x0065e44c: addiu $a1, $sp, 0x80
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x0065e450: lwc1 $f3, 0($a1)
    v0 = 0x4780 << 16;                                          // 0x0065e454: lui $v0, 0x4780
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0065e458: lwc1 $f2, 4($a1)
    v1 = 0x3f80 << 16;                                          // 0x0065e45c: lui $v1, 0x3f80
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0065e460: lwc1 $f1, 8($a1)
    a0 = s2 + 0xa8;                                             // 0x0065e464: addiu $a0, $s2, 0xa8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065e468: mtc1 $v0, $f0
    *(float*)((s2) + 0xd78) = FPU_F3;  // Store float           // 0x0065e46c: swc1 $f3, 0xd78($s2)
    *(float*)((s2) + 0xd7c) = FPU_F2;  // Store float           // 0x0065e470: swc1 $f2, 0xd7c($s2)
    *(float*)((s2) + 0xd80) = FPU_F1;  // Store float           // 0x0065e474: swc1 $f1, 0xd80($s2)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e478: lh $v0, 0xc($s0)
    *(uint16_t*)((s2) + 0xd90) = v0;                            // 0x0065e47c: sh $v0, 0xd90($s2)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x0065e480: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0065e484: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0065e488: lwc1 $f1, 8($a1)
    *(float*)((s2) + 0x38) = FPU_F3;  // Store float            // 0x0065e48c: swc1 $f3, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F2;  // Store float            // 0x0065e490: swc1 $f2, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F1;  // Store float            // 0x0065e494: swc1 $f1, 0x40($s2)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e498: lh $v0, 0xc($s0)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0065e49c: sh $v0, 0x92($s2)
    *(uint32_t*)((s2) + 0xa8) = 0;                              // 0x0065e4a0: sw $zero, 0xa8($s2)
    *(uint32_t*)((s2) + 0xac) = 0;                              // 0x0065e4a4: sw $zero, 0xac($s2)
    *(uint32_t*)((s2) + 0xb0) = v1;                             // 0x0065e4a8: sw $v1, 0xb0($s2)
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x0065e4ac: lhu $v0, 0x92($s2)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0065e4b0: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065e4b4: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065e4b8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065e4bc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065e4c0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065e4c4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065e4c8: nop 
    /* nop */                                                   // 0x0065e4cc: nop 
    func_00191970();  // 191970                                 // 0x0065e4d0: jal 0x191970
    /* nop */                                                   // 0x0065e4d4: nop 
    a0 = sp + 0x80;                                             // 0x0065e4d8: addiu $a0, $sp, 0x80
    func_00191ac0();  // 191ac0                                 // 0x0065e4dc: jal 0x191ac0
    a1 = sp + 0x70;                                             // 0x0065e4e0: addiu $a1, $sp, 0x70
    v1 = 0x4120 << 16;                                          // 0x0065e4e4: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0065e4e8: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065e4ec: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065e4f0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x65f1dc;                          // 0x0065e4f4: bc1t 0x65f1dc
    /* nop */                                                   // 0x0065e4f8: nop 
    a0 = s1;                                                    // 0x0065e4fc: move $a0, $s1
    func_0063c6d0();  // 63c6d0                                 // 0x0065e500: jal 0x63c6d0
    a1 = 0;                                                     // 0x0065e504: move $a1, $zero
    goto label_0x65f1dc;                                        // 0x0065e508: b 0x65f1dc
    /* nop */                                                   // 0x0065e50c: nop 
    a1 = s2 + 0xab8;                                            // 0x0065e510: addiu $a1, $s2, 0xab8
    a0 = 7;                                                     // 0x0065e514: addiu $a0, $zero, 7
label_0x65e518:
    v1 = *(int32_t*)(s0);                                       // 0x0065e518: lw $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x0065e51c: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x0065e520: sw $v1, 0($a1)
    s0 = s0 + 4;                                                // 0x0065e524: addiu $s0, $s0, 4
    a1 = a1 + 4;                                                // 0x0065e528: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x65e518;                            // 0x0065e52c: bgtz $a0, 0x65e518
    /* nop */                                                   // 0x0065e530: nop 
    goto label_0x65f1dc;                                        // 0x0065e534: b 0x65f1dc
    *(uint8_t*)((s2) + 0xd36) = 0;                              // 0x0065e538: sb $zero, 0xd36($s2)
    a2 = *(uint8_t*)(s0);                                       // 0x0065e53c: lbu $a2, 0($s0)
    a1 = *(uint8_t*)((s0) + 1);                                 // 0x0065e540: lbu $a1, 1($s0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0065e544: lbu $a0, 2($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0065e548: lbu $v1, 3($s0)
    *(uint8_t*)((s2) + 0xc88) = a2;                             // 0x0065e54c: sb $a2, 0xc88($s2)
    *(uint8_t*)((s2) + 0xc89) = a1;                             // 0x0065e550: sb $a1, 0xc89($s2)
    *(uint8_t*)((s2) + 0xc8a) = a0;                             // 0x0065e554: sb $a0, 0xc8a($s2)
    goto label_0x65f1dc;                                        // 0x0065e558: b 0x65f1dc
    *(uint8_t*)((s2) + 0xc8b) = v1;                             // 0x0065e55c: sb $v1, 0xc8b($s2)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0065e560: lw $v1, 0x10($s0)
    v0 = 8 << 16;                                               // 0x0065e564: lui $v0, 8
    v0 = v1 & v0;                                               // 0x0065e568: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65e598;                           // 0x0065e56c: beqz $v0, 0x65e598
    /* nop */                                                   // 0x0065e570: nop 
    v0 = 0xfff7 << 16;                                          // 0x0065e574: lui $v0, 0xfff7
    v0 = 0xfff7ffff;  // v0 | 0xffff                            // 0x0065e578: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0065e57c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0065e580: sw $v0, 0x10($s0)
    func_0063a440();  // 63a440                                 // 0x0065e584: jal 0x63a440
    a0 = *(uint8_t*)((s0) + 0x15);                              // 0x0065e588: lbu $a0, 0x15($s0)
    s1 = v0;                                                    // 0x0065e58c: move $s1, $v0
    if (s1 == 0) goto label_0x65f1dc;                           // 0x0065e590: beqz $s1, 0x65f1dc
    /* nop */                                                   // 0x0065e594: nop 
label_0x65e598:
    a1 = *(uint8_t*)(s0);                                       // 0x0065e598: lbu $a1, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x0065e59c: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065e5a0: mtc1 $v0, $f0
    v1 = 0x3f80 << 16;                                          // 0x0065e5a4: lui $v1, 0x3f80
    a0 = s1 + 0xa8;                                             // 0x0065e5a8: addiu $a0, $s1, 0xa8
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x0065e5ac: sb $a1, 8($s1)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0065e5b0: lbu $v0, 1($s0)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0065e5b4: sb $v0, 9($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0065e5b8: lbu $v0, 2($s0)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0065e5bc: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x0065e5c0: lbu $v0, 3($s0)
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0065e5c4: sb $v0, 0xb($s1)
    v0 = *(uint8_t*)((s0) + 0x14);                              // 0x0065e5c8: lbu $v0, 0x14($s0)
    *(uint16_t*)((s1) + 0x1e2) = v0;                            // 0x0065e5cc: sh $v0, 0x1e2($s1)
    *(uint16_t*)((s1) + 0xd94) = 0;                             // 0x0065e5d0: sh $zero, 0xd94($s1)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x0065e5d4: lh $v0, 4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e5d8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e5dc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e5e0: cvt.s.w $f1, $f1
    *(float*)((s1) + 0xd78) = FPU_F1;  // Store float           // 0x0065e5e4: swc1 $f1, 0xd78($s1)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0065e5e8: lwc1 $f1, 8($s0)
    *(float*)((s1) + 0xd7c) = FPU_F1;  // Store float           // 0x0065e5ec: swc1 $f1, 0xd7c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x0065e5f0: lh $v0, 6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e5f4: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e5f8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e5fc: cvt.s.w $f1, $f1
    *(float*)((s1) + 0xd80) = FPU_F1;  // Store float           // 0x0065e600: swc1 $f1, 0xd80($s1)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e604: lh $v0, 0xc($s0)
    *(uint16_t*)((s1) + 0xd90) = v0;                            // 0x0065e608: sh $v0, 0xd90($s1)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x0065e60c: lh $v0, 4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e610: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e614: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e618: cvt.s.w $f1, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x0065e61c: swc1 $f1, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0065e620: lwc1 $f1, 8($s0)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0065e624: swc1 $f1, 0x3c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x0065e628: lh $v0, 6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065e62c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065e630: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065e634: cvt.s.w $f1, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x0065e638: swc1 $f1, 0x40($s1)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0065e63c: lh $v0, 0xc($s0)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0065e640: sh $v0, 0x92($s1)
    *(uint32_t*)((s1) + 0xa8) = 0;                              // 0x0065e644: sw $zero, 0xa8($s1)
    *(uint32_t*)((s1) + 0xac) = 0;                              // 0x0065e648: sw $zero, 0xac($s1)
    *(uint32_t*)((s1) + 0xb0) = v1;                             // 0x0065e64c: sw $v1, 0xb0($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0065e650: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0065e654: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065e658: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065e65c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065e660: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065e664: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065e668: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065e66c: nop 
    /* nop */                                                   // 0x0065e670: nop 
    func_00191970();  // 191970                                 // 0x0065e674: jal 0x191970
    /* nop */                                                   // 0x0065e678: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0065e67c: lh $v0, 0xe($s0)
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0065e680: sh $v0, 0x540($s1)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0065e684: lw $v0, 0x10($s0)
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0065e688: sw $v0, 0xbb8($s1)
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x0065e68c: lbu $v0, 0x16($s0)
    *(uint8_t*)((s1) + 0x148) = v0;                             // 0x0065e690: sb $v0, 0x148($s1)
    v0 = *(uint8_t*)((s0) + 0x17);                              // 0x0065e694: lbu $v0, 0x17($s0)
    *(uint8_t*)((s1) + 0x149) = v0;                             // 0x0065e698: sb $v0, 0x149($s1)
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x0065e69c: lbu $v0, 0x18($s0)
    *(uint8_t*)((s1) + 0x14a) = v0;                             // 0x0065e6a0: sb $v0, 0x14a($s1)
    v0 = *(uint8_t*)((s0) + 0x19);                              // 0x0065e6a4: lbu $v0, 0x19($s0)
    *(uint8_t*)((s1) + 0x14b) = v0;                             // 0x0065e6a8: sb $v0, 0x14b($s1)
    v0 = *(uint8_t*)((s0) + 0x1a);                              // 0x0065e6ac: lbu $v0, 0x1a($s0)
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x0065e6b0: sb $v0, 0x140($s1)
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x0065e6b4: lbu $v0, 0x1b($s0)
    *(uint8_t*)((s1) + 0x13e) = v0;                             // 0x0065e6b8: sb $v0, 0x13e($s1)
    v0 = *(uint8_t*)((s0) + 0x1c);                              // 0x0065e6bc: lbu $v0, 0x1c($s0)
    *(uint8_t*)((s1) + 0x14c) = v0;                             // 0x0065e6c0: sb $v0, 0x14c($s1)
    v0 = *(uint8_t*)((s0) + 0x1d);                              // 0x0065e6c4: lbu $v0, 0x1d($s0)
    *(uint8_t*)((s1) + 0x141) = v0;                             // 0x0065e6c8: sb $v0, 0x141($s1)
    v0 = *(uint8_t*)((s0) + 0x20);                              // 0x0065e6cc: lbu $v0, 0x20($s0)
    *(uint8_t*)((s1) + 0x142) = v0;                             // 0x0065e6d0: sb $v0, 0x142($s1)
    v0 = *(uint8_t*)((s0) + 0x1e);                              // 0x0065e6d4: lbu $v0, 0x1e($s0)
    *(uint8_t*)((s1) + 0x143) = v0;                             // 0x0065e6d8: sb $v0, 0x143($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0065e6dc: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0x13d) = v0;                             // 0x0065e6e0: sb $v0, 0x13d($s1)
    a1 = *(uint8_t*)((s0) + 0x1f);                              // 0x0065e6e4: lbu $a1, 0x1f($s0)
    func_0063cce0();  // 63cce0                                 // 0x0065e6e8: jal 0x63cce0
    a0 = s1;                                                    // 0x0065e6ec: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x0065e6f0: sw $v0, 0xbc4($s1)
    v1 = 4;                                                     // 0x0065e6f4: addiu $v1, $zero, 4
    FPU_F2 = *(float*)((s0) + 0x24);  // Load float             // 0x0065e6f8: lwc1 $f2, 0x24($s0)
    FPU_F1 = *(float*)((s0) + 0x28);  // Load float             // 0x0065e6fc: lwc1 $f1, 0x28($s0)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0065e700: lwc1 $f0, 0x2c($s0)
    *(float*)((s1) + 0x12c) = FPU_F2;  // Store float           // 0x0065e704: swc1 $f2, 0x12c($s1)
    *(float*)((s1) + 0x130) = FPU_F1;  // Store float           // 0x0065e708: swc1 $f1, 0x130($s1)
    *(float*)((s1) + 0x134) = FPU_F0;  // Store float           // 0x0065e70c: swc1 $f0, 0x134($s1)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x0065e710: lw $a0, 0x30($s0)
    *(uint32_t*)((s1) + 0x11c) = a0;                            // 0x0065e714: sw $a0, 0x11c($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0065e718: lbu $a0, 8($s1)
    if (a0 != v1) goto label_0x65e738;                          // 0x0065e71c: bne $a0, $v1, 0x65e738
    a0 = s1 + 0xb34;                                            // 0x0065e720: addiu $a0, $s1, 0xb34
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0065e724: lbu $a0, 9($s1)
    v1 = 9;                                                     // 0x0065e728: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x65e744;                          // 0x0065e72c: beq $a0, $v1, 0x65e744
    /* nop */                                                   // 0x0065e730: nop 
    a0 = s1 + 0xb34;                                            // 0x0065e734: addiu $a0, $s1, 0xb34
label_0x65e738:
    a1 = 0;                                                     // 0x0065e738: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0065e73c: jal 0x107c70
    a2 = 0x18;                                                  // 0x0065e740: addiu $a2, $zero, 0x18
label_0x65e744:
    at = 0x31 << 16;                                            // 0x0065e744: lui $at, 0x31
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0065e748: lhu $a0, 0x1e2($s1)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065e74c: lhu $v1, 0x37bc($at)
    if (a0 == v1) goto label_0x65f1dc;                          // 0x0065e750: beq $a0, $v1, 0x65f1dc
    /* nop */                                                   // 0x0065e754: nop 
    func_0063b140();  // 63b140                                 // 0x0065e758: jal 0x63b140
    a0 = s1;                                                    // 0x0065e75c: move $a0, $s1
    goto label_0x65f1dc;                                        // 0x0065e760: b 0x65f1dc
    /* nop */                                                   // 0x0065e764: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x0065e768: lbu $a0, 0($s0)
    v0 = 0x39 << 16;                                            // 0x0065e76c: lui $v0, 0x39
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0065e770: addiu $v0, $v0, 0x7b58
    v1 = a0 << 4;                                               // 0x0065e774: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0065e778: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0065e77c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0065e780: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0065e784: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0065e788: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0065e78c: sw $v0, 0($v1)
    a2 = *(uint8_t*)((s0) + 1);                                 // 0x0065e790: lbu $a2, 1($s0)
    a0 = *(uint8_t*)(s0);                                       // 0x0065e794: lbu $a0, 0($s0)
    func_00586650();  // 586650                                 // 0x0065e798: jal 0x586650
    a1 = s2;                                                    // 0x0065e79c: move $a1, $s2
    goto label_0x65f1dc;                                        // 0x0065e7a0: b 0x65f1dc
    /* nop */                                                   // 0x0065e7a4: nop 
    v1 = *(uint16_t*)(s0);                                      // 0x0065e7a8: lhu $v1, 0($s0)
    *(uint16_t*)((s2) + 0xd96) = v1;                            // 0x0065e7ac: sh $v1, 0xd96($s2)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0065e7b0: lbu $v1, 2($s0)
    *(uint8_t*)((s2) + 0xda6) = v1;                             // 0x0065e7b4: sb $v1, 0xda6($s2)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0065e7b8: lbu $v1, 3($s0)
    *(uint8_t*)((s2) + 0xda7) = v1;                             // 0x0065e7bc: sb $v1, 0xda7($s2)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0065e7c0: lbu $v1, 4($s0)
    *(uint8_t*)((s2) + 0xda8) = v1;                             // 0x0065e7c4: sb $v1, 0xda8($s2)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0065e7c8: lbu $v1, 5($s0)
    *(uint8_t*)((s2) + 0xda9) = v1;                             // 0x0065e7cc: sb $v1, 0xda9($s2)
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x0065e7d0: lbu $v1, 6($s0)
    *(uint8_t*)((s2) + 0xc8f) = v1;                             // 0x0065e7d4: sb $v1, 0xc8f($s2)
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065e7d8: lhu $v1, 0xd96($s2)
    if (v1 == 0) goto label_0x65f1dc;                           // 0x0065e7dc: beqz $v1, 0x65f1dc
    /* nop */                                                   // 0x0065e7e0: nop 
    v1 = v1 & 0xffff;                                           // 0x0065e7e4: andi $v1, $v1, 0xffff
    v1 = v1 & 0x40;                                             // 0x0065e7e8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x65e8ec;                           // 0x0065e7ec: beqz $v1, 0x65e8ec
    /* nop */                                                   // 0x0065e7f0: nop 
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e7f4: lbu $a0, 0xc8c($s2)
    v0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065e7f8: lbu $v0, 0xc8f($s2)
    if (a0 == v0) goto label_0x65e8bc;                          // 0x0065e7fc: beq $a0, $v0, 0x65e8bc
    v1 = a0 << 4;                                               // 0x0065e800: sll $v1, $a0, 4
    v1 = a0 << 4;                                               // 0x0065e804: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x0065e808: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x0065e80c: subu $v1, $v1, $a0
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0065e810: addiu $v0, $v0, 0x7b58
    v1 = v1 << 2;                                               // 0x0065e814: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0065e818: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0065e81c: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0065e820: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0065e824: sw $v0, 0($v1)
    func_00586060();  // 586060                                 // 0x0065e828: jal 0x586060
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e82c: lbu $a0, 0xc8c($s2)
    v1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065e830: lbu $v1, 0xc8f($s2)
    v0 = 0x39 << 16;                                            // 0x0065e834: lui $v0, 0x39
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0065e838: addiu $v0, $v0, 0x7b58
    *(uint8_t*)((s2) + 0xc8c) = v1;                             // 0x0065e83c: sb $v1, 0xc8c($s2)
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e840: lbu $a0, 0xc8c($s2)
    v1 = a0 << 4;                                               // 0x0065e844: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0065e848: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0065e84c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0065e850: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0065e854: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0065e858: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0065e85c: sw $v0, 0($v1)
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0065e860: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x65e878;                           // 0x0065e864: bnez $v0, 0x65e878
    /* nop */                                                   // 0x0065e868: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065e86c: lbu $v0, 3($s2)
    goto label_0x65e880;                                        // 0x0065e870: b 0x65e880
    a1 = v0 + 1;                                                // 0x0065e874: addiu $a1, $v0, 1
label_0x65e878:
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0065e878: lhu $v0, 0xbc8($s2)
    a1 = v0 + 5;                                                // 0x0065e87c: addiu $a1, $v0, 5
label_0x65e880:
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e880: lbu $a0, 0xc8c($s2)
    v0 = 0x39 << 16;                                            // 0x0065e884: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x0065e888: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x0065e88c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0065e890: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0065e894: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0065e898: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x0065e89c: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x0065e8a0: jal 0x585ea0
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e8a4: lbu $a0, 0xc8c($s2)
    func_005c5b30();  // 5c5b30                                 // 0x0065e8a8: jal 0x5c5b30
    a0 = s2;                                                    // 0x0065e8ac: move $a0, $s2
    goto label_0x65e8ec;                                        // 0x0065e8b0: b 0x65e8ec
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065e8b4: sh $v0, 0xcb8($s2)
    v1 = a0 << 4;                                               // 0x0065e8b8: sll $v1, $a0, 4
label_0x65e8bc:
    v0 = 0x39 << 16;                                            // 0x0065e8bc: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x0065e8c0: subu $v1, $v1, $a0
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0065e8c4: addiu $v0, $v0, 0x7b58
    v1 = v1 << 2;                                               // 0x0065e8c8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0065e8cc: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0065e8d0: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0065e8d4: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0065e8d8: sw $v0, 0($v1)
    func_00586060();  // 586060                                 // 0x0065e8dc: jal 0x586060
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065e8e0: lbu $a0, 0xc8c($s2)
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x0065e8e4: sb $zero, 0xc8c($s2)
    *(uint16_t*)((s2) + 0xcb8) = 0;                             // 0x0065e8e8: sh $zero, 0xcb8($s2)
label_0x65e8ec:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065e8ec: lhu $v1, 0xd96($s2)
    v1 = v1 & 1;                                                // 0x0065e8f0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x65e984;                           // 0x0065e8f4: beqz $v1, 0x65e984
    /* nop */                                                   // 0x0065e8f8: nop 
    a2 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e8fc: lbu $a2, 0xda7($s2)
    a0 = s2;                                                    // 0x0065e900: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065e904: lbu $a3, 0xda6($s2)
    func_005c9090();  // 5c9090                                 // 0x0065e908: jal 0x5c9090
    a1 = 1;                                                     // 0x0065e90c: addiu $a1, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e910: lbu $v1, 0xda7($s2)
    if (v1 == 0) goto label_0x65e984;                           // 0x0065e914: beqz $v1, 0x65e984
    /* nop */                                                   // 0x0065e918: nop 
    a0 = v1 & 0xff;                                             // 0x0065e91c: andi $a0, $v1, 0xff
    a1 = 0x48 << 16;                                            // 0x0065e920: lui $a1, 0x48
    v1 = a0 << 4;                                               // 0x0065e924: sll $v1, $a0, 4
    a1 = 0x0047b8b8;  // a1 + -0x4748                           // 0x0065e928: addiu $a1, $a1, -0x4748
    v1 = v1 + a0;                                               // 0x0065e92c: addu $v1, $v1, $a0
    a3 = 2;                                                     // 0x0065e930: addiu $a3, $zero, 2
    a2 = v1 << 8;                                               // 0x0065e934: sll $a2, $v1, 8
    a0 = 0x48 << 16;                                            // 0x0065e938: lui $a0, 0x48
    a1 = a1 + a2;                                               // 0x0065e93c: addu $a1, $a1, $a2
    v1 = 0x48 << 16;                                            // 0x0065e940: lui $v1, 0x48
    *(uint8_t*)(a1) = a3;                                       // 0x0065e944: sb $a3, 0($a1)
    a0 = 0x0047b8b9;  // a0 + -0x4747                           // 0x0065e948: addiu $a0, $a0, -0x4747
    a2 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e94c: lbu $a2, 0xda7($s2)
    v1 = 0x0047b8ba;  // v1 + -0x4746                           // 0x0065e950: addiu $v1, $v1, -0x4746
    a1 = a2 << 4;                                               // 0x0065e954: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0065e958: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0065e95c: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0065e960: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = 0;                                        // 0x0065e964: sb $zero, 0($a0)
    a1 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e968: lbu $a1, 0xda7($s2)
    a2 = *(uint8_t*)((s2) + 0xc8a);                             // 0x0065e96c: lbu $a2, 0xc8a($s2)
    a0 = a1 << 4;                                               // 0x0065e970: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065e974: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065e978: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065e97c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0065e980: sb $a2, 0($v1)
label_0x65e984:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065e984: lhu $v1, 0xd96($s2)
    v1 = v1 & 2;                                                // 0x0065e988: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x65e9a8;                           // 0x0065e98c: beqz $v1, 0x65e9a8
    /* nop */                                                   // 0x0065e990: nop 
    a2 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065e994: lbu $a2, 0xda6($s2)
    a0 = s2;                                                    // 0x0065e998: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e99c: lbu $a3, 0xda7($s2)
    func_005c8ec0();  // 5c8ec0                                 // 0x0065e9a0: jal 0x5c8ec0
    a1 = 1;                                                     // 0x0065e9a4: addiu $a1, $zero, 1
label_0x65e9a8:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065e9a8: lhu $v1, 0xd96($s2)
    v1 = v1 & 4;                                                // 0x0065e9ac: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x65ea8c;                           // 0x0065e9b0: beqz $v1, 0x65ea8c
    /* nop */                                                   // 0x0065e9b4: nop 
    a2 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065e9b8: lbu $a2, 0xda8($s2)
    a0 = s2;                                                    // 0x0065e9bc: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065e9c0: lbu $a3, 0xda6($s2)
    t0 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065e9c4: lbu $t0, 0xda7($s2)
    func_005c9280();  // 5c9280                                 // 0x0065e9c8: jal 0x5c9280
    a1 = 1;                                                     // 0x0065e9cc: addiu $a1, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065e9d0: lbu $v1, 0xda8($s2)
    if (v1 == 0) goto label_0x65ea8c;                           // 0x0065e9d4: beqz $v1, 0x65ea8c
    /* nop */                                                   // 0x0065e9d8: nop 
    a0 = v1 & 0xff;                                             // 0x0065e9dc: andi $a0, $v1, 0xff
    v0 = 0x48 << 16;                                            // 0x0065e9e0: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x0065e9e4: sll $v1, $a0, 4
    v0 = 0x0047b8b8;  // v0 + -0x4748                           // 0x0065e9e8: addiu $v0, $v0, -0x4748
    v1 = v1 + a0;                                               // 0x0065e9ec: addu $v1, $v1, $a0
    a1 = 2;                                                     // 0x0065e9f0: addiu $a1, $zero, 2
    a0 = v1 << 8;                                               // 0x0065e9f4: sll $a0, $v1, 8
    a2 = 1;                                                     // 0x0065e9f8: addiu $a2, $zero, 1
    a0 = v0 + a0;                                               // 0x0065e9fc: addu $a0, $v0, $a0
    v1 = 0x48 << 16;                                            // 0x0065ea00: lui $v1, 0x48
    *(uint8_t*)(a0) = a1;                                       // 0x0065ea04: sb $a1, 0($a0)
    v0 = 0x48 << 16;                                            // 0x0065ea08: lui $v0, 0x48
    a1 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065ea0c: lbu $a1, 0xda8($s2)
    v1 = 0x0047b8b9;  // v1 + -0x4747                           // 0x0065ea10: addiu $v1, $v1, -0x4747
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0065ea14: addiu $v0, $v0, -0x42d0
    a0 = a1 << 4;                                               // 0x0065ea18: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065ea1c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065ea20: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065ea24: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0065ea28: sb $a2, 0($v1)
    v1 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065ea2c: lbu $v1, 0xda8($s2)
    a0 = v1 + -1;                                               // 0x0065ea30: addiu $a0, $v1, -1
    v1 = a0 << 4;                                               // 0x0065ea34: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0065ea38: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0065ea3c: sll $v1, $v1, 8
    func_001afb80();  // 1afb80                                 // 0x0065ea40: jal 0x1afb80
    a0 = v0 + v1;                                               // 0x0065ea44: addu $a0, $v0, $v1
    v1 = 1;                                                     // 0x0065ea48: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65ea8c;                          // 0x0065ea4c: bne $v0, $v1, 0x65ea8c
    /* nop */                                                   // 0x0065ea50: nop 
    a0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ea54: lbu $a0, 0xda6($s2)
    func_00588d30();  // 588d30                                 // 0x0065ea58: jal 0x588d30
    a1 = 0x10;                                                  // 0x0065ea5c: addiu $a1, $zero, 0x10
    if (v0 == 0) goto label_0x65ea8c;                           // 0x0065ea60: beqz $v0, 0x65ea8c
    /* nop */                                                   // 0x0065ea64: nop 
    func_005896a0();  // 5896a0                                 // 0x0065ea68: jal 0x5896a0
    a0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ea6c: lbu $a0, 0xda6($s2)
    a0 = (int64_t)v0 << 0x38;                                   // 0x0065ea70: dsll32 $a0, $v0, 0x18
    v1 = -1;                                                    // 0x0065ea74: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0065ea78: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x65ea8c;                          // 0x0065ea7c: beq $a0, $v1, 0x65ea8c
    /* nop */                                                   // 0x0065ea80: nop 
    func_005439a0();  // 5439a0                                 // 0x0065ea84: jal 0x5439a0
    /* nop */                                                   // 0x0065ea88: nop 
label_0x65ea8c:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ea8c: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x10;                                             // 0x0065ea90: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x65eb5c;                           // 0x0065ea94: beqz $v1, 0x65eb5c
    /* nop */                                                   // 0x0065ea98: nop 
    a1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065ea9c: lbu $a1, 0xc8f($s2)
    v1 = 0x39 << 16;                                            // 0x0065eaa0: lui $v1, 0x39
    v0 = 0x48 << 16;                                            // 0x0065eaa4: lui $v0, 0x48
    v1 = 0x00397b58;  // v1 + 0x7b58                            // 0x0065eaa8: addiu $v1, $v1, 0x7b58
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0065eaac: addiu $v0, $v0, -0x42d0
    a0 = a1 << 4;                                               // 0x0065eab0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0065eab4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0065eab8: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0065eabc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0065eac0: lw $v1, 0($a0)
    v1 = v1 | 1;                                                // 0x0065eac4: ori $v1, $v1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x0065eac8: sw $v1, 0($a0)
    a1 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065eacc: lbu $a1, 0xda6($s2)
    a0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065ead0: lbu $a0, 0xc8f($s2)
    v1 = a1 << 4;                                               // 0x0065ead4: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0065ead8: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x0065eadc: sll $v1, $v1, 8
    func_005867a0();  // 5867a0                                 // 0x0065eae0: jal 0x5867a0
    a1 = v0 + v1;                                               // 0x0065eae4: addu $a1, $v0, $v1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0065eae8: dsll32 $a0, $v0, 0x18
    v1 = 3;                                                     // 0x0065eaec: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0065eaf0: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x65eb50;                          // 0x0065eaf4: beq $a0, $v1, 0x65eb50
    /* nop */                                                   // 0x0065eaf8: nop 
    v1 = 2;                                                     // 0x0065eafc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x65eb10;                          // 0x0065eb00: beq $a0, $v1, 0x65eb10
    /* nop */                                                   // 0x0065eb04: nop 
    goto label_0x65eb60;                                        // 0x0065eb08: b 0x65eb60
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065eb0c: lhu $v1, 0xd96($s2)
label_0x65eb10:
    a1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065eb10: lbu $a1, 0xc8f($s2)
    func_005c5d10();  // 5c5d10                                 // 0x0065eb14: jal 0x5c5d10
    a0 = s2;                                                    // 0x0065eb18: move $a0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x0065eb1c: jal 0x5c5f40
    a0 = s2;                                                    // 0x0065eb20: move $a0, $s2
    *(uint8_t*)((s2) + 0xc8f) = 0;                              // 0x0065eb24: sb $zero, 0xc8f($s2)
    v1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065eb28: lbu $v1, 0xc8f($s2)
    v0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065eb2c: lbu $v0, 0xc8c($s2)
    if (v1 != v0) goto label_0x65eb40;                          // 0x0065eb30: bne $v1, $v0, 0x65eb40
    a0 = s2;                                                    // 0x0065eb34: move $a0, $s2
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x0065eb38: sb $zero, 0xc8c($s2)
    a0 = s2;                                                    // 0x0065eb3c: move $a0, $s2
label_0x65eb40:
    func_005c5b30();  // 5c5b30                                 // 0x0065eb40: jal 0x5c5b30
    /* nop */                                                   // 0x0065eb44: nop 
    goto label_0x65eb5c;                                        // 0x0065eb48: b 0x65eb5c
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065eb4c: sh $v0, 0xcb8($s2)
label_0x65eb50:
    func_005c5b30();  // 5c5b30                                 // 0x0065eb50: jal 0x5c5b30
    a0 = s2;                                                    // 0x0065eb54: move $a0, $s2
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065eb58: sh $v0, 0xcb8($s2)
label_0x65eb5c:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065eb5c: lhu $v1, 0xd96($s2)
label_0x65eb60:
    v1 = v1 & 0x20;                                             // 0x0065eb60: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x65ec80;                           // 0x0065eb64: beqz $v1, 0x65ec80
    /* nop */                                                   // 0x0065eb68: nop 
    a1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065eb6c: lbu $a1, 0xc8f($s2)
    v1 = 0x39 << 16;                                            // 0x0065eb70: lui $v1, 0x39
    v0 = 0x48 << 16;                                            // 0x0065eb74: lui $v0, 0x48
    v1 = 0x00397b58;  // v1 + 0x7b58                            // 0x0065eb78: addiu $v1, $v1, 0x7b58
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0065eb7c: addiu $v0, $v0, -0x42d0
    a0 = a1 << 4;                                               // 0x0065eb80: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0065eb84: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0065eb88: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0065eb8c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0065eb90: lw $v1, 0($a0)
    v1 = v1 | 1;                                                // 0x0065eb94: ori $v1, $v1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x0065eb98: sw $v1, 0($a0)
    a1 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065eb9c: lbu $a1, 0xda6($s2)
    a0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065eba0: lbu $a0, 0xc8f($s2)
    v1 = a1 << 4;                                               // 0x0065eba4: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0065eba8: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x0065ebac: sll $v1, $v1, 8
    func_00586500();  // 586500                                 // 0x0065ebb0: jal 0x586500
    a1 = v0 + v1;                                               // 0x0065ebb4: addu $a1, $v0, $v1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0065ebb8: dsll32 $a0, $v0, 0x18
    v1 = 3;                                                     // 0x0065ebbc: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0065ebc0: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x65ec20;                          // 0x0065ebc4: beq $a0, $v1, 0x65ec20
    /* nop */                                                   // 0x0065ebc8: nop 
    v1 = 2;                                                     // 0x0065ebcc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x65ebe0;                          // 0x0065ebd0: beq $a0, $v1, 0x65ebe0
    /* nop */                                                   // 0x0065ebd4: nop 
    goto label_0x65ec84;                                        // 0x0065ebd8: b 0x65ec84
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ebdc: lhu $v1, 0xd96($s2)
label_0x65ebe0:
    a1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065ebe0: lbu $a1, 0xc8f($s2)
    func_005c5d10();  // 5c5d10                                 // 0x0065ebe4: jal 0x5c5d10
    a0 = s2;                                                    // 0x0065ebe8: move $a0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x0065ebec: jal 0x5c5f40
    a0 = s2;                                                    // 0x0065ebf0: move $a0, $s2
    v1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0065ebf4: lbu $v1, 0xc8f($s2)
    v0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065ebf8: lbu $v0, 0xc8c($s2)
    if (v1 != v0) goto label_0x65ec0c;                          // 0x0065ebfc: bne $v1, $v0, 0x65ec0c
    a0 = s2;                                                    // 0x0065ec00: move $a0, $s2
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x0065ec04: sb $zero, 0xc8c($s2)
    a0 = s2;                                                    // 0x0065ec08: move $a0, $s2
label_0x65ec0c:
    func_005c5b30();  // 5c5b30                                 // 0x0065ec0c: jal 0x5c5b30
    /* nop */                                                   // 0x0065ec10: nop 
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065ec14: sh $v0, 0xcb8($s2)
    goto label_0x65ec80;                                        // 0x0065ec18: b 0x65ec80
    *(uint8_t*)((s2) + 0xc8f) = 0;                              // 0x0065ec1c: sb $zero, 0xc8f($s2)
label_0x65ec20:
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065ec20: lbu $a0, 0xc8c($s2)
    v1 = 0x39 << 16;                                            // 0x0065ec24: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x0065ec28: addiu $v1, $v1, 0x7b46
    v0 = 0x1c2;                                                 // 0x0065ec2c: addiu $v0, $zero, 0x1c2
    a1 = a0 << 4;                                               // 0x0065ec30: sll $a1, $a0, 4
    a1 = a1 - a0;                                               // 0x0065ec34: subu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x0065ec38: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0065ec3c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0065ec40: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x65ec74;                          // 0x0065ec44: bne $v1, $v0, 0x65ec74
    /* nop */                                                   // 0x0065ec48: nop 
    func_00586060();  // 586060                                 // 0x0065ec4c: jal 0x586060
    /* nop */                                                   // 0x0065ec50: nop 
    a0 = s2;                                                    // 0x0065ec54: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x0065ec58: jal 0x5c5b30
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x0065ec5c: sb $zero, 0xc8c($s2)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065ec60: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x0065ec64: jal 0x5c5f40
    a0 = s2;                                                    // 0x0065ec68: move $a0, $s2
    goto label_0x65ec80;                                        // 0x0065ec6c: b 0x65ec80
    /* nop */                                                   // 0x0065ec70: nop 
label_0x65ec74:
    func_005c5b30();  // 5c5b30                                 // 0x0065ec74: jal 0x5c5b30
    a0 = s2;                                                    // 0x0065ec78: move $a0, $s2
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065ec7c: sh $v0, 0xcb8($s2)
label_0x65ec80:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ec80: lhu $v1, 0xd96($s2)
label_0x65ec84:
    v1 = v1 & 0x80;                                             // 0x0065ec84: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x65ed84;                           // 0x0065ec88: beqz $v1, 0x65ed84
    /* nop */                                                   // 0x0065ec8c: nop 
    a1 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ec90: lbu $a1, 0xda7($s2)
    func_00588720();  // 588720                                 // 0x0065ec94: jal 0x588720
    a0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ec98: lbu $a0, 0xda6($s2)
    v1 = (int64_t)v0 << 0x30;                                   // 0x0065ec9c: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065eca0: dsra32 $v1, $v1, 0x10
    v0 = 0x19;                                                  // 0x0065eca4: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065eca8: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ecac: nop 
    v0 = 0x18;                                                  // 0x0065ecb0: addiu $v0, $zero, 0x18
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065ecb4: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ecb8: nop 
    v0 = 0x17;                                                  // 0x0065ecbc: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065ecc0: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ecc4: nop 
    v0 = 0x16;                                                  // 0x0065ecc8: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065eccc: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ecd0: nop 
    v0 = 8;                                                     // 0x0065ecd4: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065ecd8: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ecdc: nop 
    v0 = 7;                                                     // 0x0065ece0: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x65ed18;                          // 0x0065ece4: beq $v1, $v0, 0x65ed18
    /* nop */                                                   // 0x0065ece8: nop 
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065ecec: lbu $a0, 0xc8c($s2)
    v0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ecf0: lbu $v0, 0xda6($s2)
    if (v0 == a0) goto label_0x65ed08;                          // 0x0065ecf4: beq $v0, $a0, 0x65ed08
    /* nop */                                                   // 0x0065ecf8: nop 
    v0 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ecfc: lbu $v0, 0xda7($s2)
    if (v0 != a0) goto label_0x65ed18;                          // 0x0065ed00: bne $v0, $a0, 0x65ed18
    /* nop */                                                   // 0x0065ed04: nop 
label_0x65ed08:
    func_00586060();  // 586060                                 // 0x0065ed08: jal 0x586060
    /* nop */                                                   // 0x0065ed0c: nop 
    *(uint8_t*)((s2) + 0xc8c) = 0;                              // 0x0065ed10: sb $zero, 0xc8c($s2)
    *(uint16_t*)((s2) + 0xcb8) = 0;                             // 0x0065ed14: sh $zero, 0xcb8($s2)
label_0x65ed18:
    a1 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ed18: lbu $a1, 0xda7($s2)
    func_005871e0();  // 5871e0                                 // 0x0065ed1c: jal 0x5871e0
    a0 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ed20: lbu $a0, 0xda6($s2)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0065ed24: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065ed28: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0065ed2c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x65ed60;                          // 0x0065ed30: beq $v1, $v0, 0x65ed60
    /* nop */                                                   // 0x0065ed34: nop 
    v0 = 2;                                                     // 0x0065ed38: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x65ed4c;                          // 0x0065ed3c: beq $v1, $v0, 0x65ed4c
    /* nop */                                                   // 0x0065ed40: nop 
    goto label_0x65ed70;                                        // 0x0065ed44: b 0x65ed70
    a0 = s2;                                                    // 0x0065ed48: move $a0, $s2
label_0x65ed4c:
    a1 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ed4c: lbu $a1, 0xda6($s2)
    func_005c5d10();  // 5c5d10                                 // 0x0065ed50: jal 0x5c5d10
    a0 = s2;                                                    // 0x0065ed54: move $a0, $s2
    goto label_0x65ed6c;                                        // 0x0065ed58: b 0x65ed6c
    /* nop */                                                   // 0x0065ed5c: nop 
label_0x65ed60:
    a1 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ed60: lbu $a1, 0xda7($s2)
    func_005c5d10();  // 5c5d10                                 // 0x0065ed64: jal 0x5c5d10
    a0 = s2;                                                    // 0x0065ed68: move $a0, $s2
label_0x65ed6c:
    a0 = s2;                                                    // 0x0065ed6c: move $a0, $s2
label_0x65ed70:
    func_005c5f40();  // 5c5f40                                 // 0x0065ed70: jal 0x5c5f40
    /* nop */                                                   // 0x0065ed74: nop 
    func_005c5b30();  // 5c5b30                                 // 0x0065ed78: jal 0x5c5b30
    a0 = s2;                                                    // 0x0065ed7c: move $a0, $s2
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065ed80: sh $v0, 0xcb8($s2)
label_0x65ed84:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ed84: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x100;                                            // 0x0065ed88: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x65ee20;                           // 0x0065ed8c: beqz $v1, 0x65ee20
    /* nop */                                                   // 0x0065ed90: nop 
    v0 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065ed94: lbu $v0, 0xda8($s2)
    if (v0 == 0) goto label_0x65ee08;                           // 0x0065ed98: beqz $v0, 0x65ee08
    /* nop */                                                   // 0x0065ed9c: nop 
    v1 = v0 & 0xff;                                             // 0x0065eda0: andi $v1, $v0, 0xff
    a0 = 0x48 << 16;                                            // 0x0065eda4: lui $a0, 0x48
    v0 = v1 << 4;                                               // 0x0065eda8: sll $v0, $v1, 4
    a0 = 0x0047b8b8;  // a0 + -0x4748                           // 0x0065edac: addiu $a0, $a0, -0x4748
    v0 = v0 + v1;                                               // 0x0065edb0: addu $v0, $v0, $v1
    a2 = 2;                                                     // 0x0065edb4: addiu $a2, $zero, 2
    a1 = v0 << 8;                                               // 0x0065edb8: sll $a1, $v0, 8
    v1 = 0x48 << 16;                                            // 0x0065edbc: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x0065edc0: addu $a0, $a0, $a1
    v0 = 0x48 << 16;                                            // 0x0065edc4: lui $v0, 0x48
    *(uint8_t*)(a0) = a2;                                       // 0x0065edc8: sb $a2, 0($a0)
    v1 = 0x0047b8b9;  // v1 + -0x4747                           // 0x0065edcc: addiu $v1, $v1, -0x4747
    a1 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065edd0: lbu $a1, 0xda8($s2)
    v0 = 0x0047b8ba;  // v0 + -0x4746                           // 0x0065edd4: addiu $v0, $v0, -0x4746
    a0 = a1 << 4;                                               // 0x0065edd8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065eddc: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065ede0: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065ede4: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x0065ede8: sb $zero, 0($v1)
    a0 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065edec: lbu $a0, 0xda8($s2)
    a1 = *(uint8_t*)((s2) + 0xc8a);                             // 0x0065edf0: lbu $a1, 0xc8a($s2)
    v1 = a0 << 4;                                               // 0x0065edf4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0065edf8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0065edfc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0065ee00: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x0065ee04: sb $a1, 0($v0)
label_0x65ee08:
    a2 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065ee08: lbu $a2, 0xda8($s2)
    a0 = s2;                                                    // 0x0065ee0c: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ee10: lbu $a3, 0xda6($s2)
    t0 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ee14: lbu $t0, 0xda7($s2)
    func_005c8bb0();  // 5c8bb0                                 // 0x0065ee18: jal 0x5c8bb0
    a1 = 1;                                                     // 0x0065ee1c: addiu $a1, $zero, 1
label_0x65ee20:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ee20: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x200;                                            // 0x0065ee24: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x65ee3c;                           // 0x0065ee28: beqz $v1, 0x65ee3c
    /* nop */                                                   // 0x0065ee2c: nop 
    a0 = s2;                                                    // 0x0065ee30: move $a0, $s2
    func_005c9740();  // 5c9740                                 // 0x0065ee34: jal 0x5c9740
    a1 = 1;                                                     // 0x0065ee38: addiu $a1, $zero, 1
label_0x65ee3c:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ee3c: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x400;                                            // 0x0065ee40: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x65ee58;                           // 0x0065ee44: beqz $v1, 0x65ee58
    /* nop */                                                   // 0x0065ee48: nop 
    a0 = s2;                                                    // 0x0065ee4c: move $a0, $s2
    func_005c9ce0();  // 5c9ce0                                 // 0x0065ee50: jal 0x5c9ce0
    a1 = 1;                                                     // 0x0065ee54: addiu $a1, $zero, 1
label_0x65ee58:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ee58: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x800;                                            // 0x0065ee5c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x65ee78;                           // 0x0065ee60: beqz $v1, 0x65ee78
    /* nop */                                                   // 0x0065ee64: nop 
    a2 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ee68: lbu $a2, 0xda6($s2)
    a0 = s2;                                                    // 0x0065ee6c: move $a0, $s2
    func_005c9670();  // 5c9670                                 // 0x0065ee70: jal 0x5c9670
    a1 = 1;                                                     // 0x0065ee74: addiu $a1, $zero, 1
label_0x65ee78:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065ee78: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x1000;                                           // 0x0065ee7c: andi $v1, $v1, 0x1000
    if (v1 == 0) goto label_0x65eea0;                           // 0x0065ee80: beqz $v1, 0x65eea0
    /* nop */                                                   // 0x0065ee84: nop 
    t0 = *(uint8_t*)((s2) + 0xda8);                             // 0x0065ee88: lbu $t0, 0xda8($s2)
    a0 = s2;                                                    // 0x0065ee8c: move $a0, $s2
    a2 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065ee90: lbu $a2, 0xda6($s2)
    a3 = *(uint8_t*)((s2) + 0xda7);                             // 0x0065ee94: lbu $a3, 0xda7($s2)
    func_005c8a20();  // 5c8a20                                 // 0x0065ee98: jal 0x5c8a20
    a1 = 1;                                                     // 0x0065ee9c: addiu $a1, $zero, 1
label_0x65eea0:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065eea0: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x2000;                                           // 0x0065eea4: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x65eebc;                           // 0x0065eea8: beqz $v1, 0x65eebc
    /* nop */                                                   // 0x0065eeac: nop 
    a0 = s2;                                                    // 0x0065eeb0: move $a0, $s2
    func_005ca1f0();  // 5ca1f0                                 // 0x0065eeb4: jal 0x5ca1f0
    a1 = 1;                                                     // 0x0065eeb8: addiu $a1, $zero, 1
label_0x65eebc:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065eebc: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x4000;                                           // 0x0065eec0: andi $v1, $v1, 0x4000
    if (v1 == 0) goto label_0x65eee0;                           // 0x0065eec4: beqz $v1, 0x65eee0
    /* nop */                                                   // 0x0065eec8: nop 
    a2 = *(int8_t*)((s2) + 0xda7);                              // 0x0065eecc: lb $a2, 0xda7($s2)
    a0 = s2;                                                    // 0x0065eed0: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065eed4: lbu $a3, 0xda6($s2)
    func_005ca3c0();  // 5ca3c0                                 // 0x0065eed8: jal 0x5ca3c0
    a1 = 1;                                                     // 0x0065eedc: addiu $a1, $zero, 1
label_0x65eee0:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0065eee0: lhu $v1, 0xd96($s2)
    v1 = v1 & 0x8000;                                           // 0x0065eee4: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x65ef00;                           // 0x0065eee8: beqz $v1, 0x65ef00
    /* nop */                                                   // 0x0065eeec: nop 
    a2 = *(uint8_t*)((s2) + 0xda6);                             // 0x0065eef0: lbu $a2, 0xda6($s2)
    a0 = s2;                                                    // 0x0065eef4: move $a0, $s2
    func_005ca4d0();  // 5ca4d0                                 // 0x0065eef8: jal 0x5ca4d0
    a1 = 1;                                                     // 0x0065eefc: addiu $a1, $zero, 1
label_0x65ef00:
    goto label_0x65f1dc;                                        // 0x0065ef00: b 0x65f1dc
    *(uint16_t*)((s2) + 0xd96) = 0;                             // 0x0065ef04: sh $zero, 0xd96($s2)
    t0 = *(int16_t*)(s0);                                       // 0x0065ef08: lh $t0, 0($s0)
    a0 = 1;                                                     // 0x0065ef0c: addiu $a0, $zero, 1
    a3 = *(int16_t*)((s0) + 2);                                 // 0x0065ef10: lh $a3, 2($s0)
    a2 = *(int16_t*)((s0) + 4);                                 // 0x0065ef14: lh $a2, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x0065ef18: lh $a1, 6($s0)
    *(uint16_t*)((s2) + 0xc74) = t0;                            // 0x0065ef1c: sh $t0, 0xc74($s2)
    *(uint16_t*)((s2) + 0xc76) = a3;                            // 0x0065ef20: sh $a3, 0xc76($s2)
    *(uint16_t*)((s2) + 0xc78) = a2;                            // 0x0065ef24: sh $a2, 0xc78($s2)
    *(uint16_t*)((s2) + 0xc7a) = a1;                            // 0x0065ef28: sh $a1, 0xc7a($s2)
    a2 = *(uint16_t*)((s0) + 2);                                // 0x0065ef2c: lhu $a2, 2($s0)
    a1 = a2 & 0x8000;                                           // 0x0065ef30: andi $a1, $a2, 0x8000
    a1 = a1 >> 0xf;                                             // 0x0065ef34: sra $a1, $a1, 0xf
    if (a1 == a0) goto label_0x65ef6c;                          // 0x0065ef38: beq $a1, $a0, 0x65ef6c
    a0 = a2 & 0x7fff;                                           // 0x0065ef3c: andi $a0, $a2, 0x7fff
    if (a1 == 0) goto label_0x65ef50;                           // 0x0065ef40: beqz $a1, 0x65ef50
    /* nop */                                                   // 0x0065ef44: nop 
    goto label_0x65ef78;                                        // 0x0065ef48: b 0x65ef78
    /* nop */                                                   // 0x0065ef4c: nop 
label_0x65ef50:
    a1 = a2 & 0x7fff;                                           // 0x0065ef50: andi $a1, $a2, 0x7fff
    a0 = a1 << 4;                                               // 0x0065ef54: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065ef58: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065ef5c: sll $a0, $a0, 8
    goto label_0x65ef78;                                        // 0x0065ef60: b 0x65ef78
    s5 = v1 + a0;                                               // 0x0065ef64: addu $s5, $v1, $a0
    a0 = a2 & 0x7fff;                                           // 0x0065ef68: andi $a0, $a2, 0x7fff
label_0x65ef6c:
    func_0063a440();  // 63a440                                 // 0x0065ef6c: jal 0x63a440
    /* nop */                                                   // 0x0065ef70: nop 
    s5 = v0;                                                    // 0x0065ef74: move $s5, $v0
label_0x65ef78:
    if (s5 == 0) goto label_0x65f338;                           // 0x0065ef78: beqz $s5, 0x65f338
    /* nop */                                                   // 0x0065ef7c: nop 
    a2 = *(int16_t*)(s0);                                       // 0x0065ef80: lh $a2, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x0065ef84: lh $a1, 2($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x0065ef88: lh $a0, 4($s0)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x0065ef8c: lh $v1, 6($s0)
    *(uint16_t*)((s5) + 0xc74) = a2;                            // 0x0065ef90: sh $a2, 0xc74($s5)
    *(uint16_t*)((s5) + 0xc76) = a1;                            // 0x0065ef94: sh $a1, 0xc76($s5)
    *(uint16_t*)((s5) + 0xc78) = a0;                            // 0x0065ef98: sh $a0, 0xc78($s5)
    *(uint16_t*)((s5) + 0xc7a) = v1;                            // 0x0065ef9c: sh $v1, 0xc7a($s5)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0065efa0: lbu $v1, 3($s2)
    goto label_0x65f1dc;                                        // 0x0065efa4: b 0x65f1dc
    *(uint16_t*)((s5) + 0xc76) = v1;                            // 0x0065efa8: sh $v1, 0xc76($s5)
    v1 = *(uint8_t*)(s0);                                       // 0x0065efac: lbu $v1, 0($s0)
    at = 0x31 << 16;                                            // 0x0065efb0: lui $at, 0x31
    *(uint8_t*)((s2) + 0xcc0) = v1;                             // 0x0065efb4: sb $v1, 0xcc0($s2)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065efb8: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065efbc: lhu $v1, 0x37bc($at)
    if (a0 == v1) goto label_0x65f004;                          // 0x0065efc0: beq $a0, $v1, 0x65f004
    /* nop */                                                   // 0x0065efc4: nop 
    a1 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065efc8: lbu $a1, 0xcc0($s2)
    a0 = 0x39 << 16;                                            // 0x0065efcc: lui $a0, 0x39
    v1 = 0x39 << 16;                                            // 0x0065efd0: lui $v1, 0x39
    a2 = *(int8_t*)((s0) + 1);                                  // 0x0065efd4: lb $a2, 1($s0)
    a0 = 0x00396e26;  // a0 + 0x6e26                            // 0x0065efd8: addiu $a0, $a0, 0x6e26
    v1 = 0x00396e27;  // v1 + 0x6e27                            // 0x0065efdc: addiu $v1, $v1, 0x6e27
    a1 = a1 << 6;                                               // 0x0065efe0: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0065efe4: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a2;                                       // 0x0065efe8: sb $a2, 0($a0)
    a0 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065efec: lbu $a0, 0xcc0($s2)
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0065eff0: lb $a1, 2($s0)
    a0 = a0 << 6;                                               // 0x0065eff4: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0065eff8: addu $v1, $v1, $a0
    goto label_0x65f064;                                        // 0x0065effc: b 0x65f064
    *(uint8_t*)(v1) = a1;                                       // 0x0065f000: sb $a1, 0($v1)
label_0x65f004:
    a0 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065f004: lbu $a0, 0xcc0($s2)
    v1 = 0x39 << 16;                                            // 0x0065f008: lui $v1, 0x39
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0065f00c: lbu $a1, 3($s0)
    v1 = 0x00396e2b;  // v1 + 0x6e2b                            // 0x0065f010: addiu $v1, $v1, 0x6e2b
    v0 = 0x2000 << 16;                                          // 0x0065f014: lui $v0, 0x2000
    a0 = a0 << 6;                                               // 0x0065f018: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0065f01c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0065f020: sb $a1, 0($v1)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065f024: lw $v1, 0xbb8($s2)
    v0 = v1 & v0;                                               // 0x0065f028: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x65f040;                           // 0x0065f02c: beqz $v0, 0x65f040
    a2 = *(uint8_t*)((s2) + 3);                                 // 0x0065f030: lbu $a2, 3($s2)
    a3 = 0x75 << 16;                                            // 0x0065f034: lui $a3, 0x75
    goto label_0x65f048;                                        // 0x0065f038: b 0x65f048
    a3 = 0x00753760;  // a3 + 0x3760                            // 0x0065f03c: addiu $a3, $a3, 0x3760
label_0x65f040:
    a3 = 0x75 << 16;                                            // 0x0065f040: lui $a3, 0x75
    a3 = 0x00753770;  // a3 + 0x3770                            // 0x0065f044: addiu $a3, $a3, 0x3770
label_0x65f048:
    at = 0x49 << 16;                                            // 0x0065f048: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0065f04c: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0065f050: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0065f054: jal 0x108ed8
    a0 = 0x00753730;  // a0 + 0x3730                            // 0x0065f058: addiu $a0, $a0, 0x3730
    func_0068bbd0();  // 68bbd0                                 // 0x0065f05c: jal 0x68bbd0
    a0 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065f060: lbu $a0, 0xcc0($s2)
label_0x65f064:
    a3 = 0x48 << 16;                                            // 0x0065f064: lui $a3, 0x48
    a0 = 0xdfff << 16;                                          // 0x0065f068: lui $a0, 0xdfff
    t1 = 0x39 << 16;                                            // 0x0065f06c: lui $t1, 0x39
    v1 = 0;                                                     // 0x0065f070: move $v1, $zero
    a3 = 0x0047bd30;  // a3 + -0x42d0                           // 0x0065f074: addiu $a3, $a3, -0x42d0
    t1 = 0x00396e10;  // t1 + 0x6e10                            // 0x0065f078: addiu $t1, $t1, 0x6e10
    a1 = 0xdfffffff;  // a0 | 0xffff                            // 0x0065f07c: ori $a1, $a0, 0xffff
    t0 = 1;                                                     // 0x0065f080: addiu $t0, $zero, 1
    goto label_0x65f0e8;                                        // 0x0065f084: b 0x65f0e8
    t2 = 0x2000 << 16;                                          // 0x0065f088: lui $t2, 0x2000
label_0x65f08c:
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f08c: lbu $a0, 3($s2)
    if (v1 != a0) goto label_0x65f0a8;                          // 0x0065f090: bne $v1, $a0, 0x65f0a8
    /* nop */                                                   // 0x0065f094: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0065f098: lw $a0, 0xbb8($s2)
    a0 = a0 | t2;                                               // 0x0065f09c: or $a0, $a0, $t2
    goto label_0x65f0e4;                                        // 0x0065f0a0: b 0x65f0e4
    *(uint32_t*)((s2) + 0xbb8) = a0;                            // 0x0065f0a4: sw $a0, 0xbb8($s2)
label_0x65f0a8:
    a2 = *(uint8_t*)((s2) + 0xcc0);                             // 0x0065f0a8: lbu $a2, 0xcc0($s2)
    a0 = t0 << v1;                                              // 0x0065f0ac: sllv $a0, $t0, $v1
    a2 = a2 << 6;                                               // 0x0065f0b0: sll $a2, $a2, 6
    a2 = t1 + a2;                                               // 0x0065f0b4: addu $a2, $t1, $a2
    a2 = *(uint8_t*)((a2) + 0x1b);                              // 0x0065f0b8: lbu $a2, 0x1b($a2)
    a0 = a0 & a2;                                               // 0x0065f0bc: and $a0, $a0, $a2
    if (a0 == 0) goto label_0x65f0e4;                           // 0x0065f0c0: beqz $a0, 0x65f0e4
    /* nop */                                                   // 0x0065f0c4: nop 
    a0 = v1 << 4;                                               // 0x0065f0c8: sll $a0, $v1, 4
    a0 = a0 + v1;                                               // 0x0065f0cc: addu $a0, $a0, $v1
    a0 = a0 << 8;                                               // 0x0065f0d0: sll $a0, $a0, 8
    a2 = a3 + a0;                                               // 0x0065f0d4: addu $a2, $a3, $a0
    a0 = *(int32_t*)((a2) + 0xbb8);                             // 0x0065f0d8: lw $a0, 0xbb8($a2)
    a0 = a0 & a1;                                               // 0x0065f0dc: and $a0, $a0, $a1
    *(uint32_t*)((a2) + 0xbb8) = a0;                            // 0x0065f0e0: sw $a0, 0xbb8($a2)
label_0x65f0e4:
    v1 = v1 + 1;                                                // 0x0065f0e4: addiu $v1, $v1, 1
label_0x65f0e8:
    a0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0065f0e8: lw $a0, -0x6124($gp)
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0065f0ec: sltu $a0, $v1, $a0
    if (a0 != 0) goto label_0x65f08c;                           // 0x0065f0f0: bnez $a0, 0x65f08c
    /* nop */                                                   // 0x0065f0f4: nop 
    goto label_0x65f1dc;                                        // 0x0065f0f8: b 0x65f1dc
    /* nop */                                                   // 0x0065f0fc: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x0065f100: lbu $v0, 0($s0)
    a0 = s2 + 0xc94;                                            // 0x0065f104: addiu $a0, $s2, 0xc94
    a1 = s0 + 2;                                                // 0x0065f108: addiu $a1, $s0, 2
    a2 = 4;                                                     // 0x0065f10c: addiu $a2, $zero, 4
    *(uint8_t*)((s2) + 0xcba) = v0;                             // 0x0065f110: sb $v0, 0xcba($s2)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0065f114: lbu $v0, 1($s0)
    func_0018da10();  // 18da10                                 // 0x0065f118: jal 0x18da10
    *(uint8_t*)((s2) + 0xcbb) = v0;                             // 0x0065f11c: sb $v0, 0xcbb($s2)
    goto label_0x65f1dc;                                        // 0x0065f120: b 0x65f1dc
    /* nop */                                                   // 0x0065f124: nop 
    func_006bce70();  // 6bce70                                 // 0x0065f128: jal 0x6bce70
    /* nop */                                                   // 0x0065f12c: nop 
    v1 = *(int8_t*)((s0) + 0xa);                                // 0x0065f130: lb $v1, 0xa($s0)
    if (v1 != 0) goto label_0x65f150;                           // 0x0065f134: bnez $v1, 0x65f150
    *(uint8_t*)((s2) + 0xdad) = v1;                             // 0x0065f138: sb $v1, 0xdad($s2)
    at = 0x31 << 16;                                            // 0x0065f13c: lui $at, 0x31
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f140: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065f144: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x65f1dc;                          // 0x0065f148: bne $a0, $v1, 0x65f1dc
    /* nop */                                                   // 0x0065f14c: nop 
label_0x65f150:
    v1 = *(int32_t*)(s0);                                       // 0x0065f150: lw $v1, 0($s0)
    *(uint32_t*)((s2) + 0xdc4) = v1;                            // 0x0065f154: sw $v1, 0xdc4($s2)
    v1 = *(uint16_t*)((s0) + 4);                                // 0x0065f158: lhu $v1, 4($s0)
    *(uint16_t*)((s2) + 0xdd2) = v1;                            // 0x0065f15c: sh $v1, 0xdd2($s2)
    v1 = *(uint16_t*)((s0) + 6);                                // 0x0065f160: lhu $v1, 6($s0)
    *(uint8_t*)((s2) + 0xdd7) = v1;                             // 0x0065f164: sb $v1, 0xdd7($s2)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0065f168: lw $v1, 0xc($s0)
    *(uint8_t*)((s2) + 0xdd1) = v1;                             // 0x0065f16c: sb $v1, 0xdd1($s2)
    v1 = *(int8_t*)((s0) + 8);                                  // 0x0065f170: lb $v1, 8($s0)
    *(uint8_t*)((s2) + 0xdd0) = v1;                             // 0x0065f174: sb $v1, 0xdd0($s2)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0065f178: lb $v1, 9($s0)
    *(uint32_t*)((s2) + 0xdc8) = v1;                            // 0x0065f17c: sw $v1, 0xdc8($s2)
    v1 = *(int8_t*)((s0) + 0xb);                                // 0x0065f180: lb $v1, 0xb($s0)
    goto label_0x65f1dc;                                        // 0x0065f184: b 0x65f1dc
    *(uint32_t*)((s2) + 0xde4) = v1;                            // 0x0065f188: sw $v1, 0xde4($s2)
    a1 = s0;                                                    // 0x0065f18c: move $a1, $s0
    a0 = s2 + 0xc94;                                            // 0x0065f190: addiu $a0, $s2, 0xc94
    func_0018da10();  // 18da10                                 // 0x0065f194: jal 0x18da10
    a2 = 4;                                                     // 0x0065f198: addiu $a2, $zero, 4
    goto label_0x65f1dc;                                        // 0x0065f19c: b 0x65f1dc
    /* nop */                                                   // 0x0065f1a0: nop 
    a0 = s4;                                                    // 0x0065f1a4: move $a0, $s4
    func_006604f0();  // 6604f0                                 // 0x0065f1a8: jal 0x6604f0
    a1 = s3;                                                    // 0x0065f1ac: move $a1, $s3
    goto label_0x65f338;                                        // 0x0065f1b0: b 0x65f338
    /* nop */                                                   // 0x0065f1b4: nop 
    v1 = *(int32_t*)(s0);                                       // 0x0065f1b8: lw $v1, 0($s0)
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x0065f1bc: sw $v1, 0xbb8($s2)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x0065f1c0: lh $v1, 4($s0)
    goto label_0x65f1dc;                                        // 0x0065f1c4: b 0x65f1dc
    *(uint16_t*)((s2) + 0x540) = v1;                            // 0x0065f1c8: sh $v1, 0x540($s2)
    a1 = s0;                                                    // 0x0065f1cc: move $a1, $s0
    a0 = s2 + 0xc99;                                            // 0x0065f1d0: addiu $a0, $s2, 0xc99
    func_0018da10();  // 18da10                                 // 0x0065f1d4: jal 0x18da10
    a2 = 4;                                                     // 0x0065f1d8: addiu $a2, $zero, 4
label_0x65f1dc:
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0065f1dc: lwc1 $f2, 0x38($s2)
label_0x65f1e0:
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0065f1e0: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0065f1e4: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0x44) = FPU_F2;  // Store float            // 0x0065f1e8: swc1 $f2, 0x44($s2)
    *(float*)((s2) + 0x48) = FPU_F1;  // Store float            // 0x0065f1ec: swc1 $f1, 0x48($s2)
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x0065f1f0: swc1 $f0, 0x4c($s2)
    a2 = *(int16_t*)((s2) + 0x90);                              // 0x0065f1f4: lh $a2, 0x90($s2)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x0065f1f8: lh $a1, 0x92($s2)
    a0 = *(int16_t*)((s2) + 0x94);                              // 0x0065f1fc: lh $a0, 0x94($s2)
    v1 = *(int16_t*)((s2) + 0x96);                              // 0x0065f200: lh $v1, 0x96($s2)
    *(uint16_t*)((s2) + 0xa0) = a2;                             // 0x0065f204: sh $a2, 0xa0($s2)
    *(uint16_t*)((s2) + 0xa2) = a1;                             // 0x0065f208: sh $a1, 0xa2($s2)
    *(uint16_t*)((s2) + 0xa4) = a0;                             // 0x0065f20c: sh $a0, 0xa4($s2)
    *(uint16_t*)((s2) + 0xa6) = v1;                             // 0x0065f210: sh $v1, 0xa6($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0065f214: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0065f218: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0065f21c: sw $zero, 0x4ec($s2)
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065f220: lbu $v1, 0xc8c($s2)
    if (v1 == 0) goto label_0x65f338;                           // 0x0065f224: beqz $v1, 0x65f338
    /* nop */                                                   // 0x0065f228: nop 
    a0 = v1 & 0xff;                                             // 0x0065f22c: andi $a0, $v1, 0xff
    v0 = 0x39 << 16;                                            // 0x0065f230: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x0065f234: sll $v1, $a0, 4
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x0065f238: addiu $v0, $v0, 0x7b5c
    v1 = v1 - a0;                                               // 0x0065f23c: subu $v1, $v1, $a0
    a1 = v1 << 2;                                               // 0x0065f240: sll $a1, $v1, 2
    v0 = v0 + a1;                                               // 0x0065f244: addu $v0, $v0, $a1
    v0 = *(int32_t*)(v0);                                       // 0x0065f248: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x65f288;                           // 0x0065f24c: beqz $v0, 0x65f288
    /* nop */                                                   // 0x0065f250: nop 
    v1 = 0x39 << 16;                                            // 0x0065f254: lui $v1, 0x39
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0065f258: lbu $v0, 2($s2)
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x0065f25c: addiu $v1, $v1, 0x7b68
    v1 = v1 + a1;                                               // 0x0065f260: addu $v1, $v1, $a1
    if (v0 != 0) goto label_0x65f278;                           // 0x0065f264: bnez $v0, 0x65f278
    v1 = *(uint16_t*)(v1);                                      // 0x0065f268: lhu $v1, 0($v1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f26c: lbu $v0, 3($s2)
    goto label_0x65f280;                                        // 0x0065f270: b 0x65f280
    v0 = v0 + 1;                                                // 0x0065f274: addiu $v0, $v0, 1
label_0x65f278:
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0065f278: lhu $v0, 0xbc8($s2)
    v0 = v0 + 5;                                                // 0x0065f27c: addiu $v0, $v0, 5
label_0x65f280:
    if (v1 == v0) goto label_0x65f32c;                          // 0x0065f280: beq $v1, $v0, 0x65f32c
    a0 = s2;                                                    // 0x0065f284: move $a0, $s2
label_0x65f288:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0065f288: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x65f2a0;                           // 0x0065f28c: bnez $v0, 0x65f2a0
    /* nop */                                                   // 0x0065f290: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f294: lbu $v0, 3($s2)
    goto label_0x65f2a8;                                        // 0x0065f298: b 0x65f2a8
    a0 = v0 + 1;                                                // 0x0065f29c: addiu $a0, $v0, 1
label_0x65f2a0:
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0065f2a0: lhu $v0, 0xbc8($s2)
    a0 = v0 + 5;                                                // 0x0065f2a4: addiu $a0, $v0, 5
label_0x65f2a8:
    v1 = 0x39 << 16;                                            // 0x0065f2a8: lui $v1, 0x39
    v0 = 0x39 << 16;                                            // 0x0065f2ac: lui $v0, 0x39
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x0065f2b0: addiu $v1, $v1, 0x7b68
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0065f2b4: addiu $v0, $v0, 0x7b58
    v1 = v1 + a1;                                               // 0x0065f2b8: addu $v1, $v1, $a1
    *(uint16_t*)(v1) = a0;                                      // 0x0065f2bc: sh $a0, 0($v1)
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065f2c0: lbu $a0, 0xc8c($s2)
    v1 = a0 << 4;                                               // 0x0065f2c4: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0065f2c8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0065f2cc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0065f2d0: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0065f2d4: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0065f2d8: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0065f2dc: sw $v0, 0($v1)
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0065f2e0: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x65f2f8;                           // 0x0065f2e4: bnez $v0, 0x65f2f8
    /* nop */                                                   // 0x0065f2e8: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f2ec: lbu $v0, 3($s2)
    goto label_0x65f300;                                        // 0x0065f2f0: b 0x65f300
    a1 = v0 + 1;                                                // 0x0065f2f4: addiu $a1, $v0, 1
label_0x65f2f8:
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0065f2f8: lhu $v0, 0xbc8($s2)
    a1 = v0 + 5;                                                // 0x0065f2fc: addiu $a1, $v0, 5
label_0x65f300:
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065f300: lbu $a0, 0xc8c($s2)
    v0 = 0x39 << 16;                                            // 0x0065f304: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x0065f308: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x0065f30c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0065f310: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0065f314: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0065f318: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x0065f31c: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x0065f320: jal 0x585ea0
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0065f324: lbu $a0, 0xc8c($s2)
    a0 = s2;                                                    // 0x0065f328: move $a0, $s2
label_0x65f32c:
    func_005c5b30();  // 5c5b30                                 // 0x0065f32c: jal 0x5c5b30
    /* nop */                                                   // 0x0065f330: nop 
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0065f334: sh $v0, 0xcb8($s2)
label_0x65f338:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0065f338: ld $ra, 0x60($sp)
label_0x65f33c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0065f33c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0065f340: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065f344: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f348: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f34c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f350: lq $s0, 0($sp)
    return;                                                     // 0x0065f354: jr $ra
    sp = sp + 0xa0;                                             // 0x0065f358: addiu $sp, $sp, 0xa0
}