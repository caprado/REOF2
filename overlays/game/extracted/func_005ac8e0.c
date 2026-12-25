/** @category game/entity @status complete @author caprado */
void func_005ac8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005ac8e0: addiu $sp, $sp, -0x170
    v0 = 0 | 0xffff;                                            // 0x005ac8e4: ori $v0, $zero, 0xffff
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005ac8e8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005ac8ec: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005ac8f0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005ac8f4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005ac8f8: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x005ac8fc: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ac900: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005ac904: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ac908: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005ac90c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ac910: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005ac914: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ac918: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ac91c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a2) + 4);                                 // 0x005ac920: lw $s1, 4($a2)
    v1 = *(uint16_t*)((s1) + 0x1a);                             // 0x005ac924: lhu $v1, 0x1a($s1)
    if (v1 != v0) goto label_0x5aca60;                          // 0x005ac928: bne $v1, $v0, 0x5aca60
    s2 = t0;                                                    // 0x005ac92c: move $s2, $t0
    a0 = sp + 0x158;                                            // 0x005ac930: addiu $a0, $sp, 0x158
    a1 = s1;                                                    // 0x005ac934: move $a1, $s1
    func_00191780();  // 191780                                 // 0x005ac938: jal 0x191780
    a2 = s4 + 0x50;                                             // 0x005ac93c: addiu $a2, $s4, 0x50
    FPU_F1 = *(float*)((s4) + 0x38);  // Load float             // 0x005ac940: lwc1 $f1, 0x38($s4)
    s0 = sp + 0x15c;                                            // 0x005ac944: addiu $s0, $sp, 0x15c
    FPU_F0 = *(float*)((sp) + 0x158);  // Load float            // 0x005ac948: lwc1 $f0, 0x158($sp)
    s7 = sp + 0x160;                                            // 0x005ac94c: addiu $s7, $sp, 0x160
    a0 = sp + 0x148;                                            // 0x005ac950: addiu $a0, $sp, 0x148
    a1 = s1 + 0xc;                                              // 0x005ac954: addiu $a1, $s1, 0xc
    a2 = s4 + 0x50;                                             // 0x005ac958: addiu $a2, $s4, 0x50
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac95c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x158) = FPU_F0;  // Store float           // 0x005ac960: swc1 $f0, 0x158($sp)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x005ac964: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005ac968: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac96c: add.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005ac970: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005ac974: lwc1 $f1, 0x40($s4)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005ac978: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac97c: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005ac980: jal 0x191780
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005ac984: swc1 $f0, 0($s7)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005ac988: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5ac9a0;                            // 0x005ac98c: bltz $v0, 0x5ac9a0
    v1 = (unsigned)v0 >> 1;                                     // 0x005ac990: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ac994: mtc1 $v0, $f0
    goto label_0x5ac9b8;                                        // 0x005ac998: b 0x5ac9b8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac99c: cvt.s.w $f2, $f0
label_0x5ac9a0:
    v0 = v0 & 1;                                                // 0x005ac9a0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ac9a4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac9a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac9ac: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac9b0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ac9b4: add.s $f2, $f2, $f2
label_0x5ac9b8:
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x005ac9b8: lwc1 $f1, 0x148($sp)
    FPU_F0 = *(float*)((sp) + 0x158);  // Load float            // 0x005ac9bc: lwc1 $f0, 0x158($sp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ac9c0: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac9c4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x148) = FPU_F0;  // Store float           // 0x005ac9c8: swc1 $f0, 0x148($sp)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005ac9cc: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5ac9e4;                            // 0x005ac9d0: bltz $v0, 0x5ac9e4
    a1 = sp + 0x14c;                                            // 0x005ac9d4: addiu $a1, $sp, 0x14c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ac9d8: mtc1 $v0, $f0
    goto label_0x5aca00;                                        // 0x005ac9dc: b 0x5aca00
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac9e0: cvt.s.w $f2, $f0
label_0x5ac9e4:
    v1 = (unsigned)v0 >> 1;                                     // 0x005ac9e4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005ac9e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ac9ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac9f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac9f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac9f8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005ac9fc: add.s $f2, $f2, $f2
label_0x5aca00:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x005aca00: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005aca04: lwc1 $f0, 0($s0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005aca08: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aca0c: add.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005aca10: swc1 $f0, 0($a1)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005aca14: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5aca2c;                            // 0x005aca18: bltz $v0, 0x5aca2c
    a0 = sp + 0x150;                                            // 0x005aca1c: addiu $a0, $sp, 0x150
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005aca20: mtc1 $v0, $f0
    goto label_0x5aca48;                                        // 0x005aca24: b 0x5aca48
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aca28: cvt.s.w $f2, $f0
label_0x5aca2c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005aca2c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005aca30: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005aca34: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aca38: mtc1 $v1, $f0
    /* nop */                                                   // 0x005aca3c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aca40: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005aca44: add.s $f2, $f2, $f2
label_0x5aca48:
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005aca48: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005aca4c: lwc1 $f0, 0($s7)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005aca50: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aca54: add.s $f0, $f0, $f1
    goto label_0x5acb9c;                                        // 0x005aca58: b 0x5acb9c
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005aca5c: swc1 $f0, 0($a0)
label_0x5aca60:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005aca60: lw $v0, 0x34($s4)
    v1 = v1 << 2;                                               // 0x005aca64: sll $v1, $v1, 2
    a0 = sp + 0x158;                                            // 0x005aca68: addiu $a0, $sp, 0x158
    a1 = s1;                                                    // 0x005aca6c: move $a1, $s1
    v0 = v0 + v1;                                               // 0x005aca70: addu $v0, $v0, $v1
    s0 = *(int32_t*)((v0) + 0x820);                             // 0x005aca74: lw $s0, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005aca78: jal 0x191780
    a2 = s0;                                                    // 0x005aca7c: move $a2, $s0
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x005aca80: lwc1 $f1, 0x30($s0)
    s7 = sp + 0x15c;                                            // 0x005aca84: addiu $s7, $sp, 0x15c
    FPU_F0 = *(float*)((sp) + 0x158);  // Load float            // 0x005aca88: lwc1 $f0, 0x158($sp)
    fp = sp + 0x160;                                            // 0x005aca8c: addiu $fp, $sp, 0x160
    a0 = sp + 0x148;                                            // 0x005aca90: addiu $a0, $sp, 0x148
    a1 = s1 + 0xc;                                              // 0x005aca94: addiu $a1, $s1, 0xc
    a2 = s0;                                                    // 0x005aca98: move $a2, $s0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aca9c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x158) = FPU_F0;  // Store float           // 0x005acaa0: swc1 $f0, 0x158($sp)
    FPU_F1 = *(float*)((s0) + 0x34);  // Load float             // 0x005acaa4: lwc1 $f1, 0x34($s0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005acaa8: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acaac: add.s $f0, $f0, $f1
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005acab0: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005acab4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005acab8: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acabc: add.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x005acac0: jal 0x191780
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005acac4: swc1 $f0, 0($fp)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005acac8: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5acae0;                            // 0x005acacc: bltz $v0, 0x5acae0
    v1 = (unsigned)v0 >> 1;                                     // 0x005acad0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005acad4: mtc1 $v0, $f0
    goto label_0x5acaf8;                                        // 0x005acad8: b 0x5acaf8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acadc: cvt.s.w $f2, $f0
label_0x5acae0:
    v0 = v0 & 1;                                                // 0x005acae0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005acae4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005acae8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005acaec: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acaf0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005acaf4: add.s $f2, $f2, $f2
label_0x5acaf8:
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x005acaf8: lwc1 $f1, 0x148($sp)
    FPU_F0 = *(float*)((sp) + 0x158);  // Load float            // 0x005acafc: lwc1 $f0, 0x158($sp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005acb00: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acb04: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x148) = FPU_F0;  // Store float           // 0x005acb08: swc1 $f0, 0x148($sp)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005acb0c: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5acb24;                            // 0x005acb10: bltz $v0, 0x5acb24
    a1 = sp + 0x14c;                                            // 0x005acb14: addiu $a1, $sp, 0x14c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005acb18: mtc1 $v0, $f0
    goto label_0x5acb40;                                        // 0x005acb1c: b 0x5acb40
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acb20: cvt.s.w $f2, $f0
label_0x5acb24:
    v1 = (unsigned)v0 >> 1;                                     // 0x005acb24: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005acb28: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005acb2c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005acb30: mtc1 $v1, $f0
    /* nop */                                                   // 0x005acb34: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acb38: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005acb3c: add.s $f2, $f2, $f2
label_0x5acb40:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x005acb40: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005acb44: lwc1 $f0, 0($s7)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005acb48: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acb4c: add.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005acb50: swc1 $f0, 0($a1)
    v0 = *(uint16_t*)((s1) + 0x18);                             // 0x005acb54: lhu $v0, 0x18($s1)
    if (v0 < 0) goto label_0x5acb6c;                            // 0x005acb58: bltz $v0, 0x5acb6c
    a0 = sp + 0x150;                                            // 0x005acb5c: addiu $a0, $sp, 0x150
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005acb60: mtc1 $v0, $f0
    goto label_0x5acb88;                                        // 0x005acb64: b 0x5acb88
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acb68: cvt.s.w $f2, $f0
label_0x5acb6c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005acb6c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005acb70: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005acb74: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005acb78: mtc1 $v1, $f0
    /* nop */                                                   // 0x005acb7c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005acb80: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005acb84: add.s $f2, $f2, $f2
label_0x5acb88:
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005acb88: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005acb8c: lwc1 $f0, 0($fp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005acb90: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acb94: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005acb98: swc1 $f0, 0($a0)
label_0x5acb9c:
    a0 = sp + 0x158;                                            // 0x005acb9c: addiu $a0, $sp, 0x158
    func_003441c0();  // 3441c0                                 // 0x005acba0: jal 0x3441c0
    a1 = sp + 0x148;                                            // 0x005acba4: addiu $a1, $sp, 0x148
    v1 = *(uint8_t*)((s5) + 0x19);                              // 0x005acba8: lbu $v1, 0x19($s5)
    v0 = v1 & 0x50;                                             // 0x005acbac: andi $v0, $v1, 0x50
    if (v0 == 0) goto label_0x5acd28;                           // 0x005acbb0: beqz $v0, 0x5acd28
    a1 = v1 & 0x40;                                             // 0x005acbb4: andi $a1, $v1, 0x40
    v0 = 0x4002;                                                // 0x005acbb8: addiu $v0, $zero, 0x4002
    v1 = 0x4000;                                                // 0x005acbbc: addiu $v1, $zero, 0x4000
    a0 = sp + 0x158;                                            // 0x005acbc0: addiu $a0, $sp, 0x158
    if (a1 == 0) v1 = v0;                                       // 0x005acbc4: movz $v1, $v0, $a1
    a2 = s5 + 0x1c;                                             // 0x005acbc8: addiu $a2, $s5, 0x1c
    v0 = 2 << 16;                                               // 0x005acbcc: lui $v0, 2
    a1 = sp + 0x148;                                            // 0x005acbd0: addiu $a1, $sp, 0x148
    s0 = v1 & 0xffff;                                           // 0x005acbd4: andi $s0, $v1, 0xffff
    a3 = sp + 0x138;                                            // 0x005acbd8: addiu $a3, $sp, 0x138
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005acbdc: ori $t0, $v0, 0xffff
    t1 = 0;                                                     // 0x005acbe0: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005acbe4: jal 0x549660
    t2 = sp + 0x168;                                            // 0x005acbe8: addiu $t2, $sp, 0x168
    v1 = 1;                                                     // 0x005acbec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5acd28;                          // 0x005acbf0: bne $v0, $v1, 0x5acd28
    /* nop */                                                   // 0x005acbf4: nop 
    a1 = *(int32_t*)((sp) + 0x168);                             // 0x005acbf8: lw $a1, 0x168($sp)
    v0 = s0 & 0xffff;                                           // 0x005acbfc: andi $v0, $s0, 0xffff
    a0 = a1 & 0xffff;                                           // 0x005acc00: andi $a0, $a1, 0xffff
    v0 = a0 & v0;                                               // 0x005acc04: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5acd00;                           // 0x005acc08: beqz $v0, 0x5acd00
    /* nop */                                                   // 0x005acc0c: nop 
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x005acc10: lw $v0, 0x14($s5)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x005acc14: lbu $v0, 0x16($v0)
    v0 = v0 & 8;                                                // 0x005acc18: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5acd00;                           // 0x005acc1c: bnez $v0, 0x5acd00
    v0 = 0xffff << 16;                                          // 0x005acc20: lui $v0, 0xffff
    v0 = a1 & v0;                                               // 0x005acc24: and $v0, $a1, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005acc28: srl $v0, $v0, 0x10
    v0 = v0 & 0xf00;                                            // 0x005acc2c: andi $v0, $v0, 0xf00
    v0 = (unsigned)v0 >> 8;                                     // 0x005acc30: srl $v0, $v0, 8
    *(uint32_t*)(s3) = v0;                                      // 0x005acc34: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0x168);                             // 0x005acc38: lw $v0, 0x168($sp)
    v0 = v0 & 2;                                                // 0x005acc3c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5acc78;                           // 0x005acc40: beqz $v0, 0x5acc78
    /* nop */                                                   // 0x005acc44: nop 
    a1 = *(int32_t*)(s3);                                       // 0x005acc48: lw $a1, 0($s3)
    v0 = 0x48 << 16;                                            // 0x005acc4c: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x005acc50: addiu $v0, $v0, -0x68df
    a0 = a1 << 1;                                               // 0x005acc54: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005acc58: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005acc5c: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005acc60: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005acc64: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5acc88;                           // 0x005acc68: bnez $v0, 0x5acc88
    /* nop */                                                   // 0x005acc6c: nop 
    goto label_0x5acc88;                                        // 0x005acc70: b 0x5acc88
    s6 = v1;                                                    // 0x005acc74: move $s6, $v1
label_0x5acc78:
    v0 = *(int32_t*)(s3);                                       // 0x005acc78: lw $v0, 0($s3)
    s6 = 2;                                                     // 0x005acc7c: addiu $s6, $zero, 2
    v0 = v0 + 0x10;                                             // 0x005acc80: addiu $v0, $v0, 0x10
    *(uint32_t*)(s3) = v0;                                      // 0x005acc84: sw $v0, 0($s3)
label_0x5acc88:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005acc88: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0x148;                                            // 0x005acc8c: addiu $v1, $sp, 0x148
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005acc90: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005acc94: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005acc98: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005acc9c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005acca0: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005acca4: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005acca8: sb $v0, 0x1b($s5)
    if (s4 == 0) goto label_0x5acd28;                           // 0x005accac: beqz $s4, 0x5acd28
    *(uint32_t*)(s2) = v0;                                      // 0x005accb0: sw $v0, 0($s2)
    v0 = *(int32_t*)((sp) + 0x168);                             // 0x005accb4: lw $v0, 0x168($sp)
    v0 = v0 & 0x4000;                                           // 0x005accb8: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x5acd28;                           // 0x005accbc: beqz $v0, 0x5acd28
    at = 0x31 << 16;                                            // 0x005accc0: lui $at, 0x31
    v0 = *(int32_t*)(s3);                                       // 0x005accc4: lw $v0, 0($s3)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005accc8: lhu $a0, 0x37bc($at)
    v1 = 0x47 << 16;                                            // 0x005acccc: lui $v1, 0x47
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x005accd0: addiu $v1, $v1, 0x76e0
    v0 = v0 << 1;                                               // 0x005accd4: sll $v0, $v0, 1
    a0 = a0 << 6;                                               // 0x005accd8: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x005accdc: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005acce0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005acce4: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x5acd28;                           // 0x005acce8: beqz $v0, 0x5acd28
    /* nop */                                                   // 0x005accec: nop 
    v0 = *(uint8_t*)((s4) + 0x11b);                             // 0x005accf0: lbu $v0, 0x11b($s4)
    v0 = v0 | 1;                                                // 0x005accf4: ori $v0, $v0, 1
    goto label_0x5acd28;                                        // 0x005accf8: b 0x5acd28
    *(uint8_t*)((s4) + 0x11b) = v0;                             // 0x005accfc: sb $v0, 0x11b($s4)
label_0x5acd00:
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005acd00: lwc1 $f2, 0x1c($s5)
    v1 = sp + 0x148;                                            // 0x005acd04: addiu $v1, $sp, 0x148
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005acd08: lwc1 $f1, 0x20($s5)
    v0 = 1;                                                     // 0x005acd0c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005acd10: lwc1 $f0, 0x24($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005acd14: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005acd18: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005acd1c: swc1 $f0, 8($v1)
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005acd20: sb $v0, 0x1b($s5)
    *(uint32_t*)(s2) = v0;                                      // 0x005acd24: sw $v0, 0($s2)
label_0x5acd28:
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x005acd28: lbu $v0, 0x19($s5)
    v0 = v0 & 0x20;                                             // 0x005acd2c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5acda8;                           // 0x005acd30: beqz $v0, 0x5acda8
    a0 = sp + 0x158;                                            // 0x005acd34: addiu $a0, $sp, 0x158
    a1 = sp + 0x148;                                            // 0x005acd38: addiu $a1, $sp, 0x148
    a2 = sp + 0x118;                                            // 0x005acd3c: addiu $a2, $sp, 0x118
    a3 = sp + 0x128;                                            // 0x005acd40: addiu $a3, $sp, 0x128
    t0 = 0;                                                     // 0x005acd44: move $t0, $zero
    t1 = 0;                                                     // 0x005acd48: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005acd4c: jal 0x54bab0
    t2 = sp + 0x16f;                                            // 0x005acd50: addiu $t2, $sp, 0x16f
    a2 = 1;                                                     // 0x005acd54: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x5acda8;                          // 0x005acd58: bne $v0, $a2, 0x5acda8
    /* nop */                                                   // 0x005acd5c: nop 
    v0 = sp + 0x118;                                            // 0x005acd60: addiu $v0, $sp, 0x118
    a1 = sp + 0x148;                                            // 0x005acd64: addiu $a1, $sp, 0x148
    a0 = *(int64_t*)(v0);                                       // 0x005acd68: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005acd6c: lwc1 $f0, 8($v0)
    v1 = 2;                                                     // 0x005acd70: addiu $v1, $zero, 2
    *(uint64_t*)(a1) = a0;                                      // 0x005acd74: sd $a0, 0($a1)
    v0 = 9;                                                     // 0x005acd78: addiu $v0, $zero, 9
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005acd7c: swc1 $f0, 8($a1)
    *(uint8_t*)((s5) + 0x1b) = v1;                              // 0x005acd80: sb $v1, 0x1b($s5)
    *(uint32_t*)(s2) = a2;                                      // 0x005acd84: sw $a2, 0($s2)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005acd88: lbu $v1, 2($s4)
    if (v1 != v0) goto label_0x5acda8;                          // 0x005acd8c: bne $v1, $v0, 0x5acda8
    s6 = 0;                                                     // 0x005acd90: move $s6, $zero
    v1 = *(uint8_t*)((sp) + 0x16f);                             // 0x005acd94: lbu $v1, 0x16f($sp)
    v0 = 0x81;                                                  // 0x005acd98: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x5acda8;                          // 0x005acd9c: bne $v1, $v0, 0x5acda8
    /* nop */                                                   // 0x005acda0: nop 
    *(uint8_t*)((s4) + 0x188) = a2;                             // 0x005acda4: sb $a2, 0x188($s4)
label_0x5acda8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005acda8: mtc1 $zero, $f12
    a0 = s5;                                                    // 0x005acdac: move $a0, $s5
    a1 = sp + 0x158;                                            // 0x005acdb0: addiu $a1, $sp, 0x158
    a2 = sp + 0x148;                                            // 0x005acdb4: addiu $a2, $sp, 0x148
    func_0054a040();  // 54a040                                 // 0x005acdb8: jal 0x54a040
    a3 = sp + 0x108;                                            // 0x005acdbc: addiu $a3, $sp, 0x108
    if (v0 == 0) goto label_0x5acdf4;                           // 0x005acdc0: beqz $v0, 0x5acdf4
    /* nop */                                                   // 0x005acdc4: nop 
    *(uint8_t*)((s5) + 0x1b) = 0;                               // 0x005acdc8: sb $zero, 0x1b($s5)
    v0 = 1;                                                     // 0x005acdcc: addiu $v0, $zero, 1
    a0 = sp + 0x108;                                            // 0x005acdd0: addiu $a0, $sp, 0x108
    *(uint32_t*)(s2) = v0;                                      // 0x005acdd4: sw $v0, 0($s2)
    v0 = *(int64_t*)(a0);                                       // 0x005acdd8: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005acddc: lwc1 $f0, 8($a0)
    v1 = sp + 0x148;                                            // 0x005acde0: addiu $v1, $sp, 0x148
    s6 = 0;                                                     // 0x005acde4: move $s6, $zero
    *(uint64_t*)(v1) = v0;                                      // 0x005acde8: sd $v0, 0($v1)
    goto label_0x5ace34;                                        // 0x005acdec: b 0x5ace34
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005acdf0: swc1 $f0, 8($v1)
label_0x5acdf4:
    a0 = *(uint8_t*)((s5) + 0x1b);                              // 0x005acdf4: lbu $a0, 0x1b($s5)
    if (a0 == 0) goto label_0x5ace34;                           // 0x005acdf8: beqz $a0, 0x5ace34
    /* nop */                                                   // 0x005acdfc: nop 
    v1 = *(int32_t*)((s5) + 0x14);                              // 0x005ace00: lw $v1, 0x14($s5)
    v0 = 1;                                                     // 0x005ace04: addiu $v0, $zero, 1
    v0 = v0 << a0;                                              // 0x005ace08: sllv $v0, $v0, $a0
    v1 = *(uint8_t*)((v1) + 0x16);                              // 0x005ace0c: lbu $v1, 0x16($v1)
    v0 = v1 & v0;                                               // 0x005ace10: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ace34;                           // 0x005ace14: bnez $v0, 0x5ace34
    /* nop */                                                   // 0x005ace18: nop 
    t0 = *(uint8_t*)((sp) + 0x16f);                             // 0x005ace1c: lbu $t0, 0x16f($sp)
    a0 = s5;                                                    // 0x005ace20: move $a0, $s5
    a1 = sp + 0x118;                                            // 0x005ace24: addiu $a1, $sp, 0x118
    a2 = sp + 0x138;                                            // 0x005ace28: addiu $a2, $sp, 0x138
    func_005af510();  // 5af510                                 // 0x005ace2c: jal 0x5af510
    a3 = sp + 0x128;                                            // 0x005ace30: addiu $a3, $sp, 0x128
label_0x5ace34:
    func_001b7a70();  // 1b7a70                                 // 0x005ace34: jal 0x1b7a70
    a0 = 0x3d;                                                  // 0x005ace38: addiu $a0, $zero, 0x3d
    if (v0 == 0) goto label_0x5acea0;                           // 0x005ace3c: beqz $v0, 0x5acea0
    a0 = sp + 0xc0;                                             // 0x005ace40: addiu $a0, $sp, 0xc0
    func_0018fba0();  // 18fba0                                 // 0x005ace44: jal 0x18fba0
    /* nop */                                                   // 0x005ace48: nop 
    a1 = sp + 0xc0;                                             // 0x005ace4c: addiu $a1, $sp, 0xc0
    func_001aefd0();  // 1aefd0                                 // 0x005ace50: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x005ace54: addiu $a0, $zero, 0x1a
    v0 = 0xffff << 16;                                          // 0x005ace58: lui $v0, 0xffff
    a2 = sp + 0x158;                                            // 0x005ace5c: addiu $a2, $sp, 0x158
    *(uint32_t*)((sp) + 0xbc) = v0;                             // 0x005ace60: sw $v0, 0xbc($sp)
    a0 = sp + 0xa0;                                             // 0x005ace64: addiu $a0, $sp, 0xa0
    *(uint32_t*)((sp) + 0xb8) = v0;                             // 0x005ace68: sw $v0, 0xb8($sp)
    v1 = sp + 0x148;                                            // 0x005ace6c: addiu $v1, $sp, 0x148
    a1 = *(int64_t*)(a2);                                       // 0x005ace70: ld $a1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005ace74: lwc1 $f0, 8($a2)
    v0 = sp + 0xac;                                             // 0x005ace78: addiu $v0, $sp, 0xac
    *(uint64_t*)(a0) = a1;                                      // 0x005ace7c: sd $a1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005ace80: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005ace84: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005ace88: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005ace8c: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005ace90: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005ace94: swc1 $f1, 4($v0)
    func_00195040();  // 195040                                 // 0x005ace98: jal 0x195040
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005ace9c: swc1 $f0, 8($v0)
label_0x5acea0:
    v0 = *(int32_t*)(s2);                                       // 0x005acea0: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x5acebc;                           // 0x005acea4: beqz $v0, 0x5acebc
    v0 = s6;                                                    // 0x005acea8: move $v0, $s6
    v0 = *(uint8_t*)((s5) + 0x28);                              // 0x005aceac: lbu $v0, 0x28($s5)
    v0 = v0 + 1;                                                // 0x005aceb0: addiu $v0, $v0, 1
    *(uint8_t*)((s5) + 0x28) = v0;                              // 0x005aceb4: sb $v0, 0x28($s5)
    v0 = s6;                                                    // 0x005aceb8: move $v0, $s6
label_0x5acebc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005acebc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005acec0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005acec4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005acec8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005acecc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005aced0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aced4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aced8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005acedc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005acee0: lq $s0, 0($sp)
    return;                                                     // 0x005acee4: jr $ra
    sp = sp + 0x170;                                            // 0x005acee8: addiu $sp, $sp, 0x170
}