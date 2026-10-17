void func_0015c580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015c580: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0015c584: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015c588: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015c58c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015c590: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015c594: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0015c598: sd $ra, 0x20($sp)
    a1 = *(int32_t*)((s0) + 0xd4);                              // 0x0015c59c: lw $a1, 0xd4($s0)
    if (a1 != 0) { v1 = *(int32_t*)((s0) + 0x1c); goto label_0x15c5d0; }  // 0x0015c5a0: bnezl $a1, 0x15c5d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015c5a4: lw $v1, 0x1c($s0)
    a0 = 0x22 << 16;                                            // 0x0015c5a8: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015c5ac: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c5b0: ld $s1, 8($sp)
    a0 = 0x00227090;  // a0 + 0x7090                            // 0x0015c5b4: addiu $a0, $a0, 0x7090
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015c5b8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015c5bc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015c5c0: ld $ra, 0x20($sp)
    return func_00163410();  // Tail call                       // 0x0015c5c4: j 0x163410
    sp = sp + 0x30;                                             // 0x0015c5c8: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0015c5cc: nop 
label_0x15c5d0:
    s3 = *(int32_t*)((a1) + 8);                                 // 0x0015c5d0: lw $s3, 8($a1)
    s2 = v1 + 4;                                                // 0x0015c5d4: addiu $s2, $v1, 4
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0015c5d8: lw $v0, 4($a1)
    v1 = lo = (uint64_t)s2 * s3; hi = high32;                   // 0x0015c5dc: mult $v1, $s2, $s3
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0015c5e0: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x15c610;                           // 0x0015c5e4: beqz $v0, 0x15c610
    s1 = *(int32_t*)(a1);                                       // 0x0015c5e8: lw $s1, 0($a1)
    a0 = 0x22 << 16;                                            // 0x0015c5ec: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015c5f0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c5f4: ld $s1, 8($sp)
    a0 = 0x002270c8;  // a0 + 0x70c8                            // 0x0015c5f8: addiu $a0, $a0, 0x70c8
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015c5fc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015c600: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015c604: ld $ra, 0x20($sp)
    return func_00163410();  // Tail call                       // 0x0015c608: j 0x163410
    sp = sp + 0x30;                                             // 0x0015c60c: addiu $sp, $sp, 0x30
label_0x15c610:
    func_0015e5f0();  // 15e5f0                                 // 0x0015c610: jal 0x15e5f0
    /* nop */                                                   // 0x0015c614: nop 
    v1 = 1;                                                     // 0x0015c618: addiu $v1, $zero, 1
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x15c650; }  // 0x0015c61c: bnel $v0, $v1, 0x15c650
    /* (delay slot executed only when the branch above is taken) */  // 0x0015c620: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x0015c624: lw $a0, 0x40($s0)
    a1 = s1;                                                    // 0x0015c628: move $a1, $s1
    a2 = s2;                                                    // 0x0015c62c: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015c630: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x0015c634: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015c638: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015c63c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c640: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015c644: ld $ra, 0x20($sp)
    return func_0016bda8();  // Tail call                       // 0x0015c648: j 0x16bda8
    sp = sp + 0x30;                                             // 0x0015c64c: addiu $sp, $sp, 0x30
label_0x15c650:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c650: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015c654: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015c658: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015c65c: ld $ra, 0x20($sp)
    return;                                                     // 0x0015c660: jr $ra
    sp = sp + 0x30;                                             // 0x0015c664: addiu $sp, $sp, 0x30
}