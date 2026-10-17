void func_0054cb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054cb70: addiu $sp, $sp, -0x50
    a3 = 0x71 << 16;                                            // 0x0054cb74: lui $a3, 0x71
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054cb78: sd $ra, 0x30($sp)
    v1 = 0x3f80 << 16;                                          // 0x0054cb7c: lui $v1, 0x3f80
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054cb80: sq $s2, 0x20($sp)
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0054cb84: mtc1 $v1, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054cb88: sq $s1, 0x10($sp)
    a3 = 0x00715ca0;  // a3 + 0x5ca0                            // 0x0054cb8c: addiu $a3, $a3, 0x5ca0
    *(vec128_t*)(sp) = s0;                                      // 0x0054cb90: sq $s0, 0($sp)
    a2 = sp + 0x40;                                             // 0x0054cb94: addiu $a2, $sp, 0x40
    a1 = g_00715ca0;  // Global at 0x00715ca0                   // 0x0054cb98: ld $a1, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x0054cb9c: lwc1 $f0, 8($a3)
    s2 = a0;                                                    // 0x0054cba0: move $s2, $a0
    v1 = 0x15f;                                                 // 0x0054cba4: addiu $v1, $zero, 0x15f
    *(uint64_t*)(a2) = a1;                                      // 0x0054cba8: sd $a1, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0054cbac: swc1 $f0, 8($a2)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x0054cbb0: lw $s1, 0x28($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0054cbb4: lw $s0, 0x24($a0)
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0054cbb8: lhu $a0, 0x1f2($s1)
    if (a0 == v1) goto label_0x54cbd4;                          // 0x0054cbbc: beq $a0, $v1, 0x54cbd4
    v1 = 0x160;                                                 // 0x0054cbc0: addiu $v1, $zero, 0x160
    if (a0 == v1) goto label_0x54cbd4;                          // 0x0054cbc4: beq $a0, $v1, 0x54cbd4
    /* nop */                                                   // 0x0054cbc8: nop 
    v1 = 0xff;                                                  // 0x0054cbcc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cbd0: sb $v1, 8($s2)
label_0x54cbd4:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x0054cbd4: lbu $v1, 8($s2)
    a2 = 1;                                                     // 0x0054cbd8: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x54cc20;                          // 0x0054cbdc: beq $v1, $a2, 0x54cc20
    /* nop */                                                   // 0x0054cbe0: nop 
    if (v1 == 0) goto label_0x54cbf4;                           // 0x0054cbe4: beqz $v1, 0x54cbf4
    /* nop */                                                   // 0x0054cbe8: nop 
    goto label_0x54cef4;                                        // 0x0054cbec: b 0x54cef4
    *(uint8_t*)((s1) + 0xd4a) = a2;                             // 0x0054cbf0: sb $a2, 0xd4a($s1)
label_0x54cbf4:
    v1 = v1 + 1;                                                // 0x0054cbf4: addiu $v1, $v1, 1
    at = 0x31 << 16;                                            // 0x0054cbf8: lui $at, 0x31
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cbfc: sb $v1, 8($s2)
    a0 = 8;                                                     // 0x0054cc00: addiu $a0, $zero, 8
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0054cc04: lbu $a1, 0x37ac($at)
    v1 = 0x10;                                                  // 0x0054cc08: addiu $v1, $zero, 0x10
    if (a1 == 0) a0 = v1;                                       // 0x0054cc0c: movz $a0, $v1, $a1
    *(uint16_t*)((s2) + 0xc) = a0;                              // 0x0054cc10: sh $a0, 0xc($s2)
    *(uint8_t*)((s1) + 0xf6) = a2;                              // 0x0054cc14: sb $a2, 0xf6($s1)
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x0054cc18: lw $s0, 0x24($s1)
    *(uint32_t*)((s2) + 0x24) = s0;                             // 0x0054cc1c: sw $s0, 0x24($s2)
label_0x54cc20:
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x0054cc20: lw $a2, 0x34($s0)
    a1 = 8;                                                     // 0x0054cc24: addiu $a1, $zero, 8
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054cc28: lbu $v1, 3($s2)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054cc2c: lw $a0, 0x34($s1)
    a3 = *(int32_t*)((a2) + 0x870);                             // 0x0054cc30: lw $a3, 0x870($a2)
    v1 = v1 << 2;                                               // 0x0054cc34: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054cc38: addu $v1, $v1, $a0
    a2 = *(int32_t*)((v1) + 0x820);                             // 0x0054cc3c: lw $a2, 0x820($v1)
label_0x54cc40:
    a0 = *(int32_t*)(a3);                                       // 0x0054cc40: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x0054cc44: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0054cc48: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x0054cc4c: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x0054cc50: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0054cc54: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x54cc40;                            // 0x0054cc58: bgtz $a1, 0x54cc40
    a2 = a2 + 8;                                                // 0x0054cc5c: addiu $a2, $a2, 8
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0054cc60: lhu $a0, 0x1f2($s1)
    v1 = 0x15f;                                                 // 0x0054cc64: addiu $v1, $zero, 0x15f
    if (a0 != v1) goto label_0x54ccf8;                          // 0x0054cc68: bne $a0, $v1, 0x54ccf8
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0054cc6c: lwc1 $f2, 0x1e4($s1)
    v1 = 0x4180 << 16;                                          // 0x0054cc70: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cc74: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cc78: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0054cc7c: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x54ccfc;                         // 0x0054cc80: bc1f 0x54ccfc
    v1 = 0x160;                                                 // 0x0054cc84: addiu $v1, $zero, 0x160
    v1 = 0x4120 << 16;                                          // 0x0054cc88: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054cc8c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054cc90: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0054cc94: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x54ccac;                         // 0x0054cc98: bc1f 0x54ccac
    v1 = 0x4160 << 16;                                          // 0x0054cc9c: lui $v1, 0x4160
    v1 = 0xff;                                                  // 0x0054cca0: addiu $v1, $zero, 0xff
    goto label_0x54cf00;                                        // 0x0054cca4: b 0x54cf00
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cca8: sb $v1, 8($s2)
label_0x54ccac:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054ccac: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054ccb0: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054ccb4: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x54ccd4;                         // 0x0054ccb8: bc1f 0x54ccd4
    /* nop */                                                   // 0x0054ccbc: nop 
    FPU_F0 = FPU_F2 - FPU_F1;                                   // 0x0054ccc0: sub.s $f0, $f2, $f1
    v1 = 0x3ec0 << 16;                                          // 0x0054ccc4: lui $v1, 0x3ec0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054ccc8: mtc1 $v1, $f1
    goto label_0x54cd98;                                        // 0x0054cccc: b 0x54cd98
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x0054ccd0: mul.s $f12, $f1, $f0
label_0x54ccd4:
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x0054ccd4: sub.s $f1, $f2, $f0
    a0 = 0xbe80 << 16;                                          // 0x0054ccd8: lui $a0, 0xbe80
    v1 = 0x3fc0 << 16;                                          // 0x0054ccdc: lui $v1, 0x3fc0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0054cce0: mtc1 $a0, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cce4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cce8: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054ccec: mul.s $f1, $f2, $f1
    goto label_0x54cd98;                                        // 0x0054ccf0: b 0x54cd98
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054ccf4: add.s $f12, $f0, $f1
label_0x54ccf8:
    v1 = 0x160;                                                 // 0x0054ccf8: addiu $v1, $zero, 0x160
label_0x54ccfc:
    if (a0 != v1) goto label_0x54cd9c;                          // 0x0054ccfc: bne $a0, $v1, 0x54cd9c
    v1 = 0x3f80 << 16;                                          // 0x0054cd00: lui $v1, 0x3f80
    v1 = 0x41e0 << 16;                                          // 0x0054cd04: lui $v1, 0x41e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cd08: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cd0c: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054cd10: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x54cd98;                          // 0x0054cd14: bc1t 0x54cd98
    v1 = 0x41f0 << 16;                                          // 0x0054cd18: lui $v1, 0x41f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054cd1c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054cd20: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0054cd24: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x54cd54;                         // 0x0054cd28: bc1f 0x54cd54
    /* nop */                                                   // 0x0054cd2c: nop 
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x0054cd30: sub.s $f1, $f2, $f0
    a0 = 0x3e80 << 16;                                          // 0x0054cd34: lui $a0, 0x3e80
    v1 = 0x3f80 << 16;                                          // 0x0054cd38: lui $v1, 0x3f80
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0054cd3c: mtc1 $a0, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cd40: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cd44: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054cd48: mul.s $f1, $f2, $f1
    goto label_0x54cd98;                                        // 0x0054cd4c: b 0x54cd98
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054cd50: add.s $f12, $f0, $f1
label_0x54cd54:
    v1 = 0x4208 << 16;                                          // 0x0054cd54: lui $v1, 0x4208
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cd58: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cd5c: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054cd60: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x54cd90;                         // 0x0054cd64: bc1f 0x54cd90
    v1 = 0xff;                                                  // 0x0054cd68: addiu $v1, $zero, 0xff
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054cd6c: sub.s $f1, $f2, $f1
    a0 = 0xbec0 << 16;                                          // 0x0054cd70: lui $a0, 0xbec0
    v1 = 0x3fc0 << 16;                                          // 0x0054cd74: lui $v1, 0x3fc0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0054cd78: mtc1 $a0, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cd7c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cd80: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054cd84: mul.s $f1, $f2, $f1
    goto label_0x54cd98;                                        // 0x0054cd88: b 0x54cd98
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054cd8c: add.s $f12, $f0, $f1
label_0x54cd90:
    goto label_0x54cf00;                                        // 0x0054cd90: b 0x54cf00
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cd94: sb $v1, 8($s2)
label_0x54cd98:
    v1 = 0x3f80 << 16;                                          // 0x0054cd98: lui $v1, 0x3f80
label_0x54cd9c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054cd9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054cda0: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x0054cda4: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x54cdc8;                          // 0x0054cda8: bc1t 0x54cdc8
    /* nop */                                                   // 0x0054cdac: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054cdb0: lbu $v0, 3($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054cdb4: lw $v1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x0054cdb8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054cdbc: addu $v0, $v0, $v1
    func_0018fd60();  // 18fd60                                 // 0x0054cdc0: jal 0x18fd60
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x0054cdc4: lw $a0, 0x820($v0)
label_0x54cdc8:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0054cdc8: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x0054cdcc: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0054cdd0: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054cdd4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054cdd8: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x54cee0;                           // 0x0054cddc: bgez $v1, 0x54cee0
    /* nop */                                                   // 0x0054cde0: nop 
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0054cde4: lw $a1, 0x34($s0)
    a0 = 8;                                                     // 0x0054cde8: addiu $a0, $zero, 8
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054cdec: lbu $v0, 3($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054cdf0: lw $v1, 0x34($s1)
    a2 = *(int32_t*)((a1) + 0x870);                             // 0x0054cdf4: lw $a2, 0x870($a1)
    v0 = v0 << 2;                                               // 0x0054cdf8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054cdfc: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x81c);                             // 0x0054ce00: lw $a1, 0x81c($v0)
label_0x54ce04:
    v1 = *(int32_t*)(a2);                                       // 0x0054ce04: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054ce08: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0054ce0c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0054ce10: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0054ce14: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0054ce18: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x54ce04;                            // 0x0054ce1c: bgtz $a0, 0x54ce04
    a1 = a1 + 8;                                                // 0x0054ce20: addiu $a1, $a1, 8
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x0054ce24: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x0054ce28: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0054ce2c: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x40;                                             // 0x0054ce30: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054ce34: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054ce38: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054ce3c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054ce40: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054ce44: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054ce48: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054ce4c: nop 
    /* nop */                                                   // 0x0054ce50: nop 
    func_00191970();  // 191970                                 // 0x0054ce54: jal 0x191970
    /* nop */                                                   // 0x0054ce58: nop 
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054ce5c: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0054ce60: lwc1 $f1, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054ce64: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x0054ce68: lwc1 $f0, 0xb4($s0)
    v1 = v1 << 2;                                               // 0x0054ce6c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054ce70: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054ce74: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054ce78: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x0054ce7c: lwc1 $f0, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ce80: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x0054ce84: swc1 $f0, 0x30($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054ce88: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0054ce8c: lwc1 $f1, 0x44($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054ce90: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x0054ce94: lwc1 $f0, 0xb8($s0)
    v1 = v1 << 2;                                               // 0x0054ce98: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054ce9c: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054cea0: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054cea4: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x34);  // Load float             // 0x0054cea8: lwc1 $f0, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ceac: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x0054ceb0: swc1 $f0, 0x34($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054ceb4: lbu $v1, 3($s2)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x0054ceb8: lwc1 $f0, 0xbc($s0)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054cebc: lw $a0, 0x34($s1)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0054cec0: lwc1 $f1, 0x48($sp)
    v1 = v1 << 2;                                               // 0x0054cec4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054cec8: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054cecc: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054ced0: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0054ced4: lwc1 $f0, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ced8: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x0054cedc: swc1 $f0, 0x38($v1)
label_0x54cee0:
    v1 = *(int8_t*)((s1) + 0xd4a);                              // 0x0054cee0: lb $v1, 0xd4a($s1)
    if (v1 == 0) goto label_0x54cf00;                           // 0x0054cee4: beqz $v1, 0x54cf00
    v1 = 0xff;                                                  // 0x0054cee8: addiu $v1, $zero, 0xff
    goto label_0x54cf00;                                        // 0x0054ceec: b 0x54cf00
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cef0: sb $v1, 8($s2)
label_0x54cef4:
    a0 = s2;                                                    // 0x0054cef4: move $a0, $s2
    func_00545800();  // 545800                                 // 0x0054cef8: jal 0x545800
    *(uint8_t*)((s1) + 0xf6) = 0;                               // 0x0054cefc: sb $zero, 0xf6($s1)
label_0x54cf00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054cf00: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054cf04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054cf08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054cf0c: lq $s0, 0($sp)
    return;                                                     // 0x0054cf10: jr $ra
    sp = sp + 0x50;                                             // 0x0054cf14: addiu $sp, $sp, 0x50
}