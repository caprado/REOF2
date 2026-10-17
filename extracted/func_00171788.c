void func_00171788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00171788: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017178c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00171790: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00171794: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00171798: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017179c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001717a0: sd $ra, 0x18($sp)
    func_001711f0();  // 1711f0                                 // 0x001717a4: jal 0x1711f0
    s2 = a0;                                                    // 0x001717a8: move $s2, $a0
    a1 = s0;                                                    // 0x001717ac: move $a1, $s0
    if (v0 != 0) goto label_0x1717d8;                           // 0x001717b0: bnez $v0, 0x1717d8
    a2 = s1;                                                    // 0x001717b4: move $a2, $s1
    v0 = s1;                                                    // 0x001717b8: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x001717bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001717c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001717c4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001717c8: ld $ra, 0x18($sp)
    return;                                                     // 0x001717cc: jr $ra
    sp = sp + 0x20;                                             // 0x001717d0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001717d4: nop 
label_0x1717d8:
    a0 = *(int32_t*)((s2) + 0x1b30);                            // 0x001717d8: lw $a0, 0x1b30($s2)
    s0 = *(int64_t*)(sp);                                       // 0x001717dc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001717e0: ld $s1, 8($sp)
    a0 = a0 + 0xa48;                                            // 0x001717e4: addiu $a0, $a0, 0xa48
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001717e8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001717ec: ld $ra, 0x18($sp)
    return func_00171540();  // Tail call                       // 0x001717f0: j 0x171540
    sp = sp + 0x20;                                             // 0x001717f4: addiu $sp, $sp, 0x20
}