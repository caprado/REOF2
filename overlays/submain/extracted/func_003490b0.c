void func_003490b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1e0;                                           // 0x003490b0: addiu $sp, $sp, -0x1e0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x003490b4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x003490b8: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x003490bc: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x003490c0: sq $s4, 0x50($sp)
    s5 = sp + 0xc0;                                             // 0x003490c4: addiu $s5, $sp, 0xc0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x003490c8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x003490cc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x003490d0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x003490d4: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x003490d8: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x003490dc: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x003490e0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x003490e4: swc1 $f20, 0($sp)
    t1 = *(int32_t*)((a0) + 0x18);                              // 0x003490e8: lw $t1, 0x18($a0)
    v0 = *(uint8_t*)((t1) + 0x30);                              // 0x003490ec: lbu $v0, 0x30($t1)
    s4 = *(int32_t*)((t1) + 0x1f8);                             // 0x003490f0: lw $s4, 0x1f8($t1)
    v0 = v0 << 5;                                               // 0x003490f4: sll $v0, $v0, 5
    s4 = s4 + v0;                                               // 0x003490f8: addu $s4, $s4, $v0
    v0 = *(int32_t*)(s4);                                       // 0x003490fc: lw $v0, 0($s4)
    *(uint16_t*)((sp) + 0xc2) = v0;                             // 0x00349100: sh $v0, 0xc2($sp)
    FPU_F0 = *(float*)((t1) + 0x40);  // Load float             // 0x00349104: lwc1 $f0, 0x40($t1)
    *(float*)((sp) + 0xc4) = FPU_F0;  // Store float            // 0x00349108: swc1 $f0, 0xc4($sp)
    v0 = *(int32_t*)((t1) + 0x200);                             // 0x0034910c: lw $v0, 0x200($t1)
    v0 = v0 & 0x1f;                                             // 0x00349110: andi $v0, $v0, 0x1f
    *(uint8_t*)((sp) + 0xc0) = v0;                              // 0x00349114: sb $v0, 0xc0($sp)
    v0 = *(uint8_t*)((sp) + 0xc0);                              // 0x00349118: lbu $v0, 0xc0($sp)
    v0 = v0 | 0x20;                                             // 0x0034911c: ori $v0, $v0, 0x20
    *(uint8_t*)((sp) + 0xc0) = v0;                              // 0x00349120: sb $v0, 0xc0($sp)
    v0 = *(int32_t*)((t1) + 0x200);                             // 0x00349124: lw $v0, 0x200($t1)
    v0 = v0 & 0x400;                                            // 0x00349128: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x34913c;                           // 0x0034912c: beqz $v0, 0x34913c
    s2 = 1;                                                     // 0x00349130: addiu $s2, $zero, 1
    goto label_0x349140;                                        // 0x00349134: b 0x349140
    *(uint8_t*)((s5) + 1) = s2;                                 // 0x00349138: sb $s2, 1($s5)
label_0x34913c:
    *(uint8_t*)((s5) + 1) = 0;                                  // 0x0034913c: sb $zero, 1($s5)
label_0x349140:
    v1 = *(uint8_t*)(s5);                                       // 0x00349140: lbu $v1, 0($s5)
    v0 = v1 & 1;                                                // 0x00349144: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x349160;                           // 0x00349148: bnez $v0, 0x349160
    v0 = 0xbf80 << 16;                                          // 0x0034914c: lui $v0, 0xbf80
    v0 = 0x3f80 << 16;                                          // 0x00349150: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00349154: mtc1 $v0, $f1
    goto label_0x349168;                                        // 0x00349158: b 0x349168
    a0 = *(int32_t*)((t1) + 0x200);                             // 0x0034915c: lw $a0, 0x200($t1)
label_0x349160:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00349160: mtc1 $v0, $f1
    a0 = *(int32_t*)((t1) + 0x200);                             // 0x00349164: lw $a0, 0x200($t1)
label_0x349168:
    v0 = a0 & 0x100;                                            // 0x00349168: andi $v0, $a0, 0x100
    if (v0 == 0) goto label_0x349180;                           // 0x0034916c: beqz $v0, 0x349180
    v0 = 0x3f80 << 16;                                          // 0x00349170: lui $v0, 0x3f80
    FPU_F0 = *(float*)((t1) + 0xb8);  // Load float             // 0x00349174: lwc1 $f0, 0xb8($t1)
    goto label_0x34918c;                                        // 0x00349178: b 0x34918c
    FPU_F5 = *(float*)((t1) + 0xb4);  // Load float             // 0x0034917c: lwc1 $f5, 0xb4($t1)
label_0x349180:
    FPU_F5 = v0;  // move to FPU (bit copy)                     // 0x00349180: mtc1 $v0, $f5
    /* nop */                                                   // 0x00349184: nop 
    FPU_F0 = FPU_F5;                                            // 0x00349188: mov.s $f0, $f5
label_0x34918c:
    a1 = *(int32_t*)((s4) + 0x1c);                              // 0x0034918c: lw $a1, 0x1c($s4)
    v0 = 3;                                                     // 0x00349190: addiu $v0, $zero, 3
    a2 = a1 & 3;                                                // 0x00349194: andi $a2, $a1, 3
    if (a2 == v0) goto label_0x349244;                          // 0x00349198: beq $a2, $v0, 0x349244
    v0 = a1 & 0x10;                                             // 0x0034919c: andi $v0, $a1, 0x10
    v0 = 2;                                                     // 0x003491a0: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x349214;                          // 0x003491a4: beq $a2, $v0, 0x349214
    v0 = 1;                                                     // 0x003491a8: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x3491c4;                          // 0x003491ac: beq $a2, $v0, 0x3491c4
    /* nop */                                                   // 0x003491b0: nop 
    if (a2 == 0) goto label_0x3491c8;                           // 0x003491b4: beqz $a2, 0x3491c8
    v0 = a1 & 0x10;                                             // 0x003491b8: andi $v0, $a1, 0x10
    goto label_0x349290;                                        // 0x003491bc: b 0x349290
    a2 = a1 & 0xc;                                              // 0x003491c0: andi $a2, $a1, 0xc
label_0x3491c4:
    v0 = a1 & 0x10;                                             // 0x003491c4: andi $v0, $a1, 0x10
label_0x3491c8:
    if (v0 == 0) goto label_0x3491f0;                           // 0x003491c8: beqz $v0, 0x3491f0
    /* nop */                                                   // 0x003491cc: nop 
    FPU_F2 = *(float*)((s4) + 4);  // Load float                // 0x003491d0: lwc1 $f2, 4($s4)
    FPU_F3 = *(float*)((t1) + 0x1e4);  // Load float            // 0x003491d4: lwc1 $f3, 0x1e4($t1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x003491d8: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 * FPU_F5;                                   // 0x003491dc: mul.s $f2, $f2, $f5
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x003491e0: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x1c0) = FPU_F3;  // Store float           // 0x003491e4: swc1 $f3, 0x1c0($sp)
    goto label_0x34928c;                                        // 0x003491e8: b 0x34928c
    *(float*)((sp) + 0x1d0) = FPU_F2;  // Store float           // 0x003491ec: swc1 $f2, 0x1d0($sp)
label_0x3491f0:
    FPU_F2 = *(float*)((t1) + 0x1e4);  // Load float            // 0x003491f0: lwc1 $f2, 0x1e4($t1)
    *(float*)((sp) + 0x1d0) = FPU_F2;  // Store float           // 0x003491f4: swc1 $f2, 0x1d0($sp)
    FPU_F3 = *(float*)((s4) + 4);  // Load float                // 0x003491f8: lwc1 $f3, 4($s4)
    FPU_F2 = *(float*)((sp) + 0x1d0);  // Load float            // 0x003491fc: lwc1 $f2, 0x1d0($sp)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00349200: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F3 * FPU_F5;                                   // 0x00349204: mul.s $f3, $f3, $f5
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00349208: add.s $f2, $f2, $f3
    goto label_0x34928c;                                        // 0x0034920c: b 0x34928c
    *(float*)((sp) + 0x1c0) = FPU_F2;  // Store float           // 0x00349210: swc1 $f2, 0x1c0($sp)
label_0x349214:
    FPU_F4 = *(float*)((s4) + 4);  // Load float                // 0x00349214: lwc1 $f4, 4($s4)
    v0 = 0x4000 << 16;                                          // 0x00349218: lui $v0, 0x4000
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0034921c: mtc1 $v0, $f2
    FPU_F3 = *(float*)((t1) + 0x1e4);  // Load float            // 0x00349220: lwc1 $f3, 0x1e4($t1)
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00349224: cvt.s.w $f4, $f4
    FPU_F4 = FPU_F4 * FPU_F5;                                   // 0x00349228: mul.s $f4, $f4, $f5
    FPU_F2 = FPU_F4 / FPU_F2;                                   // 0x0034922c: div.s $f2, $f4, $f2
    FPU_F3 = FPU_F3 - FPU_F2;                                   // 0x00349230: sub.s $f3, $f3, $f2
    FPU_F2 = FPU_F3 + FPU_F4;                                   // 0x00349234: add.s $f2, $f3, $f4
    *(float*)((sp) + 0x1d0) = FPU_F3;  // Store float           // 0x00349238: swc1 $f3, 0x1d0($sp)
    goto label_0x34928c;                                        // 0x0034923c: b 0x34928c
    *(float*)((sp) + 0x1c0) = FPU_F2;  // Store float           // 0x00349240: swc1 $f2, 0x1c0($sp)
label_0x349244:
    if (v0 == 0) goto label_0x349270;                           // 0x00349244: beqz $v0, 0x349270
    /* nop */                                                   // 0x00349248: nop 
    FPU_F2 = *(float*)((t1) + 0x1e4);  // Load float            // 0x0034924c: lwc1 $f2, 0x1e4($t1)
    *(float*)((sp) + 0x1d0) = FPU_F2;  // Store float           // 0x00349250: swc1 $f2, 0x1d0($sp)
    FPU_F3 = *(float*)((s4) + 4);  // Load float                // 0x00349254: lwc1 $f3, 4($s4)
    FPU_F2 = *(float*)((sp) + 0x1d0);  // Load float            // 0x00349258: lwc1 $f2, 0x1d0($sp)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0034925c: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F3 * FPU_F5;                                   // 0x00349260: mul.s $f3, $f3, $f5
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00349264: add.s $f2, $f2, $f3
    goto label_0x34928c;                                        // 0x00349268: b 0x34928c
    *(float*)((sp) + 0x1c0) = FPU_F2;  // Store float           // 0x0034926c: swc1 $f2, 0x1c0($sp)
label_0x349270:
    FPU_F2 = *(float*)((s4) + 4);  // Load float                // 0x00349270: lwc1 $f2, 4($s4)
    FPU_F3 = *(float*)((t1) + 0x1e4);  // Load float            // 0x00349274: lwc1 $f3, 0x1e4($t1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00349278: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 * FPU_F5;                                   // 0x0034927c: mul.s $f2, $f2, $f5
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00349280: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x1c0) = FPU_F3;  // Store float           // 0x00349284: swc1 $f3, 0x1c0($sp)
    *(float*)((sp) + 0x1d0) = FPU_F2;  // Store float           // 0x00349288: swc1 $f2, 0x1d0($sp)
label_0x34928c:
    a2 = a1 & 0xc;                                              // 0x0034928c: andi $a2, $a1, 0xc
label_0x349290:
    v0 = 3;                                                     // 0x00349290: addiu $v0, $zero, 3
    a2 = a2 >> 2;                                               // 0x00349294: sra $a2, $a2, 2
    if (a2 == v0) goto label_0x349378;                          // 0x00349298: beq $a2, $v0, 0x349378
    v0 = a1 & 0x20;                                             // 0x0034929c: andi $v0, $a1, 0x20
    v0 = 2;                                                     // 0x003492a0: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x349330;                          // 0x003492a4: beq $a2, $v0, 0x349330
    v0 = 1;                                                     // 0x003492a8: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x3492c4;                          // 0x003492ac: beq $a2, $v0, 0x3492c4
    /* nop */                                                   // 0x003492b0: nop 
    if (a2 == 0) goto label_0x3492c8;                           // 0x003492b4: beqz $a2, 0x3492c8
    v0 = a1 & 0x20;                                             // 0x003492b8: andi $v0, $a1, 0x20
    goto label_0x3493e0;                                        // 0x003492bc: b 0x3493e0
    FPU_F0 = *(float*)((t1) + 0x1ec);  // Load float            // 0x003492c0: lwc1 $f0, 0x1ec($t1)
label_0x3492c4:
    v0 = a1 & 0x20;                                             // 0x003492c4: andi $v0, $a1, 0x20
label_0x3492c8:
    if (v0 == 0) goto label_0x349304;                           // 0x003492c8: beqz $v0, 0x349304
    /* nop */                                                   // 0x003492cc: nop 
    FPU_F3 = *(float*)((s4) + 8);  // Load float                // 0x003492d0: lwc1 $f3, 8($s4)
    v0 = 0xbf80 << 16;                                          // 0x003492d4: lui $v0, 0xbf80
    FPU_F4 = *(float*)((t1) + 0x1e8);  // Load float            // 0x003492d8: lwc1 $f4, 0x1e8($t1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x003492dc: mtc1 $v0, $f2
    /* nop */                                                   // 0x003492e0: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x003492e4: cvt.s.w $f3, $f3
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x003492e8: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x003492ec: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x003492f0: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F4 + FPU_F0;                                   // 0x003492f4: add.s $f0, $f4, $f0
    *(float*)((sp) + 0x1c4) = FPU_F4;  // Store float           // 0x003492f8: swc1 $f4, 0x1c4($sp)
    goto label_0x3493dc;                                        // 0x003492fc: b 0x3493dc
    *(float*)((sp) + 0x1d4) = FPU_F0;  // Store float           // 0x00349300: swc1 $f0, 0x1d4($sp)
label_0x349304:
    FPU_F2 = *(float*)((t1) + 0x1e8);  // Load float            // 0x00349304: lwc1 $f2, 0x1e8($t1)
    v0 = sp + 0x1d4;                                            // 0x00349308: addiu $v0, $sp, 0x1d4
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0034930c: swc1 $f2, 0($v0)
    FPU_F3 = *(float*)((s4) + 8);  // Load float                // 0x00349310: lwc1 $f3, 8($s4)
    FPU_F2 = FPU_F2;                                            // 0x00349314: mov.s $f2, $f2
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00349318: cvt.s.w $f3, $f3
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0034931c: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00349320: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00349324: add.s $f0, $f2, $f0
    goto label_0x3493dc;                                        // 0x00349328: b 0x3493dc
    *(float*)((sp) + 0x1c4) = FPU_F0;  // Store float           // 0x0034932c: swc1 $f0, 0x1c4($sp)
label_0x349330:
    FPU_F5 = *(float*)((s4) + 8);  // Load float                // 0x00349330: lwc1 $f5, 8($s4)
    v0 = 0x4000 << 16;                                          // 0x00349334: lui $v0, 0x4000
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00349338: mtc1 $v0, $f3
    a2 = sp + 0x1d4;                                            // 0x0034933c: addiu $a2, $sp, 0x1d4
    FPU_F4 = *(float*)((t1) + 0x1e8);  // Load float            // 0x00349340: lwc1 $f4, 0x1e8($t1)
    v0 = 0xbf80 << 16;                                          // 0x00349344: lui $v0, 0xbf80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00349348: mtc1 $v0, $f2
    FPU_F5 = (float)(int32_t)FPU_F5;  // int -> float           // 0x0034934c: cvt.s.w $f5, $f5
    FPU_F5 = FPU_F5 * FPU_F0;                                   // 0x00349350: mul.s $f5, $f5, $f0
    FPU_F0 = FPU_F5 / FPU_F3;                                   // 0x00349354: div.s $f0, $f5, $f3
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00349358: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0034935c: mul.s $f0, $f1, $f0
    FPU_F2 = FPU_F4 + FPU_F0;                                   // 0x00349360: add.s $f2, $f4, $f0
    FPU_F0 = FPU_F1 * FPU_F5;                                   // 0x00349364: mul.s $f0, $f1, $f5
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00349368: add.s $f0, $f2, $f0
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x0034936c: swc1 $f2, 0($a2)
    goto label_0x3493dc;                                        // 0x00349370: b 0x3493dc
    *(float*)((sp) + 0x1c4) = FPU_F0;  // Store float           // 0x00349374: swc1 $f0, 0x1c4($sp)
label_0x349378:
    if (v0 == 0) goto label_0x3493ac;                           // 0x00349378: beqz $v0, 0x3493ac
    /* nop */                                                   // 0x0034937c: nop 
    FPU_F2 = *(float*)((t1) + 0x1e8);  // Load float            // 0x00349380: lwc1 $f2, 0x1e8($t1)
    v0 = sp + 0x1d4;                                            // 0x00349384: addiu $v0, $sp, 0x1d4
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00349388: swc1 $f2, 0($v0)
    FPU_F3 = *(float*)((s4) + 8);  // Load float                // 0x0034938c: lwc1 $f3, 8($s4)
    FPU_F2 = FPU_F2;                                            // 0x00349390: mov.s $f2, $f2
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00349394: cvt.s.w $f3, $f3
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x00349398: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0034939c: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x003493a0: add.s $f0, $f2, $f0
    goto label_0x3493dc;                                        // 0x003493a4: b 0x3493dc
    *(float*)((sp) + 0x1c4) = FPU_F0;  // Store float           // 0x003493a8: swc1 $f0, 0x1c4($sp)
label_0x3493ac:
    FPU_F3 = *(float*)((s4) + 8);  // Load float                // 0x003493ac: lwc1 $f3, 8($s4)
    v0 = 0xbf80 << 16;                                          // 0x003493b0: lui $v0, 0xbf80
    FPU_F4 = *(float*)((t1) + 0x1e8);  // Load float            // 0x003493b4: lwc1 $f4, 0x1e8($t1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x003493b8: mtc1 $v0, $f2
    /* nop */                                                   // 0x003493bc: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x003493c0: cvt.s.w $f3, $f3
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x003493c4: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x003493c8: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x003493cc: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F4 + FPU_F0;                                   // 0x003493d0: add.s $f0, $f4, $f0
    *(float*)((sp) + 0x1c4) = FPU_F4;  // Store float           // 0x003493d4: swc1 $f4, 0x1c4($sp)
    *(float*)((sp) + 0x1d4) = FPU_F0;  // Store float           // 0x003493d8: swc1 $f0, 0x1d4($sp)
label_0x3493dc:
    FPU_F0 = *(float*)((t1) + 0x1ec);  // Load float            // 0x003493dc: lwc1 $f0, 0x1ec($t1)
label_0x3493e0:
    s6 = sp + 0x1c8;                                            // 0x003493e0: addiu $s6, $sp, 0x1c8
    s0 = sp + 0x1d8;                                            // 0x003493e4: addiu $s0, $sp, 0x1d8
    v0 = a0 & 0x40;                                             // 0x003493e8: andi $v0, $a0, 0x40
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x003493ec: swc1 $f0, 0($s6)
    if (v0 == 0) goto label_0x349408;                           // 0x003493f0: beqz $v0, 0x349408
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x003493f4: swc1 $f0, 0($s0)
    FPU_F4 = *(float*)((t1) + 0x20c);  // Load float            // 0x003493f8: lwc1 $f4, 0x20c($t1)
    FPU_F3 = *(float*)((t1) + 0x210);  // Load float            // 0x003493fc: lwc1 $f3, 0x210($t1)
    goto label_0x34941c;                                        // 0x00349400: b 0x34941c
    FPU_F5 = *(float*)((t1) + 0x208);  // Load float            // 0x00349404: lwc1 $f5, 0x208($t1)
label_0x349408:
    v0 = 0x3f80 << 16;                                          // 0x00349408: lui $v0, 0x3f80
    FPU_F5 = v0;  // move to FPU (bit copy)                     // 0x0034940c: mtc1 $v0, $f5
    /* nop */                                                   // 0x00349410: nop 
    FPU_F4 = FPU_F5;                                            // 0x00349414: mov.s $f4, $f5
    FPU_F3 = FPU_F5;                                            // 0x00349418: mov.s $f3, $f5
label_0x34941c:
    v0 = a0 & 0x80;                                             // 0x0034941c: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x349430;                           // 0x00349420: beqz $v0, 0x349430
    v0 = 0x3f80 << 16;                                          // 0x00349424: lui $v0, 0x3f80
    goto label_0x349434;                                        // 0x00349428: b 0x349434
    FPU_F2 = *(float*)((t1) + 0x214);  // Load float            // 0x0034942c: lwc1 $f2, 0x214($t1)
label_0x349430:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00349430: mtc1 $v0, $f2
label_0x349434:
    a2 = 0x437f << 16;                                          // 0x00349434: lui $a2, 0x437f
    v0 = 0x4f00 << 16;                                          // 0x00349438: lui $v0, 0x4f00
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0034943c: mtc1 $a2, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00349440: mtc1 $v0, $f0
    /* nop */                                                   // 0x00349444: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00349448: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0034944c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x349468;                          // 0x00349450: bc1t 0x349468
    /* nop */                                                   // 0x00349454: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00349458: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0034945c: mfc1 $a2, $f1
    goto label_0x349484;                                        // 0x00349460: b 0x349484
    v0 = a2 << 0x18;                                            // 0x00349464: sll $v0, $a2, 0x18
label_0x349468:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00349468: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0034946c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00349470: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00349474: mfc1 $a2, $f1
    /* nop */                                                   // 0x00349478: nop 
    a2 = a2 | v0;                                               // 0x0034947c: or $a2, $a2, $v0
    v0 = a2 << 0x18;                                            // 0x00349480: sll $v0, $a2, 0x18
label_0x349484:
    a2 = 0x437f << 16;                                          // 0x00349484: lui $a2, 0x437f
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00349488: mtc1 $a2, $f1
    /* nop */                                                   // 0x0034948c: nop 
    FPU_F1 = FPU_F1 * FPU_F5;                                   // 0x00349490: mul.s $f1, $f1, $f5
    a2 = 0x4f00 << 16;                                          // 0x00349494: lui $a2, 0x4f00
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00349498: mtc1 $a2, $f0
    /* nop */                                                   // 0x0034949c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x003494a0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x3494bc;                          // 0x003494a4: bc1t 0x3494bc
    /* nop */                                                   // 0x003494a8: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x003494ac: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x003494b0: mfc1 $a3, $f1
    goto label_0x3494d8;                                        // 0x003494b4: b 0x3494d8
    a2 = 0x437f << 16;                                          // 0x003494b8: lui $a2, 0x437f
label_0x3494bc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x003494bc: sub.s $f1, $f1, $f0
    a2 = 0x8000 << 16;                                          // 0x003494c0: lui $a2, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x003494c4: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x003494c8: mfc1 $a3, $f1
    /* nop */                                                   // 0x003494cc: nop 
    a3 = a3 | a2;                                               // 0x003494d0: or $a3, $a3, $a2
    a2 = 0x437f << 16;                                          // 0x003494d4: lui $a2, 0x437f
label_0x3494d8:
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x003494d8: mtc1 $a2, $f1
    /* nop */                                                   // 0x003494dc: nop 
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x003494e0: mul.s $f1, $f1, $f4
    a2 = 0x4f00 << 16;                                          // 0x003494e4: lui $a2, 0x4f00
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x003494e8: mtc1 $a2, $f0
    /* nop */                                                   // 0x003494ec: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x003494f0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x34950c;                          // 0x003494f4: bc1t 0x34950c
    t0 = a3 << 0x10;                                            // 0x003494f8: sll $t0, $a3, 0x10
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x003494fc: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x00349500: mfc1 $a3, $f1
    goto label_0x349528;                                        // 0x00349504: b 0x349528
    a2 = a3 << 8;                                               // 0x00349508: sll $a2, $a3, 8
label_0x34950c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0034950c: sub.s $f1, $f1, $f0
    a2 = 0x8000 << 16;                                          // 0x00349510: lui $a2, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00349514: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x00349518: mfc1 $a3, $f1
    /* nop */                                                   // 0x0034951c: nop 
    a3 = a3 | a2;                                               // 0x00349520: or $a3, $a3, $a2
    a2 = a3 << 8;                                               // 0x00349524: sll $a2, $a3, 8
label_0x349528:
    a3 = 0x437f << 16;                                          // 0x00349528: lui $a3, 0x437f
    t0 = t0 | a2;                                               // 0x0034952c: or $t0, $t0, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x00349530: mtc1 $a3, $f1
    a2 = 0x4f00 << 16;                                          // 0x00349534: lui $a2, 0x4f00
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00349538: mtc1 $a2, $f0
    /* nop */                                                   // 0x0034953c: nop 
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00349540: mul.s $f1, $f1, $f3
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00349544: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x349560;                          // 0x00349548: bc1t 0x349560
    /* nop */                                                   // 0x0034954c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00349550: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x00349554: mfc1 $a3, $f1
    goto label_0x34957c;                                        // 0x00349558: b 0x34957c
    a2 = a3 | t0;                                               // 0x0034955c: or $a2, $a3, $t0
label_0x349560:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00349560: sub.s $f1, $f1, $f0
    a2 = 0x8000 << 16;                                          // 0x00349564: lui $a2, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00349568: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x0034956c: mfc1 $a3, $f1
    /* nop */                                                   // 0x00349570: nop 
    a3 = a3 | a2;                                               // 0x00349574: or $a3, $a3, $a2
    a2 = a3 | t0;                                               // 0x00349578: or $a2, $a3, $t0
label_0x34957c:
    v1 = v1 & 3;                                                // 0x0034957c: andi $v1, $v1, 3
    s3 = v0 | a2;                                               // 0x00349580: or $s3, $v0, $a2
    v0 = 3;                                                     // 0x00349584: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x349700;                          // 0x00349588: beq $v1, $v0, 0x349700
    /* nop */                                                   // 0x0034958c: nop 
    v0 = 2;                                                     // 0x00349590: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x349650;                          // 0x00349594: beq $v1, $v0, 0x349650
    v0 = 1;                                                     // 0x00349598: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x349610;                          // 0x0034959c: beq $v1, $v0, 0x349610
    /* nop */                                                   // 0x003495a0: nop 
    if (v1 == 0) goto label_0x3495b4;                           // 0x003495a4: beqz $v1, 0x3495b4
    /* nop */                                                   // 0x003495a8: nop 
    goto label_0x3499d4;                                        // 0x003495ac: b 0x3499d4
    a0 = sp + 0x160;                                            // 0x003495b0: addiu $a0, $sp, 0x160
label_0x3495b4:
    FPU_F12 = *(float*)((sp) + 0x1d0);  // Load float           // 0x003495b4: lwc1 $f12, 0x1d0($sp)
    func_003449b0();  // 3449b0                                 // 0x003495b8: jal 0x3449b0
    s1 = s5 + 8;                                                // 0x003495bc: addiu $s1, $s5, 8
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x003495c0: swc1 $f0, 0($s1)
    func_003449b0();  // 3449b0                                 // 0x003495c4: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1d4);  // Load float           // 0x003495c8: lwc1 $f12, 0x1d4($sp)
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x003495cc: swc1 $f0, 4($s1)
    v0 = 0x3f80 << 16;                                          // 0x003495d0: lui $v0, 0x3f80
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x003495d4: lwc1 $f0, 0($s0)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x003495d8: swc1 $f0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x003495dc: sw $v0, 0xc($s1)
    func_003449b0();  // 3449b0                                 // 0x003495e0: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1c0);  // Load float           // 0x003495e4: lwc1 $f12, 0x1c0($sp)
    *(float*)((s1) + 0x10) = FPU_F0;  // Store float            // 0x003495e8: swc1 $f0, 0x10($s1)
    func_003449b0();  // 3449b0                                 // 0x003495ec: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1c4);  // Load float           // 0x003495f0: lwc1 $f12, 0x1c4($sp)
    *(float*)((s1) + 0x14) = FPU_F0;  // Store float            // 0x003495f4: swc1 $f0, 0x14($s1)
    v0 = 0x3f80 << 16;                                          // 0x003495f8: lui $v0, 0x3f80
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x003495fc: lwc1 $f0, 0($s6)
    *(float*)((s1) + 0x18) = FPU_F0;  // Store float            // 0x00349600: swc1 $f0, 0x18($s1)
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x00349604: sw $v0, 0x1c($s1)
    goto label_0x3499d0;                                        // 0x00349608: b 0x3499d0
    *(uint32_t*)((s1) + 0x20) = s3;                             // 0x0034960c: sw $s3, 0x20($s1)
label_0x349610:
    v1 = sp + 0x1d0;                                            // 0x00349610: addiu $v1, $sp, 0x1d0
    v0 = sp + 0x1c0;                                            // 0x00349614: addiu $v0, $sp, 0x1c0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00349618: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0034961c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00349620: lwc1 $f0, 8($v1)
    *(float*)((s5) + 8) = FPU_F2;  // Store float               // 0x00349624: swc1 $f2, 8($s5)
    *(float*)((s5) + 0xc) = FPU_F1;  // Store float             // 0x00349628: swc1 $f1, 0xc($s5)
    *(float*)((s5) + 0x10) = FPU_F0;  // Store float            // 0x0034962c: swc1 $f0, 0x10($s5)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00349630: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00349634: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00349638: lwc1 $f0, 8($v0)
    *(float*)((s5) + 0x14) = FPU_F2;  // Store float            // 0x0034963c: swc1 $f2, 0x14($s5)
    *(float*)((s5) + 0x18) = FPU_F1;  // Store float            // 0x00349640: swc1 $f1, 0x18($s5)
    *(float*)((s5) + 0x1c) = FPU_F0;  // Store float            // 0x00349644: swc1 $f0, 0x1c($s5)
    goto label_0x3499d0;                                        // 0x00349648: b 0x3499d0
    *(uint32_t*)((s5) + 0x20) = s3;                             // 0x0034964c: sw $s3, 0x20($s5)
label_0x349650:
    FPU_F12 = *(float*)((sp) + 0x1d0);  // Load float           // 0x00349650: lwc1 $f12, 0x1d0($sp)
    func_003449b0();  // 3449b0                                 // 0x00349654: jal 0x3449b0
    s1 = s5 + 8;                                                // 0x00349658: addiu $s1, $s5, 8
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0034965c: swc1 $f0, 0($s1)
    func_003449b0();  // 3449b0                                 // 0x00349660: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1d4);  // Load float           // 0x00349664: lwc1 $f12, 0x1d4($sp)
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x00349668: swc1 $f0, 4($s1)
    v0 = 0x3f80 << 16;                                          // 0x0034966c: lui $v0, 0x3f80
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00349670: lwc1 $f0, 0($s0)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x00349674: swc1 $f0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x00349678: sw $v0, 0xc($s1)
    func_003449b0();  // 3449b0                                 // 0x0034967c: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1c0);  // Load float           // 0x00349680: lwc1 $f12, 0x1c0($sp)
    *(float*)((s1) + 0x10) = FPU_F0;  // Store float            // 0x00349684: swc1 $f0, 0x10($s1)
    func_003449b0();  // 3449b0                                 // 0x00349688: jal 0x3449b0
    FPU_F12 = *(float*)((sp) + 0x1c4);  // Load float           // 0x0034968c: lwc1 $f12, 0x1c4($sp)
    *(float*)((s1) + 0x14) = FPU_F0;  // Store float            // 0x00349690: swc1 $f0, 0x14($s1)
    v0 = 0x3f80 << 16;                                          // 0x00349694: lui $v0, 0x3f80
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00349698: lwc1 $f0, 0($s6)
    *(float*)((s1) + 0x18) = FPU_F0;  // Store float            // 0x0034969c: swc1 $f0, 0x18($s1)
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x003496a0: sw $v0, 0x1c($s1)
    *(uint32_t*)((s1) + 0x20) = s3;                             // 0x003496a4: sw $s3, 0x20($s1)
    v1 = *(int32_t*)((s4) + 0x1c);                              // 0x003496a8: lw $v1, 0x1c($s4)
    v0 = v1 & 0x10;                                             // 0x003496ac: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x3496c4;                           // 0x003496b0: beqz $v0, 0x3496c4
    /* nop */                                                   // 0x003496b4: nop 
    FPU_F2 = *(float*)((s4) + 0xc);  // Load float              // 0x003496b8: lwc1 $f2, 0xc($s4)
    goto label_0x3496cc;                                        // 0x003496bc: b 0x3496cc
    FPU_F3 = *(float*)((s4) + 0x14);  // Load float             // 0x003496c0: lwc1 $f3, 0x14($s4)
label_0x3496c4:
    FPU_F3 = *(float*)((s4) + 0xc);  // Load float              // 0x003496c4: lwc1 $f3, 0xc($s4)
    FPU_F2 = *(float*)((s4) + 0x14);  // Load float             // 0x003496c8: lwc1 $f2, 0x14($s4)
label_0x3496cc:
    v0 = v1 & 0x20;                                             // 0x003496cc: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x3496e4;                           // 0x003496d0: beqz $v0, 0x3496e4
    /* nop */                                                   // 0x003496d4: nop 
    FPU_F0 = *(float*)((s4) + 0x10);  // Load float             // 0x003496d8: lwc1 $f0, 0x10($s4)
    goto label_0x3496ec;                                        // 0x003496dc: b 0x3496ec
    FPU_F1 = *(float*)((s4) + 0x18);  // Load float             // 0x003496e0: lwc1 $f1, 0x18($s4)
label_0x3496e4:
    FPU_F1 = *(float*)((s4) + 0x10);  // Load float             // 0x003496e4: lwc1 $f1, 0x10($s4)
    FPU_F0 = *(float*)((s4) + 0x18);  // Load float             // 0x003496e8: lwc1 $f0, 0x18($s4)
label_0x3496ec:
    *(float*)((s1) + 0x24) = FPU_F3;  // Store float            // 0x003496ec: swc1 $f3, 0x24($s1)
    *(float*)((s1) + 0x28) = FPU_F1;  // Store float            // 0x003496f0: swc1 $f1, 0x28($s1)
    *(float*)((s1) + 0x2c) = FPU_F2;  // Store float            // 0x003496f4: swc1 $f2, 0x2c($s1)
    goto label_0x3499d0;                                        // 0x003496f8: b 0x3499d0
    *(float*)((s1) + 0x30) = FPU_F0;  // Store float            // 0x003496fc: swc1 $f0, 0x30($s1)
label_0x349700:
    v0 = a1 & 0x10;                                             // 0x00349700: andi $v0, $a1, 0x10
    if (v0 == 0) goto label_0x349718;                           // 0x00349704: beqz $v0, 0x349718
    /* nop */                                                   // 0x00349708: nop 
    FPU_F22 = *(float*)((s4) + 0xc);  // Load float             // 0x0034970c: lwc1 $f22, 0xc($s4)
    goto label_0x349720;                                        // 0x00349710: b 0x349720
    FPU_F23 = *(float*)((s4) + 0x14);  // Load float            // 0x00349714: lwc1 $f23, 0x14($s4)
label_0x349718:
    FPU_F23 = *(float*)((s4) + 0xc);  // Load float             // 0x00349718: lwc1 $f23, 0xc($s4)
    FPU_F22 = *(float*)((s4) + 0x14);  // Load float            // 0x0034971c: lwc1 $f22, 0x14($s4)
label_0x349720:
    v0 = a1 & 0x20;                                             // 0x00349720: andi $v0, $a1, 0x20
    if (v0 == 0) goto label_0x349738;                           // 0x00349724: beqz $v0, 0x349738
    /* nop */                                                   // 0x00349728: nop 
    FPU_F20 = *(float*)((s4) + 0x10);  // Load float            // 0x0034972c: lwc1 $f20, 0x10($s4)
    goto label_0x349740;                                        // 0x00349730: b 0x349740
    FPU_F21 = *(float*)((s4) + 0x18);  // Load float            // 0x00349734: lwc1 $f21, 0x18($s4)
label_0x349738:
    FPU_F21 = *(float*)((s4) + 0x10);  // Load float            // 0x00349738: lwc1 $f21, 0x10($s4)
    FPU_F20 = *(float*)((s4) + 0x18);  // Load float            // 0x0034973c: lwc1 $f20, 0x18($s4)
label_0x349740:
    v0 = a0 & 0x200;                                            // 0x00349740: andi $v0, $a0, 0x200
    if (v0 == 0) goto label_0x349764;                           // 0x00349744: beqz $v0, 0x349764
    v0 = a0 & 0x800;                                            // 0x00349748: andi $v0, $a0, 0x800
    FPU_F1 = *(float*)((t1) + 0x218);  // Load float            // 0x0034974c: lwc1 $f1, 0x218($t1)
    FPU_F0 = *(float*)((t1) + 0x21c);  // Load float            // 0x00349750: lwc1 $f0, 0x21c($t1)
    FPU_F23 = FPU_F23 + FPU_F1;                                 // 0x00349754: add.s $f23, $f23, $f1
    FPU_F22 = FPU_F22 + FPU_F1;                                 // 0x00349758: add.s $f22, $f22, $f1
    FPU_F21 = FPU_F21 + FPU_F0;                                 // 0x0034975c: add.s $f21, $f21, $f0
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x00349760: add.s $f20, $f20, $f0
label_0x349764:
    if (v0 == 0) goto label_0x349794;                           // 0x00349764: beqz $v0, 0x349794
    v1 = 0;                                                     // 0x00349768: move $v1, $zero
    v0 = a0 & 0x10;                                             // 0x0034976c: andi $v0, $a0, 0x10
    if (v0 != 0) goto label_0x349794;                           // 0x00349770: bnez $v0, 0x349794
    /* nop */                                                   // 0x00349774: nop 
    v0 = *(int32_t*)((t1) + 0x200);                             // 0x00349778: lw $v0, 0x200($t1)
    v1 = 1;                                                     // 0x0034977c: addiu $v1, $zero, 1
    v0 = v0 | 0x10;                                             // 0x00349780: ori $v0, $v0, 0x10
    *(uint32_t*)((t1) + 0x200) = v0;                            // 0x00349784: sw $v0, 0x200($t1)
    *(uint16_t*)((t1) + 0x94) = 0;                              // 0x00349788: sh $zero, 0x94($t1)
    *(uint16_t*)((t1) + 0x92) = 0;                              // 0x0034978c: sh $zero, 0x92($t1)
    *(uint16_t*)((t1) + 0x90) = 0;                              // 0x00349790: sh $zero, 0x90($t1)
label_0x349794:
    v0 = *(int32_t*)((t1) + 0x200);                             // 0x00349794: lw $v0, 0x200($t1)
    v0 = v0 & 0x10;                                             // 0x00349798: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x3497ac;                           // 0x0034979c: bnez $v0, 0x3497ac
    /* nop */                                                   // 0x003497a0: nop 
    if (v1 == 0) goto label_0x349984;                           // 0x003497a4: beqz $v1, 0x349984
    /* nop */                                                   // 0x003497a8: nop 
label_0x3497ac:
    FPU_F0 = *(float*)((t1) + 0x1e4);  // Load float            // 0x003497ac: lwc1 $f0, 0x1e4($t1)
    t0 = sp + 0x1d0;                                            // 0x003497b0: addiu $t0, $sp, 0x1d0
    a0 = sp + 0x90;                                             // 0x003497b4: addiu $a0, $sp, 0x90
    v0 = sp + 0x1c0;                                            // 0x003497b8: addiu $v0, $sp, 0x1c0
    s1 = sp + 0x9c;                                             // 0x003497bc: addiu $s1, $sp, 0x9c
    s0 = sp + 0xa8;                                             // 0x003497c0: addiu $s0, $sp, 0xa8
    s6 = sp + 0xb4;                                             // 0x003497c4: addiu $s6, $sp, 0xb4
    a1 = sp + 0x1b0;                                            // 0x003497c8: addiu $a1, $sp, 0x1b0
    a2 = 4;                                                     // 0x003497cc: addiu $a2, $zero, 4
    a3 = sp + 0x1a0;                                            // 0x003497d0: addiu $a3, $sp, 0x1a0
    s4 = s5 + 8;                                                // 0x003497d4: addiu $s4, $s5, 8
    *(float*)((sp) + 0x1b0) = FPU_F0;  // Store float           // 0x003497d8: swc1 $f0, 0x1b0($sp)
    FPU_F0 = *(float*)((t1) + 0x1e8);  // Load float            // 0x003497dc: lwc1 $f0, 0x1e8($t1)
    *(float*)((sp) + 0x1b4) = FPU_F0;  // Store float           // 0x003497e0: swc1 $f0, 0x1b4($sp)
    FPU_F0 = *(float*)((t1) + 0x1ec);  // Load float            // 0x003497e4: lwc1 $f0, 0x1ec($t1)
    *(float*)((sp) + 0x1b8) = FPU_F0;  // Store float           // 0x003497e8: swc1 $f0, 0x1b8($sp)
    v1 = *(int64_t*)(t0);                                       // 0x003497ec: ld $v1, 0($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x003497f0: lwc1 $f0, 8($t0)
    *(uint64_t*)(a0) = v1;                                      // 0x003497f4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x003497f8: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x003497fc: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00349800: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00349804: lwc1 $f0, 8($v0)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x00349808: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x0034980c: swc1 $f1, 4($s1)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x00349810: swc1 $f0, 8($s1)
    FPU_F0 = *(float*)((sp) + 0x1d4);  // Load float            // 0x00349814: lwc1 $f0, 0x1d4($sp)
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00349818: swc1 $f0, 0xa0($sp)
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x0034981c: lwc1 $f2, 0($t0)
    FPU_F1 = *(float*)((t0) + 4);  // Load float                // 0x00349820: lwc1 $f1, 4($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x00349824: lwc1 $f0, 8($t0)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00349828: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x0034982c: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00349830: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((sp) + 0x1c4);  // Load float            // 0x00349834: lwc1 $f0, 0x1c4($sp)
    *(float*)((sp) + 0xac) = FPU_F0;  // Store float            // 0x00349838: swc1 $f0, 0xac($sp)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0034983c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00349840: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00349844: lwc1 $f0, 8($v0)
    *(float*)(s6) = FPU_F2;  // Store float                     // 0x00349848: swc1 $f2, 0($s6)
    *(float*)((s6) + 4) = FPU_F1;  // Store float               // 0x0034984c: swc1 $f1, 4($s6)
    *(float*)((s6) + 8) = FPU_F0;  // Store float               // 0x00349850: swc1 $f0, 8($s6)
    v0 = *(int16_t*)((t1) + 0x90);                              // 0x00349854: lh $v0, 0x90($t1)
    v1 = *(int32_t*)((t1) + 0x200);                             // 0x00349858: lw $v1, 0x200($t1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034985c: mtc1 $v0, $f0
    t0 = v1 & 0x800;                                            // 0x00349860: andi $t0, $v1, 0x800
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00349864: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x00349868: swc1 $f0, 0x1a0($sp)
    v0 = *(int16_t*)((t1) + 0x92);                              // 0x0034986c: lh $v0, 0x92($t1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00349870: mtc1 $v0, $f0
    /* nop */                                                   // 0x00349874: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00349878: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x1a4) = FPU_F0;  // Store float           // 0x0034987c: swc1 $f0, 0x1a4($sp)
    v0 = *(int16_t*)((t1) + 0x94);                              // 0x00349880: lh $v0, 0x94($t1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00349884: mtc1 $v0, $f0
    /* nop */                                                   // 0x00349888: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034988c: cvt.s.w $f0, $f0
    func_00348bc0();  // 348bc0                                 // 0x00349890: jal 0x348bc0
    *(float*)((sp) + 0x1a8) = FPU_F0;  // Store float           // 0x00349894: swc1 $f0, 0x1a8($sp)
    v0 = sp + 0x90;                                             // 0x00349898: addiu $v0, $sp, 0x90
    a0 = s5 + 0x50;                                             // 0x0034989c: addiu $a0, $s5, 0x50
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x003498a0: lwc1 $f2, 0($v0)
    a1 = s5;                                                    // 0x003498a4: move $a1, $s5
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x003498a8: lwc1 $f1, 4($v0)
    a2 = 0x50;                                                  // 0x003498ac: addiu $a2, $zero, 0x50
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x003498b0: lwc1 $f0, 8($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x003498b4: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x003498b8: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x003498bc: swc1 $f0, 8($s4)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x003498c0: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x003498c4: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x003498c8: lwc1 $f0, 8($s1)
    *(float*)((s4) + 0xc) = FPU_F2;  // Store float             // 0x003498cc: swc1 $f2, 0xc($s4)
    *(float*)((s4) + 0x10) = FPU_F1;  // Store float            // 0x003498d0: swc1 $f1, 0x10($s4)
    *(float*)((s4) + 0x14) = FPU_F0;  // Store float            // 0x003498d4: swc1 $f0, 0x14($s4)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x003498d8: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x003498dc: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x003498e0: lwc1 $f0, 8($s0)
    *(float*)((s4) + 0x18) = FPU_F2;  // Store float            // 0x003498e4: swc1 $f2, 0x18($s4)
    *(float*)((s4) + 0x1c) = FPU_F1;  // Store float            // 0x003498e8: swc1 $f1, 0x1c($s4)
    *(float*)((s4) + 0x20) = FPU_F0;  // Store float            // 0x003498ec: swc1 $f0, 0x20($s4)
    *(uint32_t*)((s4) + 0x2c) = s3;                             // 0x003498f0: sw $s3, 0x2c($s4)
    *(uint32_t*)((s4) + 0x28) = s3;                             // 0x003498f4: sw $s3, 0x28($s4)
    *(uint32_t*)((s4) + 0x24) = s3;                             // 0x003498f8: sw $s3, 0x24($s4)
    *(float*)((s4) + 0x30) = FPU_F23;  // Store float           // 0x003498fc: swc1 $f23, 0x30($s4)
    *(float*)((s4) + 0x34) = FPU_F21;  // Store float           // 0x00349900: swc1 $f21, 0x34($s4)
    *(float*)((s4) + 0x38) = FPU_F22;  // Store float           // 0x00349904: swc1 $f22, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F21;  // Store float           // 0x00349908: swc1 $f21, 0x3c($s4)
    *(float*)((s4) + 0x40) = FPU_F23;  // Store float           // 0x0034990c: swc1 $f23, 0x40($s4)
    func_00107ab8();  // 107ab8                                 // 0x00349910: jal 0x107ab8
    *(float*)((s4) + 0x44) = FPU_F20;  // Store float           // 0x00349914: swc1 $f20, 0x44($s4)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00349918: lwc1 $f2, 0($s1)
    s5 = s5 + 0x50;                                             // 0x0034991c: addiu $s5, $s5, 0x50
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00349920: lwc1 $f1, 4($s1)
    s2 = s2 + 1;                                                // 0x00349924: addiu $s2, $s2, 1
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00349928: lwc1 $f0, 8($s1)
    *(float*)((s5) + 8) = FPU_F2;  // Store float               // 0x0034992c: swc1 $f2, 8($s5)
    *(float*)((s5) + 0xc) = FPU_F1;  // Store float             // 0x00349930: swc1 $f1, 0xc($s5)
    *(float*)((s5) + 0x10) = FPU_F0;  // Store float            // 0x00349934: swc1 $f0, 0x10($s5)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00349938: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0034993c: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00349940: lwc1 $f0, 8($s0)
    *(float*)((s5) + 0x14) = FPU_F2;  // Store float            // 0x00349944: swc1 $f2, 0x14($s5)
    *(float*)((s5) + 0x18) = FPU_F1;  // Store float            // 0x00349948: swc1 $f1, 0x18($s5)
    *(float*)((s5) + 0x1c) = FPU_F0;  // Store float            // 0x0034994c: swc1 $f0, 0x1c($s5)
    FPU_F2 = *(float*)(s6);  // Load float                      // 0x00349950: lwc1 $f2, 0($s6)
    FPU_F1 = *(float*)((s6) + 4);  // Load float                // 0x00349954: lwc1 $f1, 4($s6)
    FPU_F0 = *(float*)((s6) + 8);  // Load float                // 0x00349958: lwc1 $f0, 8($s6)
    *(float*)((s5) + 0x20) = FPU_F2;  // Store float            // 0x0034995c: swc1 $f2, 0x20($s5)
    *(float*)((s5) + 0x24) = FPU_F1;  // Store float            // 0x00349960: swc1 $f1, 0x24($s5)
    *(float*)((s5) + 0x28) = FPU_F0;  // Store float            // 0x00349964: swc1 $f0, 0x28($s5)
    *(float*)((s5) + 0x38) = FPU_F22;  // Store float           // 0x00349968: swc1 $f22, 0x38($s5)
    *(float*)((s5) + 0x3c) = FPU_F21;  // Store float           // 0x0034996c: swc1 $f21, 0x3c($s5)
    *(float*)((s5) + 0x40) = FPU_F23;  // Store float           // 0x00349970: swc1 $f23, 0x40($s5)
    *(float*)((s5) + 0x44) = FPU_F20;  // Store float           // 0x00349974: swc1 $f20, 0x44($s5)
    *(float*)((s5) + 0x48) = FPU_F22;  // Store float           // 0x00349978: swc1 $f22, 0x48($s5)
    goto label_0x3499d0;                                        // 0x0034997c: b 0x3499d0
    *(float*)((s5) + 0x4c) = FPU_F20;  // Store float           // 0x00349980: swc1 $f20, 0x4c($s5)
label_0x349984:
    v1 = sp + 0x1d0;                                            // 0x00349984: addiu $v1, $sp, 0x1d0
    v0 = sp + 0x1c0;                                            // 0x00349988: addiu $v0, $sp, 0x1c0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0034998c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00349990: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00349994: lwc1 $f0, 8($v1)
    *(float*)((s5) + 8) = FPU_F2;  // Store float               // 0x00349998: swc1 $f2, 8($s5)
    *(float*)((s5) + 0xc) = FPU_F1;  // Store float             // 0x0034999c: swc1 $f1, 0xc($s5)
    *(float*)((s5) + 0x10) = FPU_F0;  // Store float            // 0x003499a0: swc1 $f0, 0x10($s5)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x003499a4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x003499a8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x003499ac: lwc1 $f0, 8($v0)
    *(float*)((s5) + 0x14) = FPU_F2;  // Store float            // 0x003499b0: swc1 $f2, 0x14($s5)
    *(float*)((s5) + 0x18) = FPU_F1;  // Store float            // 0x003499b4: swc1 $f1, 0x18($s5)
    *(float*)((s5) + 0x1c) = FPU_F0;  // Store float            // 0x003499b8: swc1 $f0, 0x1c($s5)
    *(uint32_t*)((s5) + 0x20) = s3;                             // 0x003499bc: sw $s3, 0x20($s5)
    *(float*)((s5) + 0x24) = FPU_F23;  // Store float           // 0x003499c0: swc1 $f23, 0x24($s5)
    *(float*)((s5) + 0x28) = FPU_F21;  // Store float           // 0x003499c4: swc1 $f21, 0x28($s5)
    *(float*)((s5) + 0x2c) = FPU_F22;  // Store float           // 0x003499c8: swc1 $f22, 0x2c($s5)
    *(float*)((s5) + 0x30) = FPU_F20;  // Store float           // 0x003499cc: swc1 $f20, 0x30($s5)
label_0x3499d0:
    a0 = sp + 0x160;                                            // 0x003499d0: addiu $a0, $sp, 0x160
label_0x3499d4:
    func_0018fba0();  // 18fba0                                 // 0x003499d4: jal 0x18fba0
    /* nop */                                                   // 0x003499d8: nop 
    a1 = sp + 0x160;                                            // 0x003499dc: addiu $a1, $sp, 0x160
    func_001aefd0();  // 1aefd0                                 // 0x003499e0: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x003499e4: addiu $a0, $zero, 0x1a
    goto label_0x349a10;                                        // 0x003499e8: b 0x349a10
    s0 = 0;                                                     // 0x003499ec: move $s0, $zero
label_0x3499f0:
    a1 = *(uint16_t*)((s5) + 2);                                // 0x003499f0: lhu $a1, 2($s5)
    v0 = s0 << 2;                                               // 0x003499f4: sll $v0, $s0, 2
    v0 = v0 + s0;                                               // 0x003499f8: addu $v0, $v0, $s0
    v0 = v0 << 4;                                               // 0x003499fc: sll $v0, $v0, 4
    v0 = v0 + sp;                                               // 0x00349a00: addu $v0, $v0, $sp
    func_00348de0();  // 348de0                                 // 0x00349a04: jal 0x348de0
    a0 = v0 + 0xc0;                                             // 0x00349a08: addiu $a0, $v0, 0xc0
    s0 = s0 + 1;                                                // 0x00349a0c: addiu $s0, $s0, 1
label_0x349a10:
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x00349a10: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x3499f0;                           // 0x00349a14: bnez $v0, 0x3499f0
    a0 = 4;                                                     // 0x00349a18: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00349a1c: jal 0x1aea70
    a1 = 5;                                                     // 0x00349a20: addiu $a1, $zero, 5
    func_001aeac0();  // 1aeac0                                 // 0x00349a24: jal 0x1aeac0
    a0 = 1;                                                     // 0x00349a28: addiu $a0, $zero, 1
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00349a2c: ld $ra, 0x80($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x00349a30: lwc1 $f23, 0xc($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00349a34: lq $s6, 0x70($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00349a38: lwc1 $f22, 8($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00349a3c: lq $s5, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00349a40: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00349a44: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00349a48: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00349a4c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00349a50: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00349a54: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00349a58: lq $s0, 0x10($sp)
    return;                                                     // 0x00349a5c: jr $ra
    sp = sp + 0x1e0;                                            // 0x00349a60: addiu $sp, $sp, 0x1e0
}