void func_006dd458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dd458: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006dd45c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dd460: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006dd464: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006dd468: lw $v0, 0($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6dd484; }  // 0x006dd46c: beqzl $v0, 0x6dd484
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd470: lw $a0, 4($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006dd474: lw $v0, 4($v0)
    /* call function at address in v0 */                        // 0x006dd478: jalr $v0
    /* nop */                                                   // 0x006dd47c: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006dd480: lw $a0, 4($s0)
label_0x6dd484:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6dd498; }  // 0x006dd484: beqzl $a0, 0x6dd498
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd488: lw $v0, 0xc($s0)
    func_006df490();  // 6df490                                 // 0x006dd48c: jal 0x6df490
    /* nop */                                                   // 0x006dd490: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006dd494: lw $v0, 0xc($s0)
label_0x6dd498:
    v0 = v0 & 1;                                                // 0x006dd498: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6dd4b4;                           // 0x006dd49c: beqz $v0, 0x6dd4b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dd4a0: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006dd4a4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006dd4a8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006dd4ac: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006dd4b0: addiu $sp, $sp, 0x20
label_0x6dd4b4:
    s0 = *(int64_t*)(sp);                                       // 0x006dd4b4: ld $s0, 0($sp)
    return;                                                     // 0x006dd4b8: jr $ra
    sp = sp + 0x20;                                             // 0x006dd4bc: addiu $sp, $sp, 0x20
}