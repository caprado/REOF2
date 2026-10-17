void func_00598990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00598990: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x00598994: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00598998: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059899c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005989a0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005989a4: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x005989a8: lw $s0, 0x34($a0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005989ac: lbu $a0, 2($s0)
    if (a0 == v1) goto label_0x598a90;                          // 0x005989b0: beq $a0, $v1, 0x598a90
    a2 = 1;                                                     // 0x005989b4: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x598a48;                          // 0x005989b8: beq $a0, $a2, 0x598a48
    /* nop */                                                   // 0x005989bc: nop 
    if (a0 == 0) goto label_0x5989d0;                           // 0x005989c0: beqz $a0, 0x5989d0
    /* nop */                                                   // 0x005989c4: nop 
    goto label_0x598ac8;                                        // 0x005989c8: b 0x598ac8
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x005989cc: lw $v1, 0x6c($s1)
label_0x5989d0:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x005989d0: lw $a1, 0x40($s1)
    v0 = 0x72 << 16;                                            // 0x005989d4: lui $v0, 0x72
    v1 = 0xff;                                                  // 0x005989d8: addiu $v1, $zero, 0xff
    v0 = 0x00718e40;  // v0 + -0x71c0                           // 0x005989dc: addiu $v0, $v0, -0x71c0
    a0 = s0;                                                    // 0x005989e0: move $a0, $s0
    a1 = a1 + 0x10;                                             // 0x005989e4: addiu $a1, $a1, 0x10
    *(uint8_t*)((s0) + 0xad0) = a1;                             // 0x005989e8: sb $a1, 0xad0($s0)
    *(uint8_t*)((s0) + 0xad1) = v1;                             // 0x005989ec: sb $v1, 0xad1($s0)
    *(uint8_t*)((s0) + 0xab8) = a2;                             // 0x005989f0: sb $a2, 0xab8($s0)
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x005989f4: lw $v1, 0x6c($s1)
    v0 = v0 + v1;                                               // 0x005989f8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005989fc: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598a00: sb $v0, 0xab9($s0)
    func_001afb80();  // 1afb80                                 // 0x00598a04: jal 0x1afb80
    *(uint8_t*)((s0) + 0xaba) = a2;                             // 0x00598a08: sb $a2, 0xaba($s0)
    if (v0 == 0) goto label_0x598ac4;                           // 0x00598a0c: beqz $v0, 0x598ac4
    at = 0x31 << 16;                                            // 0x00598a10: lui $at, 0x31
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x00598a14: lw $a1, 0x48($s1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00598a18: lhu $v1, 0x37ba($at)
    a0 = 2;                                                     // 0x00598a1c: addiu $a0, $zero, 2
    at = 0x49 << 16;                                            // 0x00598a20: lui $at, 0x49
    g_004912d5 = a1;  // Global at 0x004912d5                   // 0x00598a24: sb $a1, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x00598a28: lui $at, 0x49
    g_004912d7 = a0;  // Global at 0x004912d7                   // 0x00598a2c: sb $a0, 0x12d7($at)
    at = 0x31 << 16;                                            // 0x00598a30: lui $at, 0x31
    g_003137c0 = v1;  // Global at 0x003137c0                   // 0x00598a34: sh $v1, 0x37c0($at)
    v1 = *(int32_t*)((s1) + 0x44);                              // 0x00598a38: lw $v1, 0x44($s1)
    at = 0x31 << 16;                                            // 0x00598a3c: lui $at, 0x31
    goto label_0x598ac4;                                        // 0x00598a40: b 0x598ac4
    g_003137c2 = v1;  // Global at 0x003137c2                   // 0x00598a44: sh $v1, 0x37c2($at)
label_0x598a48:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00598a48: lw $a1, 0x40($s1)
    v1 = 0x72 << 16;                                            // 0x00598a4c: lui $v1, 0x72
    a0 = 0xff;                                                  // 0x00598a50: addiu $a0, $zero, 0xff
    v1 = 0x00718e40;  // v1 + -0x71c0                           // 0x00598a54: addiu $v1, $v1, -0x71c0
    a1 = a1 + 0x10;                                             // 0x00598a58: addiu $a1, $a1, 0x10
    *(uint8_t*)((s0) + 0xad0) = a1;                             // 0x00598a5c: sb $a1, 0xad0($s0)
    *(uint8_t*)((s0) + 0xad1) = a0;                             // 0x00598a60: sb $a0, 0xad1($s0)
    *(uint8_t*)((s0) + 0xab8) = a2;                             // 0x00598a64: sb $a2, 0xab8($s0)
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00598a68: lw $a0, 0x6c($s1)
    v1 = v1 + a0;                                               // 0x00598a6c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00598a70: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x00598a74: sb $v1, 0xab9($s0)
    *(uint8_t*)((s0) + 0xaba) = a2;                             // 0x00598a78: sb $a2, 0xaba($s0)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x00598a7c: lw $v1, 0x48($s1)
    *(uint8_t*)((s0) + 0x1049) = v1;                            // 0x00598a80: sb $v1, 0x1049($s0)
    v1 = *(int32_t*)((s1) + 0x44);                              // 0x00598a84: lw $v1, 0x44($s1)
    goto label_0x598ac4;                                        // 0x00598a88: b 0x598ac4
    *(uint8_t*)((s0) + 0x1171) = v1;                            // 0x00598a8c: sb $v1, 0x1171($s0)
label_0x598a90:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x00598a90: lw $a2, 0x40($s1)
    v1 = 0x72 << 16;                                            // 0x00598a94: lui $v1, 0x72
    a0 = 0xff;                                                  // 0x00598a98: addiu $a0, $zero, 0xff
    a1 = 1;                                                     // 0x00598a9c: addiu $a1, $zero, 1
    v1 = 0x00718e40;  // v1 + -0x71c0                           // 0x00598aa0: addiu $v1, $v1, -0x71c0
    *(uint8_t*)((s0) + 0xad0) = a2;                             // 0x00598aa4: sb $a2, 0xad0($s0)
    *(uint8_t*)((s0) + 0xad1) = a0;                             // 0x00598aa8: sb $a0, 0xad1($s0)
    *(uint8_t*)((s0) + 0xab8) = a1;                             // 0x00598aac: sb $a1, 0xab8($s0)
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00598ab0: lw $a0, 0x6c($s1)
    v1 = v1 + a0;                                               // 0x00598ab4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00598ab8: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x00598abc: sb $v1, 0xab9($s0)
    *(uint8_t*)((s0) + 0xaba) = a1;                             // 0x00598ac0: sb $a1, 0xaba($s0)
label_0x598ac4:
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x00598ac4: lw $v1, 0x6c($s1)
label_0x598ac8:
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00598ac8: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x598ca8;                           // 0x00598acc: beqz $at, 0x598ca8
    a0 = 0x75 << 16;                                            // 0x00598ad0: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00598ad4: sll $v1, $v1, 2
    a0 = 0x00751ba0;  // a0 + 0x1ba0                            // 0x00598ad8: addiu $a0, $a0, 0x1ba0
    v1 = v1 + a0;                                               // 0x00598adc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00598ae0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00598ae4: jr $v1
    /* nop */                                                   // 0x00598ae8: nop 
label_0x598aec:
    *(uint16_t*)((s0) + 0xaea) = 0;                             // 0x00598aec: sh $zero, 0xaea($s0)
label_0x598af0:
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x00598af0: lw $a0, 0x68($s1)
    v1 = 0x4328 << 16;                                          // 0x00598af4: lui $v1, 0x4328
    *(uint32_t*)((s0) + 0xac8) = a0;                            // 0x00598af8: sw $a0, 0xac8($s0)
    FPU_F2 = *(float*)((s1) + 0x5c);  // Load float             // 0x00598afc: lwc1 $f2, 0x5c($s1)
    FPU_F1 = *(float*)((s1) + 0x60);  // Load float             // 0x00598b00: lwc1 $f1, 0x60($s1)
    FPU_F0 = *(float*)((s1) + 0x64);  // Load float             // 0x00598b04: lwc1 $f0, 0x64($s1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x00598b08: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x00598b0c: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00598b10: swc1 $f0, 0xac4($s0)
    goto label_0x598ca8;                                        // 0x00598b14: b 0x598ca8
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x00598b18: sw $v1, 0xacc($s0)
label_0x598b1c:
    *(uint16_t*)((s0) + 0xaea) = 0;                             // 0x00598b1c: sh $zero, 0xaea($s0)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x00598b20: lw $v1, 0x68($s1)
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x00598b24: sw $v1, 0xac8($s0)
    FPU_F2 = *(float*)((s1) + 0x5c);  // Load float             // 0x00598b28: lwc1 $f2, 0x5c($s1)
    FPU_F1 = *(float*)((s1) + 0x60);  // Load float             // 0x00598b2c: lwc1 $f1, 0x60($s1)
    FPU_F0 = *(float*)((s1) + 0x64);  // Load float             // 0x00598b30: lwc1 $f0, 0x64($s1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x00598b34: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x00598b38: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00598b3c: swc1 $f0, 0xac4($s0)
    goto label_0x598ca8;                                        // 0x00598b40: b 0x598ca8
    *(uint32_t*)((s0) + 0xacc) = 0;                             // 0x00598b44: sw $zero, 0xacc($s0)
label_0x598b48:
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x00598b48: lw $v0, 0x68($s1)
    a0 = 0;                                                     // 0x00598b4c: move $a0, $zero
    a2 = 0;                                                     // 0x00598b50: move $a2, $zero
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x00598b54: sw $v0, 0xac8($s0)
    a1 = *(int32_t*)((s1) + 0x68);                              // 0x00598b58: lw $a1, 0x68($s1)
    func_00343310();  // 343310                                 // 0x00598b5c: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00598b60: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x00598b64: lbu $a1, 0xbb1($s0)
    v0 = 0x72 << 16;                                            // 0x00598b68: lui $v0, 0x72
    v0 = 0x00719660;  // v0 + -0x69a0                           // 0x00598b6c: addiu $v0, $v0, -0x69a0
    a0 = sp + 0x70;                                             // 0x00598b70: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x00598b74: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x00598b78: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00598b7c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00598b80: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x00598b84: jal 0x191780
    a1 = v0 + v1;                                               // 0x00598b88: addu $a1, $v0, $v1
    a0 = s0 + 0xabc;                                            // 0x00598b8c: addiu $a0, $s0, 0xabc
    a1 = s1 + 0x5c;                                             // 0x00598b90: addiu $a1, $s1, 0x5c
    func_003434f0();  // 3434f0                                 // 0x00598b94: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x00598b98: addiu $a2, $sp, 0x70
    goto label_0x598cac;                                        // 0x00598b9c: b 0x598cac
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00598ba0: lbu $v1, 2($s0)
label_0x598ba4:
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x00598ba4: lw $v0, 0x68($s1)
    a0 = 0;                                                     // 0x00598ba8: move $a0, $zero
    a2 = 0;                                                     // 0x00598bac: move $a2, $zero
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x00598bb0: sw $v0, 0xac8($s0)
    a1 = *(int32_t*)((s1) + 0x68);                              // 0x00598bb4: lw $a1, 0x68($s1)
    func_00343310();  // 343310                                 // 0x00598bb8: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00598bbc: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x00598bc0: lbu $a1, 0xbb1($s0)
    v0 = 0x72 << 16;                                            // 0x00598bc4: lui $v0, 0x72
    v0 = 0x00719680;  // v0 + -0x6980                           // 0x00598bc8: addiu $v0, $v0, -0x6980
    a0 = sp + 0x70;                                             // 0x00598bcc: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x00598bd0: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x00598bd4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00598bd8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00598bdc: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x00598be0: jal 0x191780
    a1 = v0 + v1;                                               // 0x00598be4: addu $a1, $v0, $v1
    a0 = s0 + 0xabc;                                            // 0x00598be8: addiu $a0, $s0, 0xabc
    a1 = s1 + 0x5c;                                             // 0x00598bec: addiu $a1, $s1, 0x5c
    func_003434f0();  // 3434f0                                 // 0x00598bf0: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x00598bf4: addiu $a2, $sp, 0x70
    v1 = 0x4328 << 16;                                          // 0x00598bf8: lui $v1, 0x4328
    goto label_0x598ca8;                                        // 0x00598bfc: b 0x598ca8
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x00598c00: sw $v1, 0xacc($s0)
label_0x598c04:
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x00598c04: lw $v0, 0x68($s1)
    a0 = 0;                                                     // 0x00598c08: move $a0, $zero
    a2 = 0;                                                     // 0x00598c0c: move $a2, $zero
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x00598c10: sw $v0, 0xac8($s0)
    a1 = *(int32_t*)((s1) + 0x68);                              // 0x00598c14: lw $a1, 0x68($s1)
    func_00343310();  // 343310                                 // 0x00598c18: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00598c1c: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x00598c20: lbu $a1, 0xbb1($s0)
    v0 = 0x72 << 16;                                            // 0x00598c24: lui $v0, 0x72
    v0 = 0x00719680;  // v0 + -0x6980                           // 0x00598c28: addiu $v0, $v0, -0x6980
    a0 = sp + 0x70;                                             // 0x00598c2c: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x00598c30: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x00598c34: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00598c38: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00598c3c: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x00598c40: jal 0x191780
    a1 = v0 + v1;                                               // 0x00598c44: addu $a1, $v0, $v1
    a0 = s0 + 0xabc;                                            // 0x00598c48: addiu $a0, $s0, 0xabc
    a1 = s1 + 0x5c;                                             // 0x00598c4c: addiu $a1, $s1, 0x5c
    func_003434f0();  // 3434f0                                 // 0x00598c50: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x00598c54: addiu $a2, $sp, 0x70
    v1 = 0x4328 << 16;                                          // 0x00598c58: lui $v1, 0x4328
    goto label_0x598ca8;                                        // 0x00598c5c: b 0x598ca8
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x00598c60: sw $v1, 0xacc($s0)
label_0x598c64:
    a0 = s1;                                                    // 0x00598c64: move $a0, $s1
    a1 = sp + 0x70;                                             // 0x00598c68: addiu $a1, $sp, 0x70
    func_005440f0();  // 5440f0                                 // 0x00598c6c: jal 0x5440f0
    *(uint16_t*)((s0) + 0xaea) = 0;                             // 0x00598c70: sh $zero, 0xaea($s0)
    a0 = s0 + 0x38;                                             // 0x00598c74: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00598c78: jal 0x349ed0
    a1 = sp + 0x70;                                             // 0x00598c7c: addiu $a1, $sp, 0x70
    v1 = (int64_t)v0 << 0x30;                                   // 0x00598c80: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00598c84: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x00598c88: sw $v1, 0xac8($s0)
    FPU_F2 = *(float*)((s1) + 0x5c);  // Load float             // 0x00598c8c: lwc1 $f2, 0x5c($s1)
    FPU_F1 = *(float*)((s1) + 0x60);  // Load float             // 0x00598c90: lwc1 $f1, 0x60($s1)
    FPU_F0 = *(float*)((s1) + 0x64);  // Load float             // 0x00598c94: lwc1 $f0, 0x64($s1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x00598c98: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x00598c9c: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00598ca0: swc1 $f0, 0xac4($s0)
    *(uint32_t*)((s0) + 0xacc) = 0;                             // 0x00598ca4: sw $zero, 0xacc($s0)
label_0x598ca8:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00598ca8: lbu $v1, 2($s0)
label_0x598cac:
    if (v1 != 0) goto label_0x598cf0;                           // 0x00598cac: bnez $v1, 0x598cf0
    at = 0x49 << 16;                                            // 0x00598cb0: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00598cb4: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00598cb8: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x598cf0;                          // 0x00598cbc: bne $a0, $v1, 0x598cf0
    /* nop */                                                   // 0x00598cc0: nop 
    a0 = *(int8_t*)((s1) + 0x88);                               // 0x00598cc4: lb $a0, 0x88($s1)
    v1 = 1;                                                     // 0x00598cc8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x598cf0;                          // 0x00598ccc: bne $a0, $v1, 0x598cf0
    /* nop */                                                   // 0x00598cd0: nop 
    v0 = -1;                                                    // 0x00598cd4: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 0x88) = v0;                              // 0x00598cd8: sb $v0, 0x88($s1)
    v1 = *(uint16_t*)((s1) + 0x84);                             // 0x00598cdc: lhu $v1, 0x84($s1)
    v0 = v1 & 0xf000;                                           // 0x00598ce0: andi $v0, $v1, 0xf000
    a1 = v1 & 0x1ff;                                            // 0x00598ce4: andi $a1, $v1, 0x1ff
    func_0059a140();  // 59a140                                 // 0x00598ce8: jal 0x59a140
    a0 = v0 >> 0xc;                                             // 0x00598cec: sra $a0, $v0, 0xc
label_0x598cf0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00598cf0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00598cf4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598cf8: lq $s0, 0($sp)
    return;                                                     // 0x00598cfc: jr $ra
    sp = sp + 0x80;                                             // 0x00598d00: addiu $sp, $sp, 0x80
}