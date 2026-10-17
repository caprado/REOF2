void func_0015f780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f780: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f784: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015f788: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f78c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f790: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f794: jal 0x15fc80
    s1 = a0;                                                    // 0x0015f798: move $s1, $a0
    a0 = 0x22 << 16;                                            // 0x0015f79c: lui $a0, 0x22
    a2 = s0;                                                    // 0x0015f7a0: move $a2, $s0
    a0 = 0x00227b28;  // a0 + 0x7b28                            // 0x0015f7a4: addiu $a0, $a0, 0x7b28
    if (v0 != 0) goto label_0x15f7c8;                           // 0x0015f7a8: bnez $v0, 0x15f7c8
    a1 = 6;                                                     // 0x0015f7ac: addiu $a1, $zero, 6
    s0 = *(int64_t*)(sp);                                       // 0x0015f7b0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f7b4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f7b8: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015f7bc: j 0x163410
    sp = sp + 0x20;                                             // 0x0015f7c0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015f7c4: nop 
label_0x15f7c8:
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0015f7c8: lw $a0, 0x40($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0015f7cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f7d0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f7d4: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015f7d8: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015f7dc: addiu $sp, $sp, 0x20
}