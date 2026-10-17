void func_00632760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00632760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00632764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00632768: sq $s0, 0($sp)
    a2 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0063276c: lhu $a2, 0xcb8($a0)
    if (a2 == 0) goto label_0x63285c;                           // 0x00632770: beqz $a2, 0x63285c
    s0 = a0;                                                    // 0x00632774: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00632778: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x0063277c: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x00632780: addiu $v1, $v1, 0x7b46
    v0 = 0x135;                                                 // 0x00632784: addiu $v0, $zero, 0x135
    a0 = a1 << 4;                                               // 0x00632788: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0063278c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00632790: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00632794: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00632798: lhu $v1, 0($v1)
    if (v1 == v0) goto label_0x6327d8;                          // 0x0063279c: beq $v1, $v0, 0x6327d8
    a0 = a2 & 0xffff;                                           // 0x006327a0: andi $a0, $a2, 0xffff
    v0 = 0x12;                                                  // 0x006327a4: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x6327d4;                          // 0x006327a8: beq $v1, $v0, 0x6327d4
    v0 = 0x11;                                                  // 0x006327ac: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x6327d4;                          // 0x006327b0: beq $v1, $v0, 0x6327d4
    /* nop */                                                   // 0x006327b4: nop 
    v0 = 0x10;                                                  // 0x006327b8: addiu $v0, $zero, 0x10
    if (v1 == v0) goto label_0x6327d4;                          // 0x006327bc: beq $v1, $v0, 0x6327d4
    v0 = 0xf;                                                   // 0x006327c0: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x6327d4;                          // 0x006327c4: beq $v1, $v0, 0x6327d4
    /* nop */                                                   // 0x006327c8: nop 
    goto label_0x632860;                                        // 0x006327cc: b 0x632860
    a0 = a2 & 0xffff;                                           // 0x006327d0: andi $a0, $a2, 0xffff
label_0x6327d4:
    a0 = a2 & 0xffff;                                           // 0x006327d4: andi $a0, $a2, 0xffff
label_0x6327d8:
    v0 = 0x72 << 16;                                            // 0x006327d8: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x006327dc: sll $v1, $a0, 4
    v0 = 0x00726f9a;  // v0 + 0x6f9a                            // 0x006327e0: addiu $v0, $v0, 0x6f9a
    v1 = v1 + a0;                                               // 0x006327e4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006327e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006327ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006327f0: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x632808;                            // 0x006327f4: bltz $v0, 0x632808
    v1 = (unsigned)v0 >> 1;                                     // 0x006327f8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006327fc: mtc1 $v0, $f0
    goto label_0x632820;                                        // 0x00632800: b 0x632820
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00632804: cvt.s.w $f1, $f0
label_0x632808:
    v0 = v0 & 1;                                                // 0x00632808: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063280c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00632810: mtc1 $v1, $f0
    /* nop */                                                   // 0x00632814: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00632818: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063281c: add.s $f1, $f1, $f1
label_0x632820:
    v0 = 0x42c8 << 16;                                          // 0x00632820: lui $v0, 0x42c8
    a0 = s0;                                                    // 0x00632824: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632828: mtc1 $v0, $f0
    a1 = 5;                                                     // 0x0063282c: addiu $a1, $zero, 5
    func_0063a6b0();  // 63a6b0                                 // 0x00632830: jal 0x63a6b0
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x00632834: mul.s $f12, $f0, $f1
    if (v0 == 0) goto label_0x632850;                           // 0x00632838: beqz $v0, 0x632850
    v1 = 0xff;                                                  // 0x0063283c: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x00632840: lbu $v1, 3($v0)
    v1 = v1 | 0x80;                                             // 0x00632844: ori $v1, $v1, 0x80
    goto label_0x632854;                                        // 0x00632848: b 0x632854
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0063284c: sb $v1, 0xce4($s0)
label_0x632850:
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x00632850: sb $v1, 0xce4($s0)
label_0x632854:
    goto label_0x6328c0;                                        // 0x00632854: b 0x6328c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00632858: ld $ra, 0x10($sp)
label_0x63285c:
    a0 = a2 & 0xffff;                                           // 0x0063285c: andi $a0, $a2, 0xffff
label_0x632860:
    v0 = 0x72 << 16;                                            // 0x00632860: lui $v0, 0x72
    v1 = a0 << 4;                                               // 0x00632864: sll $v1, $a0, 4
    v0 = 0x00726f9a;  // v0 + 0x6f9a                            // 0x00632868: addiu $v0, $v0, 0x6f9a
    v1 = v1 + a0;                                               // 0x0063286c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00632870: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00632874: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00632878: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x632890;                            // 0x0063287c: bltz $v0, 0x632890
    v1 = (unsigned)v0 >> 1;                                     // 0x00632880: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632884: mtc1 $v0, $f0
    goto label_0x6328a8;                                        // 0x00632888: b 0x6328a8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063288c: cvt.s.w $f1, $f0
label_0x632890:
    v0 = v0 & 1;                                                // 0x00632890: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00632894: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00632898: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063289c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006328a0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006328a4: add.s $f1, $f1, $f1
label_0x6328a8:
    v0 = 0x42c8 << 16;                                          // 0x006328a8: lui $v0, 0x42c8
    a0 = s0;                                                    // 0x006328ac: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006328b0: mtc1 $v0, $f0
    func_00632420();  // 632420                                 // 0x006328b4: jal 0x632420
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x006328b8: mul.s $f12, $f0, $f1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006328bc: ld $ra, 0x10($sp)
label_0x6328c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006328c0: lq $s0, 0($sp)
    return;                                                     // 0x006328c4: jr $ra
    sp = sp + 0x20;                                             // 0x006328c8: addiu $sp, $sp, 0x20
}