void func_006fc1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc1b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fc1b4: sd $ra, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x006fc1b8: lw $a2, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006fc1bc: lw $v0, 0($a1)
    v1 = a2 - v0;                                               // 0x006fc1c0: subu $v1, $a2, $v0
    if (v1 != 0) goto label_0x6fc1ec;                           // 0x006fc1c4: bnez $v1, 0x6fc1ec
    v0 = v1;                                                    // 0x006fc1c8: move $v0, $v1
    v0 = 1;                                                     // 0x006fc1cc: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6fc1ec;                          // 0x006fc1d0: bne $a2, $v0, 0x6fc1ec
    v0 = v1;                                                    // 0x006fc1d4: move $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fc1d8: lw $a0, 4($a0)
    func_006fbc50();  // 6fbc50                                 // 0x006fc1dc: jal 0x6fbc50
    a1 = *(int32_t*)((a1) + 4);                                 // 0x006fc1e0: lw $a1, 4($a1)
    v1 = v0;                                                    // 0x006fc1e4: move $v1, $v0
    v0 = v1;                                                    // 0x006fc1e8: move $v0, $v1
label_0x6fc1ec:
    ra = *(int64_t*)(sp);                                       // 0x006fc1ec: ld $ra, 0($sp)
    return;                                                     // 0x006fc1f0: jr $ra
    sp = sp + 0x10;                                             // 0x006fc1f4: addiu $sp, $sp, 0x10
}