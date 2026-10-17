void func_007033c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007033c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x007033cc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007033d0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007033d4: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x007033d8: lw $v0, 4($s0)
    func_007026b8();  // 7026b8                                 // 0x007033dc: jal 0x7026b8
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x007033e0: sw $zero, 4($v0)
    a0 = s0;                                                    // 0x007033e4: move $a0, $s0
    if (v0 != 0) goto label_0x703418;                           // 0x007033e8: bnez $v0, 0x703418
    a1 = 0;                                                     // 0x007033ec: move $a1, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x007033f0: lw $v0, 4($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x007033f4: lw $v1, 4($v0)
    if (v1 == 0) { s0 = *(int64_t*)(sp); goto label_0x70340c; } // 0x007033f8: beqzl $v1, 0x70340c
    /* (delay slot executed only when the branch above is taken) */  // 0x007033fc: ld $s0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x00703400: lw $v0, 0x40($s0)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00703404: sw $v1, 4($v0)
    s0 = *(int64_t*)(sp);                                       // 0x00703408: ld $s0, 0($sp)
label_0x70340c:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070340c: ld $ra, 8($sp)
    return func_00703758();  // Tail call                       // 0x00703410: j 0x703758
    sp = sp + 0x10;                                             // 0x00703414: addiu $sp, $sp, 0x10
label_0x703418:
    s0 = *(int64_t*)(sp);                                       // 0x00703418: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070341c: ld $ra, 8($sp)
    return;                                                     // 0x00703420: jr $ra
    sp = sp + 0x10;                                             // 0x00703424: addiu $sp, $sp, 0x10
}