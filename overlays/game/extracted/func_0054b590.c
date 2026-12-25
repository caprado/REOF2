/** @category game/physics @status complete @author caprado */
void func_0054b590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0054b590: addiu $sp, $sp, -0xa0
    at = 0x39 << 16;                                            // 0x0054b594: lui $at, 0x39
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0054b598: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x0054b59c: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x0054b5a0: sq $s3, 0x50($sp)
    s4 = a0;                                                    // 0x0054b5a4: move $s4, $a0
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x0054b5a8: sq $s2, 0x40($sp)
    s3 = a1;                                                    // 0x0054b5ac: move $s3, $a1
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0054b5b0: sq $s1, 0x30($sp)
    s2 = a2;                                                    // 0x0054b5b4: move $s2, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0054b5b8: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0054b5bc: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0054b5c0: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054b5c4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054b5c8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054b5cc: swc1 $f20, 0($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x0054b5d0: sw $zero, 0($a2)
    v0 = g_00394fb8;  // Global at 0x00394fb8                   // 0x0054b5d4: lw $v0, 0x4fb8($at)
    if (v0 < 0) goto label_0x54b5ec;                            // 0x0054b5d8: bltz $v0, 0x54b5ec
    s1 = 0;                                                     // 0x0054b5dc: move $s1, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054b5e0: mtc1 $v0, $f0
    goto label_0x54b608;                                        // 0x0054b5e4: b 0x54b608
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054b5e8: cvt.s.w $f0, $f0
label_0x54b5ec:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054b5ec: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054b5f0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054b5f4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054b5f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054b5fc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054b600: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054b604: add.s $f0, $f0, $f0
label_0x54b608:
    at = 0x39 << 16;                                            // 0x0054b608: lui $at, 0x39
    s0 = sp + 0x98;                                             // 0x0054b60c: addiu $s0, $sp, 0x98
    v0 = g_00394fbc;  // Global at 0x00394fbc                   // 0x0054b610: lw $v0, 0x4fbc($at)
    if (v0 < 0) goto label_0x54b628;                            // 0x0054b614: bltz $v0, 0x54b628
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x0054b618: swc1 $f0, 0x90($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054b61c: mtc1 $v0, $f0
    goto label_0x54b644;                                        // 0x0054b620: b 0x54b644
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054b624: cvt.s.w $f0, $f0
label_0x54b628:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054b628: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054b62c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054b630: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054b634: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054b638: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054b63c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054b640: add.s $f0, $f0, $f0
label_0x54b644:
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054b644: swc1 $f0, 0($s0)
    a0 = sp + 0x90;                                             // 0x0054b648: addiu $a0, $sp, 0x90
    func_00191a70();  // 191a70                                 // 0x0054b64c: jal 0x191a70
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x0054b650: sw $zero, 0x94($sp)
    v0 = 0x4000 << 16;                                          // 0x0054b654: lui $v0, 0x4000
    a0 = sp + 0x90;                                             // 0x0054b658: addiu $a0, $sp, 0x90
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0054b65c: mtc1 $v0, $f2
    FPU_F21 = *(float*)(s4);  // Load float                     // 0x0054b660: lwc1 $f21, 0($s4)
    FPU_F22 = FPU_F0 / FPU_F2;                                  // 0x0054b664: div.s $f22, $f0, $f2
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054b668: lwc1 $f1, 0($s3)
    FPU_F20 = *(float*)((s4) + 8);  // Load float               // 0x0054b66c: lwc1 $f20, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F21;                                  // 0x0054b670: sub.s $f0, $f1, $f21
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x0054b674: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054b678: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x0054b67c: lwc1 $f0, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054b680: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x0054b684: jal 0x191a70
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054b688: swc1 $f0, 0($s0)
    FPU_F23 = FPU_F0;                                           // 0x0054b68c: mov.s $f23, $f0
    func_00191b30();  // 191b30                                 // 0x0054b690: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x0054b694: addiu $a0, $sp, 0x90
    FPU_F24 = 0;  // move to FPU (bit copy)                     // 0x0054b698: mtc1 $zero, $f24
    s0 = sp + 0x88;                                             // 0x0054b69c: addiu $s0, $sp, 0x88
label_0x54b6a0:
    a0 = sp + 0x80;                                             // 0x0054b6a0: addiu $a0, $sp, 0x80
label_0x54b6a4:
    a1 = sp + 0x90;                                             // 0x0054b6a4: addiu $a1, $sp, 0x90
    func_003435d0();  // 3435d0                                 // 0x0054b6a8: jal 0x3435d0
    FPU_F12 = FPU_F24;                                          // 0x0054b6ac: mov.s $f12, $f24
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x0054b6b0: lwc1 $f1, 0x80($sp)
    at = 0x39 << 16;                                            // 0x0054b6b4: lui $at, 0x39
    a1 = g_00394fc8;  // Global at 0x00394fc8                   // 0x0054b6b8: lw $a1, 0x4fc8($at)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054b6bc: lwc1 $f0, 0($s0)
    FPU_F1 = FPU_F21 + FPU_F1;                                  // 0x0054b6c0: add.s $f1, $f21, $f1
    at = 0x39 << 16;                                            // 0x0054b6c4: lui $at, 0x39
    a0 = g_00394fb8;  // Global at 0x00394fb8                   // 0x0054b6c8: lw $a0, 0x4fb8($at)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054b6cc: cvt.w.s $f1, $f1
    at = 0x39 << 16;                                            // 0x0054b6d0: lui $at, 0x39
    v1 = g_00394fcc;  // Global at 0x00394fcc                   // 0x0054b6d4: lw $v1, 0x4fcc($at)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054b6d8: mfc1 $a2, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x0054b6dc: add.s $f0, $f20, $f0
    a1 = a2 - a1;                                               // 0x0054b6e0: subu $a1, $a2, $a1
    lo = (unsigned)a1 / (unsigned)a0; hi = (unsigned)a1 % (unsigned)a0;  // 0x0054b6e4: divu $zero, $a1, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054b6e8: cvt.w.s $f0, $f0
    at = 0x39 << 16;                                            // 0x0054b6ec: lui $at, 0x39
    v0 = g_00394fbc;  // Global at 0x00394fbc                   // 0x0054b6f0: lw $v0, 0x4fbc($at)
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054b6f4: mfc1 $a0, $f0
    a2 = lo;                                                    // 0x0054b6f8: mflo $a2
    v1 = a0 - v1;                                               // 0x0054b6fc: subu $v1, $a0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x0054b700: divu $zero, $v1, $v0
    /* nop */                                                   // 0x0054b704: nop 
    /* nop */                                                   // 0x0054b708: nop 
    a1 = lo;                                                    // 0x0054b70c: mflo $a1
    if (a2 < 0) goto label_0x54b7a0;                            // 0x0054b710: bltz $a2, 0x54b7a0
    v0 = s1;                                                    // 0x0054b714: move $v0, $s1
    if (a1 < 0) goto label_0x54b79c;                            // 0x0054b718: bltz $a1, 0x54b79c
    at = 0x39 << 16;                                            // 0x0054b71c: lui $at, 0x39
    v0 = g_00394fc0;  // Global at 0x00394fc0                   // 0x0054b720: lw $v0, 0x4fc0($at)
    at = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x0054b724: sltu $at, $a2, $v0
    if (at == 0) goto label_0x54b79c;                           // 0x0054b728: beqz $at, 0x54b79c
    /* nop */                                                   // 0x0054b72c: nop 
    at = 0x39 << 16;                                            // 0x0054b730: lui $at, 0x39
    v0 = g_00394fc4;  // Global at 0x00394fc4                   // 0x0054b734: lw $v0, 0x4fc4($at)
    at = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x0054b738: sltu $at, $a1, $v0
    if (at == 0) goto label_0x54b79c;                           // 0x0054b73c: beqz $at, 0x54b79c
    at = 0x39 << 16;                                            // 0x0054b740: lui $at, 0x39
    a0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x0054b744: mult $a0, $a2, $v0
    v1 = g_00394fd0;  // Global at 0x00394fd0                   // 0x0054b748: lw $v1, 0x4fd0($at)
    a0 = a1 + a0;                                               // 0x0054b74c: addu $a0, $a1, $a0
    v0 = *(int32_t*)(s2);                                       // 0x0054b750: lw $v0, 0($s2)
    a0 = a0 << 2;                                               // 0x0054b754: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054b758: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054b75c: lw $v1, 0($v1)
    if (v0 == v1) goto label_0x54b778;                          // 0x0054b760: beq $v0, $v1, 0x54b778
    /* nop */                                                   // 0x0054b764: nop 
    *(uint32_t*)(s2) = v1;                                      // 0x0054b768: sw $v1, 0($s2)
    s1 = s1 + 1;                                                // 0x0054b76c: addiu $s1, $s1, 1
    s2 = s2 + 4;                                                // 0x0054b770: addiu $s2, $s2, 4
    *(uint32_t*)(s2) = 0;                                       // 0x0054b774: sw $zero, 0($s2)
label_0x54b778:
    FPU_cond = (FPU_F24 == FPU_F23);                            // 0x0054b778: c.eq.s $f24, $f23
    if (FPU_cond) goto label_0x54b79c;                          // 0x0054b77c: bc1t 0x54b79c
    /* nop */                                                   // 0x0054b780: nop 
    FPU_F24 = FPU_F24 + FPU_F22;                                // 0x0054b784: add.s $f24, $f24, $f22
    FPU_cond = (FPU_F24 <= FPU_F23);                            // 0x0054b788: c.le.s $f24, $f23
    if (FPU_cond) goto label_0x54b6a4;                          // 0x0054b78c: bc1t 0x54b6a4
    a0 = sp + 0x80;                                             // 0x0054b790: addiu $a0, $sp, 0x80
    goto label_0x54b6a0;                                        // 0x0054b794: b 0x54b6a0
    FPU_F24 = FPU_F23;                                          // 0x0054b798: mov.s $f24, $f23
label_0x54b79c:
    v0 = s1;                                                    // 0x0054b79c: move $v0, $s1
label_0x54b7a0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0054b7a0: ld $ra, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x0054b7a4: lq $s4, 0x60($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0054b7a8: lwc1 $f24, 0x10($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x0054b7ac: lq $s3, 0x50($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0054b7b0: lwc1 $f23, 0xc($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x0054b7b4: lq $s2, 0x40($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054b7b8: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0054b7bc: lq $s1, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054b7c0: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b7c4: lq $s0, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054b7c8: lwc1 $f20, 0($sp)
    return;                                                     // 0x0054b7cc: jr $ra
    sp = sp + 0xa0;                                             // 0x0054b7d0: addiu $sp, $sp, 0xa0
}