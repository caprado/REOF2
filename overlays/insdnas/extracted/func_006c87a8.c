void func_006c87a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c87a8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006c87ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c87b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c87b4: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c87b8: lw $v0, 8($s0)
    if (v0 == 0) { a0 = *(int32_t*)(s0); goto label_0x6c87d0; } // 0x006c87bc: beqzl $v0, 0x6c87d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c87c0: lw $a0, 0($s0)
    /* call function at address in v0 */                        // 0x006c87c4: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x006c87c8: lw $a0, 0($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006c87cc: lw $a0, 0($s0)
label_0x6c87d0:
    a1 = 0;                                                     // 0x006c87d0: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006c87d4: jal 0x6c8d20
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c87d8: lw $a2, 4($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c87dc: sw $zero, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006c87e0: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c87e4: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c87e8: ld $s0, 0($sp)
    return func_006c8e58();  // Tail call                       // 0x006c87ec: j 0x6c8e58
    sp = sp + 0x10;                                             // 0x006c87f0: addiu $sp, $sp, 0x10
}