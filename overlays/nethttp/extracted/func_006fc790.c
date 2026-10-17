void func_006fc790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fc790: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fc794: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc798: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fc79c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc7a0: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006fc7a4: move $s2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fc7a8: sd $ra, 0x40($sp)
    s1 = a1;                                                    // 0x006fc7ac: move $s1, $a1
    if (s3 == 0) goto label_0x6fc7c8;                           // 0x006fc7b0: beqz $s3, 0x6fc7c8
    *(uint64_t*)(sp) = s0;                                      // 0x006fc7b4: sd $s0, 0($sp)
    func_006da340();  // 6da340                                 // 0x006fc7b8: jal 0x6da340
    /* nop */                                                   // 0x006fc7bc: nop 
    if (v0 == 0) goto label_0x6fc89c;                           // 0x006fc7c0: beqz $v0, 0x6fc89c
    v0 = 1;                                                     // 0x006fc7c4: addiu $v0, $zero, 1
label_0x6fc7c8:
    goto label_0x6fc7d4;                                        // 0x006fc7c8: b 0x6fc7d4
    s0 = 0;                                                     // 0x006fc7cc: move $s0, $zero
label_0x6fc7d0:
    s0 = s0 + 1;                                                // 0x006fc7d0: addiu $s0, $s0, 1
label_0x6fc7d4:
    v0 = *(int32_t*)(s1);                                       // 0x006fc7d4: lw $v0, 0($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fc7d8: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fc810;                           // 0x006fc7dc: beqz $v0, 0x6fc810
    v0 = s0 << 2;                                               // 0x006fc7e0: sll $v0, $s0, 2
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fc7e4: lw $v1, 4($s1)
    v0 = v0 + v1;                                               // 0x006fc7e8: addu $v0, $v0, $v1
    func_006fb360();  // 6fb360                                 // 0x006fc7ec: jal 0x6fb360
    a0 = *(int32_t*)(v0);                                       // 0x006fc7f0: lw $a0, 0($v0)
    s2 = v0;                                                    // 0x006fc7f4: move $s2, $v0
    if (s2 == 0) goto label_0x6fc838;                           // 0x006fc7f8: beqz $s2, 0x6fc838
    a0 = 0xb;                                                   // 0x006fc7fc: addiu $a0, $zero, 0xb
    func_006da340();  // 6da340                                 // 0x006fc800: jal 0x6da340
    a0 = s2;                                                    // 0x006fc804: move $a0, $s2
    if (v0 != 0) { s2 = 0; goto label_0x6fc7d0; }               // 0x006fc808: bnezl $v0, 0x6fc7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc80c: move $s2, $zero
label_0x6fc810:
    if (s2 != 0) goto label_0x6fc854;                           // 0x006fc810: bnez $s2, 0x6fc854
    s0 = s0 + -1;                                               // 0x006fc814: addiu $s0, $s0, -1
    a0 = 0xb;                                                   // 0x006fc818: addiu $a0, $zero, 0xb
    a1 = 0xdf;                                                  // 0x006fc81c: addiu $a1, $zero, 0xdf
    a2 = 0xa1;                                                  // 0x006fc820: addiu $a2, $zero, 0xa1
    a3 = 0;                                                     // 0x006fc824: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fc828: jal 0x6d3230
    t0 = 0;                                                     // 0x006fc82c: move $t0, $zero
    goto label_0x6fc89c;                                        // 0x006fc830: b 0x6fc89c
    v0 = 0;                                                     // 0x006fc834: move $v0, $zero
label_0x6fc838:
    a1 = 0xdf;                                                  // 0x006fc838: addiu $a1, $zero, 0xdf
    a2 = 0xa2;                                                  // 0x006fc83c: addiu $a2, $zero, 0xa2
    a3 = 0;                                                     // 0x006fc840: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fc844: jal 0x6d3230
    t0 = 0;                                                     // 0x006fc848: move $t0, $zero
    goto label_0x6fc89c;                                        // 0x006fc84c: b 0x6fc89c
    v0 = 0;                                                     // 0x006fc850: move $v0, $zero
label_0x6fc854:
    if (s0 < 0) goto label_0x6fc888;                            // 0x006fc854: bltz $s0, 0x6fc888
    /* nop */                                                   // 0x006fc858: nop 
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fc85c: lw $v1, 4($s1)
label_0x6fc860:
    v0 = s0 << 2;                                               // 0x006fc860: sll $v0, $s0, 2
    s0 = s0 + -1;                                               // 0x006fc864: addiu $s0, $s0, -1
    v0 = v0 + v1;                                               // 0x006fc868: addu $v0, $v0, $v1
    func_006fb360();  // 6fb360                                 // 0x006fc86c: jal 0x6fb360
    a0 = *(int32_t*)(v0);                                       // 0x006fc870: lw $a0, 0($v0)
    a0 = v0;                                                    // 0x006fc874: move $a0, $v0
    func_006da208();  // 6da208                                 // 0x006fc878: jal 0x6da208
    a1 = s2;                                                    // 0x006fc87c: move $a1, $s2
    if (s0 >= 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6fc860; }  // 0x006fc880: bgezl $s0, 0x6fc860
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc884: lw $v1, 4($s1)
label_0x6fc888:
    if (s3 == 0) goto label_0x6fc898;                           // 0x006fc888: beqz $s3, 0x6fc898
    a0 = s3;                                                    // 0x006fc88c: move $a0, $s3
    func_006da208();  // 6da208                                 // 0x006fc890: jal 0x6da208
    a1 = s2;                                                    // 0x006fc894: move $a1, $s2
label_0x6fc898:
    v0 = 1;                                                     // 0x006fc898: addiu $v0, $zero, 1
label_0x6fc89c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fc89c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fc8a0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc8a4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc8a8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc8ac: ld $s0, 0($sp)
    return;                                                     // 0x006fc8b0: jr $ra
    sp = sp + 0x50;                                             // 0x006fc8b4: addiu $sp, $sp, 0x50
}