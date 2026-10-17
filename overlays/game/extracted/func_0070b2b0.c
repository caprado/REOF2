void func_0070b2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070b2b0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x0070b2b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070b2b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070b2bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070b2c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0070b2c4: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0070b2c8: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x0070b2cc: lui $s0, 0x47
    if (a0 == v1) goto label_0x70b480;                          // 0x0070b2d0: beq $a0, $v1, 0x70b480
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x0070b2d4: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x0070b2d8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x70b35c;                          // 0x0070b2dc: beq $a0, $v1, 0x70b35c
    v1 = 0;                                                     // 0x0070b2e0: move $v1, $zero
    if (a0 == 0) goto label_0x70b2f4;                           // 0x0070b2e4: beqz $a0, 0x70b2f4
    /* nop */                                                   // 0x0070b2e8: nop 
    goto label_0x70b4cc;                                        // 0x0070b2ec: b 0x70b4cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070b2f0: ld $ra, 0x20($sp)
label_0x70b2f4:
    v0 = a0 + 1;                                                // 0x0070b2f4: addiu $v0, $a0, 1
    a1 = s1 + 0x30;                                             // 0x0070b2f8: addiu $a1, $s1, 0x30
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0070b2fc: sb $v0, 8($s1)
    a0 = 8;                                                     // 0x0070b300: addiu $a0, $zero, 8
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0070b304: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0070b308: sh $zero, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b30c: lbu $v0, 6($s1)
    v0 = v0 << 6;                                               // 0x0070b310: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x0070b314: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x0070b318: addiu $a2, $v0, 0xb20
label_0x70b31c:
    v1 = *(int32_t*)(a2);                                       // 0x0070b31c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0070b320: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0070b324: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0070b328: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0070b32c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0070b330: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x70b31c;                            // 0x0070b334: bgtz $a0, 0x70b31c
    a1 = a1 + 8;                                                // 0x0070b338: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b33c: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x0070b340: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x0070b344: addiu $a1, $s1, 0x30
    a0 = 0;                                                     // 0x0070b348: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x0070b34c: jal 0x1b8170
    a1 = 0x9b;                                                  // 0x0070b350: addiu $a1, $zero, 0x9b
    goto label_0x70b4c8;                                        // 0x0070b354: b 0x70b4c8
    /* nop */                                                   // 0x0070b358: nop 
label_0x70b35c:
    goto label_0x70b458;                                        // 0x0070b35c: b 0x70b458
    /* nop */                                                   // 0x0070b360: nop 
label_0x70b364:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x0070b364: lh $a1, 0xe($s1)
    a0 = g_0024a5f0;  // Global at 0x0024a5f0 (gp-0x6b00)       // 0x0070b368: lw $a0, -0x6b00($gp)
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x0070b36c: lh $a2, 0xc($s1)
    a1 = a1 << 3;                                               // 0x0070b370: sll $a1, $a1, 3
    t0 = a0 + a1;                                               // 0x0070b374: addu $t0, $a0, $a1
    a3 = *(int32_t*)((t0) + 4);                                 // 0x0070b378: lw $a3, 4($t0)
    a0 = a2 + 1;                                                // 0x0070b37c: addiu $a0, $a2, 1
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x0070b380: lwc1 $f2, 0($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x0070b384: lw $a1, 0xc($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x0070b388: lwc1 $f1, 8($t0)
    a2 = a2 - a3;                                               // 0x0070b38c: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0070b390: mtc1 $a2, $f0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x0070b394: sh $a0, 0xc($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0070b398: sub.s $f1, $f1, $f2
    a2 = a1 - a3;                                               // 0x0070b39c: subu $a2, $a1, $a3
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x0070b3a0: lh $a0, 0xc($s1)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x0070b3a4: lw $a1, 0xc($t0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070b3a8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0070b3ac: mul.s $f1, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0070b3b0: mtc1 $a2, $f0
    /* nop */                                                   // 0x0070b3b4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070b3b8: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0070b3bc: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0070b3c0: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x0070b3c4: slt $at, $a0, $a1
    if (at != 0) goto label_0x70b3e0;                           // 0x0070b3c8: bnez $at, 0x70b3e0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070b3cc: add.s $f1, $f1, $f2
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x0070b3d0: lh $a0, 0xe($s1)
    t0 = t0 + 8;                                                // 0x0070b3d4: addiu $t0, $t0, 8
    a0 = a0 + 1;                                                // 0x0070b3d8: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x0070b3dc: sh $a0, 0xe($s1)
label_0x70b3e0:
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x0070b3e0: lw $a0, 0xc($t0)
    if (a0 >= 0) goto label_0x70b3f8;                           // 0x0070b3e4: bgez $a0, 0x70b3f8
    /* nop */                                                   // 0x0070b3e8: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0070b3ec: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x0070b3f0: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0070b3f4: sb $a0, 8($s1)
label_0x70b3f8:
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b3f8: lbu $a0, 6($s1)
    v1 = v1 + 1;                                                // 0x0070b3fc: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x38;                                   // 0x0070b400: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070b404: dsra32 $v1, $v1, 0x18
    a0 = a0 << 6;                                               // 0x0070b408: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x0070b40c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb50);  // Load float            // 0x0070b410: lwc1 $f0, 0xb50($a0)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x0070b414: swc1 $f0, 0x60($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b418: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x0070b41c: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x0070b420: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb54);  // Load float            // 0x0070b424: lwc1 $f0, 0xb54($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070b428: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x0070b42c: swc1 $f0, 0x64($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b430: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x0070b434: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x0070b438: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb58);  // Load float            // 0x0070b43c: lwc1 $f0, 0xb58($a0)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x0070b440: swc1 $f0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b444: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x0070b448: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x0070b44c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb5c);  // Load float            // 0x0070b450: lwc1 $f0, 0xb5c($a0)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x0070b454: swc1 $f0, 0x6c($s1)
label_0x70b458:
    at = 0x31 << 16;                                            // 0x0070b458: lui $at, 0x31
    a1 = (int64_t)v1 << 0x38;                                   // 0x0070b45c: dsll32 $a1, $v1, 0x18
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0070b460: lbu $a0, 0x37ac($at)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0070b464: dsra32 $a1, $a1, 0x18
    a0 = a0 + 1;                                                // 0x0070b468: addiu $a0, $a0, 1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x0070b46c: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x70b364;                           // 0x0070b470: bnez $a0, 0x70b364
    /* nop */                                                   // 0x0070b474: nop 
    goto label_0x70b4c8;                                        // 0x0070b478: b 0x70b4c8
    /* nop */                                                   // 0x0070b47c: nop 
label_0x70b480:
    func_005a8ed0();  // 5a8ed0                                 // 0x0070b480: jal 0x5a8ed0
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b484: lbu $a0, 6($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x0070b488: lbu $v0, 6($s1)
    a2 = s1 + 0x30;                                             // 0x0070b48c: addiu $a2, $s1, 0x30
    a0 = 8;                                                     // 0x0070b490: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x0070b494: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x0070b498: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x0070b49c: addiu $a1, $v0, 0xb20
label_0x70b4a0:
    v1 = *(int32_t*)(a2);                                       // 0x0070b4a0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0070b4a4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0070b4a8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0070b4ac: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0070b4b0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0070b4b4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x70b4a0;                            // 0x0070b4b8: bgtz $a0, 0x70b4a0
    a1 = a1 + 8;                                                // 0x0070b4bc: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x0070b4c0: jal 0x545800
    a0 = s1;                                                    // 0x0070b4c4: move $a0, $s1
label_0x70b4c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070b4c8: ld $ra, 0x20($sp)
label_0x70b4cc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070b4cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070b4d0: lq $s0, 0($sp)
    return;                                                     // 0x0070b4d4: jr $ra
    sp = sp + 0x30;                                             // 0x0070b4d8: addiu $sp, $sp, 0x30
}