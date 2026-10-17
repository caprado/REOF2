void func_00703368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00703368: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070336c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00703370: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00703374: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00703378: lw $v0, 4($s0)
    func_00702668();  // 702668                                 // 0x0070337c: jal 0x702668
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00703380: sw $zero, 4($v0)
    a0 = s0;                                                    // 0x00703384: move $a0, $s0
    if (v0 != 0) goto label_0x7033b8;                           // 0x00703388: bnez $v0, 0x7033b8
    a1 = 1;                                                     // 0x0070338c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00703390: lw $v0, 4($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00703394: lw $v1, 4($v0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x7033ac; } // 0x00703398: beqzl $v1, 0x7033ac
    /* (delay slot executed only when the branch above is taken) */  // 0x0070339c: ld $s0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x007033a0: lw $v0, 0x40($s0)
    *(uint32_t*)(v0) = v1;                                      // 0x007033a4: sw $v1, 0($v0)
    s0 = *(int64_t*)(sp);                                       // 0x007033a8: ld $s0, 0($sp)
label_0x7033ac:
    ra = *(int64_t*)((sp) + 8);                                 // 0x007033ac: ld $ra, 8($sp)
    return func_00703758();  // Tail call                       // 0x007033b0: j 0x703758
    sp = sp + 0x10;                                             // 0x007033b4: addiu $sp, $sp, 0x10
label_0x7033b8:
    s0 = *(int64_t*)(sp);                                       // 0x007033b8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x007033bc: ld $ra, 8($sp)
    return;                                                     // 0x007033c0: jr $ra
    sp = sp + 0x10;                                             // 0x007033c4: addiu $sp, $sp, 0x10
}