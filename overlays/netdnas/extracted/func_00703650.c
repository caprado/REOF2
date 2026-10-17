void func_00703650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00703650: addiu $sp, $sp, -0x50
    t2 = 0;                                                     // 0x00703654: move $t2, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00703658: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0070365c: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00703660: sd $s1, 0x28($sp)
    s1 = t1;                                                    // 0x00703664: move $s1, $t1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00703668: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x0070366c: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00703670: sd $s3, 0x38($sp)
    s3 = a2;                                                    // 0x00703674: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00703678: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x0070367c: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00703680: sd $ra, 0x48($sp)
    a2 = sp + 0x10;                                             // 0x00703684: addiu $a2, $sp, 0x10
    t3 = s1;                                                    // 0x00703688: move $t3, $s1
    a3 = *(int32_t*)((s0) + 0x34);                              // 0x0070368c: lw $a3, 0x34($s0)
    v0 = *(int32_t*)(s3);                                       // 0x00703690: lw $v0, 0($s3)
    t0 = *(int32_t*)((s0) + 0x30);                              // 0x00703694: lw $t0, 0x30($s0)
    t1 = *(int32_t*)((s0) + 0x38);                              // 0x00703698: lw $t1, 0x38($s0)
    func_00702750();  // 702750                                 // 0x0070369c: jal 0x702750
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x007036a0: sw $v0, 0x10($sp)
    if (v0 != 0) goto label_0x703734;                           // 0x007036a4: bnez $v0, 0x703734
    a1 = s2;                                                    // 0x007036a8: move $a1, $s2
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x007036ac: lw $a2, 0x10($sp)
    func_007142b0();  // 7142b0                                 // 0x007036b0: jal 0x7142b0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x007036b4: lw $a0, 0x30($s0)
    a0 = s0;                                                    // 0x007036b8: move $a0, $s0
    a1 = 0;                                                     // 0x007036bc: move $a1, $zero
    t1 = s1;                                                    // 0x007036c0: move $t1, $s1
    a2 = sp + 0x14;                                             // 0x007036c4: addiu $a2, $sp, 0x14
    a3 = 0;                                                     // 0x007036c8: move $a3, $zero
    func_007027e0();  // 7027e0                                 // 0x007036cc: jal 0x7027e0
    t0 = 0;                                                     // 0x007036d0: move $t0, $zero
    a0 = s0;                                                    // 0x007036d4: move $a0, $s0
    if (v0 != 0) goto label_0x703734;                           // 0x007036d8: bnez $v0, 0x703734
    a1 = sp;                                                    // 0x007036dc: move $a1, $sp
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x007036e0: sw $zero, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x007036e4: lw $v1, 0x40($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x007036e8: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x007036ec: jalr $v0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x007036f0: lw $a2, 0x10($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x703738; }  // 0x007036f4: bnezl $v0, 0x703738
    /* (delay slot executed only when the branch above is taken) */  // 0x007036f8: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x007036fc: lw $v1, 0x34($s0)
    v0 = 0x20c;                                                 // 0x00703700: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00703704: lw $a2, 4($sp)
    v1 = v1 + -0xb;                                             // 0x00703708: addiu $v1, $v1, -0xb
    v1 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x0070370c: sltu $v1, $v1, $a2
    if (v1 != 0) goto label_0x703734;                           // 0x00703710: bnez $v1, 0x703734
    a3 = ((unsigned)s4 < (unsigned)a2) ? 1 : 0;                 // 0x00703714: sltu $a3, $s4, $a2
    *(uint32_t*)(s3) = a2;                                      // 0x00703718: sw $a2, 0($s3)
    if (a3 != 0) goto label_0x703734;                           // 0x0070371c: bnez $a3, 0x703734
    v0 = 0x218;                                                 // 0x00703720: addiu $v0, $zero, 0x218
    a1 = *(int32_t*)(sp);                                       // 0x00703724: lw $a1, 0($sp)
    func_007142b0();  // 7142b0                                 // 0x00703728: jal 0x7142b0
    a0 = s2;                                                    // 0x0070372c: move $a0, $s2
    v0 = 0;                                                     // 0x00703730: move $v0, $zero
label_0x703734:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00703734: ld $s0, 0x20($sp)
label_0x703738:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00703738: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070373c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00703740: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00703744: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00703748: ld $ra, 0x48($sp)
    return;                                                     // 0x0070374c: jr $ra
    sp = sp + 0x50;                                             // 0x00703750: addiu $sp, $sp, 0x50
}