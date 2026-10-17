void func_005eb7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eb7e0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005eb7e4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eb7e8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005eb7ec: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005eb7f0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005eb7f4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005eb7f8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005eb7fc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5eb8d4;                          // 0x005eb800: beq $v1, $a1, 0x5eb8d4
    s0 = a0;                                                    // 0x005eb804: move $s0, $a0
    if (v1 == 0) goto label_0x5eb818;                           // 0x005eb808: beqz $v1, 0x5eb818
    /* nop */                                                   // 0x005eb80c: nop 
    goto label_0x5eb974;                                        // 0x005eb810: b 0x5eb974
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb814: ld $ra, 0x10($sp)
label_0x5eb818:
    v1 = v1 + 1;                                                // 0x005eb818: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005eb81c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005eb820: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005eb824: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005eb828: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005eb82c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005eb830: mtc1 $v0, $f1
    /* nop */                                                   // 0x005eb834: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005eb838: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005eb83c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005eb840: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005eb844: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005eb848: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005eb84c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005eb850: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005eb854: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005eb858: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005eb85c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005eb860: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005eb864: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005eb868: mtc1 $v0, $f1
    /* nop */                                                   // 0x005eb86c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005eb870: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005eb874: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005eb878: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005eb87c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005eb880: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005eb884: div $zero, $v0, $v1
    /* nop */                                                   // 0x005eb888: nop 
    /* nop */                                                   // 0x005eb88c: nop 
    v0 = lo;                                                    // 0x005eb890: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005eb894: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005eb898: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5eb8bc;                           // 0x005eb89c: beqz $v0, 0x5eb8bc
    /* nop */                                                   // 0x005eb8a0: nop 
    func_005f0c30();  // 5f0c30                                 // 0x005eb8a4: jal 0x5f0c30
    a1 = 3;                                                     // 0x005eb8a8: addiu $a1, $zero, 3
    func_0055efb0();  // 55efb0                                 // 0x005eb8ac: jal 0x55efb0
    a0 = s0;                                                    // 0x005eb8b0: move $a0, $s0
    goto label_0x5eb970;                                        // 0x005eb8b4: b 0x5eb970
    /* nop */                                                   // 0x005eb8b8: nop 
label_0x5eb8bc:
    func_005f0c30();  // 5f0c30                                 // 0x005eb8bc: jal 0x5f0c30
    /* nop */                                                   // 0x005eb8c0: nop 
    func_0055efb0();  // 55efb0                                 // 0x005eb8c4: jal 0x55efb0
    a0 = s0;                                                    // 0x005eb8c8: move $a0, $s0
    goto label_0x5eb970;                                        // 0x005eb8cc: b 0x5eb970
    /* nop */                                                   // 0x005eb8d0: nop 
label_0x5eb8d4:
    v0 = 0x3f80 << 16;                                          // 0x005eb8d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb8d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb8dc: jal 0x55eb00
    /* nop */                                                   // 0x005eb8e0: nop 
    a0 = s0 + 0x38;                                             // 0x005eb8e4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005eb8e8: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005eb8ec: jal 0x3434f0
    a2 = a0;                                                    // 0x005eb8f0: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb8f4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005eb8f8: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005eb8fc: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005eb900: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005eb904: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005eb908: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005eb90c: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eb910: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eb914: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5eb970;                            // 0x005eb918: bgtz $v1, 0x5eb970
    /* nop */                                                   // 0x005eb91c: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005eb920: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005eb924: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005eb928: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005eb92c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005eb930: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005eb934: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005eb938: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005eb93c: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005eb940: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005eb944: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005eb948: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005eb94c: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005eb950: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005eb954: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005eb958: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005eb95c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005eb960: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005eb964: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005eb968: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005eb96c: sh $v1, 0xe($s0)
label_0x5eb970:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb970: ld $ra, 0x10($sp)
label_0x5eb974:
    s0 = *(vec128_t*)(sp);                                      // 0x005eb974: lq $s0, 0($sp)
    return;                                                     // 0x005eb978: jr $ra
    sp = sp + 0x20;                                             // 0x005eb97c: addiu $sp, $sp, 0x20
}