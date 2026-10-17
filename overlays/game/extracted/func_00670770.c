void func_00670770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00670770: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00670774: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00670778: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0067077c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00670780: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00670784: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670788: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067078c: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x00670790: jal 0x1afb10
    s0 = 0;                                                     // 0x00670794: move $s0, $zero
    v1 = 1;                                                     // 0x00670798: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6707c4;                          // 0x0067079c: bne $v0, $v1, 0x6707c4
    at = 0x49 << 16;                                            // 0x006707a0: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006707a4: lbu $v0, 0x12bd($at)
    if (v0 == 0) goto label_0x6707c4;                           // 0x006707a8: beqz $v0, 0x6707c4
    /* nop */                                                   // 0x006707ac: nop 
    at = ((unsigned)v0 < (unsigned)3) ? 1 : 0;                  // 0x006707b0: sltiu $at, $v0, 3
    if (at != 0) goto label_0x6707c4;                           // 0x006707b4: bnez $at, 0x6707c4
    s0 = v0;                                                    // 0x006707b8: move $s0, $v0
    goto label_0x6708ac;                                        // 0x006707bc: b 0x6708ac
    v0 = 0;                                                     // 0x006707c0: move $v0, $zero
label_0x6707c4:
    v0 = s0 << 4;                                               // 0x006707c4: sll $v0, $s0, 4
    s3 = *(uint8_t*)((s4) + 4);                                 // 0x006707c8: lbu $s3, 4($s4)
    a0 = v0 + s0;                                               // 0x006707cc: addu $a0, $v0, $s0
    v1 = a0 << 2;                                               // 0x006707d0: sll $v1, $a0, 2
    v0 = 0x39 << 16;                                            // 0x006707d4: lui $v0, 0x39
    v1 = a0 + v1;                                               // 0x006707d8: addu $v1, $a0, $v1
    v0 = 0x00388df0;  // v0 + -0x7210                           // 0x006707dc: addiu $v0, $v0, -0x7210
    v1 = v1 << 5;                                               // 0x006707e0: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x006707e4: addu $v1, $v0, $v1
    v0 = s3 << 4;                                               // 0x006707e8: sll $v0, $s3, 4
    v0 = v0 + s3;                                               // 0x006707ec: addu $v0, $v0, $s3
    v0 = v0 << 4;                                               // 0x006707f0: sll $v0, $v0, 4
    s1 = v0 + v1;                                               // 0x006707f4: addu $s1, $v0, $v1
    v0 = *(uint8_t*)(s1);                                       // 0x006707f8: lbu $v0, 0($s1)
    if (v0 == 0) goto label_0x67080c;                           // 0x006707fc: beqz $v0, 0x67080c
    s2 = *(uint8_t*)(s4);                                       // 0x00670800: lbu $s2, 0($s4)
    goto label_0x6708ac;                                        // 0x00670804: b 0x6708ac
    v0 = 0;                                                     // 0x00670808: move $v0, $zero
label_0x67080c:
    a0 = s1;                                                    // 0x0067080c: move $a0, $s1
    a1 = 0;                                                     // 0x00670810: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00670814: jal 0x107c70
    a2 = 0x110;                                                 // 0x00670818: addiu $a2, $zero, 0x110
    if (s0 != 0) goto label_0x670858;                           // 0x0067081c: bnez $s0, 0x670858
    v0 = s2 & 0xff;                                             // 0x00670820: andi $v0, $s2, 0xff
    v0 = s2 & 0xff;                                             // 0x00670824: andi $v0, $s2, 0xff
    at = 0x49 << 16;                                            // 0x00670828: lui $at, 0x49
    v1 = v0 << 2;                                               // 0x0067082c: sll $v1, $v0, 2
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00670830: lbu $a3, 0x12bd($at)
    v0 = 0x72 << 16;                                            // 0x00670834: lui $v0, 0x72
    a0 = s3;                                                    // 0x00670838: move $a0, $s3
    v0 = 0x00718800;  // v0 + -0x7800                           // 0x0067083c: addiu $v0, $v0, -0x7800
    v0 = v0 + v1;                                               // 0x00670840: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x00670844: lw $a2, 0($v0)
    func_0058e0a0();  // 58e0a0                                 // 0x00670848: jal 0x58e0a0
    a1 = s2;                                                    // 0x0067084c: move $a1, $s2
    goto label_0x670884;                                        // 0x00670850: b 0x670884
    v1 = *(int32_t*)((s4) + 8);                                 // 0x00670854: lw $v1, 8($s4)
label_0x670858:
    at = 0x49 << 16;                                            // 0x00670858: lui $at, 0x49
    v1 = v0 << 2;                                               // 0x0067085c: sll $v1, $v0, 2
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00670860: lbu $a3, 0x12bd($at)
    v0 = 0x72 << 16;                                            // 0x00670864: lui $v0, 0x72
    a0 = s3;                                                    // 0x00670868: move $a0, $s3
    v0 = 0x00718830;  // v0 + -0x77d0                           // 0x0067086c: addiu $v0, $v0, -0x77d0
    v0 = v0 + v1;                                               // 0x00670870: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x00670874: lw $a2, 0($v0)
    func_0058e0a0();  // 58e0a0                                 // 0x00670878: jal 0x58e0a0
    a1 = s2;                                                    // 0x0067087c: move $a1, $s2
    v1 = *(int32_t*)((s4) + 8);                                 // 0x00670880: lw $v1, 8($s4)
label_0x670884:
    v0 = 0;                                                     // 0x00670884: move $v0, $zero
    *(uint32_t*)((s1) + 0x60) = v1;                             // 0x00670888: sw $v1, 0x60($s1)
    v1 = *(int32_t*)((s4) + 0xc);                               // 0x0067088c: lw $v1, 0xc($s4)
    *(uint32_t*)((s1) + 0x64) = v1;                             // 0x00670890: sw $v1, 0x64($s1)
    v1 = *(int32_t*)((s4) + 0x10);                              // 0x00670894: lw $v1, 0x10($s4)
    *(uint32_t*)((s1) + 0x68) = v1;                             // 0x00670898: sw $v1, 0x68($s1)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0067089c: lw $v1, 0x14($s4)
    *(uint32_t*)((s1) + 0x6c) = v1;                             // 0x006708a0: sw $v1, 0x6c($s1)
    v1 = *(int32_t*)((s4) + 0x18);                              // 0x006708a4: lw $v1, 0x18($s4)
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x006708a8: sw $v1, 0x70($s1)
label_0x6708ac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006708ac: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006708b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006708b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006708b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006708bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006708c0: lq $s0, 0($sp)
    return;                                                     // 0x006708c4: jr $ra
    sp = sp + 0x60;                                             // 0x006708c8: addiu $sp, $sp, 0x60
}