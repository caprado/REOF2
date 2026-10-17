void func_006fd1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fd1c0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x6fd1d4;                           // 0x006fd1c4: bnez $a0, 0x6fd1d4
    *(uint64_t*)(sp) = ra;                                      // 0x006fd1c8: sd $ra, 0($sp)
    goto label_0x6fd1e8;                                        // 0x006fd1cc: b 0x6fd1e8
    v0 = 0;                                                     // 0x006fd1d0: move $v0, $zero
label_0x6fd1d4:
    a2 = *(int32_t*)(a1);                                       // 0x006fd1d4: lw $a2, 0($a1)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006fd1d8: lw $a0, 8($a0)
    func_006bf3d8();  // 6bf3d8                                 // 0x006fd1dc: jal 0x6bf3d8
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006fd1e0: lw $a1, 8($a1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006fd1e4: sltu $v0, $zero, $v0
label_0x6fd1e8:
    ra = *(int64_t*)(sp);                                       // 0x006fd1e8: ld $ra, 0($sp)
    return;                                                     // 0x006fd1ec: jr $ra
    sp = sp + 0x10;                                             // 0x006fd1f0: addiu $sp, $sp, 0x10
}