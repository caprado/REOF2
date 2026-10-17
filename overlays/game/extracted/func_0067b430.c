void func_0067b430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067b430: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x0067b434: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b438: sd $ra, 0x10($sp)
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0067b43c: addiu $v0, $v0, 0x5190
    *(vec128_t*)(sp) = s0;                                      // 0x0067b440: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x0067b444: lbu $a1, 0xbb9($a0)
    v1 = a1 << 1;                                               // 0x0067b448: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067b44c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0067b450: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067b454: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0067b458: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0067b45c: jal 0x55eb00
    s0 = a0;                                                    // 0x0067b460: move $s0, $a0
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0067b464: lh $v0, 0x10($s0)
    v0 = v0 + -1;                                               // 0x0067b468: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0067b46c: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067b470: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067b474: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67b4cc;                            // 0x0067b478: bgtz $v0, 0x67b4cc
    /* nop */                                                   // 0x0067b47c: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067b480: lbu $v0, -0x5f20($gp)
    v1 = 0x168;                                                 // 0x0067b484: addiu $v1, $zero, 0x168
    a0 = 1;                                                     // 0x0067b488: addiu $a0, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067b48c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067b490: nop 
    /* nop */                                                   // 0x0067b494: nop 
    v0 = lo;                                                    // 0x0067b498: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0067b49c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0067b4a0: sh $v0, 0x10($s0)
    v1 = v0 & 0xffff;                                           // 0x0067b4a4: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x67b4bc;                           // 0x0067b4a8: bgez $v1, 0x67b4bc
    v0 = v1 & 0xf;                                              // 0x0067b4ac: andi $v0, $v1, 0xf
    if (v0 == 0) goto label_0x67b4c0;                           // 0x0067b4b0: beqz $v0, 0x67b4c0
    a1 = v0 + 0x48;                                             // 0x0067b4b4: addiu $a1, $v0, 0x48
    v0 = v0 + -0x10;                                            // 0x0067b4b8: addiu $v0, $v0, -0x10
label_0x67b4bc:
    a1 = v0 + 0x48;                                             // 0x0067b4bc: addiu $a1, $v0, 0x48
label_0x67b4c0:
    a0 = s0;                                                    // 0x0067b4c0: move $a0, $s0
    func_001b8a80();  // 1b8a80                                 // 0x0067b4c4: jal 0x1b8a80
    a2 = 0;                                                     // 0x0067b4c8: move $a2, $zero
label_0x67b4cc:
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0067b4cc: lbu $v1, 0xb36($s0)
    v0 = 1;                                                     // 0x0067b4d0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x67b518;                          // 0x0067b4d4: bne $v1, $v0, 0x67b518
    /* nop */                                                   // 0x0067b4d8: nop 
    func_0057e600();  // 57e600                                 // 0x0067b4dc: jal 0x57e600
    a0 = s0;                                                    // 0x0067b4e0: move $a0, $s0
    if (v0 == 0) goto label_0x67b518;                           // 0x0067b4e4: beqz $v0, 0x67b518
    /* nop */                                                   // 0x0067b4e8: nop 
    a0 = s0;                                                    // 0x0067b4ec: move $a0, $s0
    a1 = 0xe;                                                   // 0x0067b4f0: addiu $a1, $zero, 0xe
    func_001b8a80();  // 1b8a80                                 // 0x0067b4f4: jal 0x1b8a80
    a2 = 0;                                                     // 0x0067b4f8: move $a2, $zero
    a0 = s0;                                                    // 0x0067b4fc: move $a0, $s0
    a1 = 2;                                                     // 0x0067b500: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067b504: jal 0x685980
    a2 = 8;                                                     // 0x0067b508: addiu $a2, $zero, 8
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067b50c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x2000;                                           // 0x0067b510: ori $v0, $v0, 0x2000
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067b514: sw $v0, 0xcb0($s0)
label_0x67b518:
    a1 = 0x72 << 16;                                            // 0x0067b518: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0067b51c: lui $v0, 0x4780
    a1 = 0x00726b48;  // a1 + 0x6b48                            // 0x0067b520: addiu $a1, $a1, 0x6b48
    a0 = sp + 0x20;                                             // 0x0067b524: addiu $a0, $sp, 0x20
    v1 = g_00726b48;  // Global at 0x00726b48                   // 0x0067b528: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0067b52c: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b530: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0067b534: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0067b538: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0067b53c: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b540: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b544: mtc1 $v0, $f2
    /* nop */                                                   // 0x0067b548: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b54c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b550: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b554: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b558: nop 
    /* nop */                                                   // 0x0067b55c: nop 
    func_00191970();  // 191970                                 // 0x0067b560: jal 0x191970
    /* nop */                                                   // 0x0067b564: nop 
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b568: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0067b56c: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x0067b570: lui $v1, 0x76
    a0 = 0x00760640;  // a0 + 0x640                             // 0x0067b574: addiu $a0, $a0, 0x640
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0067b578: lwc1 $f0, 0x20($sp)
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067b57c: addiu $v1, $v1, 0x648
    a1 = a2 << 1;                                               // 0x0067b580: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067b584: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067b588: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067b58c: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0067b590: lwc1 $f1, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b594: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b598: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067b59c: swc1 $f0, 0x38($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b5a0: lbu $a1, 0xbb0($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x0067b5a4: lwc1 $f0, 0x28($sp)
    a0 = a1 << 1;                                               // 0x0067b5a8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067b5ac: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067b5b0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067b5b4: addu $v1, $v1, $a0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0067b5b8: lwc1 $f1, 0($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b5bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b5c0: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067b5c4: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b5c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b5cc: lq $s0, 0($sp)
    return;                                                     // 0x0067b5d0: jr $ra
    sp = sp + 0x30;                                             // 0x0067b5d4: addiu $sp, $sp, 0x30
}