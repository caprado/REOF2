void func_006cc898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc898: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc89c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb40);                            // 0x006cc8a0: lw $v0, -0xb40($v0)
    if (v0 != 0) goto label_0x6cc8cc;                           // 0x006cc8a4: bnez $v0, 0x6cc8cc
    *(uint64_t*)(sp) = ra;                                      // 0x006cc8a8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc8ac: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc8b0: addiu $a0, $zero, 0x1a
    a1 = 0x98;                                                  // 0x006cc8b4: addiu $a1, $zero, 0x98
    a2 = 0xe;                                                   // 0x006cc8b8: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc8bc: move $a3, $zero
    t0 = 0;                                                     // 0x006cc8c0: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006cc8c4: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006cc8c8: addiu $sp, $sp, 0x10
label_0x6cc8cc:
    /* call function at address in v0 */                        // 0x006cc8cc: jalr $v0
    /* nop */                                                   // 0x006cc8d0: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc8d4: ld $ra, 0($sp)
    return;                                                     // 0x006cc8d8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc8dc: addiu $sp, $sp, 0x10
}