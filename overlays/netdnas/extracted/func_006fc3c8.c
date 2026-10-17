void func_006fc3c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc3c8: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006fc3cc: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc3d0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc3d4: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006fc3d8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fc3dc: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006fc3e0: lw $v0, 8($s1)
    t0 = *(int32_t*)(v0);                                       // 0x006fc3e4: lw $t0, 0($v0)
    if (t0 <= 0) goto label_0x6fc418;                           // 0x006fc3e8: blez $t0, 0x6fc418
    a0 = a1;                                                    // 0x006fc3ec: move $a0, $a1
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006fc3f0: lw $a3, 4($v0)
    v0 = a2 << 2;                                               // 0x006fc3f4: sll $v0, $a2, 2
label_0x6fc3f8:
    v0 = v0 + a3;                                               // 0x006fc3f8: addu $v0, $v0, $a3
    s0 = *(int32_t*)(v0);                                       // 0x006fc3fc: lw $s0, 0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006fc400: lw $v1, 8($s0)
    if (a0 == v1) goto label_0x6fc440;                          // 0x006fc404: beq $a0, $v1, 0x6fc440
    a2 = a2 + 1;                                                // 0x006fc408: addiu $a2, $a2, 1
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x006fc40c: slt $v0, $a2, $t0
    if (v0 != 0) goto label_0x6fc3f8;                           // 0x006fc410: bnez $v0, 0x6fc3f8
    v0 = a2 << 2;                                               // 0x006fc414: sll $v0, $a2, 2
label_0x6fc418:
    func_006fbfd8();  // 6fbfd8                                 // 0x006fc418: jal 0x6fbfd8
    /* nop */                                                   // 0x006fc41c: nop 
    s0 = v0;                                                    // 0x006fc420: move $s0, $v0
    if (s0 == 0) goto label_0x6fc450;                           // 0x006fc424: beqz $s0, 0x6fc450
    a1 = s0;                                                    // 0x006fc428: move $a1, $s0
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006fc42c: sw $s1, 0x10($s0)
    func_006f91e8();  // 6f91e8                                 // 0x006fc430: jal 0x6f91e8
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fc434: lw $a0, 8($s1)
    if (v0 == 0) goto label_0x6fc448;                           // 0x006fc438: beqz $v0, 0x6fc448
    /* nop */                                                   // 0x006fc43c: nop 
label_0x6fc440:
    goto label_0x6fc454;                                        // 0x006fc440: b 0x6fc454
    v0 = s0;                                                    // 0x006fc444: move $v0, $s0
label_0x6fc448:
    func_006fc058();  // 6fc058                                 // 0x006fc448: jal 0x6fc058
    a0 = s0;                                                    // 0x006fc44c: move $a0, $s0
label_0x6fc450:
    v0 = 0;                                                     // 0x006fc450: move $v0, $zero
label_0x6fc454:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc454: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc458: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc45c: ld $s0, 0($sp)
    return;                                                     // 0x006fc460: jr $ra
    sp = sp + 0x30;                                             // 0x006fc464: addiu $sp, $sp, 0x30
}