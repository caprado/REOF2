void func_006b4668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4668: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b466c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b4670: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b4674: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4678: lw $v0, 4($s0)
    func_006b3958();  // 6b3958                                 // 0x006b467c: jal 0x6b3958
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006b4680: sw $zero, 4($v0)
    a0 = s0;                                                    // 0x006b4684: move $a0, $s0
    if (v0 != 0) goto label_0x6b46b8;                           // 0x006b4688: bnez $v0, 0x6b46b8
    a1 = 0;                                                     // 0x006b468c: move $a1, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4690: lw $v0, 4($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006b4694: lw $v1, 4($v0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b46ac; } // 0x006b4698: beqzl $v1, 0x6b46ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b469c: ld $s0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006b46a0: lw $v0, 0x40($s0)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x006b46a4: sw $v1, 4($v0)
    s0 = *(int64_t*)(sp);                                       // 0x006b46a8: ld $s0, 0($sp)
label_0x6b46ac:
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b46ac: ld $ra, 8($sp)
    return func_006b49f8();  // Tail call                       // 0x006b46b0: j 0x6b49f8
    sp = sp + 0x10;                                             // 0x006b46b4: addiu $sp, $sp, 0x10
label_0x6b46b8:
    s0 = *(int64_t*)(sp);                                       // 0x006b46b8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b46bc: ld $ra, 8($sp)
    return;                                                     // 0x006b46c0: jr $ra
    sp = sp + 0x10;                                             // 0x006b46c4: addiu $sp, $sp, 0x10
}