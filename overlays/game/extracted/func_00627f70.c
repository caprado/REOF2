void func_00627f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00627f70: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x00627f74: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00627f78: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627f7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627f80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00627f84: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00627f88: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x628064;                          // 0x00627f8c: beq $a1, $v1, 0x628064
    s2 = a0;                                                    // 0x00627f90: move $s2, $a0
    a0 = 1;                                                     // 0x00627f94: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x628040;                          // 0x00627f98: beq $a1, $a0, 0x628040
    /* nop */                                                   // 0x00627f9c: nop 
    if (a1 == 0) goto label_0x627fb0;                           // 0x00627fa0: beqz $a1, 0x627fb0
    /* nop */                                                   // 0x00627fa4: nop 
    goto label_0x6281e4;                                        // 0x00627fa8: b 0x6281e4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627fac: ld $ra, 0x30($sp)
label_0x627fb0:
    v0 = a1 + 1;                                                // 0x00627fb0: addiu $v0, $a1, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00627fb4: jal 0x1ae5c0
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00627fb8: sb $v0, 8($s2)
    v1 = v0 & 0xffff;                                           // 0x00627fbc: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00627fc0: addiu $a0, $zero, 1
    v0 = 5;                                                     // 0x00627fc4: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00627fc8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00627fcc: nop 
    /* nop */                                                   // 0x00627fd0: nop 
    v1 = hi;                                                    // 0x00627fd4: mfhi $v1
    v0 = 0x12;                                                  // 0x00627fd8: addiu $v0, $zero, 0x12
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00627fdc: sb $v1, 9($s2)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x00627fe0: sb $v0, 3($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00627fe4: sb $zero, 1($s2)
    v0 = *(int32_t*)((s2) + 0x200);                             // 0x00627fe8: lw $v0, 0x200($s2)
    v0 = v0 | 0x8000;                                           // 0x00627fec: ori $v0, $v0, 0x8000
    *(uint32_t*)((s2) + 0x200) = v0;                            // 0x00627ff0: sw $v0, 0x200($s2)
    v0 = *(int32_t*)((s2) + 0x1f4);                             // 0x00627ff4: lw $v0, 0x1f4($s2)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x00627ff8: lw $v0, 0x18($v0)
    *(uint32_t*)((s2) + 0x1f8) = v0;                            // 0x00627ffc: sw $v0, 0x1f8($s2)
    FPU_F2 = *(float*)((s2) + 0x44);  // Load float             // 0x00628000: lwc1 $f2, 0x44($s2)
    FPU_F1 = *(float*)((s2) + 0x48);  // Load float             // 0x00628004: lwc1 $f1, 0x48($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x00628008: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x0062800c: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00628010: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00628014: swc1 $f0, 0x40($s2)
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x00628018: sh $zero, 0x94($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x0062801c: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x00628020: sh $zero, 0x90($s2)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00628024: sh $v0, 0x92($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x00628028: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0062802c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00628030: andi $v1, $v0, 0xffff
    v1 = v1 & 0xfff;                                            // 0x00628034: andi $v1, $v1, 0xfff
    v1 = v1 + -0x800;                                           // 0x00628038: addiu $v1, $v1, -0x800
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x0062803c: sh $v1, 0x9a($s2)
label_0x628040:
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00628040: lbu $v1, 9($s2)
    if (v1 == 0) goto label_0x628058;                           // 0x00628044: beqz $v1, 0x628058
    a0 = 2;                                                     // 0x00628048: addiu $a0, $zero, 2
    v1 = v1 + -1;                                               // 0x0062804c: addiu $v1, $v1, -1
    goto label_0x6281e0;                                        // 0x00628050: b 0x6281e0
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00628054: sb $v1, 9($s2)
label_0x628058:
    v1 = 1;                                                     // 0x00628058: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x0062805c: sb $a0, 8($s2)
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00628060: sb $v1, 1($s2)
label_0x628064:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00628064: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x628088;                           // 0x00628068: bgez $v1, 0x628088
    a0 = s2;                                                    // 0x0062806c: move $a0, $s2
    func_00627920();  // 627920                                 // 0x00628070: jal 0x627920
    /* nop */                                                   // 0x00628074: nop 
    func_00626970();  // 626970                                 // 0x00628078: jal 0x626970
    a0 = s2;                                                    // 0x0062807c: move $a0, $s2
    goto label_0x6281e0;                                        // 0x00628080: b 0x6281e0
    /* nop */                                                   // 0x00628084: nop 
label_0x628088:
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x00628088: lh $a0, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x9a);                              // 0x0062808c: lh $v1, 0x9a($s2)
    v1 = a0 + v1;                                               // 0x00628090: addu $v1, $a0, $v1
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00628094: sh $v1, 0x92($s2)
    FPU_F1 = *(float*)((s2) + 0xc4);  // Load float             // 0x00628098: lwc1 $f1, 0xc4($s2)
    FPU_F0 = *(float*)((s2) + 0x48);  // Load float             // 0x0062809c: lwc1 $f0, 0x48($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280a0: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x48) = FPU_F0;  // Store float            // 0x006280a4: swc1 $f0, 0x48($s2)
    FPU_F1 = *(float*)((s2) + 0xd0);  // Load float             // 0x006280a8: lwc1 $f1, 0xd0($s2)
    FPU_F0 = *(float*)((s2) + 0xc4);  // Load float             // 0x006280ac: lwc1 $f0, 0xc4($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280b0: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xc4) = FPU_F0;  // Store float            // 0x006280b4: swc1 $f0, 0xc4($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x006280b8: lbu $v1, 0xb($s2)
    if (v1 == 0) goto label_0x628184;                           // 0x006280bc: beqz $v1, 0x628184
    s1 = s2 + 0x114;                                            // 0x006280c0: addiu $s1, $s2, 0x114
    FPU_F1 = *(float*)((s2) + 0xc0);  // Load float             // 0x006280c4: lwc1 $f1, 0xc0($s2)
    FPU_F0 = *(float*)((s2) + 0x44);  // Load float             // 0x006280c8: lwc1 $f0, 0x44($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280cc: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x44) = FPU_F0;  // Store float            // 0x006280d0: swc1 $f0, 0x44($s2)
    FPU_F1 = *(float*)((s2) + 0xcc);  // Load float             // 0x006280d4: lwc1 $f1, 0xcc($s2)
    FPU_F0 = *(float*)((s2) + 0xc0);  // Load float             // 0x006280d8: lwc1 $f0, 0xc0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280dc: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xc0) = FPU_F0;  // Store float            // 0x006280e0: swc1 $f0, 0xc0($s2)
    FPU_F1 = *(float*)((s2) + 0xc8);  // Load float             // 0x006280e4: lwc1 $f1, 0xc8($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x006280e8: lwc1 $f0, 0x4c($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280ec: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x006280f0: swc1 $f0, 0x4c($s2)
    FPU_F1 = *(float*)((s2) + 0xd4);  // Load float             // 0x006280f4: lwc1 $f1, 0xd4($s2)
    FPU_F0 = *(float*)((s2) + 0xc8);  // Load float             // 0x006280f8: lwc1 $f0, 0xc8($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006280fc: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xc8) = FPU_F0;  // Store float            // 0x00628100: swc1 $f0, 0xc8($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00628104: lbu $v1, 0xb($s2)
    v1 = v1 + -1;                                               // 0x00628108: addiu $v1, $v1, -1
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0062810c: sb $v1, 0xb($s2)
    v1 = v1 & 0xff;                                             // 0x00628110: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x628180;                           // 0x00628114: bnez $v1, 0x628180
    a0 = 1;                                                     // 0x00628118: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0062811c: jal 0x1ae5c0
    /* nop */                                                   // 0x00628120: nop 
    v1 = v0 & 0xffff;                                           // 0x00628124: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00628128: addiu $a0, $zero, 1
    v1 = v1 & 0x3f;                                             // 0x0062812c: andi $v1, $v1, 0x3f
    v0 = 0xc1f0 << 16;                                          // 0x00628130: lui $v0, 0xc1f0
    v1 = v1 + 0x30;                                             // 0x00628134: addiu $v1, $v1, 0x30
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00628138: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062813c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00628140: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00628144: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00628148: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0062814c: nop 
    /* nop */                                                   // 0x00628150: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00628154: jal 0x1ae5c0
    *(float*)((s2) + 0xc4) = FPU_F0;  // Store float            // 0x00628158: swc1 $f0, 0xc4($s2)
    a0 = v0 & 0xffff;                                           // 0x0062815c: andi $a0, $v0, 0xffff
    v1 = 0xc396 << 16;                                          // 0x00628160: lui $v1, 0xc396
    a0 = a0 & 0x3f;                                             // 0x00628164: andi $a0, $a0, 0x3f
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00628168: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062816c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00628170: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00628174: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00628178: div.s $f0, $f1, $f0
    *(float*)((s2) + 0xd0) = FPU_F0;  // Store float            // 0x0062817c: swc1 $f0, 0xd0($s2)
label_0x628180:
    s1 = s2 + 0x114;                                            // 0x00628180: addiu $s1, $s2, 0x114
label_0x628184:
    goto label_0x6281b8;                                        // 0x00628184: b 0x6281b8
    s0 = 0;                                                     // 0x00628188: move $s0, $zero
label_0x62818c:
    v0 = s0 << 1;                                               // 0x0062818c: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00628190: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00628194: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00628198: lh $a2, 0($v0)
    a0 = s2;                                                    // 0x0062819c: move $a0, $s2
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x006281a0: lw $a1, 0x20($v1)
    func_00627430();  // 627430                                 // 0x006281a4: jal 0x627430
    a3 = 0xa;                                                   // 0x006281a8: addiu $a3, $zero, 0xa
    v1 = s2 + s0;                                               // 0x006281ac: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x006281b0: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x006281b4: addiu $s0, $s0, 1
label_0x6281b8:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x006281b8: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006281bc: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x62818c;                           // 0x006281c0: bnez $v1, 0x62818c
    v1 = s0 << 2;                                               // 0x006281c4: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006281c8: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x006281cc: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006281d0: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x006281d4: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x006281d8: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x006281dc: sh $v1, 0x10($s2)
label_0x6281e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006281e0: ld $ra, 0x30($sp)
label_0x6281e4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006281e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006281e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006281ec: lq $s0, 0($sp)
    return;                                                     // 0x006281f0: jr $ra
    sp = sp + 0x40;                                             // 0x006281f4: addiu $sp, $sp, 0x40
}