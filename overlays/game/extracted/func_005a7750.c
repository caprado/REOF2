void func_005a7750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a7750: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a7754: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a7758: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a775c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a7760: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a7764: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a7768: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a776c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005a7770: move $s1, $a1
    s3 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005a7774: lbu $s3, 0xbb2($a0)
    s0 = a0;                                                    // 0x005a7778: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x005a777c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005a7780: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005a7784: andi $v0, $v0, 0xffff
    v1 = 3;                                                     // 0x005a7788: addiu $v1, $zero, 3
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005a778c: div $zero, $v0, $v1
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a7790: lw $a0, 0xbb8($s0)
    /* nop */                                                   // 0x005a7794: nop 
    s2 = hi;                                                    // 0x005a7798: mfhi $s2
    v0 = a0 & 8;                                                // 0x005a779c: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x5a77ac;                           // 0x005a77a0: beqz $v0, 0x5a77ac
    /* nop */                                                   // 0x005a77a4: nop 
    s3 = v1 & 0xff;                                             // 0x005a77a8: andi $s3, $v1, 0xff
label_0x5a77ac:
    v0 = a0 & 0x60;                                             // 0x005a77ac: andi $v0, $a0, 0x60
    if (v0 == 0) goto label_0x5a77bc;                           // 0x005a77b0: beqz $v0, 0x5a77bc
    /* nop */                                                   // 0x005a77b4: nop 
    s3 = 0;                                                     // 0x005a77b8: move $s3, $zero
label_0x5a77bc:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x005a77bc: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x005a77c0: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x005a77c4: addiu $v1, $v1, 0x6f95
    s1 = s1 & 0xff;                                             // 0x005a77c8: andi $s1, $s1, 0xff
    v0 = 1;                                                     // 0x005a77cc: addiu $v0, $zero, 1
    a0 = a1 << 4;                                               // 0x005a77d0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005a77d4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005a77d8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a77dc: addu $v1, $v1, $a0
    if (s1 == v0) goto label_0x5a7860;                          // 0x005a77e0: beq $s1, $v0, 0x5a7860
    s5 = *(uint8_t*)(v1);                                       // 0x005a77e4: lbu $s5, 0($v1)
    v0 = 2;                                                     // 0x005a77e8: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x5a7804;                          // 0x005a77ec: beq $s1, $v0, 0x5a7804
    v1 = s5 & 0xffff;                                           // 0x005a77f0: andi $v1, $s5, 0xffff
    if (s1 == 0) goto label_0x5a7804;                           // 0x005a77f4: beqz $s1, 0x5a7804
    /* nop */                                                   // 0x005a77f8: nop 
    goto label_0x5a791c;                                        // 0x005a77fc: b 0x5a791c
    v1 = 0xbf80 << 16;                                          // 0x005a7800: lui $v1, 0xbf80
label_0x5a7804:
    v0 = 0x73 << 16;                                            // 0x005a7804: lui $v0, 0x73
    v0 = 0x00732854;  // v0 + 0x2854                            // 0x005a7808: addiu $v0, $v0, 0x2854
    v1 = v1 << 5;                                               // 0x005a780c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005a7810: addu $v0, $v0, $v1
    a1 = *(uint16_t*)(v0);                                      // 0x005a7814: lhu $a1, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a7818: jal 0x5a4570
    a0 = s0;                                                    // 0x005a781c: move $a0, $s0
    t0 = *(int16_t*)(v0);                                       // 0x005a7820: lh $t0, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7824: mtc1 $zero, $f12
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a7828: lh $a3, 2($v0)
    a1 = sp + 0x78;                                             // 0x005a782c: addiu $a1, $sp, 0x78
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a7830: lh $v1, 4($v0)
    a0 = s0;                                                    // 0x005a7834: move $a0, $s0
    FPU_F13 = FPU_F12;                                          // 0x005a7838: mov.s $f13, $f12
    a2 = 1;                                                     // 0x005a783c: addiu $a2, $zero, 1
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a7840: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a7844: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a7848: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a784c: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a7850: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a7854: sh $v0, 6($a1)
    goto label_0x5a7918;                                        // 0x005a7858: b 0x5a7918
    /* nop */                                                   // 0x005a785c: nop 
label_0x5a7860:
    v1 = s5 & 0xffff;                                           // 0x005a7860: andi $v1, $s5, 0xffff
    v0 = 8;                                                     // 0x005a7864: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5a7878;                          // 0x005a7868: beq $v1, $v0, 0x5a7878
    /* nop */                                                   // 0x005a786c: nop 
    goto label_0x5a78c4;                                        // 0x005a7870: b 0x5a78c4
    v0 = 0x73 << 16;                                            // 0x005a7874: lui $v0, 0x73
label_0x5a7878:
    v1 = s2 << 1;                                               // 0x005a7878: sll $v1, $s2, 1
    v0 = 0x73 << 16;                                            // 0x005a787c: lui $v0, 0x73
    v1 = v1 + s2;                                               // 0x005a7880: addu $v1, $v1, $s2
    v0 = 0x007329f2;  // v0 + 0x29f2                            // 0x005a7884: addiu $v0, $v0, 0x29f2
    v1 = v1 << 1;                                               // 0x005a7888: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a788c: addu $v0, $v0, $v1
    a1 = *(uint16_t*)(v0);                                      // 0x005a7890: lhu $a1, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a7894: jal 0x5a4570
    a0 = s0;                                                    // 0x005a7898: move $a0, $s0
    a1 = *(int16_t*)(v0);                                       // 0x005a789c: lh $a1, 0($v0)
    a2 = sp + 0x78;                                             // 0x005a78a0: addiu $a2, $sp, 0x78
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a78a4: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a78a8: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a78ac: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a78b0: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a78b4: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a78b8: sh $v1, 4($a2)
    goto label_0x5a7900;                                        // 0x005a78bc: b 0x5a7900
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a78c0: sh $v0, 6($a2)
label_0x5a78c4:
    v1 = v1 << 5;                                               // 0x005a78c4: sll $v1, $v1, 5
    v0 = 0x0073285c;  // v0 + 0x285c                            // 0x005a78c8: addiu $v0, $v0, 0x285c
    v0 = v0 + v1;                                               // 0x005a78cc: addu $v0, $v0, $v1
    a1 = *(uint16_t*)(v0);                                      // 0x005a78d0: lhu $a1, 0($v0)
    func_005a4570();  // 5a4570                                 // 0x005a78d4: jal 0x5a4570
    a0 = s0;                                                    // 0x005a78d8: move $a0, $s0
    a1 = *(int16_t*)(v0);                                       // 0x005a78dc: lh $a1, 0($v0)
    a2 = sp + 0x78;                                             // 0x005a78e0: addiu $a2, $sp, 0x78
    a0 = *(int16_t*)((v0) + 2);                                 // 0x005a78e4: lh $a0, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a78e8: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a78ec: lh $v0, 6($v0)
    *(uint16_t*)(a2) = a1;                                      // 0x005a78f0: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x005a78f4: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a78f8: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a78fc: sh $v0, 6($a2)
label_0x5a7900:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7900: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a7904: move $a0, $s0
    a1 = sp + 0x78;                                             // 0x005a7908: addiu $a1, $sp, 0x78
    a2 = 1;                                                     // 0x005a790c: addiu $a2, $zero, 1
    func_005a5000();  // 5a5000                                 // 0x005a7910: jal 0x5a5000
    FPU_F13 = FPU_F12;                                          // 0x005a7914: mov.s $f13, $f12
label_0x5a7918:
    v1 = 0xbf80 << 16;                                          // 0x005a7918: lui $v1, 0xbf80
label_0x5a791c:
    v0 = 0;                                                     // 0x005a791c: move $v0, $zero
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005a7920: mtc1 $v1, $f2
    a2 = 1;                                                     // 0x005a7924: daddiu $a2, $zero, 1
    FPU_F4 = 0;  // move to FPU (bit copy)                      // 0x005a7928: mtc1 $zero, $f4
    v1 = 0x4600 << 16;                                          // 0x005a792c: lui $v1, 0x4600
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005a7930: mtc1 $v1, $f3
    v1 = 0x3f80 << 16;                                          // 0x005a7934: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a7938: mtc1 $v1, $f1
    goto label_0x5a79d4;                                        // 0x005a793c: b 0x5a79d4
    a1 = 2;                                                     // 0x005a7940: addiu $a1, $zero, 2
label_0x5a7944:
    FPU_F6 = *(float*)((s0) + 0x4e4);  // Load float            // 0x005a7944: lwc1 $f6, 0x4e4($s0)
    v1 = a2 & 0xffff;                                           // 0x005a7948: andi $v1, $a2, 0xffff
    FPU_F5 = *(float*)((s0) + 0x4e8);  // Load float            // 0x005a794c: lwc1 $f5, 0x4e8($s0)
    v1 = v1 << 5;                                               // 0x005a7950: sll $v1, $v1, 5
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x005a7954: lwc1 $f0, 0x4ec($s0)
    a0 = s0 + v1;                                               // 0x005a7958: addu $a0, $s0, $v1
    a3 = a0 + 0x1e4;                                            // 0x005a795c: addiu $a3, $a0, 0x1e4
    *(float*)((s0) + 0x4fc) = FPU_F6;  // Store float           // 0x005a7960: swc1 $f6, 0x4fc($s0)
    *(float*)((s0) + 0x500) = FPU_F5;  // Store float           // 0x005a7964: swc1 $f5, 0x500($s0)
    *(float*)((s0) + 0x504) = FPU_F0;  // Store float           // 0x005a7968: swc1 $f0, 0x504($s0)
    v1 = *(int8_t*)((a0) + 0x1f1);                              // 0x005a796c: lb $v1, 0x1f1($a0)
    v1 = v1 | 8;                                                // 0x005a7970: ori $v1, $v1, 8
    *(uint8_t*)((a0) + 0x1f1) = v1;                             // 0x005a7974: sb $v1, 0x1f1($a0)
    *(uint16_t*)((a0) + 0x1fc) = a1;                            // 0x005a7978: sh $a1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x005a797c: sw $zero, 0x1f4($a0)
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x005a7980: lh $v1, 0xbe0($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a7984: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a7988: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a798c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x005a7990: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x005a7994: nop 
    FPU_cond = (FPU_F0 < FPU_F4);                               // 0x005a7998: c.lt.s $f0, $f4
    if (!FPU_cond) goto label_0x5a79b0;                         // 0x005a799c: bc1f 0x5a79b0
    *(float*)((a0) + 0x1f8) = FPU_F0;  // Store float           // 0x005a79a0: swc1 $f0, 0x1f8($a0)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005a79a4: mul.s $f0, $f0, $f2
    v0 = 1;                                                     // 0x005a79a8: daddiu $v0, $zero, 1
    *(float*)((a3) + 0x14) = FPU_F0;  // Store float            // 0x005a79ac: swc1 $f0, 0x14($a3)
label_0x5a79b0:
    FPU_F0 = *(float*)((a3) + 0x14);  // Load float             // 0x005a79b0: lwc1 $f0, 0x14($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a79b4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a79c4;                          // 0x005a79b8: bc1t 0x5a79c4
    /* nop */                                                   // 0x005a79bc: nop 
    FPU_F0 = FPU_F1;                                            // 0x005a79c0: mov.s $f0, $f1
label_0x5a79c4:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a79c4: sub.s $f0, $f1, $f0
    v1 = a2 + 1;                                                // 0x005a79c8: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x005a79cc: andi $a2, $v1, 0xffff
    *(float*)((a3) + 0x14) = FPU_F0;  // Store float            // 0x005a79d0: swc1 $f0, 0x14($a3)
label_0x5a79d4:
    v1 = *(uint8_t*)((s0) + 0x522);                             // 0x005a79d4: lbu $v1, 0x522($s0)
    a0 = a2 & 0xffff;                                           // 0x005a79d8: andi $a0, $a2, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005a79dc: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5a7944;                           // 0x005a79e0: bnez $v1, 0x5a7944
    v1 = 1;                                                     // 0x005a79e4: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x5a7a38;                          // 0x005a79e8: beq $s1, $v1, 0x5a7a38
    a0 = s5 & 0xffff;                                           // 0x005a79ec: andi $a0, $s5, 0xffff
    v1 = 2;                                                     // 0x005a79f0: addiu $v1, $zero, 2
    if (s1 == v1) goto label_0x5a7a0c;                          // 0x005a79f4: beq $s1, $v1, 0x5a7a0c
    a1 = 3;                                                     // 0x005a79f8: addiu $a1, $zero, 3
    if (s1 == 0) goto label_0x5a7a10;                           // 0x005a79fc: beqz $s1, 0x5a7a10
    a0 = 1;                                                     // 0x005a7a00: addiu $a0, $zero, 1
    goto label_0x5a7aa0;                                        // 0x005a7a04: b 0x5a7aa0
    v1 = s4 & 0xffff;                                           // 0x005a7a08: andi $v1, $s4, 0xffff
label_0x5a7a0c:
    a0 = 1;                                                     // 0x005a7a0c: addiu $a0, $zero, 1
label_0x5a7a10:
    if (v0 == 0) a1 = a0;                                       // 0x005a7a10: movz $a1, $a0, $v0
    v1 = s5 & 0xffff;                                           // 0x005a7a14: andi $v1, $s5, 0xffff
    v0 = 0x73 << 16;                                            // 0x005a7a18: lui $v0, 0x73
    v1 = v1 << 5;                                               // 0x005a7a1c: sll $v1, $v1, 5
    v0 = 0x00732850;  // v0 + 0x2850                            // 0x005a7a20: addiu $v0, $v0, 0x2850
    v0 = v0 + v1;                                               // 0x005a7a24: addu $v0, $v0, $v1
    v1 = a1 << 1;                                               // 0x005a7a28: sll $v1, $a1, 1
    v0 = v1 + v0;                                               // 0x005a7a2c: addu $v0, $v1, $v0
    goto label_0x5a7a9c;                                        // 0x005a7a30: b 0x5a7a9c
    s4 = *(uint16_t*)(v0);                                      // 0x005a7a34: lhu $s4, 0($v0)
label_0x5a7a38:
    v1 = 8;                                                     // 0x005a7a38: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5a7a4c;                          // 0x005a7a3c: beq $a0, $v1, 0x5a7a4c
    /* nop */                                                   // 0x005a7a40: nop 
    goto label_0x5a7a78;                                        // 0x005a7a44: b 0x5a7a78
    v1 = 0x73 << 16;                                            // 0x005a7a48: lui $v1, 0x73
label_0x5a7a4c:
    a0 = 2;                                                     // 0x005a7a4c: addiu $a0, $zero, 2
    v1 = s2 << 1;                                               // 0x005a7a50: sll $v1, $s2, 1
    if (v0 == 0) a0 = 0;                                        // 0x005a7a54: movz $a0, $zero, $v0
    v1 = v1 + s2;                                               // 0x005a7a58: addu $v1, $v1, $s2
    v1 = v1 + a0;                                               // 0x005a7a5c: addu $v1, $v1, $a0
    v0 = 0x73 << 16;                                            // 0x005a7a60: lui $v0, 0x73
    v0 = 0x007329f0;  // v0 + 0x29f0                            // 0x005a7a64: addiu $v0, $v0, 0x29f0
    v1 = v1 << 1;                                               // 0x005a7a68: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a7a6c: addu $v0, $v0, $v1
    goto label_0x5a7a9c;                                        // 0x005a7a70: b 0x5a7a9c
    s4 = *(uint16_t*)(v0);                                      // 0x005a7a74: lhu $s4, 0($v0)
label_0x5a7a78:
    a2 = 7;                                                     // 0x005a7a78: addiu $a2, $zero, 7
    a1 = 5;                                                     // 0x005a7a7c: addiu $a1, $zero, 5
    a0 = a0 << 5;                                               // 0x005a7a80: sll $a0, $a0, 5
    v1 = 0x00732850;  // v1 + 0x2850                            // 0x005a7a84: addiu $v1, $v1, 0x2850
    if (v0 == 0) a2 = a1;                                       // 0x005a7a88: movz $a2, $a1, $v0
    v0 = v1 + a0;                                               // 0x005a7a8c: addu $v0, $v1, $a0
    v1 = a2 << 1;                                               // 0x005a7a90: sll $v1, $a2, 1
    v0 = v1 + v0;                                               // 0x005a7a94: addu $v0, $v1, $v0
    s4 = *(uint16_t*)(v0);                                      // 0x005a7a98: lhu $s4, 0($v0)
label_0x5a7a9c:
    v1 = s4 & 0xffff;                                           // 0x005a7a9c: andi $v1, $s4, 0xffff
label_0x5a7aa0:
    v0 = s3 & 0xff;                                             // 0x005a7aa0: andi $v0, $s3, 0xff
    v1 = v1 & 0xfff;                                            // 0x005a7aa4: andi $v1, $v1, 0xfff
    v0 = v0 << 1;                                               // 0x005a7aa8: sll $v0, $v0, 1
    a0 = v1 << 3;                                               // 0x005a7aac: sll $a0, $v1, 3
    v1 = 0x73 << 16;                                            // 0x005a7ab0: lui $v1, 0x73
    v1 = 0x007331c0;  // v1 + 0x31c0                            // 0x005a7ab4: addiu $v1, $v1, 0x31c0
    v1 = v1 + a0;                                               // 0x005a7ab8: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x005a7abc: addu $v1, $v0, $v1
    a0 = 0x73 << 16;                                            // 0x005a7ac0: lui $a0, 0x73
    v1 = *(uint16_t*)(v1);                                      // 0x005a7ac4: lhu $v1, 0($v1)
    a0 = 0x00733680;  // a0 + 0x3680                            // 0x005a7ac8: addiu $a0, $a0, 0x3680
    v0 = 0xf;                                                   // 0x005a7acc: addiu $v0, $zero, 0xf
    v1 = v1 << 3;                                               // 0x005a7ad0: sll $v1, $v1, 3
    s1 = a0 + v1;                                               // 0x005a7ad4: addu $s1, $a0, $v1
    v1 = *(uint8_t*)(s1);                                       // 0x005a7ad8: lbu $v1, 0($s1)
    v1 = v1 & 0xf0;                                             // 0x005a7adc: andi $v1, $v1, 0xf0
    v1 = v1 >> 4;                                               // 0x005a7ae0: sra $v1, $v1, 4
    a1 = (int64_t)v1 << 0x38;                                   // 0x005a7ae4: dsll32 $a1, $v1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a7ae8: dsra32 $a1, $a1, 0x18
    if (a1 != v0) goto label_0x5a7b1c;                          // 0x005a7aec: bne $a1, $v0, 0x5a7b1c
    /* nop */                                                   // 0x005a7af0: nop 
    v1 = *(uint16_t*)((s1) + 6);                                // 0x005a7af4: lhu $v1, 6($s1)
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005a7af8: lbu $v0, 0xbb0($s0)
    v0 = v1 + v0;                                               // 0x005a7afc: addu $v0, $v1, $v0
    v0 = v0 << 3;                                               // 0x005a7b00: sll $v0, $v0, 3
    s1 = a0 + v0;                                               // 0x005a7b04: addu $s1, $a0, $v0
    v0 = *(uint8_t*)(s1);                                       // 0x005a7b08: lbu $v0, 0($s1)
    v0 = v0 & 0xf0;                                             // 0x005a7b0c: andi $v0, $v0, 0xf0
    v0 = v0 >> 4;                                               // 0x005a7b10: sra $v0, $v0, 4
    a1 = (int64_t)v0 << 0x38;                                   // 0x005a7b14: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a7b18: dsra32 $a1, $a1, 0x18
label_0x5a7b1c:
    func_005a46c0();  // 5a46c0                                 // 0x005a7b1c: jal 0x5a46c0
    a0 = s0;                                                    // 0x005a7b20: move $a0, $s0
    v1 = *(uint16_t*)((s1) + 4);                                // 0x005a7b24: lhu $v1, 4($s1)
    a1 = v0;                                                    // 0x005a7b28: move $a1, $v0
    a3 = 1;                                                     // 0x005a7b2c: addiu $a3, $zero, 1
    a0 = s0;                                                    // 0x005a7b30: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7b34: mtc1 $zero, $f12
    t0 = a3;                                                    // 0x005a7b38: move $t0, $a3
    v0 = v1 & 0xfff;                                            // 0x005a7b3c: andi $v0, $v1, 0xfff
    a2 = (int64_t)v0 << 0x30;                                   // 0x005a7b40: dsll32 $a2, $v0, 0x10
    func_0055f660();  // 55f660                                 // 0x005a7b44: jal 0x55f660
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005a7b48: dsra32 $a2, $a2, 0x10
    FPU_F12 = *(float*)((s0) + 0x218);  // Load float           // 0x005a7b4c: lwc1 $f12, 0x218($s0)
    v0 = 0x3f80 << 16;                                          // 0x005a7b50: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7b54: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x005a7b58: move $a0, $s0
    a1 = 1;                                                     // 0x005a7b5c: addiu $a1, $zero, 1
    func_0055f600();  // 55f600                                 // 0x005a7b60: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a7b64: sub.s $f13, $f0, $f12
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a7b68: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a7b6c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a7b70: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a7b74: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7b78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7b7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7b80: lq $s0, 0($sp)
    return;                                                     // 0x005a7b84: jr $ra
    sp = sp + 0x80;                                             // 0x005a7b88: addiu $sp, $sp, 0x80
}