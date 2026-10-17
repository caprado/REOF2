void func_0054e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0054e4b0: addiu $sp, $sp, -0x70
    at = 0x29 << 16;                                            // 0x0054e4b4: lui $at, 0x29
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054e4b8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054e4bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054e4c0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054e4c4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054e4c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e4cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e4d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054e4d4: sq $s0, 0($sp)
    v1 = g_00290364;  // Global at 0x00290364                   // 0x0054e4d8: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x54e684;                           // 0x0054e4dc: bnez $v1, 0x54e684
    s4 = a1;                                                    // 0x0054e4e0: move $s4, $a1
    at = 0x29 << 16;                                            // 0x0054e4e4: lui $at, 0x29
    v0 = 0x1000;                                                // 0x0054e4e8: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0054e4ec: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x0054e4f0: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x54e504;                           // 0x0054e4f4: bgez $v1, 0x54e504
    v0 = v1 >> 1;                                               // 0x0054e4f8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0054e4fc: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0054e500: sra $v0, $v0, 1
label_0x54e504:
    t1 = v0 << 4;                                               // 0x0054e504: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x0054e508: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x0054e50c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x0054e510: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x0054e514: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x54e528;                           // 0x0054e518: bgez $v1, 0x54e528
    v0 = v1 >> 1;                                               // 0x0054e51c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0054e520: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0054e524: sra $v0, $v0, 1
label_0x54e528:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0054e528: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x0054e52c: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x0054e530: lui $v0, 0x4420
    a1 = *(int16_t*)((s5) + 2);                                 // 0x0054e534: lh $a1, 2($s5)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0054e538: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s5) + 6);                                 // 0x0054e53c: lh $v1, 6($s5)
    a3 = *(int16_t*)(s5);                                       // 0x0054e540: lh $a3, 0($s5)
    a2 = 0x4180 << 16;                                          // 0x0054e544: lui $a2, 0x4180
    a0 = *(int16_t*)((s5) + 4);                                 // 0x0054e548: lh $a0, 4($s5)
    at = 0x29 << 16;                                            // 0x0054e54c: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x0054e550: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e554: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054e558: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x0054e55c: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x0054e560: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0054e564: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0054e568: mtc1 $a2, $f1
    /* nop */                                                   // 0x0054e56c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e570: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0054e574: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054e578: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054e57c: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054e580: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054e584: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054e588: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e58c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0054e590: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054e594: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054e598: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054e59c: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x54e5b0;                           // 0x0054e5a0: bnez $v0, 0x54e5b0
    s0 = v1 << 4;                                               // 0x0054e5a4: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x0054e5a8: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x0054e5ac: sra $s0, $s0, 1
label_0x54e5b0:
    a0 = 0x57 << 16;                                            // 0x0054e5b0: lui $a0, 0x57
    s3 = s3 + t1;                                               // 0x0054e5b4: addu $s3, $s3, $t1
    s1 = s1 + t1;                                               // 0x0054e5b8: addu $s1, $s1, $t1
    s2 = s2 + t0;                                               // 0x0054e5bc: addu $s2, $s2, $t0
    s0 = s0 + t0;                                               // 0x0054e5c0: addu $s0, $s0, $t0
    a0 = 0x005688c0;  // a0 + -0x7740                           // 0x0054e5c4: addiu $a0, $a0, -0x7740
    a1 = 0x7000 << 16;                                          // 0x0054e5c8: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x0054e5cc: jal 0x1899f8
    a2 = 3;                                                     // 0x0054e5d0: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s5) + 8);                                 // 0x0054e5d4: lw $a0, 8($s5)
    func_001989a0();  // 1989a0                                 // 0x0054e5d8: jal 0x1989a0
    a1 = 1;                                                     // 0x0054e5dc: addiu $a1, $zero, 1
    v1 = (int64_t)s4 << 0x20;                                   // 0x0054e5e0: dsll32 $v1, $s4, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x0054e5e4: dsll32 $a1, $s3, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x0054e5e8: dsrl32 $v1, $v1, 0
    a0 = (int64_t)s1 << 0x20;                                   // 0x0054e5ec: dsll32 $a0, $s1, 0
    a2 = (int64_t)v1 << 0x20;                                   // 0x0054e5f0: dsll32 $a2, $v1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0054e5f4: dsra32 $a1, $a1, 0
    v1 = (int64_t)s2 << 0x20;                                   // 0x0054e5f8: dsll32 $v1, $s2, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0054e5fc: dsra32 $a0, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0054e600: dsra32 $v1, $v1, 0
    at = 0x7000 << 16;                                          // 0x0054e604: lui $at, 0x7000
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0054e608: dsll $v1, $v1, 0x10
    a1 = a1 | v1;                                               // 0x0054e60c: or $a1, $a1, $v1
    v1 = (int64_t)s0 << 0x20;                                   // 0x0054e610: dsll32 $v1, $s0, 0
    a1 = a2 | a1;                                               // 0x0054e614: or $a1, $a2, $a1
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0054e618: dsra32 $v1, $v1, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0054e61c: dsll $v1, $v1, 0x10
    v1 = a0 | v1;                                               // 0x0054e620: or $v1, $a0, $v1
    a0 = (unsigned)v0 >> 0x10;                                  // 0x0054e624: srl $a0, $v0, 0x10
    v1 = a2 | v1;                                               // 0x0054e628: or $v1, $a2, $v1
    a3 = a0 & 0xff;                                             // 0x0054e62c: andi $a3, $a0, 0xff
    a2 = (unsigned)v0 >> 8;                                     // 0x0054e630: srl $a2, $v0, 8
    a0 = v0 & 0xff;                                             // 0x0054e634: andi $a0, $v0, 0xff
    a2 = a2 & 0xff;                                             // 0x0054e638: andi $a2, $a2, 0xff
    a2 = a2 << 8;  // 64-bit                                    // 0x0054e63c: dsll $a2, $a2, 8
    v0 = (unsigned)v0 >> 0x18;                                  // 0x0054e640: srl $v0, $v0, 0x18
    v0 = v0 & 0xff;                                             // 0x0054e644: andi $v0, $v0, 0xff
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0054e648: dsll $a0, $a0, 0x10
    a2 = a3 | a2;                                               // 0x0054e64c: or $a2, $a3, $a2
    v0 = v0 << 0x18;  // 64-bit                                 // 0x0054e650: dsll $v0, $v0, 0x18
    a0 = a0 | a2;                                               // 0x0054e654: or $a0, $a0, $a2
    a2 = v0 | a0;                                               // 0x0054e658: or $a2, $v0, $a0
    v0 = 1;                                                     // 0x0054e65c: addiu $v0, $zero, 1
    a0 = 0x7000 << 16;                                          // 0x0054e660: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e664: dsll32 $v0, $v0, 0
    v0 = a2 | v0;                                               // 0x0054e668: or $v0, $a2, $v0
    g_70000028 = v0;  // Global at 0x70000028                   // 0x0054e66c: sd $v0, 0x28($at)
    at = 0x7000 << 16;                                          // 0x0054e670: lui $at, 0x7000
    g_70000030 = a1;  // Global at 0x70000030                   // 0x0054e674: sd $a1, 0x30($at)
    at = 0x7000 << 16;                                          // 0x0054e678: lui $at, 0x7000
    func_00193e90();  // 193e90                                 // 0x0054e67c: jal 0x193e90
    g_70000038 = v1;  // Global at 0x70000038                   // 0x0054e680: sd $v1, 0x38($at)
label_0x54e684:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054e684: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054e688: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054e68c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054e690: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e694: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e69c: lq $s0, 0($sp)
    return;                                                     // 0x0054e6a0: jr $ra
    sp = sp + 0x70;                                             // 0x0054e6a4: addiu $sp, $sp, 0x70
}