void func_005cca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005cca20: addiu $sp, $sp, -0xd0
    at = 0x5e << 16;                                            // 0x005cca24: lui $at, 0x5e
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005cca28: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cca2c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cca30: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cca34: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cca38: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x10);                              // 0x005cca3c: lw $s2, 0x10($a0)
    s0 = g_005dc3a4;  // Global at 0x005dc3a4                   // 0x005cca40: lw $s0, -0x3c5c($at)
    func_00551830();  // 551830                                 // 0x005cca44: jal 0x551830
    a0 = s0;                                                    // 0x005cca48: move $a0, $s0
    a3 = *(int16_t*)((s2) + 8);                                 // 0x005cca4c: lh $a3, 8($s2)
    a1 = 0x60 << 16;                                            // 0x005cca50: lui $a1, 0x60
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x005cca54: lw $a2, 0x44($s0)
    a0 = sp + 0x50;                                             // 0x005cca58: addiu $a0, $sp, 0x50
    t0 = *(int32_t*)((s0) + 0x50);                              // 0x005cca5c: lw $t0, 0x50($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x005cca60: jal 0x10a4d8
    a1 = 0x005fd050;  // a1 + -0x2fb0                           // 0x005cca64: addiu $a1, $a1, -0x2fb0
    a0 = s0 + 0x3c;                                             // 0x005cca68: addiu $a0, $s0, 0x3c
    func_00551890();  // 551890                                 // 0x005cca6c: jal 0x551890
    a1 = sp + 0x50;                                             // 0x005cca70: addiu $a1, $sp, 0x50
    func_005460a0();  // 5460a0                                 // 0x005cca74: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005cca78: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005cca7c: jal 0x546080
    a0 = 0;                                                     // 0x005cca80: move $a0, $zero
    v1 = *(int16_t*)((s2) + 8);                                 // 0x005cca84: lh $v1, 8($s2)
    if (v1 != 0) goto label_0x5ccab4;                           // 0x005cca88: bnez $v1, 0x5ccab4
    s3 = 0;                                                     // 0x005cca8c: move $s3, $zero
    at = 0x5e << 16;                                            // 0x005cca90: lui $at, 0x5e
    a0 = 0xf8;                                                  // 0x005cca94: addiu $a0, $zero, 0xf8
    v0 = g_005dcd9c;  // Global at 0x005dcd9c                   // 0x005cca98: lw $v0, -0x3264($at)
    a1 = 0xc8;                                                  // 0x005cca9c: addiu $a1, $zero, 0xc8
    a3 = *(int32_t*)(v0);                                       // 0x005ccaa0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ccaa4: jal 0x545fa0
    a2 = 0;                                                     // 0x005ccaa8: move $a2, $zero
    goto label_0x5ccd08;                                        // 0x005ccaac: b 0x5ccd08
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ccab0: ld $ra, 0x40($sp)
label_0x5ccab4:
    v1 = *(int16_t*)((s2) + 8);                                 // 0x005ccab4: lh $v1, 8($s2)
    at = (v1 < 7) ? 1 : 0;                                      // 0x005ccab8: slti $at, $v1, 7
    if (at == 0) goto label_0x5ccad0;                           // 0x005ccabc: beqz $at, 0x5ccad0
    a0 = 0x10;                                                  // 0x005ccac0: addiu $a0, $zero, 0x10
    at = (s3 < v1) ? 1 : 0;                                     // 0x005ccac4: slt $at, $s3, $v1
    if (at == 0) goto label_0x5cccf4;                           // 0x005ccac8: beqz $at, 0x5cccf4
    /* nop */                                                   // 0x005ccacc: nop 
label_0x5ccad0:
    func_00546080();  // 546080                                 // 0x005ccad0: jal 0x546080
    /* nop */                                                   // 0x005ccad4: nop 
    a0 = sp + 0x50;                                             // 0x005ccad8: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005ccadc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ccae0: jal 0x107c70
    a2 = 0x40;                                                  // 0x005ccae4: addiu $a2, $zero, 0x40
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005ccae8: lh $v1, 0xc($s2)
    v0 = 0x60 << 16;                                            // 0x005ccaec: lui $v0, 0x60
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005ccaf0: addiu $v0, $v0, -0x2c80
    a0 = sp + 0x50;                                             // 0x005ccaf4: addiu $a0, $sp, 0x50
    a2 = 8;                                                     // 0x005ccaf8: addiu $a2, $zero, 8
    a1 = s3 + v1;                                               // 0x005ccafc: addu $a1, $s3, $v1
    v1 = a1 << 1;                                               // 0x005ccb00: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ccb04: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005ccb08: sll $v1, $v1, 4
    func_0010b2a0();  // 10b2a0                                 // 0x005ccb0c: jal 0x10b2a0
    a1 = v0 + v1;                                               // 0x005ccb10: addu $a1, $v0, $v1
    v0 = 0x5f << 16;                                            // 0x005ccb14: lui $v0, 0x5f
    v1 = s3 << 1;                                               // 0x005ccb18: sll $v1, $s3, 1
    v0 = 0x005ebae0;  // v0 + -0x4520                           // 0x005ccb1c: addiu $v0, $v0, -0x4520
    a0 = 0x70;                                                  // 0x005ccb20: addiu $a0, $zero, 0x70
    s1 = v0 + v1;                                               // 0x005ccb24: addu $s1, $v0, $v1
    a2 = 0;                                                     // 0x005ccb28: move $a2, $zero
    a1 = *(int16_t*)(s1);                                       // 0x005ccb2c: lh $a1, 0($s1)
    func_00545fa0();  // 545fa0                                 // 0x005ccb30: jal 0x545fa0
    a3 = sp + 0x50;                                             // 0x005ccb34: addiu $a3, $sp, 0x50
    func_00546080();  // 546080                                 // 0x005ccb38: jal 0x546080
    a0 = 0x11;                                                  // 0x005ccb3c: addiu $a0, $zero, 0x11
    a0 = sp + 0x50;                                             // 0x005ccb40: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005ccb44: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ccb48: jal 0x107c70
    a2 = 0x40;                                                  // 0x005ccb4c: addiu $a2, $zero, 0x40
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005ccb50: lh $v1, 0xc($s2)
    v0 = 0x60 << 16;                                            // 0x005ccb54: lui $v0, 0x60
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005ccb58: addiu $v0, $v0, -0x2c80
    a0 = sp + 0x50;                                             // 0x005ccb5c: addiu $a0, $sp, 0x50
    a2 = 0x10;                                                  // 0x005ccb60: addiu $a2, $zero, 0x10
    a1 = s3 + v1;                                               // 0x005ccb64: addu $a1, $s3, $v1
    v1 = a1 << 1;                                               // 0x005ccb68: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ccb6c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005ccb70: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005ccb74: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005ccb78: jal 0x10b2a0
    a1 = v0 + 8;                                                // 0x005ccb7c: addiu $a1, $v0, 8
    a1 = *(int16_t*)(s1);                                       // 0x005ccb80: lh $a1, 0($s1)
    a0 = 0xd8;                                                  // 0x005ccb84: addiu $a0, $zero, 0xd8
    a2 = 0;                                                     // 0x005ccb88: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ccb8c: jal 0x545fa0
    a3 = sp + 0x50;                                             // 0x005ccb90: addiu $a3, $sp, 0x50
    v0 = *(int16_t*)((s2) + 0xa);                               // 0x005ccb94: lh $v0, 0xa($s2)
    if (v0 != s3) goto label_0x5ccbb0;                          // 0x005ccb98: bne $v0, $s3, 0x5ccbb0
    a0 = 0;                                                     // 0x005ccb9c: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ccba0: jal 0x546080
    a0 = 0xf;                                                   // 0x005ccba4: addiu $a0, $zero, 0xf
    goto label_0x5ccbbc;                                        // 0x005ccba8: b 0x5ccbbc
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005ccbac: lh $v0, 0xc($s2)
label_0x5ccbb0:
    func_00546080();  // 546080                                 // 0x005ccbb0: jal 0x546080
    /* nop */                                                   // 0x005ccbb4: nop 
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005ccbb8: lh $v0, 0xc($s2)
label_0x5ccbbc:
    v1 = s3 + 1;                                                // 0x005ccbbc: addiu $v1, $s3, 1
    a1 = 0x60 << 16;                                            // 0x005ccbc0: lui $a1, 0x60
    a0 = sp + 0x50;                                             // 0x005ccbc4: addiu $a0, $sp, 0x50
    a1 = 0x005fd058;  // a1 + -0x2fa8                           // 0x005ccbc8: addiu $a1, $a1, -0x2fa8
    func_0010a4d8();  // 10a4d8                                 // 0x005ccbcc: jal 0x10a4d8
    a2 = v1 + v0;                                               // 0x005ccbd0: addu $a2, $v1, $v0
    a1 = *(int16_t*)(s1);                                       // 0x005ccbd4: lh $a1, 0($s1)
    a0 = 0x40;                                                  // 0x005ccbd8: addiu $a0, $zero, 0x40
    a2 = 0;                                                     // 0x005ccbdc: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ccbe0: jal 0x545fa0
    a3 = sp + 0x50;                                             // 0x005ccbe4: addiu $a3, $sp, 0x50
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005ccbe8: lh $v1, 0xc($s2)
    v0 = 0x60 << 16;                                            // 0x005ccbec: lui $v0, 0x60
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005ccbf0: addiu $v0, $v0, -0x2c80
    a0 = s3 + v1;                                               // 0x005ccbf4: addu $a0, $s3, $v1
    v1 = a0 << 1;                                               // 0x005ccbf8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ccbfc: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005ccc00: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005ccc04: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x005ccc08: lw $a2, 0x18($v0)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005ccc0c: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x5ccc1c;                           // 0x005ccc10: bnez $at, 0x5ccc1c
    at = 0x5e << 16;                                            // 0x005ccc14: lui $at, 0x5e
    a2 = 0x270f;                                                // 0x005ccc18: addiu $a2, $zero, 0x270f
label_0x5ccc1c:
    a1 = 0x60 << 16;                                            // 0x005ccc1c: lui $a1, 0x60
    v0 = g_005dcda0;  // Global at 0x005dcda0                   // 0x005ccc20: lw $v0, -0x3260($at)
    a0 = sp + 0x50;                                             // 0x005ccc24: addiu $a0, $sp, 0x50
    a3 = *(int32_t*)(v0);                                       // 0x005ccc28: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005ccc2c: jal 0x10a4d8
    a1 = 0x005fd060;  // a1 + -0x2fa0                           // 0x005ccc30: addiu $a1, $a1, -0x2fa0
    a1 = *(int16_t*)(s1);                                       // 0x005ccc34: lh $a1, 0($s1)
    a0 = 0x194;                                                 // 0x005ccc38: addiu $a0, $zero, 0x194
    a2 = 0;                                                     // 0x005ccc3c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ccc40: jal 0x545fa0
    a3 = sp + 0x50;                                             // 0x005ccc44: addiu $a3, $sp, 0x50
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005ccc48: lh $v1, 0xc($s2)
    v0 = 0x6b << 16;                                            // 0x005ccc4c: lui $v0, 0x6b
    v0 = 0x006ae420;  // v0 + -0x1be0                           // 0x005ccc50: addiu $v0, $v0, -0x1be0
    a0 = s3 + v1;                                               // 0x005ccc54: addu $a0, $s3, $v1
    v1 = a0 << 1;                                               // 0x005ccc58: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ccc5c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005ccc60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ccc64: addu $v0, $v0, $v1
    s0 = *(int8_t*)((v0) + 9);                                  // 0x005ccc68: lb $s0, 9($v0)
    if (s0 >= 0) goto label_0x5ccc9c;                           // 0x005ccc6c: bgez $s0, 0x5ccc9c
    v0 = 0x5e << 16;                                            // 0x005ccc70: lui $v0, 0x5e
    at = 0x5e << 16;                                            // 0x005ccc74: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005ccc78: lui $a1, 0x60
    a2 = g_005dcf50;  // Global at 0x005dcf50                   // 0x005ccc7c: lw $a2, -0x30b0($at)
    a0 = sp + 0x50;                                             // 0x005ccc80: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x005ccc84: jal 0x10a4d8
    a1 = 0x005fd068;  // a1 + -0x2f98                           // 0x005ccc88: addiu $a1, $a1, -0x2f98
    func_00546080();  // 546080                                 // 0x005ccc8c: jal 0x546080
    a0 = 2;                                                     // 0x005ccc90: addiu $a0, $zero, 2
    goto label_0x5ccce4;                                        // 0x005ccc94: b 0x5ccce4
    a1 = *(int16_t*)(s1);                                       // 0x005ccc98: lh $a1, 0($s1)
label_0x5ccc9c:
    a1 = 0x60 << 16;                                            // 0x005ccc9c: lui $a1, 0x60
    v1 = s0 << 2;                                               // 0x005ccca0: sll $v1, $s0, 2
    v0 = 0x005dcf40;  // v0 + -0x30c0                           // 0x005ccca4: addiu $v0, $v0, -0x30c0
    v0 = v0 + v1;                                               // 0x005ccca8: addu $v0, $v0, $v1
    a0 = sp + 0x50;                                             // 0x005cccac: addiu $a0, $sp, 0x50
    a2 = *(int32_t*)(v0);                                       // 0x005cccb0: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005cccb4: jal 0x10a4d8
    a1 = 0x005fd068;  // a1 + -0x2f98                           // 0x005cccb8: addiu $a1, $a1, -0x2f98
    v0 = 2;                                                     // 0x005cccbc: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x5cccd8;                          // 0x005cccc0: bne $s0, $v0, 0x5cccd8
    a0 = 0;                                                     // 0x005cccc4: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005cccc8: jal 0x546080
    a0 = 7;                                                     // 0x005ccccc: addiu $a0, $zero, 7
    goto label_0x5ccce0;                                        // 0x005cccd0: b 0x5ccce0
    /* nop */                                                   // 0x005cccd4: nop 
label_0x5cccd8:
    func_00546080();  // 546080                                 // 0x005cccd8: jal 0x546080
    /* nop */                                                   // 0x005cccdc: nop 
label_0x5ccce0:
    a1 = *(int16_t*)(s1);                                       // 0x005ccce0: lh $a1, 0($s1)
label_0x5ccce4:
    a0 = 0x1f4;                                                 // 0x005ccce4: addiu $a0, $zero, 0x1f4
    a2 = 0;                                                     // 0x005ccce8: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005cccec: jal 0x545fa0
    a3 = sp + 0x50;                                             // 0x005cccf0: addiu $a3, $sp, 0x50
label_0x5cccf4:
    s3 = s3 + 1;                                                // 0x005cccf4: addiu $s3, $s3, 1
    v1 = (s3 < 7) ? 1 : 0;                                      // 0x005cccf8: slti $v1, $s3, 7
    if (v1 != 0) goto label_0x5ccab4;                           // 0x005cccfc: bnez $v1, 0x5ccab4
    /* nop */                                                   // 0x005ccd00: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ccd04: ld $ra, 0x40($sp)
label_0x5ccd08:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ccd08: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ccd0c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ccd10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ccd14: lq $s0, 0($sp)
    return;                                                     // 0x005ccd18: jr $ra
    sp = sp + 0xd0;                                             // 0x005ccd1c: addiu $sp, $sp, 0xd0
}