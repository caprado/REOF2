void func_0055d7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055d7f0: addiu $sp, $sp, -0x30
    a2 = 0x64 << 16;                                            // 0x0055d7f4: lui $a2, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d7f8: sd $ra, 0x10($sp)
    a2 = 0x00638bb0;  // a2 + -0x7450                           // 0x0055d7fc: addiu $a2, $a2, -0x7450
    *(vec128_t*)(sp) = s0;                                      // 0x0055d800: sq $s0, 0($sp)
    v1 = g_00638bd0;  // Global at 0x00638bd0                   // 0x0055d804: lbu $v1, 0x20($a2)
    if (v1 == 0) goto label_0x55d960;                           // 0x0055d808: beqz $v1, 0x55d960
    /* nop */                                                   // 0x0055d80c: nop 
    a1 = g_00638bd1;  // Global at 0x00638bd1                   // 0x0055d810: lbu $a1, 0x21($a2)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x0055d814: sltiu $at, $a1, 6
    if (at == 0) goto label_0x55d960;                           // 0x0055d818: beqz $at, 0x55d960
    a0 = 0x5f << 16;                                            // 0x0055d81c: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0055d820: sll $v1, $a1, 2
    a0 = 0x005f1800;  // a0 + 0x1800                            // 0x0055d824: addiu $a0, $a0, 0x1800
    v1 = v1 + a0;                                               // 0x0055d828: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055d82c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055d830: jr $v1
    /* nop */                                                   // 0x0055d834: nop 
label_0x55d838:
    v0 = 2;                                                     // 0x0055d838: addiu $v0, $zero, 2
    a0 = 0x64 << 16;                                            // 0x0055d83c: lui $a0, 0x64
    *(uint8_t*)((a2) + 0x21) = v0;                              // 0x0055d840: sb $v0, 0x21($a2)
    a0 = 0x0063903a;  // a0 + -0x6fc6                           // 0x0055d844: addiu $a0, $a0, -0x6fc6
    func_0055e510();  // 55e510                                 // 0x0055d848: jal 0x55e510
    *(uint8_t*)((a2) + 0x22) = 0;                               // 0x0055d84c: sb $zero, 0x22($a2)
    at = 0x64 << 16;                                            // 0x0055d850: lui $at, 0x64
    v1 = g_0063907b;  // Global at 0x0063907b                   // 0x0055d854: lb $v1, -0x6f85($at)
    if (v1 == 0) goto label_0x55d960;                           // 0x0055d858: beqz $v1, 0x55d960
    at = 0x64 << 16;                                            // 0x0055d85c: lui $at, 0x64
    v1 = 1;                                                     // 0x0055d860: addiu $v1, $zero, 1
    a0 = g_00641341;  // Global at 0x00641341                   // 0x0055d864: lbu $a0, 0x1341($at)
    if (a0 != v1) goto label_0x55d960;                          // 0x0055d868: bne $a0, $v1, 0x55d960
    a0 = 0x64 << 16;                                            // 0x0055d86c: lui $a0, 0x64
    func_0055e590();  // 55e590                                 // 0x0055d870: jal 0x55e590
    a0 = 0x0063907b;  // a0 + -0x6f85                           // 0x0055d874: addiu $a0, $a0, -0x6f85
    goto label_0x55d964;                                        // 0x0055d878: b 0x55d964
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d87c: ld $ra, 0x10($sp)
label_0x55d880:
    v1 = 4;                                                     // 0x0055d880: addiu $v1, $zero, 4
    s0 = 0;                                                     // 0x0055d884: move $s0, $zero
    goto label_0x55d8cc;                                        // 0x0055d888: b 0x55d8cc
    *(uint8_t*)((a2) + 0x21) = v1;                              // 0x0055d88c: sb $v1, 0x21($a2)
label_0x55d890:
    a1 = 0x63 << 16;                                            // 0x0055d890: lui $a1, 0x63
    a0 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x0055d894: mult $a0, $s0, $v1
    a1 = 0x00637cc0;  // a1 + 0x7cc0                            // 0x0055d898: addiu $a1, $a1, 0x7cc0
    at = 1 << 16;                                               // 0x0055d89c: lui $at, 1
    a0 = a1 + a0;                                               // 0x0055d8a0: addu $a0, $a1, $a0
    v1 = 1;                                                     // 0x0055d8a4: addiu $v1, $zero, 1
    at = a0 + at;                                               // 0x0055d8a8: addu $at, $a0, $at
    a0 = *(uint8_t*)((at) + -0x693b);                           // 0x0055d8ac: lbu $a0, -0x693b($at)
    if (a0 != v1) goto label_0x55d8c8;                          // 0x0055d8b0: bne $a0, $v1, 0x55d8c8
    /* nop */                                                   // 0x0055d8b4: nop 
    v0 = a1 + s0;                                               // 0x0055d8b8: addu $v0, $a1, $s0
    a1 = *(uint8_t*)((v0) + 0x13c4);                            // 0x0055d8bc: lbu $a1, 0x13c4($v0)
    func_0055e610();  // 55e610                                 // 0x0055d8c0: jal 0x55e610
    a0 = s0 & 0xff;                                             // 0x0055d8c4: andi $a0, $s0, 0xff
label_0x55d8c8:
    s0 = s0 + 1;                                                // 0x0055d8c8: addiu $s0, $s0, 1
label_0x55d8cc:
    at = 0x64 << 16;                                            // 0x0055d8cc: lui $at, 0x64
    v1 = g_00641342;  // Global at 0x00641342                   // 0x0055d8d0: lbu $v1, 0x1342($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0055d8d4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x55d890;                           // 0x0055d8d8: bnez $v1, 0x55d890
    v1 = 0x14a5;                                                // 0x0055d8dc: addiu $v1, $zero, 0x14a5
    goto label_0x55d960;                                        // 0x0055d8e0: b 0x55d960
    /* nop */                                                   // 0x0055d8e4: nop 
label_0x55d8e8:
    v0 = a1 + 1;                                                // 0x0055d8e8: addiu $v0, $a1, 1
    a0 = 0x56 << 16;                                            // 0x0055d8ec: lui $a0, 0x56
    a0 = 0x0055d7b0;  // a0 + -0x2850                           // 0x0055d8f0: addiu $a0, $a0, -0x2850
    func_0055ab90();  // 55ab90                                 // 0x0055d8f4: jal 0x55ab90
    *(uint8_t*)((a2) + 0x21) = v0;                              // 0x0055d8f8: sb $v0, 0x21($a2)
    goto label_0x55d960;                                        // 0x0055d8fc: b 0x55d960
    /* nop */                                                   // 0x0055d900: nop 
label_0x55d904:
    a0 = *(uint8_t*)((a2) + 0x22);                              // 0x0055d904: lbu $a0, 0x22($a2)
    v1 = 1;                                                     // 0x0055d908: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55d938;                          // 0x0055d90c: bne $a0, $v1, 0x55d938
    v1 = 2;                                                     // 0x0055d910: addiu $v1, $zero, 2
    *(uint8_t*)((sp) + 0x28) = 0;                               // 0x0055d914: sb $zero, 0x28($sp)
    *(uint8_t*)((a2) + 0x20) = 0;                               // 0x0055d918: sb $zero, 0x20($a2)
    *(uint8_t*)((a2) + 0x21) = 0;                               // 0x0055d91c: sb $zero, 0x21($a2)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0055d920: lw $v0, 4($a2)
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x0055d924: ld $a0, 0x28($sp)
    /* call function at address in v0 */                        // 0x0055d928: jalr $v0
    a1 = sp + 0x28;                                             // 0x0055d92c: addiu $a1, $sp, 0x28
    goto label_0x55d960;                                        // 0x0055d930: b 0x55d960
    /* nop */                                                   // 0x0055d934: nop 
label_0x55d938:
    if (a0 != v1) goto label_0x55d960;                          // 0x0055d938: bne $a0, $v1, 0x55d960
    /* nop */                                                   // 0x0055d93c: nop 
    v0 = -1;                                                    // 0x0055d940: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x28) = v0;                              // 0x0055d944: sb $v0, 0x28($sp)
    *(uint8_t*)((a2) + 0x20) = 0;                               // 0x0055d948: sb $zero, 0x20($a2)
    *(uint8_t*)((a2) + 0x21) = 0;                               // 0x0055d94c: sb $zero, 0x21($a2)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0055d950: lw $v0, 4($a2)
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x0055d954: ld $a0, 0x28($sp)
    /* call function at address in v0 */                        // 0x0055d958: jalr $v0
    a1 = sp + 0x28;                                             // 0x0055d95c: addiu $a1, $sp, 0x28
label_0x55d960:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d960: ld $ra, 0x10($sp)
label_0x55d964:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d964: lq $s0, 0($sp)
    return;                                                     // 0x0055d968: jr $ra
    sp = sp + 0x30;                                             // 0x0055d96c: addiu $sp, $sp, 0x30
}