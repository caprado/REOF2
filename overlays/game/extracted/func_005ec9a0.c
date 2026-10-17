void func_005ec9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ec9a0: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x005ec9a4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ec9a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ec9ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ec9b0: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ec9b4: lbu $a2, 0xa($a0)
    a1 = *(int32_t*)((a0) + 0x11c);                             // 0x005ec9b8: lw $a1, 0x11c($a0)
    if (a2 == v1) goto label_0x5ecbdc;                          // 0x005ec9bc: beq $a2, $v1, 0x5ecbdc
    s0 = a0;                                                    // 0x005ec9c0: move $s0, $a0
    v1 = 1;                                                     // 0x005ec9c4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ecaf8;                          // 0x005ec9c8: beq $a2, $v1, 0x5ecaf8
    at = 0x73 << 16;                                            // 0x005ec9cc: lui $at, 0x73
    if (a2 == 0) goto label_0x5ec9e0;                           // 0x005ec9d0: beqz $a2, 0x5ec9e0
    at = 0x73 << 16;                                            // 0x005ec9d4: lui $at, 0x73
    goto label_0x5ecc28;                                        // 0x005ec9d8: b 0x5ecc28
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ec9dc: ld $ra, 0x20($sp)
label_0x5ec9e0:
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ec9e0: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005ec9e4: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ec9e8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ec9ec: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ec9f0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ec9f4: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ec9f8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ec9fc: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005eca00: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005eca04: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005eca08: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005eca0c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005eca10: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005eca14: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005eca18: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005eca1c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005eca20: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005eca24: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005eca28: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005eca2c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005eca30: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005eca34: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005eca38: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005eca3c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005eca40: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005eca44: swc1 $f0, 0x1c8($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eca48: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005eca4c: addiu $v0, $v0, 1
    func_00611e80();  // 611e80                                 // 0x005eca50: jal 0x611e80
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eca54: sb $v0, 0xa($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005eca58: dsll32 $v1, $v0, 0x10
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x005eca5c: lbu $v0, 0xb37($s0)
    if (v0 == 0) goto label_0x5eca88;                           // 0x005eca60: beqz $v0, 0x5eca88
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eca64: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eca68: dsll32 $v1, $v1, 0x10
    v0 = 0x40a0 << 16;                                          // 0x005eca6c: lui $v0, 0x40a0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eca70: dsra32 $v1, $v1, 0x10
    s1 = 0x1b;                                                  // 0x005eca74: addiu $s1, $zero, 0x1b
    v1 = v1 ^ 0x8000;                                           // 0x005eca78: xori $v1, $v1, 0x8000
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005eca7c: sh $v1, 0x92($s0)
    goto label_0x5eca98;                                        // 0x005eca80: b 0x5eca98
    *(uint32_t*)((s0) + 0xd4) = v0;                             // 0x005eca84: sw $v0, 0xd4($s0)
label_0x5eca88:
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005eca88: sh $v1, 0x92($s0)
    v0 = 0xc0a0 << 16;                                          // 0x005eca8c: lui $v0, 0xc0a0
    *(uint32_t*)((s0) + 0xd4) = v0;                             // 0x005eca90: sw $v0, 0xd4($s0)
    s1 = 0x1a;                                                  // 0x005eca94: addiu $s1, $zero, 0x1a
label_0x5eca98:
    v0 = 0x4780 << 16;                                          // 0x005eca98: lui $v0, 0x4780
    *(uint32_t*)((s0) + 0xd0) = 0;                              // 0x005eca9c: sw $zero, 0xd0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ecaa0: mtc1 $v0, $f0
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x005ecaa4: sw $zero, 0xcc($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ecaa8: lwc1 $f1, -0x7e10($gp)
    a0 = s0 + 0xcc;                                             // 0x005ecaac: addiu $a0, $s0, 0xcc
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005ecab0: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ecab4: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ecab8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ecabc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ecac0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ecac4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ecac8: nop 
    /* nop */                                                   // 0x005ecacc: nop 
    func_00191970();  // 191970                                 // 0x005ecad0: jal 0x191970
    /* nop */                                                   // 0x005ecad4: nop 
    v0 = 0x4140 << 16;                                          // 0x005ecad8: lui $v0, 0x4140
    a1 = s1;                                                    // 0x005ecadc: move $a1, $s1
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x005ecae0: sw $v0, 0xd0($s0)
    a0 = s0;                                                    // 0x005ecae4: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ecae8: jal 0x5f0c30
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005ecaec: sh $zero, 0x10($s0)
    goto label_0x5ecc24;                                        // 0x005ecaf0: b 0x5ecc24
    /* nop */                                                   // 0x005ecaf4: nop 
label_0x5ecaf8:
    v0 = 0x3f80 << 16;                                          // 0x005ecaf8: lui $v0, 0x3f80
    v1 = g_00735098;  // Global at 0x00735098                   // 0x005ecafc: lw $v1, 0x5098($at)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecb00: mtc1 $v0, $f12
    v0 = *(int32_t*)((v1) + 4);                                 // 0x005ecb04: lw $v0, 4($v1)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ecb08: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ecb0c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ecb10: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ecb14: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ecb18: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ecb1c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ecb20: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ecb24: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ecb28: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ecb2c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ecb30: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ecb34: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ecb38: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ecb3c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ecb40: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ecb44: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ecb48: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ecb4c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ecb50: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ecb54: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ecb58: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ecb5c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ecb60: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005ecb64: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ecb68: swc1 $f0, 0x1c8($s0)
    a0 = s0 + 0x38;                                             // 0x005ecb6c: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005ecb70: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ecb74: jal 0x3434f0
    a1 = a0;                                                    // 0x005ecb78: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ecb7c: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005ecb80: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ecb84: lwc1 $f0, -0x7e0c($gp)
    a1 = sp + 0x3f;                                             // 0x005ecb88: addiu $a1, $sp, 0x3f
    a2 = 0xff;                                                  // 0x005ecb8c: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ecb90: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005ecb94: jal 0x5f2b60
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005ecb98: swc1 $f0, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ecb9c: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ecba0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ecc24;                          // 0x005ecba4: bc1t 0x5ecc24
    /* nop */                                                   // 0x005ecba8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ecbac: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005ecbb0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005ecbb4: move $a0, $s0
    a1 = 5;                                                     // 0x005ecbb8: addiu $a1, $zero, 5
    v1 = v1 + 1;                                                // 0x005ecbbc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ecbc0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ecbc4: sb $zero, 0xbbd($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ecbc8: swc1 $f0, 0x3c($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ecbcc: jal 0x5f0d10
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ecbd0: sh $v0, 0x10($s0)
    goto label_0x5ecc24;                                        // 0x005ecbd4: b 0x5ecc24
    /* nop */                                                   // 0x005ecbd8: nop 
label_0x5ecbdc:
    v0 = 0x3f80 << 16;                                          // 0x005ecbdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecbe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ecbe4: jal 0x55eb00
    /* nop */                                                   // 0x005ecbe8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ecbec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ecbf0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ecc24;                           // 0x005ecbf4: blez $v1, 0x5ecc24
    a0 = s0;                                                    // 0x005ecbf8: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005ecbfc: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ecc00: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ecc1c;                           // 0x005ecc04: beqz $v0, 0x5ecc1c
    a0 = s0;                                                    // 0x005ecc08: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005ecc0c: jal 0x5f06e0
    a0 = s0;                                                    // 0x005ecc10: move $a0, $s0
    goto label_0x5ecc24;                                        // 0x005ecc14: b 0x5ecc24
    /* nop */                                                   // 0x005ecc18: nop 
label_0x5ecc1c:
    func_005f05b0();  // 5f05b0                                 // 0x005ecc1c: jal 0x5f05b0
    /* nop */                                                   // 0x005ecc20: nop 
label_0x5ecc24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ecc24: ld $ra, 0x20($sp)
label_0x5ecc28:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ecc28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ecc2c: lq $s0, 0($sp)
    return;                                                     // 0x005ecc30: jr $ra
    sp = sp + 0x40;                                             // 0x005ecc34: addiu $sp, $sp, 0x40
}