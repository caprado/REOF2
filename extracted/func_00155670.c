void func_00155670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00155670: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00155674: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00155678: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015567c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00155680: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00155684: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00155688: sd $ra, 0x18($sp)
    v0 = 0x22 << 16;                                            // 0x0015568c: lui $v0, 0x22
    v1 = g_00226dc4;  // Global at 0x00226dc4                   // 0x00155690: lbu $v1, 0x6dc4($v0)
    a0 = 4;                                                     // 0x00155694: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x1556b8;                          // 0x00155698: beq $v1, $a0, 0x1556b8
    s2 = a2;                                                    // 0x0015569c: move $s2, $a2
label_0x1556a0:
    at = -1;                                                    // 0x001556a0: addiu $at, $zero, -1
    /* call function at address in at */                        // 0x001556a4: jalr $at
    /* nop */                                                   // 0x001556a8: nop 
    goto label_0x1556a0;                                        // 0x001556ac: b 0x1556a0
    /* nop */                                                   // 0x001556b0: nop 
    /* nop */                                                   // 0x001556b4: nop 
label_0x1556b8:
    v1 = 0x25 << 16;                                            // 0x001556b8: lui $v1, 0x25
    v0 = 0x22 << 16;                                            // 0x001556bc: lui $v0, 0x22
    v1 = 0x00256388;  // v1 + 0x6388                            // 0x001556c0: addiu $v1, $v1, 0x6388
    v0 = 0x00226d28;  // v0 + 0x6d28                            // 0x001556c4: addiu $v0, $v0, 0x6d28
    func_00150208();  // 150208                                 // 0x001556c8: jal 0x150208
    g_00256388 = v0;  // Global at 0x00256388                   // 0x001556cc: sw $v0, 0($v1)
    func_00150708();  // 150708                                 // 0x001556d0: jal 0x150708
    /* nop */                                                   // 0x001556d4: nop 
    a0 = s0;                                                    // 0x001556d8: move $a0, $s0
    a1 = s1;                                                    // 0x001556dc: move $a1, $s1
    func_00155748();  // 155748                                 // 0x001556e0: jal 0x155748
    a2 = s2;                                                    // 0x001556e4: move $a2, $s2
    s0 = *(int64_t*)(sp);                                       // 0x001556e8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001556ec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001556f0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001556f4: ld $ra, 0x18($sp)
    return func_00155700();  // Tail call                       // 0x001556f8: j 0x155700
    sp = sp + 0x20;                                             // 0x001556fc: addiu $sp, $sp, 0x20
}