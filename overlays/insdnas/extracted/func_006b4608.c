void func_006b4608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4608: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b460c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b4610: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b4614: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4618: lw $v0, 4($s0)
    func_006b3908();  // 6b3908                                 // 0x006b461c: jal 0x6b3908
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006b4620: sw $zero, 4($v0)
    a0 = s0;                                                    // 0x006b4624: move $a0, $s0
    if (v0 != 0) goto label_0x6b4658;                           // 0x006b4628: bnez $v0, 0x6b4658
    a1 = 1;                                                     // 0x006b462c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4630: lw $v0, 4($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006b4634: lw $v1, 4($v0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b464c; } // 0x006b4638: beqzl $v1, 0x6b464c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b463c: ld $s0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006b4640: lw $v0, 0x40($s0)
    *(uint32_t*)(v0) = v1;                                      // 0x006b4644: sw $v1, 0($v0)
    s0 = *(int64_t*)(sp);                                       // 0x006b4648: ld $s0, 0($sp)
label_0x6b464c:
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b464c: ld $ra, 8($sp)
    return func_006b49f8();  // Tail call                       // 0x006b4650: j 0x6b49f8
    sp = sp + 0x10;                                             // 0x006b4654: addiu $sp, $sp, 0x10
label_0x6b4658:
    s0 = *(int64_t*)(sp);                                       // 0x006b4658: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b465c: ld $ra, 8($sp)
    return;                                                     // 0x006b4660: jr $ra
    sp = sp + 0x10;                                             // 0x006b4664: addiu $sp, $sp, 0x10
}