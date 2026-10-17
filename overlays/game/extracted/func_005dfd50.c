void func_005dfd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dfd50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dfd54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005dfd58: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005dfd5c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005dfd60: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005dfd64: lhu $v1, 0x1f2($a0)
    v1 = v1 + -0x64;                                            // 0x005dfd68: addi $v1, $v1, -0x64
    at = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x005dfd6c: sltiu $at, $v1, 0x10
    if (at == 0) goto label_0x5e04b8;                           // 0x005dfd70: beqz $at, 0x5e04b8
    FPU_F20 = FPU_F12;                                          // 0x005dfd74: mov.s $f20, $f12
    a0 = 0x75 << 16;                                            // 0x005dfd78: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005dfd7c: sll $v1, $v1, 2
    a0 = 0x00752870;  // a0 + 0x2870                            // 0x005dfd80: addiu $a0, $a0, 0x2870
    v1 = v1 + a0;                                               // 0x005dfd84: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005dfd88: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005dfd8c: jr $v1
    /* nop */                                                   // 0x005dfd90: nop 
    a0 = 0x30;                                                  // 0x005dfd94: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005dfd98: move $a1, $s0
    a2 = 0x36;                                                  // 0x005dfd9c: addiu $a2, $zero, 0x36
    func_0057d7b0();  // 57d7b0                                 // 0x005dfda0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dfda4: move $a3, $zero
    a1 = s0;                                                    // 0x005dfda8: move $a1, $s0
    a0 = 0x84;                                                  // 0x005dfdac: addiu $a0, $zero, 0x84
    FPU_F12 = FPU_F20;                                          // 0x005dfdb0: mov.s $f12, $f20
    a2 = 0x36;                                                  // 0x005dfdb4: addiu $a2, $zero, 0x36
    func_0057d7b0();  // 57d7b0                                 // 0x005dfdb8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dfdbc: move $a3, $zero
    goto label_0x5e04bc;                                        // 0x005dfdc0: b 0x5e04bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dfdc4: ld $ra, 0x20($sp)
    a0 = 0x18;                                                  // 0x005dfdc8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005dfdcc: move $a1, $s0
    func_005e04d0();  // 5e04d0                                 // 0x005dfdd0: jal 0x5e04d0
    a2 = 0;                                                     // 0x005dfdd4: move $a2, $zero
    a0 = 0x40;                                                  // 0x005dfdd8: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x005dfddc: move $a1, $s0
    a2 = 0;                                                     // 0x005dfde0: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005dfde4: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dfde8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dfdec: move $a1, $s0
    a0 = 0x66;                                                  // 0x005dfdf0: addiu $a0, $zero, 0x66
    FPU_F12 = FPU_F20;                                          // 0x005dfdf4: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005dfdf8: jal 0x5e04d0
    a2 = 0;                                                     // 0x005dfdfc: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005dfe00: b 0x5e04b8
    /* nop */                                                   // 0x005dfe04: nop 
    a0 = 0x18;                                                  // 0x005dfe08: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005dfe0c: move $a1, $s0
    func_005e04d0();  // 5e04d0                                 // 0x005dfe10: jal 0x5e04d0
    a2 = 1;                                                     // 0x005dfe14: addiu $a2, $zero, 1
    a0 = 0x2a;                                                  // 0x005dfe18: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005dfe1c: move $a1, $s0
    a2 = 1;                                                     // 0x005dfe20: addiu $a2, $zero, 1
    func_005e04d0();  // 5e04d0                                 // 0x005dfe24: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dfe28: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005dfe2c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005dfe30: move $a1, $s0
    a2 = 1;                                                     // 0x005dfe34: addiu $a2, $zero, 1
    func_005e04d0();  // 5e04d0                                 // 0x005dfe38: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dfe3c: mov.s $f12, $f20
    a0 = 6;                                                     // 0x005dfe40: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x005dfe44: move $a1, $s0
    a2 = 0x38;                                                  // 0x005dfe48: addiu $a2, $zero, 0x38
    a3 = 0;                                                     // 0x005dfe4c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dfe50: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005dfe54: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dfe58: move $a1, $s0
    a0 = 0x36;                                                  // 0x005dfe5c: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x005dfe60: mov.s $f12, $f20
    a2 = 0x35;                                                  // 0x005dfe64: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x005dfe68: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dfe6c: move $a3, $zero
    goto label_0x5e04b8;                                        // 0x005dfe70: b 0x5e04b8
    /* nop */                                                   // 0x005dfe74: nop 
    a0 = 0x12;                                                  // 0x005dfe78: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005dfe7c: move $a1, $s0
    a2 = 0x38;                                                  // 0x005dfe80: addiu $a2, $zero, 0x38
    func_0057d7b0();  // 57d7b0                                 // 0x005dfe84: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dfe88: move $a3, $zero
    a0 = 0x16;                                                  // 0x005dfe8c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005dfe90: move $a1, $s0
    a2 = 6;                                                     // 0x005dfe94: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x005dfe98: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dfe9c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005dfea0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dfea4: move $a1, $s0
    a0 = 0x14;                                                  // 0x005dfea8: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005dfeac: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dfeb0: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005dfeb4: jal 0x57dc40
    a3 = 0xba;                                                  // 0x005dfeb8: addiu $a3, $zero, 0xba
    goto label_0x5e04b8;                                        // 0x005dfebc: b 0x5e04b8
    /* nop */                                                   // 0x005dfec0: nop 
    a0 = 2;                                                     // 0x005dfec4: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005dfec8: move $a1, $s0
    func_005e04d0();  // 5e04d0                                 // 0x005dfecc: jal 0x5e04d0
    a2 = 0;                                                     // 0x005dfed0: move $a2, $zero
    a0 = 0x18;                                                  // 0x005dfed4: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005dfed8: move $a1, $s0
    a2 = 0;                                                     // 0x005dfedc: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005dfee0: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dfee4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005dfee8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005dfeec: move $a1, $s0
    a2 = 0;                                                     // 0x005dfef0: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005dfef4: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dfef8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dfefc: move $a1, $s0
    a0 = 0x5e;                                                  // 0x005dff00: addiu $a0, $zero, 0x5e
    FPU_F12 = FPU_F20;                                          // 0x005dff04: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005dff08: jal 0x5e04d0
    a2 = 0;                                                     // 0x005dff0c: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005dff10: b 0x5e04b8
    /* nop */                                                   // 0x005dff14: nop 
    a0 = 0x22;                                                  // 0x005dff18: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005dff1c: move $a1, $s0
    a2 = 0x33;                                                  // 0x005dff20: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x005dff24: jal 0x57d7b0
    a3 = 2;                                                     // 0x005dff28: addiu $a3, $zero, 2
    a0 = 0x52;                                                  // 0x005dff2c: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x005dff30: move $a1, $s0
    a2 = 0;                                                     // 0x005dff34: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005dff38: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dff3c: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x005dff40: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x005dff44: move $a1, $s0
    a2 = 0;                                                     // 0x005dff48: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005dff4c: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005dff50: mov.s $f12, $f20
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005dff54: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x005dff58: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5dff84;                          // 0x005dff5c: bne $a0, $v1, 0x5dff84
    v1 = 7;                                                     // 0x005dff60: addiu $v1, $zero, 7
    a1 = s0;                                                    // 0x005dff64: move $a1, $s0
    a0 = 0x2a;                                                  // 0x005dff68: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x005dff6c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dff70: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005dff74: jal 0x57dc40
    a3 = 0xa8;                                                  // 0x005dff78: addiu $a3, $zero, 0xa8
    goto label_0x5e04b8;                                        // 0x005dff7c: b 0x5e04b8
    /* nop */                                                   // 0x005dff80: nop 
label_0x5dff84:
    if (a0 == v1) goto label_0x5dff98;                          // 0x005dff84: beq $a0, $v1, 0x5dff98
    a1 = s0;                                                    // 0x005dff88: move $a1, $s0
    v1 = 4;                                                     // 0x005dff8c: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x5dffb4;                          // 0x005dff90: bne $a0, $v1, 0x5dffb4
    v1 = 1;                                                     // 0x005dff94: addiu $v1, $zero, 1
label_0x5dff98:
    a0 = 0x2a;                                                  // 0x005dff98: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x005dff9c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dffa0: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005dffa4: jal 0x57dc40
    a3 = 0xad;                                                  // 0x005dffa8: addiu $a3, $zero, 0xad
    goto label_0x5e04b8;                                        // 0x005dffac: b 0x5e04b8
    /* nop */                                                   // 0x005dffb0: nop 
label_0x5dffb4:
    if (a0 != v1) goto label_0x5e04b8;                          // 0x005dffb4: bne $a0, $v1, 0x5e04b8
    /* nop */                                                   // 0x005dffb8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005dffbc: lbu $a0, 9($s0)
    v1 = 6;                                                     // 0x005dffc0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x5e04b8;                          // 0x005dffc4: bne $a0, $v1, 0x5e04b8
    a1 = s0;                                                    // 0x005dffc8: move $a1, $s0
    a0 = 0x2a;                                                  // 0x005dffcc: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x005dffd0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dffd4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005dffd8: jal 0x57dc40
    a3 = 0xad;                                                  // 0x005dffdc: addiu $a3, $zero, 0xad
    goto label_0x5e04b8;                                        // 0x005dffe0: b 0x5e04b8
    /* nop */                                                   // 0x005dffe4: nop 
    a0 = 0x18;                                                  // 0x005dffe8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005dffec: move $a1, $s0
    a2 = 0x33;                                                  // 0x005dfff0: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x005dfff4: jal 0x57d7b0
    a3 = 2;                                                     // 0x005dfff8: addiu $a3, $zero, 2
    a0 = 0x1c;                                                  // 0x005dfffc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005e0000: move $a1, $s0
    a2 = 6;                                                     // 0x005e0004: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x005e0008: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e000c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0010: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005e0014: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005e0018: move $a1, $s0
    a2 = 0;                                                     // 0x005e001c: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0020: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e0024: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x005e0028: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x005e002c: move $a1, $s0
    a2 = 0;                                                     // 0x005e0030: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0034: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e0038: mov.s $f12, $f20
    a0 = 0x8e;                                                  // 0x005e003c: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x005e0040: move $a1, $s0
    a2 = 0;                                                     // 0x005e0044: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0048: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e004c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0050: move $a1, $s0
    a0 = 0x1a;                                                  // 0x005e0054: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x005e0058: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e005c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0060: jal 0x57dc40
    a3 = 0xa9;                                                  // 0x005e0064: addiu $a3, $zero, 0xa9
    goto label_0x5e04b8;                                        // 0x005e0068: b 0x5e04b8
    /* nop */                                                   // 0x005e006c: nop 
    a0 = 8;                                                     // 0x005e0070: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005e0074: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e0078: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x005e007c: jal 0x57d7b0
    a3 = 2;                                                     // 0x005e0080: addiu $a3, $zero, 2
    a0 = 0xc;                                                   // 0x005e0084: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005e0088: move $a1, $s0
    a2 = 7;                                                     // 0x005e008c: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005e0090: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0094: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0098: mov.s $f12, $f20
    a0 = 0xc;                                                   // 0x005e009c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005e00a0: move $a1, $s0
    a2 = 0;                                                     // 0x005e00a4: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e00a8: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e00ac: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x005e00b0: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005e00b4: move $a1, $s0
    a2 = 0;                                                     // 0x005e00b8: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e00bc: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e00c0: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x005e00c4: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x005e00c8: move $a1, $s0
    a2 = 0;                                                     // 0x005e00cc: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e00d0: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e00d4: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x005e00d8: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x005e00dc: move $a1, $s0
    a2 = 0;                                                     // 0x005e00e0: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e00e4: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e00e8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e00ec: move $a1, $s0
    a0 = 0xa;                                                   // 0x005e00f0: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x005e00f4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e00f8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e00fc: jal 0x57dc40
    a3 = 0xaa;                                                  // 0x005e0100: addiu $a3, $zero, 0xaa
    goto label_0x5e04b8;                                        // 0x005e0104: b 0x5e04b8
    /* nop */                                                   // 0x005e0108: nop 
    a0 = 0x28;                                                  // 0x005e010c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005e0110: move $a1, $s0
    a2 = 0x37;                                                  // 0x005e0114: addiu $a2, $zero, 0x37
    func_0057d7b0();  // 57d7b0                                 // 0x005e0118: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e011c: move $a3, $zero
    a0 = 0xa0;                                                  // 0x005e0120: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x005e0124: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e0128: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x005e012c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0130: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0134: mov.s $f12, $f20
    a0 = 0xa6;                                                  // 0x005e0138: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x005e013c: move $a1, $s0
    a2 = 7;                                                     // 0x005e0140: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005e0144: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0148: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e014c: mov.s $f12, $f20
    a0 = 0xb0;                                                  // 0x005e0150: addiu $a0, $zero, 0xb0
    a1 = s0;                                                    // 0x005e0154: move $a1, $s0
    a2 = 0xb;                                                   // 0x005e0158: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x005e015c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0160: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0164: mov.s $f12, $f20
    a0 = 0xce;                                                  // 0x005e0168: addiu $a0, $zero, 0xce
    a1 = s0;                                                    // 0x005e016c: move $a1, $s0
    a2 = 0x36;                                                  // 0x005e0170: addiu $a2, $zero, 0x36
    a3 = 0;                                                     // 0x005e0174: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0178: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e017c: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x005e0180: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x005e0184: move $a1, $s0
    a2 = 0xc;                                                   // 0x005e0188: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x005e018c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0190: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0194: mov.s $f12, $f20
    a0 = 0xf8;                                                  // 0x005e0198: addiu $a0, $zero, 0xf8
    a1 = s0;                                                    // 0x005e019c: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e01a0: addiu $a2, $zero, 0x33
    a3 = 2;                                                     // 0x005e01a4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005e01a8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e01ac: mov.s $f12, $f20
    a0 = 0xa6;                                                  // 0x005e01b0: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x005e01b4: move $a1, $s0
    a2 = 0;                                                     // 0x005e01b8: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e01bc: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e01c0: mov.s $f12, $f20
    a0 = 0x12e;                                                 // 0x005e01c4: addiu $a0, $zero, 0x12e
    a1 = s0;                                                    // 0x005e01c8: move $a1, $s0
    a2 = 0;                                                     // 0x005e01cc: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e01d0: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e01d4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e01d8: move $a1, $s0
    a0 = 0xa4;                                                  // 0x005e01dc: addiu $a0, $zero, 0xa4
    FPU_F12 = FPU_F20;                                          // 0x005e01e0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e01e4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e01e8: jal 0x57dc40
    a3 = 0xab;                                                  // 0x005e01ec: addiu $a3, $zero, 0xab
    goto label_0x5e04b8;                                        // 0x005e01f0: b 0x5e04b8
    /* nop */                                                   // 0x005e01f4: nop 
    a0 = 0xc0;                                                  // 0x005e01f8: addiu $a0, $zero, 0xc0
    a1 = s0;                                                    // 0x005e01fc: move $a1, $s0
    a2 = 0x37;                                                  // 0x005e0200: addiu $a2, $zero, 0x37
    func_0057d7b0();  // 57d7b0                                 // 0x005e0204: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0208: move $a3, $zero
    a0 = 0x126;                                                 // 0x005e020c: addiu $a0, $zero, 0x126
    a1 = s0;                                                    // 0x005e0210: move $a1, $s0
    a2 = 7;                                                     // 0x005e0214: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x005e0218: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e021c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0220: mov.s $f12, $f20
    a0 = 0x134;                                                 // 0x005e0224: addiu $a0, $zero, 0x134
    a1 = s0;                                                    // 0x005e0228: move $a1, $s0
    a2 = 0xb;                                                   // 0x005e022c: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x005e0230: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0234: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0238: mov.s $f12, $f20
    a0 = 0x17e;                                                 // 0x005e023c: addiu $a0, $zero, 0x17e
    a1 = s0;                                                    // 0x005e0240: move $a1, $s0
    a2 = 0xc;                                                   // 0x005e0244: addiu $a2, $zero, 0xc
    a3 = 0;                                                     // 0x005e0248: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e024c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0250: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0254: move $a1, $s0
    a0 = 0x134;                                                 // 0x005e0258: addiu $a0, $zero, 0x134
    FPU_F12 = FPU_F20;                                          // 0x005e025c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0260: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0264: jal 0x57dc40
    a3 = 0xac;                                                  // 0x005e0268: addiu $a3, $zero, 0xac
    goto label_0x5e04b8;                                        // 0x005e026c: b 0x5e04b8
    /* nop */                                                   // 0x005e0270: nop 
    a0 = 2;                                                     // 0x005e0274: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005e0278: move $a1, $s0
    a2 = 0x30;                                                  // 0x005e027c: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x005e0280: jal 0x57d7b0
    a3 = a0;                                                    // 0x005e0284: move $a3, $a0
    goto label_0x5e04b8;                                        // 0x005e0288: b 0x5e04b8
    /* nop */                                                   // 0x005e028c: nop 
    a0 = 2;                                                     // 0x005e0290: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005e0294: move $a1, $s0
    a2 = 0x30;                                                  // 0x005e0298: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x005e029c: jal 0x57d7b0
    a3 = a0;                                                    // 0x005e02a0: move $a3, $a0
    a0 = 0x1e;                                                  // 0x005e02a4: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005e02a8: move $a1, $s0
    a2 = 0;                                                     // 0x005e02ac: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e02b0: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e02b4: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x005e02b8: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005e02bc: move $a1, $s0
    a2 = 0;                                                     // 0x005e02c0: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e02c4: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e02c8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e02cc: move $a1, $s0
    a0 = 0x4c;                                                  // 0x005e02d0: addiu $a0, $zero, 0x4c
    FPU_F12 = FPU_F20;                                          // 0x005e02d4: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005e02d8: jal 0x5e04d0
    a2 = 0;                                                     // 0x005e02dc: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005e02e0: b 0x5e04b8
    /* nop */                                                   // 0x005e02e4: nop 
    a0 = 2;                                                     // 0x005e02e8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005e02ec: move $a1, $s0
    a2 = 0x30;                                                  // 0x005e02f0: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x005e02f4: jal 0x57d7b0
    a3 = a0;                                                    // 0x005e02f8: move $a3, $a0
    a0 = 0x1c;                                                  // 0x005e02fc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005e0300: move $a1, $s0
    a2 = 0;                                                     // 0x005e0304: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0308: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e030c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005e0310: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005e0314: move $a1, $s0
    a2 = 0;                                                     // 0x005e0318: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e031c: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e0320: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0324: move $a1, $s0
    a0 = 0x54;                                                  // 0x005e0328: addiu $a0, $zero, 0x54
    FPU_F12 = FPU_F20;                                          // 0x005e032c: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005e0330: jal 0x5e04d0
    a2 = 0;                                                     // 0x005e0334: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005e0338: b 0x5e04b8
    /* nop */                                                   // 0x005e033c: nop 
    a0 = 2;                                                     // 0x005e0340: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005e0344: move $a1, $s0
    a2 = 0x36;                                                  // 0x005e0348: addiu $a2, $zero, 0x36
    func_0057d7b0();  // 57d7b0                                 // 0x005e034c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0350: move $a3, $zero
    a0 = 0x70;                                                  // 0x005e0354: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x005e0358: move $a1, $s0
    a2 = 0x36;                                                  // 0x005e035c: addiu $a2, $zero, 0x36
    a3 = 0;                                                     // 0x005e0360: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0364: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0368: mov.s $f12, $f20
    a0 = 0xce;                                                  // 0x005e036c: addiu $a0, $zero, 0xce
    a1 = s0;                                                    // 0x005e0370: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e0374: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x005e0378: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e037c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0380: mov.s $f12, $f20
    a0 = 0x12c;                                                 // 0x005e0384: addiu $a0, $zero, 0x12c
    a1 = s0;                                                    // 0x005e0388: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e038c: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x005e0390: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0394: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0398: mov.s $f12, $f20
    a0 = 0x16c;                                                 // 0x005e039c: addiu $a0, $zero, 0x16c
    a1 = s0;                                                    // 0x005e03a0: move $a1, $s0
    a2 = 0x34;                                                  // 0x005e03a4: addiu $a2, $zero, 0x34
    a3 = 0;                                                     // 0x005e03a8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e03ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e03b0: mov.s $f12, $f20
    a0 = 0x184;                                                 // 0x005e03b4: addiu $a0, $zero, 0x184
    a1 = s0;                                                    // 0x005e03b8: move $a1, $s0
    a2 = 0;                                                     // 0x005e03bc: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e03c0: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e03c4: mov.s $f12, $f20
    a0 = 0x25c;                                                 // 0x005e03c8: addiu $a0, $zero, 0x25c
    a1 = s0;                                                    // 0x005e03cc: move $a1, $s0
    a2 = 0;                                                     // 0x005e03d0: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e03d4: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e03d8: mov.s $f12, $f20
    a0 = 0x294;                                                 // 0x005e03dc: addiu $a0, $zero, 0x294
    a1 = s0;                                                    // 0x005e03e0: move $a1, $s0
    a2 = 0;                                                     // 0x005e03e4: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e03e8: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e03ec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e03f0: move $a1, $s0
    a0 = 0x2da;                                                 // 0x005e03f4: addiu $a0, $zero, 0x2da
    FPU_F12 = FPU_F20;                                          // 0x005e03f8: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005e03fc: jal 0x5e04d0
    a2 = 0;                                                     // 0x005e0400: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005e0404: b 0x5e04b8
    /* nop */                                                   // 0x005e0408: nop 
    a0 = 0x18;                                                  // 0x005e040c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005e0410: move $a1, $s0
    func_005e04d0();  // 5e04d0                                 // 0x005e0414: jal 0x5e04d0
    a2 = 0;                                                     // 0x005e0418: move $a2, $zero
    a1 = s0;                                                    // 0x005e041c: move $a1, $s0
    a0 = 0x24;                                                  // 0x005e0420: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x005e0424: mov.s $f12, $f20
    func_005e04d0();  // 5e04d0                                 // 0x005e0428: jal 0x5e04d0
    a2 = 0;                                                     // 0x005e042c: move $a2, $zero
    goto label_0x5e04b8;                                        // 0x005e0430: b 0x5e04b8
    /* nop */                                                   // 0x005e0434: nop 
    a0 = 0x1a;                                                  // 0x005e0438: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005e043c: move $a1, $s0
    a2 = 0x33;                                                  // 0x005e0440: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x005e0444: jal 0x57d7b0
    a3 = 2;                                                     // 0x005e0448: addiu $a3, $zero, 2
    a0 = 0x1c;                                                  // 0x005e044c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005e0450: move $a1, $s0
    a2 = 6;                                                     // 0x005e0454: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x005e0458: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e045c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0460: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x005e0464: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005e0468: move $a1, $s0
    a2 = 0;                                                     // 0x005e046c: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0470: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e0474: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005e0478: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005e047c: move $a1, $s0
    a2 = 0;                                                     // 0x005e0480: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0484: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e0488: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x005e048c: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x005e0490: move $a1, $s0
    a2 = 0;                                                     // 0x005e0494: move $a2, $zero
    func_005e04d0();  // 5e04d0                                 // 0x005e0498: jal 0x5e04d0
    FPU_F12 = FPU_F20;                                          // 0x005e049c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e04a0: move $a1, $s0
    a0 = 0x1c;                                                  // 0x005e04a4: addiu $a0, $zero, 0x1c
    FPU_F12 = FPU_F20;                                          // 0x005e04a8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e04ac: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e04b0: jal 0x57dc40
    a3 = 0xc7;                                                  // 0x005e04b4: addiu $a3, $zero, 0xc7
label_0x5e04b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e04b8: ld $ra, 0x20($sp)
label_0x5e04bc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e04bc: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e04c0: lq $s0, 0x10($sp)
    return;                                                     // 0x005e04c4: jr $ra
    sp = sp + 0x30;                                             // 0x005e04c8: addiu $sp, $sp, 0x30
}