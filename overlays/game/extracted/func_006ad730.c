void func_006ad730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad730: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006ad734: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad738: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad73c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad740: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6ad7c0;                          // 0x006ad744: beq $v1, $a1, 0x6ad7c0
    s0 = a0;                                                    // 0x006ad748: move $s0, $a0
    if (v1 == 0) goto label_0x6ad75c;                           // 0x006ad74c: beqz $v1, 0x6ad75c
    /* nop */                                                   // 0x006ad750: nop 
    goto label_0x6ad8c0;                                        // 0x006ad754: b 0x6ad8c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad758: ld $ra, 0x10($sp)
label_0x6ad75c:
    v0 = v1 + 1;                                                // 0x006ad75c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad760: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006ad764: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad768: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006ad76c: jal 0x55efb0
    a0 = s0;                                                    // 0x006ad770: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x006ad774: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x6ad8bc;                           // 0x006ad778: blez $v1, 0x6ad8bc
    /* nop */                                                   // 0x006ad77c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006ad780: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x006ad784: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6ad7a0;                          // 0x006ad788: bne $v0, $a1, 0x6ad7a0
    a0 = s0;                                                    // 0x006ad78c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006ad790: lbu $v1, 0xbfd($s0)
    v0 = 4;                                                     // 0x006ad794: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6ad7b0;                          // 0x006ad798: beq $v1, $v0, 0x6ad7b0
    /* nop */                                                   // 0x006ad79c: nop 
label_0x6ad7a0:
    func_006154c0();  // 6154c0                                 // 0x006ad7a0: jal 0x6154c0
    a1 = 0;                                                     // 0x006ad7a4: move $a1, $zero
    goto label_0x6ad8bc;                                        // 0x006ad7a8: b 0x6ad8bc
    /* nop */                                                   // 0x006ad7ac: nop 
label_0x6ad7b0:
    func_006154c0();  // 6154c0                                 // 0x006ad7b0: jal 0x6154c0
    a0 = s0;                                                    // 0x006ad7b4: move $a0, $s0
    goto label_0x6ad8bc;                                        // 0x006ad7b8: b 0x6ad8bc
    /* nop */                                                   // 0x006ad7bc: nop 
label_0x6ad7c0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ad7c0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ad7c4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ad7c8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad7cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad7d0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ad7ec;                           // 0x006ad7d4: bgez $v0, 0x6ad7ec
    /* nop */                                                   // 0x006ad7d8: nop 
    func_006af250();  // 6af250                                 // 0x006ad7dc: jal 0x6af250
    /* nop */                                                   // 0x006ad7e0: nop 
    goto label_0x6ad898;                                        // 0x006ad7e4: b 0x6ad898
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ad7e8: lbu $a1, 0xbb9($s0)
label_0x6ad7ec:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006ad7ec: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x006ad7f0: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ad7f4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6ad810;                         // 0x006ad7f8: bc1f 0x6ad810
    /* nop */                                                   // 0x006ad7fc: nop 
    func_006af250();  // 6af250                                 // 0x006ad800: jal 0x6af250
    /* nop */                                                   // 0x006ad804: nop 
    goto label_0x6ad894;                                        // 0x006ad808: b 0x6ad894
    /* nop */                                                   // 0x006ad80c: nop 
label_0x6ad810:
    func_006b0940();  // 6b0940                                 // 0x006ad810: jal 0x6b0940
    /* nop */                                                   // 0x006ad814: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x006ad818: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006ad81c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x6ad894;                           // 0x006ad820: bnez $v0, 0x6ad894
    /* nop */                                                   // 0x006ad824: nop 
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x006ad828: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x6ad87c;                           // 0x006ad82c: blez $v0, 0x6ad87c
    a0 = s0 + 0x38;                                             // 0x006ad830: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006ad834: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x006ad838: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x006ad83c: dsll32 $v1, $v0, 0x10
    a1 = 0x16c;                                                 // 0x006ad840: addiu $a1, $zero, 0x16c
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006ad844: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ad848: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006ad84c: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x006ad850: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006ad854: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006ad858: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ad85c: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x006ad860: move $a0, $s0
    a1 = 1;                                                     // 0x006ad864: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x006ad868: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x006ad86c: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ad870: sh $v0, 0x92($s0)
    goto label_0x6ad894;                                        // 0x006ad874: b 0x6ad894
    /* nop */                                                   // 0x006ad878: nop 
label_0x6ad87c:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006ad87c: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x006ad880: jal 0x6115b0
    a1 = 0x16c;                                                 // 0x006ad884: addiu $a1, $zero, 0x16c
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ad888: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006ad88c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ad890: sh $v0, 0x92($s0)
label_0x6ad894:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ad894: lbu $a1, 0xbb9($s0)
label_0x6ad898:
    v0 = 0x73 << 16;                                            // 0x006ad898: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006ad89c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006ad8a0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ad8a4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ad8a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ad8ac: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ad8b0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006ad8b4: jal 0x55eb00
    a0 = s0;                                                    // 0x006ad8b8: move $a0, $s0
label_0x6ad8bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad8bc: ld $ra, 0x10($sp)
label_0x6ad8c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad8c0: lq $s0, 0($sp)
    return;                                                     // 0x006ad8c4: jr $ra
    sp = sp + 0x20;                                             // 0x006ad8c8: addiu $sp, $sp, 0x20
}