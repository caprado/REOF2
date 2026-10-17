void func_0063d2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063d2f0: addiu $sp, $sp, -0x40
    v0 = 0x39 << 16;                                            // 0x0063d2f4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063d2f8: sd $ra, 0x30($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0063d2fc: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063d300: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063d304: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x0063d308: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0063d30c: sq $s0, 0($sp)
    a1 = a1 & 0xff;                                             // 0x0063d310: andi $a1, $a1, 0xff
    v1 = a1 << 4;                                               // 0x0063d314: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0063d318: subu $v1, $v1, $a1
    s0 = v1 << 2;                                               // 0x0063d31c: sll $s0, $v1, 2
    v0 = v0 + s0;                                               // 0x0063d320: addu $v0, $v0, $s0
    v0 = *(int8_t*)(v0);                                        // 0x0063d324: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d338;                           // 0x0063d328: bnez $v0, 0x63d338
    s2 = a0;                                                    // 0x0063d32c: move $s2, $a0
    goto label_0x63d4ac;                                        // 0x0063d330: b 0x63d4ac
    v0 = 1;                                                     // 0x0063d334: addiu $v0, $zero, 1
label_0x63d338:
    func_005c5680();  // 5c5680                                 // 0x0063d338: jal 0x5c5680
    /* nop */                                                   // 0x0063d33c: nop 
    if (v0 == 0) goto label_0x63d350;                           // 0x0063d340: beqz $v0, 0x63d350
    /* nop */                                                   // 0x0063d344: nop 
    goto label_0x63d4ac;                                        // 0x0063d348: b 0x63d4ac
    v0 = 1;                                                     // 0x0063d34c: addiu $v0, $zero, 1
label_0x63d350:
    v0 = 9;                                                     // 0x0063d350: addiu $v0, $zero, 9
    v1 = 1;                                                     // 0x0063d354: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0063d358: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0063d35c: move $a0, $s2
    v0 = 0x16;                                                  // 0x0063d360: addiu $v0, $zero, 0x16
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0063d364: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0063d368: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0063d36c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0063d370: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0063d374: sb $zero, 0xb($s2)
    v0 = 0x39 << 16;                                            // 0x0063d378: lui $v0, 0x39
    *(uint8_t*)((s2) + 0xc8a) = s1;                             // 0x0063d37c: sb $s1, 0xc8a($s2)
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x0063d380: addiu $v0, $v0, 0x7b68
    v0 = v0 + s0;                                               // 0x0063d384: addu $v0, $v0, $s0
    v0 = *(uint16_t*)(v0);                                      // 0x0063d388: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x63d3a0;                           // 0x0063d38c: beqz $v0, 0x63d3a0
    v0 = 0x39 << 16;                                            // 0x0063d390: lui $v0, 0x39
    v0 = 2;                                                     // 0x0063d394: addiu $v0, $zero, 2
    goto label_0x63d4a8;                                        // 0x0063d398: b 0x63d4a8
    *(uint8_t*)((s2) + 0xc89) = v0;                             // 0x0063d39c: sb $v0, 0xc89($s2)
label_0x63d3a0:
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x0063d3a0: addiu $v0, $v0, 0x7b5c
    v0 = v0 + s0;                                               // 0x0063d3a4: addu $v0, $v0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x0063d3a8: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x63d3d0;                           // 0x0063d3ac: beqz $v1, 0x63d3d0
    /* nop */                                                   // 0x0063d3b0: nop 
    v0 = *(int16_t*)((v1) + 0x220);                             // 0x0063d3b4: lh $v0, 0x220($v1)
    if (v0 != 0) goto label_0x63d3d0;                           // 0x0063d3b8: bnez $v0, 0x63d3d0
    /* nop */                                                   // 0x0063d3bc: nop 
    FPU_F1 = *(float*)((v1) + 0x204);  // Load float            // 0x0063d3c0: lwc1 $f1, 0x204($v1)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0063d3c4: lwc1 $f0, 0x3c($s2)
    goto label_0x63d444;                                        // 0x0063d3c8: b 0x63d444
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063d3cc: sub.s $f1, $f1, $f0
label_0x63d3d0:
    v0 = 0x39 << 16;                                            // 0x0063d3d0: lui $v0, 0x39
    v1 = 0x73 << 16;                                            // 0x0063d3d4: lui $v1, 0x73
    v0 = 0x00397b6c;  // v0 + 0x7b6c                            // 0x0063d3d8: addiu $v0, $v0, 0x7b6c
    v1 = 0x00730094;  // v1 + 0x94                              // 0x0063d3dc: addiu $v1, $v1, 0x94
    a0 = v0 + s0;                                               // 0x0063d3e0: addu $a0, $v0, $s0
    a1 = *(int8_t*)(a0);                                        // 0x0063d3e4: lb $a1, 0($a0)
    v0 = 0x73 << 16;                                            // 0x0063d3e8: lui $v0, 0x73
    v0 = 0x00730090;  // v0 + 0x90                              // 0x0063d3ec: addiu $v0, $v0, 0x90
    a0 = a1 << 2;                                               // 0x0063d3f0: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x0063d3f4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0063d3f8: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0063d3fc: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x0063d400: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0063d404: lw $v1, 0($v1)
    v0 = *(int32_t*)(v0);                                       // 0x0063d408: lw $v0, 0($v0)
    v1 = v1 + v0;                                               // 0x0063d40c: addu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x63d420;                           // 0x0063d410: bgez $v1, 0x63d420
    v0 = v1 >> 1;                                               // 0x0063d414: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0063d418: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0063d41c: sra $v0, $v0, 1
label_0x63d420:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063d420: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0063d424: lwc1 $f0, 0x3c($s2)
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063d428: cvt.s.w $f2, $f1
    v0 = 0x39 << 16;                                            // 0x0063d42c: lui $v0, 0x39
    v0 = 0x00397b4c;  // v0 + 0x7b4c                            // 0x0063d430: addiu $v0, $v0, 0x7b4c
    v0 = v0 + s0;                                               // 0x0063d434: addu $v0, $v0, $s0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0063d438: lwc1 $f1, 0($v0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0063d43c: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063d440: sub.s $f1, $f1, $f0
label_0x63d444:
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0063d444: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x0063d448: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x63d470;                           // 0x0063d44c: beqz $v0, 0x63d470
    /* nop */                                                   // 0x0063d450: nop 
    at = 0x73 << 16;                                            // 0x0063d454: lui $at, 0x73
    FPU_F0 = *(float*)((at) + -0x7190);  // Load float          // 0x0063d458: lwc1 $f0, -0x7190($at)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0063d45c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x63d470;                          // 0x0063d460: bc1t 0x63d470
    /* nop */                                                   // 0x0063d464: nop 
    goto label_0x63d4ac;                                        // 0x0063d468: b 0x63d4ac
    v0 = 1;                                                     // 0x0063d46c: addiu $v0, $zero, 1
label_0x63d470:
    v1 = 0x73 << 16;                                            // 0x0063d470: lui $v1, 0x73
    a0 = 0;                                                     // 0x0063d474: move $a0, $zero
    goto label_0x63d498;                                        // 0x0063d478: b 0x63d498
    v1 = 0x00728e70;  // v1 + -0x7190                           // 0x0063d47c: addiu $v1, $v1, -0x7190
label_0x63d480:
    v0 = v1 + v0;                                               // 0x0063d480: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0063d484: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063d488: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63d4a4;                          // 0x0063d48c: bc1t 0x63d4a4
    /* nop */                                                   // 0x0063d490: nop 
    a0 = a0 + 1;                                                // 0x0063d494: addiu $a0, $a0, 1
label_0x63d498:
    v0 = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x0063d498: sltiu $v0, $a0, 4
    if (v0 != 0) goto label_0x63d480;                           // 0x0063d49c: bnez $v0, 0x63d480
    v0 = a0 << 2;                                               // 0x0063d4a0: sll $v0, $a0, 2
label_0x63d4a4:
    *(uint8_t*)((s2) + 0xc89) = a0;                             // 0x0063d4a4: sb $a0, 0xc89($s2)
label_0x63d4a8:
    v0 = 0;                                                     // 0x0063d4a8: move $v0, $zero
label_0x63d4ac:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063d4ac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063d4b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063d4b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d4b8: lq $s0, 0($sp)
    return;                                                     // 0x0063d4bc: jr $ra
    sp = sp + 0x40;                                             // 0x0063d4c0: addiu $sp, $sp, 0x40
}