void func_00162610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162610: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162614: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00162618: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016261c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00162620: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x00162624: jal 0x15fc80
    s1 = a0;                                                    // 0x00162628: move $s1, $a0
    if (v0 != 0) goto label_0x162648;                           // 0x0016262c: bnez $v0, 0x162648
    a0 = s1;                                                    // 0x00162630: move $a0, $s1
    a0 = 0x23 << 16;                                            // 0x00162634: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162638: jal 0x163410
    a0 = 0x00228be0;  // a0 + -0x7420                           // 0x0016263c: addiu $a0, $a0, -0x7420
    goto label_0x1626a0;                                        // 0x00162640: b 0x1626a0
    v0 = 0;                                                     // 0x00162644: move $v0, $zero
label_0x162648:
    func_001624b0();  // 1624b0                                 // 0x00162648: jal 0x1624b0
    /* nop */                                                   // 0x0016264c: nop 
    v1 = (s0 < v0) ? 1 : 0;                                     // 0x00162650: slt $v1, $s0, $v0
    if (v1 == 0) goto label_0x1626a0;                           // 0x00162654: beqz $v1, 0x1626a0
    v0 = 0;                                                     // 0x00162658: move $v0, $zero
    if (s0 >= 0) goto label_0x162678;                           // 0x0016265c: bgez $s0, 0x162678
    a1 = s0;                                                    // 0x00162660: move $a1, $s0
    a0 = 0x23 << 16;                                            // 0x00162664: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162668: jal 0x163410
    a0 = 0x00228c10;  // a0 + -0x73f0                           // 0x0016266c: addiu $a0, $a0, -0x73f0
    goto label_0x1626a0;                                        // 0x00162670: b 0x1626a0
    v0 = 0;                                                     // 0x00162674: move $v0, $zero
label_0x162678:
    func_001626d0();  // 1626d0                                 // 0x00162678: jal 0x1626d0
    a0 = s1;                                                    // 0x0016267c: move $a0, $s1
    a0 = s1;                                                    // 0x00162680: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00162684: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x00162688: move $a1, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016268c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162690: ld $ra, 0x10($sp)
    return func_001626e8();  // Tail call                       // 0x00162694: j 0x1626e8
    sp = sp + 0x20;                                             // 0x00162698: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016269c: nop 
label_0x1626a0:
    s0 = *(int64_t*)(sp);                                       // 0x001626a0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001626a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001626a8: ld $ra, 0x10($sp)
    return;                                                     // 0x001626ac: jr $ra
    sp = sp + 0x20;                                             // 0x001626b0: addiu $sp, $sp, 0x20
}