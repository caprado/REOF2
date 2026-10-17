void func_00700610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700610: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00700614: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700618: move $s0, $a0
    if (s0 == 0) goto label_0x700668;                           // 0x0070061c: beqz $s0, 0x700668
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700620: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00700624: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x700644;                           // 0x00700628: beqz $v0, 0x700644
    /* nop */                                                   // 0x0070062c: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00700630: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x700644;                           // 0x00700634: beqz $v0, 0x700644
    /* nop */                                                   // 0x00700638: nop 
    /* call function at address in v0 */                        // 0x0070063c: jalr $v0
    /* nop */                                                   // 0x00700640: nop 
label_0x700644:
    func_006be7e8();  // 6be7e8                                 // 0x00700644: jal 0x6be7e8
    a0 = *(int32_t*)(s0);                                       // 0x00700648: lw $a0, 0($s0)
    func_006bf540();  // 6bf540                                 // 0x0070064c: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700650: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x00700654: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700658: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070065c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x00700660: j 0x6defa8
    sp = sp + 0x20;                                             // 0x00700664: addiu $sp, $sp, 0x20
label_0x700668:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700668: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070066c: ld $s0, 0($sp)
    return;                                                     // 0x00700670: jr $ra
    sp = sp + 0x20;                                             // 0x00700674: addiu $sp, $sp, 0x20
}