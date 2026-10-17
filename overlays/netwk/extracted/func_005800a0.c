void func_005800a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005800a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005800a4: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x005800a8: jal 0x586280
    a0 = a1;                                                    // 0x005800ac: move $a0, $a1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005800b0: lw $v1, -0x5d74($gp)
    a0 = 1;                                                     // 0x005800b4: addiu $a0, $zero, 1
    v0 = 0;                                                     // 0x005800b8: move $v0, $zero
    *(uint8_t*)((v1) + 0x17d) = a0;                             // 0x005800bc: sb $a0, 0x17d($v1)
    ra = *(int64_t*)(sp);                                       // 0x005800c0: ld $ra, 0($sp)
    return;                                                     // 0x005800c4: jr $ra
    sp = sp + 0x10;                                             // 0x005800c8: addiu $sp, $sp, 0x10
}