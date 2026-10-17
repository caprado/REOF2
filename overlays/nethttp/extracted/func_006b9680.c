void func_006b9680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b9680: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b9684: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b9688: sd $s0, 0($sp)
    s0 = gp;                                                    // 0x006b968c: move $s0, $gp
    v1 = sp + 0x10;                                             // 0x006b9690: addiu $v1, $sp, 0x10
    a3 = 0x71 << 16;                                            // 0x006b9694: lui $a3, 0x71
    a2 = *(int32_t*)(v1);                                       // 0x006b9698: lw $a2, 0($v1)
    v0 = 0x71 << 16;                                            // 0x006b969c: lui $v0, 0x71
    v1 = g_0070ec98;  // Global at 0x0070ec98                   // 0x006b96a0: lw $v1, -0x1368($v0)
    g_0070eca0 = a2;  // Global at 0x0070eca0                   // 0x006b96a4: sw $a2, -0x1360($a3)
    gp = v1;                                                    // 0x006b96a8: move $gp, $v1
    a2 = 0x71 << 16;                                            // 0x006b96ac: lui $a2, 0x71
    v0 = g_0070ec8c;  // Global at 0x0070ec8c                   // 0x006b96b0: lw $v0, -0x1374($a2)
    /* call function at address in v0 */                        // 0x006b96b4: jalr $v0
    /* nop */                                                   // 0x006b96b8: nop 
    gp = s0;                                                    // 0x006b96bc: move $gp, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b96c0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b96c4: ld $s0, 0($sp)
    return;                                                     // 0x006b96c8: jr $ra
    sp = sp + 0x20;                                             // 0x006b96cc: addiu $sp, $sp, 0x20
}