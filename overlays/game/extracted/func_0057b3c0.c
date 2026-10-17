void func_0057b3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057b3c0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057b3c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057b3c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057b3cc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0057b3d0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b3d4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0057b3d8: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0057b3dc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0057b3e0: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0057b3e4: jal 0x1afb50
    s0 = a2;                                                    // 0x0057b3e8: move $s0, $a2
    if (v0 == 0) goto label_0x57b570;                           // 0x0057b3ec: beqz $v0, 0x57b570
    /* nop */                                                   // 0x0057b3f0: nop 
    a0 = *(uint8_t*)((s3) + 0xbb4);                             // 0x0057b3f4: lbu $a0, 0xbb4($s3)
    v1 = 1;                                                     // 0x0057b3f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57b570;                          // 0x0057b3fc: beq $a0, $v1, 0x57b570
    a0 = s1;                                                    // 0x0057b400: move $a0, $s1
    a1 = sp + 0x5f;                                             // 0x0057b404: addiu $a1, $sp, 0x5f
    a2 = sp + 0x5e;                                             // 0x0057b408: addiu $a2, $sp, 0x5e
    func_00550ac0();  // 550ac0                                 // 0x0057b40c: jal 0x550ac0
    a3 = sp + 0x5d;                                             // 0x0057b410: addiu $a3, $sp, 0x5d
    if (v0 == 0) goto label_0x57b570;                           // 0x0057b414: beqz $v0, 0x57b570
    /* nop */                                                   // 0x0057b418: nop 
    v1 = *(uint8_t*)((sp) + 0x5f);                              // 0x0057b41c: lbu $v1, 0x5f($sp)
    if (v1 == 0) goto label_0x57b570;                           // 0x0057b420: beqz $v1, 0x57b570
    at = 0x76 << 16;                                            // 0x0057b424: lui $at, 0x76
    v1 = 0x75 << 16;                                            // 0x0057b428: lui $v1, 0x75
    g_00760600 = s0;  // Global at 0x00760600                   // 0x0057b42c: sb $s0, 0x600($at)
    v0 = 0x76 << 16;                                            // 0x0057b430: lui $v0, 0x76
    s0 = (int64_t)s0 << 0x38;                                   // 0x0057b434: dsll32 $s0, $s0, 0x18
    v1 = 0x0074e5a0;  // v1 + -0x1a60                           // 0x0057b438: addiu $v1, $v1, -0x1a60
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057b43c: dsra32 $s0, $s0, 0x18
    at = 0x76 << 16;                                            // 0x0057b440: lui $at, 0x76
    v1 = v1 + s0;                                               // 0x0057b444: addu $v1, $v1, $s0
    v0 = 0x00760630;  // v0 + 0x630                             // 0x0057b448: addiu $v0, $v0, 0x630
    v1 = *(uint8_t*)(v1);                                       // 0x0057b44c: lbu $v1, 0($v1)
    a1 = *(int8_t*)((sp) + 0x5e);                               // 0x0057b450: lb $a1, 0x5e($sp)
    g_00760601 = v1;  // Global at 0x00760601                   // 0x0057b454: sb $v1, 0x601($at)
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0057b458: lbu $v1, 0xbb0($s3)
    at = 0x76 << 16;                                            // 0x0057b45c: lui $at, 0x76
    g_00760603 = v1;  // Global at 0x00760603                   // 0x0057b460: sb $v1, 0x603($at)
    a2 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0057b464: lbu $a2, 0xbb0($s3)
    v1 = a2 << 1;                                               // 0x0057b468: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0057b46c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0057b470: sll $v1, $v1, 5
    s1 = v0 + v1;                                               // 0x0057b474: addu $s1, $v0, $v1
    a2 = *(int8_t*)((s1) + 0x22);                               // 0x0057b478: lb $a2, 0x22($s1)
    func_005ce480();  // 5ce480                                 // 0x0057b47c: jal 0x5ce480
    a0 = sp + 0x50;                                             // 0x0057b480: addiu $a0, $sp, 0x50
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057b484: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057b488: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x57b4b8;                           // 0x0057b48c: bgez $v0, 0x57b4b8
    /* nop */                                                   // 0x0057b490: nop 
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0057b494: lwc1 $f0, 0x10($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b498: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0057b49c: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x0057b4a0: lwc1 $f0, 0x14($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b4a4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0057b4a8: swc1 $f0, 0x54($sp)
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x0057b4ac: lwc1 $f0, 0x18($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b4b0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0057b4b4: swc1 $f0, 0x58($sp)
label_0x57b4b8:
    v0 = 0x23;                                                  // 0x0057b4b8: addiu $v0, $zero, 0x23
    if (s0 == v0) goto label_0x57b4cc;                          // 0x0057b4bc: beq $s0, $v0, 0x57b4cc
    /* nop */                                                   // 0x0057b4c0: nop 
    goto label_0x57b518;                                        // 0x0057b4c4: b 0x57b518
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0057b4c8: lwc1 $f0, 0x50($sp)
label_0x57b4cc:
    v1 = *(uint8_t*)((sp) + 0x5e);                              // 0x0057b4cc: lbu $v1, 0x5e($sp)
    at = 0x76 << 16;                                            // 0x0057b4d0: lui $at, 0x76
    g_00760606 = s2;  // Global at 0x00760606                   // 0x0057b4d4: sh $s2, 0x606($at)
    a1 = 0x76 << 16;                                            // 0x0057b4d8: lui $a1, 0x76
    v0 = *(uint8_t*)((sp) + 0x5d);                              // 0x0057b4dc: lbu $v0, 0x5d($sp)
    at = 0x76 << 16;                                            // 0x0057b4e0: lui $at, 0x76
    a0 = sp + 0x50;                                             // 0x0057b4e4: addiu $a0, $sp, 0x50
    a1 = 0x00760608;  // a1 + 0x608                             // 0x0057b4e8: addiu $a1, $a1, 0x608
    a2 = 0;                                                     // 0x0057b4ec: move $a2, $zero
    a3 = sp + 0x5c;                                             // 0x0057b4f0: addiu $a3, $sp, 0x5c
    g_00760604 = v1;  // Global at 0x00760604                   // 0x0057b4f4: sb $v1, 0x604($at)
    at = 0x76 << 16;                                            // 0x0057b4f8: lui $at, 0x76
    g_00760605 = v0;  // Global at 0x00760605                   // 0x0057b4fc: sb $v0, 0x605($at)
    v0 = *(uint8_t*)((s1) + 0x40);                              // 0x0057b500: lbu $v0, 0x40($s1)
    at = 0x76 << 16;                                            // 0x0057b504: lui $at, 0x76
    g_0076060f = v0;  // Global at 0x0076060f                   // 0x0057b508: sb $v0, 0x60f($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057b50c: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x5c) = 0;                               // 0x0057b510: sb $zero, 0x5c($sp)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0057b514: lwc1 $f0, 0x50($sp)
label_0x57b518:
    a0 = s3;                                                    // 0x0057b518: move $a0, $s3
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b51c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b520: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b524: nop 
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x0057b528: sw $v0, 0x10($s1)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0057b52c: lwc1 $f0, 0x54($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b530: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b534: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b538: nop 
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x0057b53c: sw $v0, 0x14($s1)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0057b540: lwc1 $f0, 0x58($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b544: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b548: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b54c: nop 
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x0057b550: sw $v0, 0x18($s1)
    v0 = *(uint8_t*)((sp) + 0x5e);                              // 0x0057b554: lbu $v0, 0x5e($sp)
    *(uint8_t*)((s1) + 0x22) = v0;                              // 0x0057b558: sb $v0, 0x22($s1)
    v0 = *(uint8_t*)((sp) + 0x5d);                              // 0x0057b55c: lbu $v0, 0x5d($sp)
    *(uint8_t*)((s1) + 0x24) = v0;                              // 0x0057b560: sb $v0, 0x24($s1)
    *(uint16_t*)((s1) + 0x3e) = s2;                             // 0x0057b564: sh $s2, 0x3e($s1)
    func_006e7c90();  // 6e7c90                                 // 0x0057b568: jal 0x6e7c90
    *(uint8_t*)((s1) + 0x39) = 0;                               // 0x0057b56c: sb $zero, 0x39($s1)
label_0x57b570:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057b570: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057b574: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057b578: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b57c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b580: lq $s0, 0($sp)
    return;                                                     // 0x0057b584: jr $ra
    sp = sp + 0x60;                                             // 0x0057b588: addiu $sp, $sp, 0x60
}