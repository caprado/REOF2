void func_0068ce10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0068ce10: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068ce14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068ce18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068ce1c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x0068ce20: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068ce24: sq $s1, 0x10($sp)
    s2 = sp + 0x94;                                             // 0x0068ce28: addiu $s2, $sp, 0x94
    *(vec128_t*)(sp) = s0;                                      // 0x0068ce2c: sq $s0, 0($sp)
    s1 = sp + 0x98;                                             // 0x0068ce30: addiu $s1, $sp, 0x98
label_0x68ce34:
    a0 = 0x31 << 16;                                            // 0x0068ce34: lui $a0, 0x31
    v0 = s3 << 1;                                               // 0x0068ce38: sll $v0, $s3, 1
    a0 = 0x003131b0;  // a0 + 0x31b0                            // 0x0068ce3c: addiu $a0, $a0, 0x31b0
    s0 = a0 + v0;                                               // 0x0068ce40: addu $s0, $a0, $v0
    v1 = *(uint16_t*)((s0) + 0x2e0);                            // 0x0068ce44: lhu $v1, 0x2e0($s0)
    v0 = 1;                                                     // 0x0068ce48: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x68ceb8;                          // 0x0068ce4c: bne $v1, $v0, 0x68ceb8
    v0 = s3 << 4;                                               // 0x0068ce50: sll $v0, $s3, 4
    v0 = a0 + v0;                                               // 0x0068ce54: addu $v0, $a0, $v0
    a0 = *(int32_t*)((v0) + 0x27c);                             // 0x0068ce58: lw $a0, 0x27c($v0)
    a1 = *(int32_t*)((v0) + 0x280);                             // 0x0068ce5c: lw $a1, 0x280($v0)
    a2 = *(int32_t*)((v0) + 0x284);                             // 0x0068ce60: lw $a2, 0x284($v0)
    func_00343310();  // 343310                                 // 0x0068ce64: jal 0x343310
    a3 = sp + 0x50;                                             // 0x0068ce68: addiu $a3, $sp, 0x50
    a1 = 0x73 << 16;                                            // 0x0068ce6c: lui $a1, 0x73
    a0 = sp + 0x90;                                             // 0x0068ce70: addiu $a0, $sp, 0x90
    a1 = 0x0072d958;  // a1 + -0x26a8                           // 0x0068ce74: addiu $a1, $a1, -0x26a8
    func_00191780();  // 191780                                 // 0x0068ce78: jal 0x191780
    a2 = sp + 0x50;                                             // 0x0068ce7c: addiu $a2, $sp, 0x50
    v1 = s3 << 1;                                               // 0x0068ce80: sll $v1, $s3, 1
    v0 = 0x31 << 16;                                            // 0x0068ce84: lui $v0, 0x31
    v1 = v1 + s3;                                               // 0x0068ce88: addu $v1, $v1, $s3
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068ce8c: addiu $v0, $v0, 0x31b0
    v1 = v1 << 2;                                               // 0x0068ce90: sll $v1, $v1, 2
    v1 = v1 + s3;                                               // 0x0068ce94: addu $v1, $v1, $s3
    v1 = v1 << 3;                                               // 0x0068ce98: sll $v1, $v1, 3
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x0068ce9c: lwc1 $f0, 0x90($sp)
    v0 = v0 + v1;                                               // 0x0068cea0: addu $v0, $v0, $v1
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x0068cea4: swc1 $f0, 0x34($v0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0068cea8: lwc1 $f0, 0($s2)
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x0068ceac: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0068ceb0: lwc1 $f0, 0($s1)
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x0068ceb4: swc1 $f0, 0x3c($v0)
label_0x68ceb8:
    v1 = *(uint16_t*)((s0) + 0x2e6);                            // 0x0068ceb8: lhu $v1, 0x2e6($s0)
    v0 = 1;                                                     // 0x0068cebc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x68cf80;                          // 0x0068cec0: bne $v1, $v0, 0x68cf80
    at = 0x31 << 16;                                            // 0x0068cec4: lui $at, 0x31
    v0 = g_003134cf;  // Global at 0x003134cf                   // 0x0068cec8: lbu $v0, 0x34cf($at)
    v0 = v0 & 1;                                                // 0x0068cecc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x68cf10;                           // 0x0068ced0: beqz $v0, 0x68cf10
    /* nop */                                                   // 0x0068ced4: nop 
    at = 0x49 << 16;                                            // 0x0068ced8: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x0068cedc: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x68cf10;                           // 0x0068cee0: bnez $v0, 0x68cf10
    /* nop */                                                   // 0x0068cee4: nop 
    a1 = 0x31 << 16;                                            // 0x0068cee8: lui $a1, 0x31
    a2 = 0x31 << 16;                                            // 0x0068ceec: lui $a2, 0x31
    a0 = sp + 0x90;                                             // 0x0068cef0: addiu $a0, $sp, 0x90
    a1 = 0x00313554;  // a1 + 0x3554                            // 0x0068cef4: addiu $a1, $a1, 0x3554
    func_00343560();  // 343560                                 // 0x0068cef8: jal 0x343560
    a2 = 0x00313548;  // a2 + 0x3548                            // 0x0068cefc: addiu $a2, $a2, 0x3548
    func_00191b30();  // 191b30                                 // 0x0068cf00: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x0068cf04: addiu $a0, $sp, 0x90
    goto label_0x68cf4c;                                        // 0x0068cf08: b 0x68cf4c
    v1 = s3 << 1;                                               // 0x0068cf0c: sll $v1, $s3, 1
label_0x68cf10:
    v0 = 0x31 << 16;                                            // 0x0068cf10: lui $v0, 0x31
    v1 = s3 << 4;                                               // 0x0068cf14: sll $v1, $s3, 4
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068cf18: addiu $v0, $v0, 0x31b0
    v0 = v0 + v1;                                               // 0x0068cf1c: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 0x2ac);                             // 0x0068cf20: lw $a0, 0x2ac($v0)
    a1 = *(int32_t*)((v0) + 0x2b0);                             // 0x0068cf24: lw $a1, 0x2b0($v0)
    a2 = *(int32_t*)((v0) + 0x2b4);                             // 0x0068cf28: lw $a2, 0x2b4($v0)
    func_00343310();  // 343310                                 // 0x0068cf2c: jal 0x343310
    a3 = sp + 0x50;                                             // 0x0068cf30: addiu $a3, $sp, 0x50
    a1 = 0x73 << 16;                                            // 0x0068cf34: lui $a1, 0x73
    a0 = sp + 0x90;                                             // 0x0068cf38: addiu $a0, $sp, 0x90
    a1 = 0x0072d958;  // a1 + -0x26a8                           // 0x0068cf3c: addiu $a1, $a1, -0x26a8
    func_00191780();  // 191780                                 // 0x0068cf40: jal 0x191780
    a2 = sp + 0x50;                                             // 0x0068cf44: addiu $a2, $sp, 0x50
    v1 = s3 << 1;                                               // 0x0068cf48: sll $v1, $s3, 1
label_0x68cf4c:
    v0 = 0x31 << 16;                                            // 0x0068cf4c: lui $v0, 0x31
    v1 = v1 + s3;                                               // 0x0068cf50: addu $v1, $v1, $s3
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068cf54: addiu $v0, $v0, 0x31b0
    v1 = v1 << 2;                                               // 0x0068cf58: sll $v1, $v1, 2
    v1 = v1 + s3;                                               // 0x0068cf5c: addu $v1, $v1, $s3
    v1 = v1 << 3;                                               // 0x0068cf60: sll $v1, $v1, 3
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x0068cf64: lwc1 $f0, 0x90($sp)
    v0 = v0 + v1;                                               // 0x0068cf68: addu $v0, $v0, $v1
    *(float*)((v0) + 0x16c) = FPU_F0;  // Store float           // 0x0068cf6c: swc1 $f0, 0x16c($v0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0068cf70: lwc1 $f0, 0($s2)
    *(float*)((v0) + 0x170) = FPU_F0;  // Store float           // 0x0068cf74: swc1 $f0, 0x170($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0068cf78: lwc1 $f0, 0($s1)
    *(float*)((v0) + 0x174) = FPU_F0;  // Store float           // 0x0068cf7c: swc1 $f0, 0x174($v0)
label_0x68cf80:
    s3 = s3 + 1;                                                // 0x0068cf80: addiu $s3, $s3, 1
    v0 = (s3 < 3) ? 1 : 0;                                      // 0x0068cf84: slti $v0, $s3, 3
    if (v0 != 0) goto label_0x68ce34;                           // 0x0068cf88: bnez $v0, 0x68ce34
    /* nop */                                                   // 0x0068cf8c: nop 
    at = 0x31 << 16;                                            // 0x0068cf90: lui $at, 0x31
    v1 = g_00313428;  // Global at 0x00313428                   // 0x0068cf94: lbu $v1, 0x3428($at)
    at = 0x31 << 16;                                            // 0x0068cf98: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068cf9c: dsll32 $v1, $v1, 0x10
    v0 = g_003134e0;  // Global at 0x003134e0                   // 0x0068cfa0: lb $v0, 0x34e0($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068cfa4: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068cfa8: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068cfac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068cfb0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68cfc4;                           // 0x0068cfb4: bgez $v0, 0x68cfc4
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068cfb8: slti $at, $v0, 0x100
    goto label_0x68cfd4;                                        // 0x0068cfbc: b 0x68cfd4
    v0 = 0;                                                     // 0x0068cfc0: move $v0, $zero
label_0x68cfc4:
    if (at != 0) goto label_0x68cfd4;                           // 0x0068cfc4: bnez $at, 0x68cfd4
    /* nop */                                                   // 0x0068cfc8: nop 
    goto label_0x68cfd4;                                        // 0x0068cfcc: b 0x68cfd4
    v0 = 0xff;                                                  // 0x0068cfd0: addiu $v0, $zero, 0xff
label_0x68cfd4:
    at = 0x31 << 16;                                            // 0x0068cfd4: lui $at, 0x31
    a0 = (int64_t)v0 << 0x30;                                   // 0x0068cfd8: dsll32 $a0, $v0, 0x10
    v1 = g_00313429;  // Global at 0x00313429                   // 0x0068cfdc: lbu $v1, 0x3429($at)
    at = 0x31 << 16;                                            // 0x0068cfe0: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068cfe4: dsll32 $v1, $v1, 0x10
    v0 = g_003134e1;  // Global at 0x003134e1                   // 0x0068cfe8: lb $v0, 0x34e1($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068cfec: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068cff0: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068cff4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068cff8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d00c;                           // 0x0068cffc: bgez $v0, 0x68d00c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0068d000: dsra32 $a0, $a0, 0x10
    goto label_0x68d020;                                        // 0x0068d004: b 0x68d020
    v0 = 0;                                                     // 0x0068d008: move $v0, $zero
label_0x68d00c:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d00c: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d020;                           // 0x0068d010: bnez $at, 0x68d020
    /* nop */                                                   // 0x0068d014: nop 
    goto label_0x68d020;                                        // 0x0068d018: b 0x68d020
    v0 = 0xff;                                                  // 0x0068d01c: addiu $v0, $zero, 0xff
label_0x68d020:
    at = 0x31 << 16;                                            // 0x0068d020: lui $at, 0x31
    a2 = (int64_t)v0 << 0x30;                                   // 0x0068d024: dsll32 $a2, $v0, 0x10
    v1 = g_0031342a;  // Global at 0x0031342a                   // 0x0068d028: lbu $v1, 0x342a($at)
    at = 0x31 << 16;                                            // 0x0068d02c: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d030: dsll32 $v1, $v1, 0x10
    v0 = g_003134e2;  // Global at 0x003134e2                   // 0x0068d034: lb $v0, 0x34e2($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d038: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d03c: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d040: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d044: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d058;                           // 0x0068d048: bgez $v0, 0x68d058
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0068d04c: dsra32 $a2, $a2, 0x10
    goto label_0x68d06c;                                        // 0x0068d050: b 0x68d06c
    v0 = 0;                                                     // 0x0068d054: move $v0, $zero
label_0x68d058:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d058: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d06c;                           // 0x0068d05c: bnez $at, 0x68d06c
    /* nop */                                                   // 0x0068d060: nop 
    goto label_0x68d06c;                                        // 0x0068d064: b 0x68d06c
    v0 = 0xff;                                                  // 0x0068d068: addiu $v0, $zero, 0xff
label_0x68d06c:
    at = 0x31 << 16;                                            // 0x0068d06c: lui $at, 0x31
    a1 = (int64_t)v0 << 0x30;                                   // 0x0068d070: dsll32 $a1, $v0, 0x10
    v1 = g_0031342b;  // Global at 0x0031342b                   // 0x0068d074: lbu $v1, 0x342b($at)
    at = 0x31 << 16;                                            // 0x0068d078: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d07c: dsll32 $v1, $v1, 0x10
    v0 = g_003134e3;  // Global at 0x003134e3                   // 0x0068d080: lb $v0, 0x34e3($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d084: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d088: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d08c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d090: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d0a4;                           // 0x0068d094: bgez $v0, 0x68d0a4
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068d098: dsra32 $a1, $a1, 0x10
    goto label_0x68d0b8;                                        // 0x0068d09c: b 0x68d0b8
    v0 = 0;                                                     // 0x0068d0a0: move $v0, $zero
label_0x68d0a4:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d0a4: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d0b8;                           // 0x0068d0a8: bnez $at, 0x68d0b8
    /* nop */                                                   // 0x0068d0ac: nop 
    goto label_0x68d0b8;                                        // 0x0068d0b0: b 0x68d0b8
    v0 = 0xff;                                                  // 0x0068d0b4: addiu $v0, $zero, 0xff
label_0x68d0b8:
    v1 = (int64_t)v0 << 0x30;                                   // 0x0068d0b8: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x0068d0bc: dsll32 $v0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d0c0: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d0c4: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;                                            // 0x0068d0c8: sll $v1, $v1, 0x18
    v0 = v0 << 0x10;                                            // 0x0068d0cc: sll $v0, $v0, 0x10
    a0 = v1 | v0;                                               // 0x0068d0d0: or $a0, $v1, $v0
    v0 = (int64_t)a2 << 0x30;                                   // 0x0068d0d4: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d0d8: dsra32 $v0, $v0, 0x10
    v1 = v0 << 8;                                               // 0x0068d0dc: sll $v1, $v0, 8
    v0 = (int64_t)a1 << 0x30;                                   // 0x0068d0e0: dsll32 $v0, $a1, 0x10
    v1 = v1 | a0;                                               // 0x0068d0e4: or $v1, $v1, $a0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d0e8: dsra32 $v0, $v0, 0x10
    a0 = 0xf;                                                   // 0x0068d0ec: addiu $a0, $zero, 0xf
    func_001aefd0();  // 1aefd0                                 // 0x0068d0f0: jal 0x1aefd0
    a1 = v0 | v1;                                               // 0x0068d0f4: or $a1, $v0, $v1
    at = 0x31 << 16;                                            // 0x0068d0f8: lui $at, 0x31
    a1 = g_00313420;  // Global at 0x00313420                   // 0x0068d0fc: lw $a1, 0x3420($at)
    func_001aefd0();  // 1aefd0                                 // 0x0068d100: jal 0x1aefd0
    a0 = 0x10;                                                  // 0x0068d104: addiu $a0, $zero, 0x10
    at = 0x31 << 16;                                            // 0x0068d108: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x3424);  // Load float           // 0x0068d10c: lwc1 $f1, 0x3424($at)
    at = 0x31 << 16;                                            // 0x0068d110: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x3420);  // Load float           // 0x0068d114: lwc1 $f0, 0x3420($at)
    *(float*)((sp) + 0x9c) = FPU_F1;  // Store float            // 0x0068d118: swc1 $f1, 0x9c($sp)
    FPU_F1 = FPU_F1;                                            // 0x0068d11c: mov.s $f1, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0068d120: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x68d13c;                         // 0x0068d124: bc1f 0x68d13c
    v0 = 0x3f80 << 16;                                          // 0x0068d128: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068d12c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068d130: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0068d134: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x9c) = FPU_F0;  // Store float            // 0x0068d138: swc1 $f0, 0x9c($sp)
label_0x68d13c:
    a1 = *(int32_t*)((sp) + 0x9c);                              // 0x0068d13c: lw $a1, 0x9c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0068d140: jal 0x1aefd0
    a0 = 0x11;                                                  // 0x0068d144: addiu $a0, $zero, 0x11
    a0 = 0x67;                                                  // 0x0068d148: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x0068d14c: jal 0x1aefd0
    a1 = -1;                                                    // 0x0068d150: addiu $a1, $zero, -1
    at = 0x31 << 16;                                            // 0x0068d154: lui $at, 0x31
    a1 = 0xff00 << 16;                                          // 0x0068d158: lui $a1, 0xff00
    a2 = g_0031348c;  // Global at 0x0031348c                   // 0x0068d15c: lbu $a2, 0x348c($at)
    a0 = 0x14;                                                  // 0x0068d160: addiu $a0, $zero, 0x14
    at = 0x31 << 16;                                            // 0x0068d164: lui $at, 0x31
    a2 = a2 << 0x10;                                            // 0x0068d168: sll $a2, $a2, 0x10
    v1 = g_0031348d;  // Global at 0x0031348d                   // 0x0068d16c: lbu $v1, 0x348d($at)
    a1 = a2 | a1;                                               // 0x0068d170: or $a1, $a2, $a1
    at = 0x31 << 16;                                            // 0x0068d174: lui $at, 0x31
    v1 = v1 << 8;                                               // 0x0068d178: sll $v1, $v1, 8
    v0 = g_0031348e;  // Global at 0x0031348e                   // 0x0068d17c: lbu $v0, 0x348e($at)
    v1 = a1 | v1;                                               // 0x0068d180: or $v1, $a1, $v1
    func_001aefd0();  // 1aefd0                                 // 0x0068d184: jal 0x1aefd0
    a1 = v0 | v1;                                               // 0x0068d188: or $a1, $v0, $v1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068d18c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068d190: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068d194: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068d198: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068d19c: lq $s0, 0($sp)
    return;                                                     // 0x0068d1a0: jr $ra
    sp = sp + 0xa0;                                             // 0x0068d1a4: addiu $sp, $sp, 0xa0
}