void func_0056f550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056f550: addiu $sp, $sp, -0x30
    at = 4 << 16;                                               // 0x0056f554: lui $at, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056f558: sd $ra, 0x20($sp)
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056f55c: ori $at, $at, 0xf47c
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056f560: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056f564: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056f568: move $s1, $a0
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f56c: lw $v0, -0x5d98($gp)
    s0 = a2;                                                    // 0x0056f570: move $s0, $a2
    a1 = s1;                                                    // 0x0056f574: move $a1, $s1
    func_0056e710();  // 56e710                                 // 0x0056f578: jal 0x56e710
    a0 = v0 + at;                                               // 0x0056f57c: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x56f5d8;                           // 0x0056f580: beqz $v0, 0x56f5d8
    /* nop */                                                   // 0x0056f584: nop 
    v1 = *(int32_t*)((v0) + 0x104);                             // 0x0056f588: lw $v1, 0x104($v0)
    a0 = 5;                                                     // 0x0056f58c: addiu $a0, $zero, 5
    if (v1 != a0) goto label_0x56f5d0;                          // 0x0056f590: bne $v1, $a0, 0x56f5d0
    at = 0x67 << 16;                                            // 0x0056f594: lui $at, 0x67
    v1 = g_00671a30;  // Global at 0x00671a30                   // 0x0056f598: lbu $v1, 0x1a30($at)
    if (v1 != a0) goto label_0x56f5c8;                          // 0x0056f59c: bne $v1, $a0, 0x56f5c8
    v1 = 2;                                                     // 0x0056f5a0: addiu $v1, $zero, 2
    v1 = *(uint8_t*)(s0);                                       // 0x0056f5a4: lbu $v1, 0($s0)
    a0 = *(uint8_t*)((v0) + 0x108);                             // 0x0056f5a8: lbu $a0, 0x108($v0)
    if (a0 == v1) goto label_0x56f5c4;                          // 0x0056f5ac: beq $a0, $v1, 0x56f5c4
    a0 = v0;                                                    // 0x0056f5b0: move $a0, $v0
    func_0056e980();  // 56e980                                 // 0x0056f5b4: jal 0x56e980
    /* nop */                                                   // 0x0056f5b8: nop 
    goto label_0x56f63c;                                        // 0x0056f5bc: b 0x56f63c
    v0 = 0;                                                     // 0x0056f5c0: move $v0, $zero
label_0x56f5c4:
    v1 = 2;                                                     // 0x0056f5c4: addiu $v1, $zero, 2
label_0x56f5c8:
    goto label_0x56f63c;                                        // 0x0056f5c8: b 0x56f63c
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056f5cc: sw $v1, 0x104($v0)
label_0x56f5d0:
    goto label_0x56f63c;                                        // 0x0056f5d0: b 0x56f63c
    v0 = 0;                                                     // 0x0056f5d4: move $v0, $zero
label_0x56f5d8:
    if (v0 != 0) goto label_0x56f638;                           // 0x0056f5d8: bnez $v0, 0x56f638
    v1 = 3;                                                     // 0x0056f5dc: addiu $v1, $zero, 3
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f5e0: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f5e4: lui $at, 4
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056f5e8: ori $at, $at, 0xf47c
    a1 = s1;                                                    // 0x0056f5ec: move $a1, $s1
    func_0056e8b0();  // 56e8b0                                 // 0x0056f5f0: jal 0x56e8b0
    a0 = v0 + at;                                               // 0x0056f5f4: addu $a0, $v0, $at
    if (v0 != 0) goto label_0x56f634;                           // 0x0056f5f8: bnez $v0, 0x56f634
    /* nop */                                                   // 0x0056f5fc: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f600: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f604: lui $at, 4
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056f608: ori $at, $at, 0xf47c
    func_0056e7e0();  // 56e7e0                                 // 0x0056f60c: jal 0x56e7e0
    a0 = v0 + at;                                               // 0x0056f610: addu $a0, $v0, $at
    func_0056e980();  // 56e980                                 // 0x0056f614: jal 0x56e980
    a0 = v0;                                                    // 0x0056f618: move $a0, $v0
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f61c: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f620: lui $at, 4
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056f624: ori $at, $at, 0xf47c
    a1 = s1;                                                    // 0x0056f628: move $a1, $s1
    func_0056e8b0();  // 56e8b0                                 // 0x0056f62c: jal 0x56e8b0
    a0 = v0 + at;                                               // 0x0056f630: addu $a0, $v0, $at
label_0x56f634:
    v1 = 3;                                                     // 0x0056f634: addiu $v1, $zero, 3
label_0x56f638:
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056f638: sw $v1, 0x104($v0)
label_0x56f63c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056f63c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056f640: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f644: lq $s0, 0($sp)
    return;                                                     // 0x0056f648: jr $ra
    sp = sp + 0x30;                                             // 0x0056f64c: addiu $sp, $sp, 0x30
}